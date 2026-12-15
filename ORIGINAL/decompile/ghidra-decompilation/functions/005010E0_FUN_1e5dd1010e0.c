/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd1010e0
 * RVA: 0x5010E0
 * Ghidra symbol: FUN_1e5dd1010e0
 * Signature: undefined FUN_1e5dd1010e0(void)
 */

char * FUN_1e5dd1010e0(uint param_1)

{
  uint uVar1;
  
  uVar1 = -param_1;
  if ((int)-param_1 < 0) {
    uVar1 = param_1;
  }
  if ((int)(uVar1 & 0xffff007f) < 0x5f81) {
    switch(uVar1 & 0xffff007f) {
    case 1:
      return "ERROR - Generic error";
    case 2:
      return "BIGNUM - An error occurred while reading from or writing to a file";
    case 3:
      return "HMAC_DRBG - Too many random requested in single call";
    case 4:
      return "BIGNUM - Bad input parameters to function";
    case 5:
      return "HMAC_DRBG - Input too large (Entropy + additional)";
    case 6:
      return "BIGNUM - There is an invalid character in the digit string";
    case 7:
      return "HMAC_DRBG - Read/write error in file";
    case 8:
      return "BIGNUM - The buffer is too small to write to";
    case 9:
      return "HMAC_DRBG - The entropy source failed";
    case 10:
      return "BIGNUM - The input arguments are negative or result in illegal output";
    case 0xb:
      return "OID - output buffer is too small";
    case 0xc:
      return "BIGNUM - The input argument for division is zero, which is not allowed";
    case 0xd:
      return "CCM - Bad input parameters to the function";
    case 0xe:
      return "BIGNUM - The input arguments are not acceptable";
    case 0xf:
      return "CCM - Authenticated decryption failed";
    case 0x10:
      return "BIGNUM - Memory allocation failed";
    case 0x11:
      return "LMS - Bad data has been input to an LMS function";
    case 0x12:
      return "GCM - Authenticated decryption failed";
    case 0x13:
      return "LMS - Specified LMS key has utilised all of its private keys";
    case 0x14:
      return "GCM - Bad input parameters to function";
    case 0x15:
      return "LMS - LMS signature verification failed";
    case 0x16:
      return "GCM - An output buffer is too small";
    case 0x17:
      return "LMS - LMS failed to allocate space for a private key";
    case 0x19:
      return "LMS - Input/output buffer is too small to contain requited data";
    case 0x20:
      return "AES - Invalid key length";
    case 0x21:
      return "AES - Invalid input data";
    case 0x22:
      return "AES - Invalid data input length";
    case 0x24:
      return "CAMELLIA - Bad input data";
    case 0x26:
      return "CAMELLIA - Invalid data input length";
    case 0x2a:
      return "BASE64 - Output buffer too small";
    case 0x2c:
      return "BASE64 - Invalid character in input";
    case 0x2e:
      return "OID - OID is not found";
    case 0x32:
      return "DES - The data input has an invalid length";
    case 0x34:
      return "CTR_DRBG - The entropy source failed";
    case 0x36:
      return "CTR_DRBG - The requested random buffer length is too big";
    case 0x38:
      return "CTR_DRBG - The input (entropy + additional data) is too large";
    case 0x3a:
      return "CTR_DRBG - Read or write error in file";
    case 0x3c:
      return "ENTROPY - Critical entropy source failure";
    case 0x3d:
      return "ENTROPY - No strong sources have been added to poll";
    case 0x3e:
      return "ENTROPY - No more sources can be added";
    case 0x3f:
      return "ENTROPY - Read/write error in file";
    case 0x40:
      return "ENTROPY - No sources have been added to poll";
    case 0x42:
      return "NET - Failed to open a socket";
    case 0x43:
      return "NET - Buffer is too small to hold the data";
    case 0x44:
      return "NET - The connection to the given server / port failed";
    case 0x45:
      return "NET - The context is invalid, eg because it was free()ed";
    case 0x46:
      return "NET - Binding of the socket failed";
    case 0x47:
      return "NET - Polling the net context failed";
    case 0x48:
      return "NET - Could not listen on the socket";
    case 0x49:
      return "NET - Input invalid";
    case 0x4a:
      return "NET - Could not accept the incoming connection";
    case 0x4c:
      return "NET - Reading information from the socket failed";
    case 0x4e:
      return "NET - Sending information through the socket failed";
    case 0x50:
      return "NET - Connection was reset by peer";
    case 0x51:
      return "CHACHA20 - Invalid input parameter(s)";
    case 0x52:
      return "NET - Failed to get an IP address for the given hostname";
    case 0x54:
      return "CHACHAPOLY - The requested operation is not permitted in the current state";
    case 0x56:
      return "CHACHAPOLY - Authenticated decryption failed: data was not authentic";
    case 0x57:
      return "POLY1305 - Invalid input parameter(s)";
    case 0x5c:
      return "ARIA - Bad input data";
    case 0x5e:
      return "ARIA - Invalid data input length";
    case 0x60:
      return "ASN1 - Out of data when parsing an ASN1 data structure";
    case 0x62:
      return "ASN1 - ASN1 tag was of an unexpected value";
    case 100:
      return "ASN1 - Error when trying to determine the length or invalid length";
    case 0x66:
      return "ASN1 - Actual length differs from expected length";
    case 0x68:
      return "ASN1 - Data is invalid";
    case 0x6a:
      return "ASN1 - Memory allocation failed";
    case 0x6c:
      return "ASN1 - Buffer too small when writing ASN.1 data structure";
    case 0x6e:
      return "ERROR - This is a bug in the library";
    case 0x70:
      return "PLATFORM - Hardware accelerator failed";
    case 0x72:
      return "PLATFORM - The requested feature is not supported by the platform";
    case 0x73:
      return "SHA1 - SHA-1 input data was malformed";
    case 0x74:
      return "SHA256 - SHA-256 input data was malformed";
    case 0x75:
      return "SHA512 - SHA-512 input data was malformed";
    case 0x76:
      return "SHA3 - SHA-3 input data was malformed";
    }
  }
  return (char *)0x0;
}

