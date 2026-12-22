/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd1005c0
 * RVA: 0x5005C0
 * Ghidra symbol: FUN_1e5dd1005c0
 * Signature: undefined FUN_1e5dd1005c0(void)
 */

char * FUN_1e5dd1005c0(uint param_1)

{
  char *pcVar1;
  uint uVar2;
  
  uVar2 = -param_1;
  if ((int)-param_1 < 0) {
    uVar2 = param_1;
  }
  uVar2 = uVar2 & 0xff80;
  if (0x4e00 < uVar2) {
    if (0x6880 < uVar2) {
      if (0x7300 < uVar2) {
        if (0x7880 < uVar2) {
          if (0x7c80 < uVar2) {
            if (uVar2 == 0x7e80) {
              return "SSL - Cache entry not found";
            }
            if (uVar2 != 0x7f00) {
              pcVar1 = "SSL - Hardware acceleration function returned with error";
              if (uVar2 != 0x7f80) {
                pcVar1 = (char *)0x0;
              }
              return pcVar1;
            }
            return "SSL - Memory allocation failed";
          }
          if (uVar2 == 0x7c80) {
            return "SSL - Not possible to write early data";
          }
          if (uVar2 != 0x7a00) {
            if (uVar2 == 0x7b00) {
              return "SSL - A TLS 1.3 NewSessionTicket message has been received";
            }
            if (uVar2 != 0x7b80) {
              pcVar1 = (char *)0x0;
              if (uVar2 == 0x7c00) {
                pcVar1 = 
                "SSL - * Early data has been received as part of an on-going handshake. This error code can be returned only on server side if and only if early data has been enabled by means of the mbedtls_ssl_conf_early_data() API. This error code can then be returned by mbedtls_ssl_handshake(), mbedtls_ssl_handshake_step(), mbedtls_ssl_read() or mbedtls_ssl_write() if early data has been received as part of the handshake sequence they triggered. To read the early data, call mbedtls_ssl_read_early_data()"
                ;
              }
              return pcVar1;
            }
            return "SSL - Not possible to read early data";
          }
          return "SSL - Processing of the Certificate handshake message failed";
        }
        if (uVar2 == 0x7880) {
          return "SSL - The peer notified us that the connection is going to be closed";
        }
        if (0x7600 < uVar2) {
          if (uVar2 == 0x7680) {
            return "SSL - No CA Chain is set, but required to operate";
          }
          if (uVar2 != 0x7700) {
            if (uVar2 != 0x7780) {
              pcVar1 = (char *)0x0;
              if (uVar2 == 0x7800) {
                pcVar1 = "SSL - No server could be identified matching the client\'s SNI";
              }
              return pcVar1;
            }
            return "SSL - A fatal alert message was received from our peer";
          }
          return "SSL - An unexpected message was received from our peer";
        }
        if (uVar2 == 0x7600) {
          return "SSL - The own private key or pre-shared key is not set, but needed";
        }
        if (uVar2 != 0x7400) {
          if (uVar2 == 0x7480) {
            return 
            "SSL - No client certification received from the client, but required by the authentication mode"
            ;
          }
          if (uVar2 != 0x7500) {
            pcVar1 = (char *)0x0;
            if (uVar2 == 0x7580) {
              pcVar1 = "SSL - No ALPN protocols supported that the client advertises";
            }
            return pcVar1;
          }
          return 
          "SSL - Client received an extended server hello containing an unsupported extension";
        }
        return "SSL - No RNG was provided to the SSL module";
      }
      if (uVar2 == 0x7300) {
        return "SSL - A message could not be parsed due to a syntactic error";
      }
      if (0x6e00 < uVar2) {
        if (0x7100 < uVar2) {
          if (uVar2 == 0x7180) {
            return "SSL - Verification of the message MAC failed";
          }
          if (uVar2 != 0x7200) {
            pcVar1 = (char *)0x0;
            if (uVar2 == 0x7280) {
              pcVar1 = "SSL - The connection indicated an EOF";
            }
            return pcVar1;
          }
          return "SSL - An invalid SSL record was received";
        }
        if (uVar2 == 0x7100) {
          return "SSL - Bad input parameters to function";
        }
        if (uVar2 != 0x6e80) {
          if (uVar2 == 0x6f80) {
            return "SSL - Hardware acceleration function skipped / left alone data";
          }
          if (uVar2 != 0x7000) {
            pcVar1 = (char *)0x0;
            if (uVar2 == 0x7080) {
              pcVar1 = "SSL - The requested feature is not available";
            }
            return pcVar1;
          }
          return "SSL - A cryptographic operation is in progress. Try again later";
        }
        return "SSL - Handshake protocol not within min/max boundaries";
      }
      if (uVar2 == 0x6e00) {
        return "SSL - The handshake negotiation failed";
      }
      if (0x6b80 < uVar2) {
        if (uVar2 == 0x6c00) {
          return "SSL - Internal error (eg, unexpected failure in lower-level module)";
        }
        if (uVar2 != 0x6c80) {
          if (uVar2 != 0x6d00) {
            pcVar1 = (char *)0x0;
            if (uVar2 == 0x6d80) {
              pcVar1 = "SSL - Session ticket has expired";
            }
            return pcVar1;
          }
          return 
          "SSL - Public key type mismatch (eg, asked for RSA key exchange and presented EC key)";
        }
        return "SSL - Unknown identity received (eg, PSK identity)";
      }
      if (uVar2 == 0x6b80) {
        return "SSL - A counter would wrap (eg, too many messages exchanged)";
      }
      if (uVar2 != 0x6900) {
        if (uVar2 == 0x6a00) {
          return "SSL - A buffer is too small to receive or write a message";
        }
        if (uVar2 != 0x6a80) {
          pcVar1 = (char *)0x0;
          if (uVar2 == 0x6b00) {
            pcVar1 = "SSL - Unexpected message at ServerHello in renegotiation";
          }
          return pcVar1;
        }
        return "SSL - DTLS client must retry for hello verification";
      }
      return "SSL - No data of requested type currently available on underlying transport";
    }
    if (uVar2 == 0x6880) {
      return "SSL - Connection requires a write call";
    }
    if (0x5880 < uVar2) {
      if (0x6380 < uVar2) {
        if (0x6680 < uVar2) {
          if (uVar2 == 0x6700) {
            return "SSL - Record header looks valid but is not expected";
          }
          if (uVar2 != 0x6780) {
            pcVar1 = (char *)0x0;
            if (uVar2 == 0x6800) {
              pcVar1 = "SSL - The operation timed out";
            }
            return pcVar1;
          }
          return "SSL - The client initiated a reconnect from the same port";
        }
        if (uVar2 == 0x6680) {
          return "SSL - The alert message received indicates a non-fatal error";
        }
        if (uVar2 != 0x6480) {
          if (uVar2 == 0x6500) {
            return "SSL - The asynchronous operation is not completed yet";
          }
          if (uVar2 != 0x6580) {
            pcVar1 = (char *)0x0;
            if (uVar2 == 0x6600) {
              pcVar1 = "SSL - A field in a message was incorrect or inconsistent with other fields";
            }
            return pcVar1;
          }
          return 
          "SSL - Internal-only message signaling that further message-processing should be done";
        }
        return "SSL - Internal-only message signaling that a message arrived early";
      }
      if (uVar2 == 0x6380) {
        return "CIPHER - The context is invalid. For example, because it was freed";
      }
      if (0x6100 < uVar2) {
        if (uVar2 == 0x6180) {
          return "CIPHER - Failed to allocate memory";
        }
        if (uVar2 != 0x6200) {
          if (uVar2 != 0x6280) {
            pcVar1 = (char *)0x0;
            if (uVar2 == 0x6300) {
              pcVar1 = "CIPHER - Authentication failed (for AEAD modes)";
            }
            return pcVar1;
          }
          return "CIPHER - Decryption of block requires a full block";
        }
        return "CIPHER - Input data contains invalid padding and is rejected";
      }
      if (uVar2 == 0x6100) {
        return "CIPHER - Bad input parameters";
      }
      if (uVar2 != 0x5e80) {
        if (uVar2 == 0x5f00) {
          return "SSL - An operation failed due to an unexpected version or configuration";
        }
        if (uVar2 != 0x6000) {
          pcVar1 = (char *)0x0;
          if (uVar2 == 0x6080) {
            pcVar1 = "CIPHER - The selected feature is not available";
          }
          return pcVar1;
        }
        return "SSL - An encrypted DTLS-frame with an unexpected CID was received";
      }
      return "SSL - Invalid value in SSL config";
    }
    if (uVar2 == 0x5880) {
      return "PKCS7 - The PKCS #7 date issued/expired dates are invalid";
    }
    if (0x5400 < uVar2) {
      if (0x5680 < uVar2) {
        if (uVar2 == 0x5700) {
          return "PKCS7 - Input invalid";
        }
        if (uVar2 != 0x5780) {
          pcVar1 = (char *)0x0;
          if (uVar2 == 0x5800) {
            pcVar1 = "PKCS7 - Verification Failed";
          }
          return pcVar1;
        }
        return "PKCS7 - Allocation of memory failed";
      }
      if (uVar2 == 0x5680) {
        return "PKCS7 - Error parsing the signer\'s info";
      }
      if (uVar2 != 0x5480) {
        if (uVar2 == 0x5500) {
          return "PKCS7 - The algorithm tag or value is invalid or cannot be parsed";
        }
        if (uVar2 != 0x5580) {
          pcVar1 = (char *)0x0;
          if (uVar2 == 0x5600) {
            pcVar1 = "PKCS7 - Error parsing the signature";
          }
          return pcVar1;
        }
        return "PKCS7 - The certificate tag or value is invalid or cannot be parsed";
      }
      return "PKCS7 - The PKCS #7 content info is invalid or cannot be parsed";
    }
    if (uVar2 == 0x5400) {
      return "PKCS7 - The PKCS #7 version element is invalid or cannot be parsed";
    }
    if (0x5100 < uVar2) {
      if (uVar2 == 0x5180) {
        return "MD - Failed to allocate memory";
      }
      if (uVar2 != 0x5200) {
        if (uVar2 != 0x5300) {
          pcVar1 = (char *)0x0;
          if (uVar2 == 0x5380) {
            pcVar1 = "PKCS7 - Unavailable feature, e.g. anything other than signed data";
          }
          return pcVar1;
        }
        return "PKCS7 - The format is invalid, e.g. different type expected";
      }
      return "MD - Opening or reading of file failed";
    }
    if (uVar2 == 0x5100) {
      return "MD - Bad input parameters to function";
    }
    if (uVar2 != 0x4e80) {
      if (uVar2 == 0x4f00) {
        return "ECP - The buffer is too small to write to";
      }
      if (uVar2 != 0x4f80) {
        pcVar1 = (char *)0x0;
        if (uVar2 == 0x5080) {
          pcVar1 = "MD - The selected feature is not available";
        }
        return pcVar1;
      }
      return "ECP - Bad input parameters to function";
    }
    return 
    "ECP - The requested feature is not available, for example, the requested curve is not supported"
    ;
  }
  if (uVar2 == 0x4e00) {
    return "ECP - The signature is not valid";
  }
  if (0x3100 < uVar2) {
    if (0x3d80 < uVar2) {
      if (0x4300 < uVar2) {
        if (0x4c00 < uVar2) {
          if (uVar2 == 0x4c80) {
            return "ECP - Invalid private or public key";
          }
          if (uVar2 != 0x4d00) {
            pcVar1 = (char *)0x0;
            if (uVar2 == 0x4d80) {
              pcVar1 = "ECP - Memory allocation failed";
            }
            return pcVar1;
          }
          return "ECP - Generation of random value, such as ephemeral key, failed";
        }
        if (uVar2 == 0x4c00) {
          return "ECP - The buffer contains a valid signature followed by more data";
        }
        if (uVar2 != 0x4380) {
          if (uVar2 == 0x4400) {
            return "RSA - The output buffer for decryption is not large enough";
          }
          if (uVar2 != 0x4480) {
            pcVar1 = (char *)0x0;
            if (uVar2 == 0x4b00) {
              pcVar1 = 
              "ECP - Operation in progress, call again with the same parameters to continue";
            }
            return pcVar1;
          }
          return "RSA - The random generator failed to generate non-zeros";
        }
        return "RSA - The PKCS#1 verification failed";
      }
      if (uVar2 == 0x4300) {
        return "RSA - The private key operation failed";
      }
      if (0x4080 < uVar2) {
        if (uVar2 == 0x4100) {
          return "RSA - Input data contains invalid padding and is rejected";
        }
        if (uVar2 != 0x4180) {
          if (uVar2 != 0x4200) {
            pcVar1 = (char *)0x0;
            if (uVar2 == 0x4280) {
              pcVar1 = "RSA - The public key operation failed";
            }
            return pcVar1;
          }
          return "RSA - Key failed to pass the validity check of the library";
        }
        return "RSA - Something failed during generation of a key";
      }
      if (uVar2 == 0x4080) {
        return "RSA - Bad input parameters to function";
      }
      if (uVar2 != 0x3e00) {
        if (uVar2 == 16000) {
          return "PK - Bad input parameters to function";
        }
        if (uVar2 != 0x3f00) {
          pcVar1 = (char *)0x0;
          if (uVar2 == 0x3f80) {
            pcVar1 = "PK - Memory allocation failed";
          }
          return pcVar1;
        }
        return "PK - Type mismatch, eg attempt to encrypt with an ECDSA key";
      }
      return "PK - Read/write of file failed";
    }
    if (uVar2 == 0x3d80) {
      return "PK - Unsupported key version";
    }
    if (0x3900 < uVar2) {
      if (0x3b80 < uVar2) {
        if (uVar2 == 0x3c00) {
          return "PK - Private key password can\'t be empty";
        }
        if (uVar2 != 0x3c80) {
          pcVar1 = (char *)0x0;
          if (uVar2 == 0x3d00) {
            pcVar1 = "PK - Invalid key tag or value";
          }
          return pcVar1;
        }
        return "PK - Key algorithm is unsupported (only RSA and EC are supported)";
      }
      if (uVar2 == 0x3b80) {
        return "PK - Given private key password does not allow for correct decryption";
      }
      if (uVar2 != 0x3980) {
        if (uVar2 == 0x3a00) {
          return "PK - Elliptic curve is unsupported (only NIST curves are supported)";
        }
        if (uVar2 != 0x3a80) {
          pcVar1 = (char *)0x0;
          if (uVar2 == 0x3b00) {
            pcVar1 = "PK - The pubkey tag or value is invalid (only RSA and EC are supported)";
          }
          return pcVar1;
        }
        return "PK - The algorithm tag or value is invalid";
      }
      return "PK - Unavailable feature, e.g. RSA disabled for RSA key";
    }
    if (uVar2 == 0x3900) {
      return "PK - The buffer contains a valid signature followed by more data";
    }
    if (0x3380 < uVar2) {
      if (uVar2 == 0x3400) {
        return "DHM - Allocation of memory failed";
      }
      if (uVar2 != 0x3480) {
        if (uVar2 != 0x3580) {
          pcVar1 = (char *)0x0;
          if (uVar2 == 0x3880) {
            pcVar1 = "PK - The output buffer is too small";
          }
          return pcVar1;
        }
        return "DHM - Setting the modulus and generator failed";
      }
      return "DHM - Read or write of file failed";
    }
    if (uVar2 == 0x3380) {
      return "DHM - The ASN.1 data is not formatted correctly";
    }
    if (uVar2 != 0x3180) {
      if (uVar2 == 0x3200) {
        return "DHM - Reading of the public values failed";
      }
      if (uVar2 != 0x3280) {
        pcVar1 = (char *)0x0;
        if (uVar2 == 0x3300) {
          pcVar1 = "DHM - Calculation of the DHM secret failed";
        }
        return pcVar1;
      }
      return "DHM - Making of the public value failed";
    }
    return "DHM - Making of the DHM parameters failed";
  }
  if (uVar2 == 0x3100) {
    return "DHM - Reading of the DHM parameters failed";
  }
  if (0x2380 < uVar2) {
    if (0x2880 < uVar2) {
      if (0x2f00 < uVar2) {
        if (uVar2 == 0x2f80) {
          return "PKCS5 - Bad input parameters to function";
        }
        if (uVar2 != 0x3000) {
          pcVar1 = (char *)0x0;
          if (uVar2 == 0x3080) {
            pcVar1 = "DHM - Bad input parameters";
          }
          return pcVar1;
        }
        return "X509 - A fatal error occurred, eg the chain is too long or the vrfy callback failed"
        ;
      }
      if (uVar2 == 0x2f00) {
        return "PKCS5 - Unexpected ASN.1 data";
      }
      if (uVar2 != 0x2900) {
        if (uVar2 == 0x2980) {
          return "X509 - Destination buffer is too small";
        }
        if (uVar2 != 0x2e00) {
          pcVar1 = (char *)0x0;
          if (uVar2 == 0x2e80) {
            pcVar1 = "PKCS5 - Requested encryption or digest alg not available";
          }
          return pcVar1;
        }
        return "PKCS5 - Given private key password does not allow for correct decryption";
      }
      return "X509 - Read/write of file failed";
    }
    if (uVar2 == 0x2880) {
      return "X509 - Allocation of memory failed";
    }
    if (0x2600 < uVar2) {
      if (uVar2 == 0x2680) {
        return "X509 - Signature algorithms do not match. (see \\c ::mbedtls_x509_crt sig_oid)";
      }
      if (uVar2 != 0x2700) {
        if (uVar2 != 0x2780) {
          pcVar1 = (char *)0x0;
          if (uVar2 == 0x2800) {
            pcVar1 = "X509 - Input invalid";
          }
          return pcVar1;
        }
        return "X509 - Format not recognized as DER or PEM";
      }
      return "X509 - Certificate verification failed, e.g. CRL, CA or signature check failed";
    }
    if (uVar2 == 0x2600) {
      return "X509 - Signature algorithm (oid) is unsupported";
    }
    if (uVar2 != 0x2400) {
      if (uVar2 == 0x2480) {
        return "X509 - The signature tag or value invalid";
      }
      if (uVar2 != 0x2500) {
        pcVar1 = (char *)0x0;
        if (uVar2 == 0x2580) {
          pcVar1 = "X509 - CRT/CRL/CSR has an unsupported version number";
        }
        return pcVar1;
      }
      return "X509 - The extension tag or value is invalid";
    }
    return "X509 - The date tag or value is invalid";
  }
  if (uVar2 == 0x2380) {
    return "X509 - The name tag or value is invalid";
  }
  if (0x1e00 < uVar2) {
    if (0x2100 < uVar2) {
      if (uVar2 == 0x2180) {
        return "X509 - The CRT/CRL/CSR format is invalid, e.g. different type expected";
      }
      if (uVar2 != 0x2200) {
        if (uVar2 != 0x2280) {
          pcVar1 = (char *)0x0;
          if (uVar2 == 0x2300) {
            pcVar1 = "X509 - The algorithm tag or value is invalid";
          }
          return pcVar1;
        }
        return "X509 - The serial tag or value is invalid";
      }
      return "X509 - The CRT/CRL/CSR version element is invalid";
    }
    if (uVar2 == 0x2100) {
      return "X509 - Requested OID is unknown";
    }
    if (uVar2 != 0x1e80) {
      if (uVar2 == 0x1f00) {
        return "PKCS12 - Feature not available, e.g. unsupported encryption scheme";
      }
      if (uVar2 != 0x1f80) {
        pcVar1 = (char *)0x0;
        if (uVar2 == 0x2080) {
          pcVar1 = "X509 - Unavailable feature, e.g. RSA hashing/encryption combination";
        }
        return pcVar1;
      }
      return "PKCS12 - Bad input parameters to function";
    }
    return "PKCS12 - PBE ASN.1 data not as expected";
  }
  if (uVar2 == 0x1e00) {
    return "PKCS12 - Given private key password does not allow for correct decryption";
  }
  if (0x1280 < uVar2) {
    if (uVar2 == 0x1300) {
      return "PEM - Private key password can\'t be empty";
    }
    if (uVar2 != 0x1380) {
      if (uVar2 != 0x1400) {
        pcVar1 = (char *)0x0;
        if (uVar2 == 0x1480) {
          pcVar1 = "PEM - Bad input parameters to function";
        }
        return pcVar1;
      }
      return "PEM - Unavailable feature, e.g. hashing/encryption combination";
    }
    return "PEM - Given private key password does not allow for correct decryption";
  }
  if (uVar2 == 0x1280) {
    return "PEM - Unsupported key encryption algorithm";
  }
  if (uVar2 != 0x1080) {
    if (uVar2 == 0x1100) {
      return "PEM - PEM string is not as expected";
    }
    if (uVar2 != 0x1180) {
      pcVar1 = (char *)0x0;
      if (uVar2 == 0x1200) {
        pcVar1 = "PEM - RSA IV is not in hex-format";
      }
      return pcVar1;
    }
    return "PEM - Failed to allocate memory";
  }
  return "PEM - No PEM header or footer found";
}

