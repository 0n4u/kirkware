// RVA 0x3f25e0  size 131 B  kind function
// class -
// symbol sub_1E5DCFF25E0  category unclassified
// body is Hex-Rays output, unmodified: 003f25e0.c
// RVA 0x3F25E0  EA 0x1E5DCFF25E0  size 131
// name sub_1E5DCFF25E0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_BOOL8 __fastcall sub_1E5DCFF25E0(SOCKET s, int *a2)
{
  int Error; // eax
  bool v5; // cl
  int optval; // [rsp+48h] [rbp+10h] BYREF
  int optlen; // [rsp+50h] [rbp+18h] BYREF

  optval = 0;
  optlen = 4;
  SleepEx(0, 0);
  if ( getsockopt(s, 0xFFFF, 4103, (char *)&optval, &optlen) )
    Error = WSAGetLastError();
  else
    Error = optval;
  v5 = !Error || Error == 10056;
  if ( a2 )
    *a2 = Error;
  return v5;
}

