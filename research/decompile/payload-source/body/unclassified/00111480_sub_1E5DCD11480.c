// RVA 0x111480  size 55 B  kind function
// class -
// symbol sub_1E5DCD11480  category unclassified
// body is Hex-Rays output, unmodified: 00111480.c
// RVA 0x111480  EA 0x1E5DCD11480  size 55
// name sub_1E5DCD11480
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

unsigned int __fastcall sub_1E5DCD11480(__int64 a1, __int64 a2, __int64 a3)
{
  SOCKET v3; // rcx
  unsigned int result; // eax

  v3 = *(_QWORD *)(*(_QWORD *)a3 + 120LL);
  if ( v3 == -1 )
    return (unsigned int)sub_1E5DCCD6340();
  result = shutdown(v3, 2);
  if ( result )
  {
    sub_1E5DCCD6340();
    return WSAGetLastError();
  }
  return result;
}

