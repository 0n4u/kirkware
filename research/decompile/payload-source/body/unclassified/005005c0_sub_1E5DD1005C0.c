// RVA 0x5005c0  size 2848 B  kind function
// class -
// symbol sub_1E5DD1005C0  category unclassified
// body is Hex-Rays output, unmodified: 005005c0.c
// RVA 0x5005C0  EA 0x1E5DD1005C0  size 2848
// name sub_1E5DD1005C0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

const char *__fastcall sub_1E5DD1005C0(int a1)
{
  int v1; // edx
  unsigned int v2; // edx
  __int64 v3; // rcx
  const char *result; // rax
  __int64 v5; // rcx
  __int64 v6; // rcx
  __int64 v7; // rcx
  __int64 v8; // rcx
  __int64 v9; // rcx
  __int64 v10; // rcx
  __int64 v11; // rcx
  __int64 v12; // rcx
  __int64 v13; // rcx
  __int64 v14; // rcx
  __int64 v15; // rcx
  __int64 v16; // rcx
  __int64 v17; // rcx
  __int64 v18; // rcx
  __int64 v19; // rcx
  __int64 v20; // rcx
  __int64 v21; // rcx
  __int64 v22; // rcx
  __int64 v23; // rcx
  __int64 v24; // rcx
  __int64 v25; // rcx
  __int64 v26; // rcx
  __int64 v27; // rcx
  __int64 v28; // rcx
  __int64 v29; // rcx
  __int64 v30; // rcx
  __int64 v31; // rcx
  __int64 v32; // rcx
  __int64 v33; // rcx
  __int64 v34; // rcx

  v1 = -a1;
  if ( a1 > 0 )
    LOWORD(v1) = a1;
  v2 = v1 & 0xFF80;
  if ( v2 > 0x4E00 )
  {
    if ( v2 > 0x6880 )
    {
      if ( v2 > 0x7300 )
      {
        if ( v2 > 0x7880 )
        {
          if ( v2 > 0x7C80 )
          {
            if ( v2 == 32384 )
            {
              return "SSL - Cache entry not found";
            }
            else if ( v2 == 32512 )
            {
              return "SSL - Memory allocation failed";
            }
            else
            {
              result = "SSL - Hardware acceleration function returned with error";
              if ( v2 != 32640 )
                return nullptr;
            }
          }
          else
          {
            switch ( v2 )
            {
              case 0x7C80u:
                return "SSL - Not possible to write early data";
              case 0x7A00u:
                return "SSL - Processing of the Certificate handshake message failed";
              case 0x7B00u:
                return "SSL - A TLS 1.3 NewSessionTicket message has been received";
              case 0x7B80u:
                return "SSL - Not possible to read early data";
              default:
                v34 = 0;
                if ( v2 == 31744 )
                  return "SSL - * Early data has been received as part of an on-going handshake. This error code can be r"
                         "eturned only on server side if and only if early data has been enabled by means of the mbedtls_"
                         "ssl_conf_early_data() API. This error code can then be returned by mbedtls_ssl_handshake(), mbe"
                         "dtls_ssl_handshake_step(), mbedtls_ssl_read() or mbedtls_ssl_write() if early data has been rec"
                         "eived as part of the handshake sequence they triggered. To read the early data, call mbedtls_ss"
                         "l_read_early_data()";
                return (const char *)v34;
            }
          }
        }
        else if ( v2 == 30848 )
        {
          return "SSL - The peer notified us that the connection is going to be closed";
        }
        else if ( v2 > 0x7600 )
        {
          switch ( v2 )
          {
            case 0x7680u:
              return "SSL - No CA Chain is set, but required to operate";
            case 0x7700u:
              return "SSL - An unexpected message was received from our peer";
            case 0x7780u:
              return "SSL - A fatal alert message was received from our peer";
            default:
              v33 = 0;
              if ( v2 == 30720 )
                return "SSL - No server could be identified matching the client's SNI";
              return (const char *)v33;
          }
        }
        else
        {
          switch ( v2 )
          {
            case 0x7600u:
              return "SSL - The own private key or pre-shared key is not set, but needed";
            case 0x7400u:
              return "SSL - No RNG was provided to the SSL module";
            case 0x7480u:
              return "SSL - No client certification received from the client, but required by the authentication mode";
            case 0x7500u:
              return "SSL - Client received an extended server hello containing an unsupported extension";
            default:
              v32 = 0;
              if ( v2 == 30080 )
                return "SSL - No ALPN protocols supported that the client advertises";
              return (const char *)v32;
          }
        }
      }
      else if ( v2 == 29440 )
      {
        return "SSL - A message could not be parsed due to a syntactic error";
      }
      else if ( v2 > 0x6E00 )
      {
        if ( v2 > 0x7100 )
        {
          if ( v2 == 29056 )
          {
            return "SSL - Verification of the message MAC failed";
          }
          else if ( v2 == 29184 )
          {
            return "SSL - An invalid SSL record was received";
          }
          else
          {
            v31 = 0;
            if ( v2 == 29312 )
              return "SSL - The connection indicated an EOF";
            return (const char *)v31;
          }
        }
        else
        {
          switch ( v2 )
          {
            case 0x7100u:
              return "SSL - Bad input parameters to function";
            case 0x6E80u:
              return "SSL - Handshake protocol not within min/max boundaries";
            case 0x6F80u:
              return "SSL - Hardware acceleration function skipped / left alone data";
            case 0x7000u:
              return "SSL - A cryptographic operation is in progress. Try again later";
            default:
              v30 = 0;
              if ( v2 == 28800 )
                return "SSL - The requested feature is not available";
              return (const char *)v30;
          }
        }
      }
      else if ( v2 == 28160 )
      {
        return "SSL - The handshake negotiation failed";
      }
      else if ( v2 > 0x6B80 )
      {
        switch ( v2 )
        {
          case 0x6C00u:
            return "SSL - Internal error (eg, unexpected failure in lower-level module)";
          case 0x6C80u:
            return "SSL - Unknown identity received (eg, PSK identity)";
          case 0x6D00u:
            return "SSL - Public key type mismatch (eg, asked for RSA key exchange and presented EC key)";
          default:
            v29 = 0;
            if ( v2 == 28032 )
              return "SSL - Session ticket has expired";
            return (const char *)v29;
        }
      }
      else
      {
        switch ( v2 )
        {
          case 0x6B80u:
            return "SSL - A counter would wrap (eg, too many messages exchanged)";
          case 0x6900u:
            return "SSL - No data of requested type currently available on underlying transport";
          case 0x6A00u:
            return "SSL - A buffer is too small to receive or write a message";
          case 0x6A80u:
            return "SSL - DTLS client must retry for hello verification";
          default:
            v28 = 0;
            if ( v2 == 27392 )
              return "SSL - Unexpected message at ServerHello in renegotiation";
            return (const char *)v28;
        }
      }
    }
    else if ( v2 == 26752 )
    {
      return "SSL - Connection requires a write call";
    }
    else if ( v2 > 0x5880 )
    {
      if ( v2 > 0x6380 )
      {
        if ( v2 > 0x6680 )
        {
          if ( v2 == 26368 )
          {
            return "SSL - Record header looks valid but is not expected";
          }
          else if ( v2 == 26496 )
          {
            return "SSL - The client initiated a reconnect from the same port";
          }
          else
          {
            v27 = 0;
            if ( v2 == 26624 )
              return "SSL - The operation timed out";
            return (const char *)v27;
          }
        }
        else
        {
          switch ( v2 )
          {
            case 0x6680u:
              return "SSL - The alert message received indicates a non-fatal error";
            case 0x6480u:
              return "SSL - Internal-only message signaling that a message arrived early";
            case 0x6500u:
              return "SSL - The asynchronous operation is not completed yet";
            case 0x6580u:
              return "SSL - Internal-only message signaling that further message-processing should be done";
            default:
              v26 = 0;
              if ( v2 == 26112 )
                return "SSL - A field in a message was incorrect or inconsistent with other fields";
              return (const char *)v26;
          }
        }
      }
      else if ( v2 == 25472 )
      {
        return "CIPHER - The context is invalid. For example, because it was freed";
      }
      else if ( v2 > 0x6100 )
      {
        switch ( v2 )
        {
          case 0x6180u:
            return "CIPHER - Failed to allocate memory";
          case 0x6200u:
            return "CIPHER - Input data contains invalid padding and is rejected";
          case 0x6280u:
            return "CIPHER - Decryption of block requires a full block";
          default:
            v25 = 0;
            if ( v2 == 25344 )
              return "CIPHER - Authentication failed (for AEAD modes)";
            return (const char *)v25;
        }
      }
      else
      {
        switch ( v2 )
        {
          case 0x6100u:
            return "CIPHER - Bad input parameters";
          case 0x5E80u:
            return "SSL - Invalid value in SSL config";
          case 0x5F00u:
            return "SSL - An operation failed due to an unexpected version or configuration";
          case 0x6000u:
            return "SSL - An encrypted DTLS-frame with an unexpected CID was received";
          default:
            v24 = 0;
            if ( v2 == 24704 )
              return "CIPHER - The selected feature is not available";
            return (const char *)v24;
        }
      }
    }
    else if ( v2 == 22656 )
    {
      return "PKCS7 - The PKCS #7 date issued/expired dates are invalid";
    }
    else if ( v2 > 0x5400 )
    {
      if ( v2 > 0x5680 )
      {
        if ( v2 == 22272 )
        {
          return "PKCS7 - Input invalid";
        }
        else if ( v2 == 22400 )
        {
          return "PKCS7 - Allocation of memory failed";
        }
        else
        {
          v23 = 0;
          if ( v2 == 22528 )
            return "PKCS7 - Verification Failed";
          return (const char *)v23;
        }
      }
      else
      {
        switch ( v2 )
        {
          case 0x5680u:
            return "PKCS7 - Error parsing the signer's info";
          case 0x5480u:
            return "PKCS7 - The PKCS #7 content info is invalid or cannot be parsed";
          case 0x5500u:
            return "PKCS7 - The algorithm tag or value is invalid or cannot be parsed";
          case 0x5580u:
            return "PKCS7 - The certificate tag or value is invalid or cannot be parsed";
          default:
            v22 = 0;
            if ( v2 == 22016 )
              return "PKCS7 - Error parsing the signature";
            return (const char *)v22;
        }
      }
    }
    else if ( v2 == 21504 )
    {
      return "PKCS7 - The PKCS #7 version element is invalid or cannot be parsed";
    }
    else if ( v2 > 0x5100 )
    {
      switch ( v2 )
      {
        case 0x5180u:
          return "MD - Failed to allocate memory";
        case 0x5200u:
          return "MD - Opening or reading of file failed";
        case 0x5300u:
          return "PKCS7 - The format is invalid, e.g. different type expected";
        default:
          v21 = 0;
          if ( v2 == 21376 )
            return "PKCS7 - Unavailable feature, e.g. anything other than signed data";
          return (const char *)v21;
      }
    }
    else
    {
      switch ( v2 )
      {
        case 0x5100u:
          return "MD - Bad input parameters to function";
        case 0x4E80u:
          return "ECP - The requested feature is not available, for example, the requested curve is not supported";
        case 0x4F00u:
          return "ECP - The buffer is too small to write to";
        case 0x4F80u:
          return "ECP - Bad input parameters to function";
        default:
          v20 = 0;
          if ( v2 == 20608 )
            return "MD - The selected feature is not available";
          return (const char *)v20;
      }
    }
  }
  else if ( v2 == 19968 )
  {
    return "ECP - The signature is not valid";
  }
  else if ( v2 > 0x3100 )
  {
    if ( v2 > 0x3D80 )
    {
      if ( v2 > 0x4300 )
      {
        if ( v2 > 0x4C00 )
        {
          if ( v2 == 19584 )
          {
            return "ECP - Invalid private or public key";
          }
          else if ( v2 == 19712 )
          {
            return "ECP - Generation of random value, such as ephemeral key, failed";
          }
          else
          {
            v19 = 0;
            if ( v2 == 19840 )
              return "ECP - Memory allocation failed";
            return (const char *)v19;
          }
        }
        else
        {
          switch ( v2 )
          {
            case 0x4C00u:
              return "ECP - The buffer contains a valid signature followed by more data";
            case 0x4380u:
              return "RSA - The PKCS#1 verification failed";
            case 0x4400u:
              return "RSA - The output buffer for decryption is not large enough";
            case 0x4480u:
              return "RSA - The random generator failed to generate non-zeros";
            default:
              v18 = 0;
              if ( v2 == 19200 )
                return "ECP - Operation in progress, call again with the same parameters to continue";
              return (const char *)v18;
          }
        }
      }
      else if ( v2 == 17152 )
      {
        return "RSA - The private key operation failed";
      }
      else if ( v2 > 0x4080 )
      {
        switch ( v2 )
        {
          case 0x4100u:
            return "RSA - Input data contains invalid padding and is rejected";
          case 0x4180u:
            return "RSA - Something failed during generation of a key";
          case 0x4200u:
            return "RSA - Key failed to pass the validity check of the library";
          default:
            v17 = 0;
            if ( v2 == 17024 )
              return "RSA - The public key operation failed";
            return (const char *)v17;
        }
      }
      else
      {
        switch ( v2 )
        {
          case 0x4080u:
            return "RSA - Bad input parameters to function";
          case 0x3E00u:
            return "PK - Read/write of file failed";
          case 0x3E80u:
            return "PK - Bad input parameters to function";
          case 0x3F00u:
            return "PK - Type mismatch, eg attempt to encrypt with an ECDSA key";
          default:
            v16 = 0;
            if ( v2 == 16256 )
              return "PK - Memory allocation failed";
            return (const char *)v16;
        }
      }
    }
    else if ( v2 == 15744 )
    {
      return "PK - Unsupported key version";
    }
    else if ( v2 > 0x3900 )
    {
      if ( v2 > 0x3B80 )
      {
        if ( v2 == 15360 )
        {
          return "PK - Private key password can't be empty";
        }
        else if ( v2 == 15488 )
        {
          return "PK - Key algorithm is unsupported (only RSA and EC are supported)";
        }
        else
        {
          v15 = 0;
          if ( v2 == 15616 )
            return "PK - Invalid key tag or value";
          return (const char *)v15;
        }
      }
      else
      {
        switch ( v2 )
        {
          case 0x3B80u:
            return "PK - Given private key password does not allow for correct decryption";
          case 0x3980u:
            return "PK - Unavailable feature, e.g. RSA disabled for RSA key";
          case 0x3A00u:
            return "PK - Elliptic curve is unsupported (only NIST curves are supported)";
          case 0x3A80u:
            return "PK - The algorithm tag or value is invalid";
          default:
            v14 = 0;
            if ( v2 == 15104 )
              return "PK - The pubkey tag or value is invalid (only RSA and EC are supported)";
            return (const char *)v14;
        }
      }
    }
    else if ( v2 == 14592 )
    {
      return "PK - The buffer contains a valid signature followed by more data";
    }
    else if ( v2 > 0x3380 )
    {
      switch ( v2 )
      {
        case 0x3400u:
          return "DHM - Allocation of memory failed";
        case 0x3480u:
          return "DHM - Read or write of file failed";
        case 0x3580u:
          return "DHM - Setting the modulus and generator failed";
        default:
          v13 = 0;
          if ( v2 == 14464 )
            return "PK - The output buffer is too small";
          return (const char *)v13;
      }
    }
    else
    {
      switch ( v2 )
      {
        case 0x3380u:
          return "DHM - The ASN.1 data is not formatted correctly";
        case 0x3180u:
          return "DHM - Making of the DHM parameters failed";
        case 0x3200u:
          return "DHM - Reading of the public values failed";
        case 0x3280u:
          return "DHM - Making of the public value failed";
        default:
          v12 = 0;
          if ( v2 == 13056 )
            return "DHM - Calculation of the DHM secret failed";
          return (const char *)v12;
      }
    }
  }
  else if ( v2 == 12544 )
  {
    return "DHM - Reading of the DHM parameters failed";
  }
  else if ( v2 > 0x2380 )
  {
    if ( v2 > 0x2880 )
    {
      if ( v2 > 0x2F00 )
      {
        if ( v2 == 12160 )
        {
          return "PKCS5 - Bad input parameters to function";
        }
        else if ( v2 == 12288 )
        {
          return "X509 - A fatal error occurred, eg the chain is too long or the vrfy callback failed";
        }
        else
        {
          v11 = 0;
          if ( v2 == 12416 )
            return "DHM - Bad input parameters";
          return (const char *)v11;
        }
      }
      else
      {
        switch ( v2 )
        {
          case 0x2F00u:
            return "PKCS5 - Unexpected ASN.1 data";
          case 0x2900u:
            return "X509 - Read/write of file failed";
          case 0x2980u:
            return "X509 - Destination buffer is too small";
          case 0x2E00u:
            return "PKCS5 - Given private key password does not allow for correct decryption";
          default:
            v10 = 0;
            if ( v2 == 11904 )
              return "PKCS5 - Requested encryption or digest alg not available";
            return (const char *)v10;
        }
      }
    }
    else if ( v2 == 10368 )
    {
      return "X509 - Allocation of memory failed";
    }
    else if ( v2 > 0x2600 )
    {
      switch ( v2 )
      {
        case 0x2680u:
          return "X509 - Signature algorithms do not match. (see \\c ::mbedtls_x509_crt sig_oid)";
        case 0x2700u:
          return "X509 - Certificate verification failed, e.g. CRL, CA or signature check failed";
        case 0x2780u:
          return "X509 - Format not recognized as DER or PEM";
        default:
          v9 = 0;
          if ( v2 == 10240 )
            return "X509 - Input invalid";
          return (const char *)v9;
      }
    }
    else
    {
      switch ( v2 )
      {
        case 0x2600u:
          return "X509 - Signature algorithm (oid) is unsupported";
        case 0x2400u:
          return "X509 - The date tag or value is invalid";
        case 0x2480u:
          return "X509 - The signature tag or value invalid";
        case 0x2500u:
          return "X509 - The extension tag or value is invalid";
        default:
          v8 = 0;
          if ( v2 == 9600 )
            return "X509 - CRT/CRL/CSR has an unsupported version number";
          return (const char *)v8;
      }
    }
  }
  else if ( v2 == 9088 )
  {
    return "X509 - The name tag or value is invalid";
  }
  else if ( v2 > 0x1E00 )
  {
    if ( v2 > 0x2100 )
    {
      switch ( v2 )
      {
        case 0x2180u:
          return "X509 - The CRT/CRL/CSR format is invalid, e.g. different type expected";
        case 0x2200u:
          return "X509 - The CRT/CRL/CSR version element is invalid";
        case 0x2280u:
          return "X509 - The serial tag or value is invalid";
        default:
          v7 = 0;
          if ( v2 == 8960 )
            return "X509 - The algorithm tag or value is invalid";
          return (const char *)v7;
      }
    }
    else
    {
      switch ( v2 )
      {
        case 0x2100u:
          return "X509 - Requested OID is unknown";
        case 0x1E80u:
          return "PKCS12 - PBE ASN.1 data not as expected";
        case 0x1F00u:
          return "PKCS12 - Feature not available, e.g. unsupported encryption scheme";
        case 0x1F80u:
          return "PKCS12 - Bad input parameters to function";
        default:
          v6 = 0;
          if ( v2 == 8320 )
            return "X509 - Unavailable feature, e.g. RSA hashing/encryption combination";
          return (const char *)v6;
      }
    }
  }
  else if ( v2 == 7680 )
  {
    return "PKCS12 - Given private key password does not allow for correct decryption";
  }
  else if ( v2 > 0x1280 )
  {
    switch ( v2 )
    {
      case 0x1300u:
        return "PEM - Private key password can't be empty";
      case 0x1380u:
        return "PEM - Given private key password does not allow for correct decryption";
      case 0x1400u:
        return "PEM - Unavailable feature, e.g. hashing/encryption combination";
      default:
        v5 = 0;
        if ( v2 == 5248 )
          return "PEM - Bad input parameters to function";
        return (const char *)v5;
    }
  }
  else
  {
    switch ( v2 )
    {
      case 0x1280u:
        return "PEM - Unsupported key encryption algorithm";
      case 0x1080u:
        return "PEM - No PEM header or footer found";
      case 0x1100u:
        return "PEM - PEM string is not as expected";
      case 0x1180u:
        return "PEM - Failed to allocate memory";
      default:
        v3 = 0;
        if ( v2 == 4608 )
          return "PEM - RSA IV is not in hex-format";
        return (const char *)v3;
    }
  }
  return result;
}

