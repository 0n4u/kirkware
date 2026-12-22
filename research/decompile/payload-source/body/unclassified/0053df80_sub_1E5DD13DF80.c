// RVA 0x53df80  size 94 B  kind function
// class -
// symbol sub_1E5DD13DF80  category unclassified
// body is Hex-Rays output, unmodified: 0053df80.c
// RVA 0x53DF80  EA 0x1E5DD13DF80  size 94
// name sub_1E5DD13DF80
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

const char *__fastcall sub_1E5DD13DF80(int a1)
{
  const char *result; // rax

  switch ( a1 )
  {
    case -2:
      result = "HelloRetryRequest";
      break;
    case 1:
      result = "ClientHello";
      break;
    case 2:
      result = "ServerHello";
      break;
    case 4:
      result = "NewSessionTicket";
      break;
    case 8:
      result = "EncryptedExtensions";
      break;
    case 11:
      result = "Certificate";
      break;
    case 13:
      result = "CertificateRequest";
      break;
    default:
      result = "Unknown";
      break;
  }
  return result;
}

