#include "common.h"
#include "openssl_tools.h"
#include "tls_client.h"
#include "tls_network.h"
#include "tls_server.h"

#include <iostream>
#include <stdexcept>
#include <string>

int main(int argc, char* argv[]) {
    init_openssl();

    if (!init_network()) {
        std::cerr << "Network initialization failed\n";
        cleanup_openssl();
        return 1;
    }

    int rc = 1;
    if (argc < 2) {
        print_usage();
    } else {
        std::string cmd = argv[1];
        try {
            if (cmd == "genkey") { if (argc != 4) print_usage(); else rc = run_key_demo(argv[2], argv[3]); }
            else if (cmd == "csr") { if (argc != 4) print_usage(); else rc = run_csr_demo(argv[2], argv[3]); }
            else if (cmd == "cert") { if (argc < 4 || argc > 5) print_usage(); else rc = run_cert_demo(argv[2], argv[3], argc == 5 ? std::stoi(argv[4]) : 365); }
            else if (cmd == "pkcs12") { if (argc != 6) print_usage(); else rc = run_pkcs12_demo(argv[2], argv[3], argv[4], argv[5]); }
            else if (cmd == "asn1") { if (argc != 4) print_usage(); else { dump_asn1(argv[2], argv[3]); rc = 0; } }
            else if (cmd == "server") { if (argc < 5 || argc > 6) print_usage(); else rc = run_server(argv[2], argv[3], argv[4], argc == 6 ? argv[5] : "server reply: hello from server"); }
            else if (cmd == "client") { if (argc < 5 || argc > 6) print_usage(); else rc = run_client(argv[2], argv[3], argv[4], argc == 6 ? argv[5] : "hello from client"); }
            else if (cmd == "file-server") { if (argc < 5 || argc > 6) print_usage(); else rc = run_file_server(argv[2], argv[3], argv[4], argc == 6 ? argv[5] : "."); }
            else if (cmd == "file-client") { if (argc != 6) print_usage(); else rc = run_client_file(argv[2], argv[3], argv[4], argv[5]); }
            else print_usage();
        } catch (const std::exception& ex) {
            std::cerr << "Exception: " << ex.what() << std::endl;
            rc = 1;
        }
    }

    cleanup_network();
    cleanup_openssl();
    return rc;
}
