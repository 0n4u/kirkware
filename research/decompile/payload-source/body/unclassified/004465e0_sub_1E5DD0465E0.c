// RVA 0x4465e0  size 89 B  kind function
// class -
// symbol sub_1E5DD0465E0  category unclassified
// body is Hex-Rays output, unmodified: 004465e0.c
// RVA 0x4465E0  EA 0x1E5DD0465E0  size 89
// name sub_1E5DD0465E0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0465E0(__int64 a1, int a2)
{
  int v2; // eax
  unsigned __int64 v3; // rdx
  unsigned __int64 v4; // rcx
  int v6; // [rsp+8h] [rbp+8h]

  HIBYTE(v6) = a2;
  LOBYTE(v6) = HIBYTE(a2);
  BYTE1(v6) = BYTE2(a2);
  BYTE2(v6) = BYTE1(a2);
  if ( !a1 )
    return 0;
  v2 = *(_DWORD *)(a1 + 996);
  if ( !v2 )
    return 0;
  v3 = *(_QWORD *)(a1 + 1000);
  v4 = v3 + (unsigned int)(5 * v2);
  while ( 1 )
  {
    v4 -= 5LL;
    if ( v6 == *(_DWORD *)v4 )
      break;
    if ( v4 <= v3 )
      return 0;
  }
  return *(unsigned __int8 *)(v4 + 4);
}

