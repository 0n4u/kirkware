// RVA 0x2f20  size 69 B  kind function
// class -
// symbol sub_1E5DCC02F20  category unclassified
// body is Hex-Rays output, unmodified: 00002f20.c
// RVA 0x2F20  EA 0x1E5DCC02F20  size 69
// name sub_1E5DCC02F20
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 sub_1E5DCC02F20()
{
  __int64 result; // rax
  struct WSAData WSAData; // [rsp+20h] [rbp-1A8h] BYREF

  sub_1E5DD09C278(sub_1E5DD18AD80);
  result = (unsigned int)_InterlockedIncrement(&dword_1E5DD76E6D0);
  if ( (_DWORD)result == 1 )
    return (unsigned int)_InterlockedExchange(&dword_1E5DD76E6D4, WSAStartup(0x202u, &WSAData));
  return result;
}

