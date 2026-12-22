// RVA 0x58ad80  size 26 B  kind function
// class -
// symbol sub_1E5DD18AD80  category unclassified
// body is Hex-Rays output, unmodified: 0058ad80.c
// RVA 0x58AD80  EA 0x1E5DD18AD80  size 26
// name sub_1E5DD18AD80
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

int sub_1E5DD18AD80()
{
  int result; // eax

  result = _InterlockedExchangeAdd(&dword_1E5DD76E6D0, 0xFFFFFFFF);
  if ( result == 1 )
    return WSACleanup();
  return result;
}

