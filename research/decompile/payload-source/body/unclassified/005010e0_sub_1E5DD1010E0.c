// RVA 0x5010e0  size 666 B  kind function
// class -
// symbol sub_1E5DD1010E0  category unclassified
// body is Hex-Rays output, unmodified: 005010e0.c
// RVA 0x5010E0  EA 0x1E5DD1010E0  size 666
// name sub_1E5DD1010E0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

const char *__fastcall sub_1E5DD1010E0(int a1)
{
  int v1; // eax
  signed int v2; // eax
  const char *result; // rax

  v1 = -a1;
  if ( a1 > 0 )
    v1 = a1;
  v2 = v1 & 0xFFFF007F;
  if ( v2 > 24448 )
    return nullptr;
  switch ( v2 )
  {
    case 1:
      result = "ERROR - Generic error";
      break;
    case 2:
      result = "BIGNUM - An error occurred while reading from or writing to a file";
      break;
    case 3:
      result = "HMAC_DRBG - Too many random requested in single call";
      break;
    case 4:
      result = "BIGNUM - Bad input parameters to function";
      break;
    case 5:
      result = "HMAC_DRBG - Input too large (Entropy + additional)";
      break;
    case 6:
      result = "BIGNUM - There is an invalid character in the digit string";
      break;
    case 7:
      result = "HMAC_DRBG - Read/write error in file";
      break;
    case 8:
      result = "BIGNUM - The buffer is too small to write to";
      break;
    case 9:
      result = "HMAC_DRBG - The entropy source failed";
      break;
    case 10:
      result = "BIGNUM - The input arguments are negative or result in illegal output";
      break;
    case 11:
      result = "OID - output buffer is too small";
      break;
    case 12:
      result = "BIGNUM - The input argument for division is zero, which is not allowed";
      break;
    case 13:
      result = "CCM - Bad input parameters to the function";
      break;
    case 14:
      result = "BIGNUM - The input arguments are not acceptable";
      break;
    case 15:
      result = "CCM - Authenticated decryption failed";
      break;
    case 16:
      result = "BIGNUM - Memory allocation failed";
      break;
    case 17:
      result = "LMS - Bad data has been input to an LMS function";
      break;
    case 18:
      result = "GCM - Authenticated decryption failed";
      break;
    case 19:
      result = "LMS - Specified LMS key has utilised all of its private keys";
      break;
    case 20:
      result = "GCM - Bad input parameters to function";
      break;
    case 21:
      result = "LMS - LMS signature verification failed";
      break;
    case 22:
      result = "GCM - An output buffer is too small";
      break;
    case 23:
      result = "LMS - LMS failed to allocate space for a private key";
      break;
    case 25:
      result = "LMS - Input/output buffer is too small to contain requited data";
      break;
    case 32:
      result = "AES - Invalid key length";
      break;
    case 33:
      result = "AES - Invalid input data";
      break;
    case 34:
      result = "AES - Invalid data input length";
      break;
    case 36:
      result = "CAMELLIA - Bad input data";
      break;
    case 38:
      result = "CAMELLIA - Invalid data input length";
      break;
    case 42:
      result = "BASE64 - Output buffer too small";
      break;
    case 44:
      result = "BASE64 - Invalid character in input";
      break;
    case 46:
      result = "OID - OID is not found";
      break;
    case 50:
      result = "DES - The data input has an invalid length";
      break;
    case 52:
      result = "CTR_DRBG - The entropy source failed";
      break;
    case 54:
      result = "CTR_DRBG - The requested random buffer length is too big";
      break;
    case 56:
      result = "CTR_DRBG - The input (entropy + additional data) is too large";
      break;
    case 58:
      result = "CTR_DRBG - Read or write error in file";
      break;
    case 60:
      result = "ENTROPY - Critical entropy source failure";
      break;
    case 61:
      result = "ENTROPY - No strong sources have been added to poll";
      break;
    case 62:
      result = "ENTROPY - No more sources can be added";
      break;
    case 63:
      result = "ENTROPY - Read/write error in file";
      break;
    case 64:
      result = "ENTROPY - No sources have been added to poll";
      break;
    case 66:
      result = "NET - Failed to open a socket";
      break;
    case 67:
      result = "NET - Buffer is too small to hold the data";
      break;
    case 68:
      result = "NET - The connection to the given server / port failed";
      break;
    case 69:
      result = "NET - The context is invalid, eg because it was free()ed";
      break;
    case 70:
      result = "NET - Binding of the socket failed";
      break;
    case 71:
      result = "NET - Polling the net context failed";
      break;
    case 72:
      result = "NET - Could not listen on the socket";
      break;
    case 73:
      result = "NET - Input invalid";
      break;
    case 74:
      result = "NET - Could not accept the incoming connection";
      break;
    case 76:
      result = "NET - Reading information from the socket failed";
      break;
    case 78:
      result = "NET - Sending information through the socket failed";
      break;
    case 80:
      result = "NET - Connection was reset by peer";
      break;
    case 81:
      result = "CHACHA20 - Invalid input parameter(s)";
      break;
    case 82:
      result = "NET - Failed to get an IP address for the given hostname";
      break;
    case 84:
      result = "CHACHAPOLY - The requested operation is not permitted in the current state";
      break;
    case 86:
      result = "CHACHAPOLY - Authenticated decryption failed: data was not authentic";
      break;
    case 87:
      result = "POLY1305 - Invalid input parameter(s)";
      break;
    case 92:
      result = "ARIA - Bad input data";
      break;
    case 94:
      result = "ARIA - Invalid data input length";
      break;
    case 96:
      result = "ASN1 - Out of data when parsing an ASN1 data structure";
      break;
    case 98:
      result = "ASN1 - ASN1 tag was of an unexpected value";
      break;
    case 100:
      result = "ASN1 - Error when trying to determine the length or invalid length";
      break;
    case 102:
      result = "ASN1 - Actual length differs from expected length";
      break;
    case 104:
      result = "ASN1 - Data is invalid";
      break;
    case 106:
      result = "ASN1 - Memory allocation failed";
      break;
    case 108:
      result = "ASN1 - Buffer too small when writing ASN.1 data structure";
      break;
    case 110:
      result = "ERROR - This is a bug in the library";
      break;
    case 112:
      result = "PLATFORM - Hardware accelerator failed";
      break;
    case 114:
      result = "PLATFORM - The requested feature is not supported by the platform";
      break;
    case 115:
      result = "SHA1 - SHA-1 input data was malformed";
      break;
    case 116:
      result = "SHA256 - SHA-256 input data was malformed";
      break;
    case 117:
      result = "SHA512 - SHA-512 input data was malformed";
      break;
    case 118:
      result = "SHA3 - SHA-3 input data was malformed";
      break;
    default:
      return nullptr;
  }
  return result;
}

