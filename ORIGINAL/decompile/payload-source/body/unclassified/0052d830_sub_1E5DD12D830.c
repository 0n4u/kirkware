// RVA 0x52d830  size 203 B  kind function
// class -
// symbol sub_1E5DD12D830  category unclassified
// body is Hex-Rays output, unmodified: 0052d830.c
// RVA 0x52D830  EA 0x1E5DD12D830  size 203
// name sub_1E5DD12D830
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD12D830(__int64 a1)
{
  __int64 v2; // rcx
  char v3; // dl
  unsigned __int64 v4; // r8
  char v5; // cl
  char v6; // cl
  unsigned __int8 v7; // dl
  __int64 v8; // rcx
  __int64 result; // rax
  size_t v10; // [rsp+40h] [rbp+8h] BYREF

  if ( (*(_BYTE *)(a1 + 168) & 3) != 3 )
    return 0;
  v2 = *(_QWORD *)(a1 + 48);
  v3 = 0;
  if ( !v2 )
  {
    if ( (unsigned int)(*(_DWORD *)(a1 + 68) - 2) > 1 )
      return 4294967283LL;
    *(_QWORD *)(a1 + 32) = 0;
  }
  v4 = *(_QWORD *)(a1 + 32);
  v5 = (4 * (v2 - 2)) & 0xF8;
  if ( *(_QWORD *)(a1 + 40) )
    v3 = 64;
  v6 = (*(_BYTE *)(a1 + 64) - 1) | v3 | v5;
  v7 = 0;
  *(_BYTE *)a1 |= v6;
  if ( *(_DWORD *)(a1 + 64) )
  {
    do
    {
      v8 = a1 - v7++;
      *(_BYTE *)(v8 + 15) = v4;
      v4 >>= 8;
    }
    while ( (unsigned int)v7 < *(_DWORD *)(a1 + 64) );
  }
  if ( v4 )
  {
    *(_DWORD *)(a1 + 168) |= 0x10u;
    return 4294967283LL;
  }
  result = sub_1E5DD12B960((__int64 *)(a1 + 72), (char *)a1, 0x10u, (char *)a1, &v10);
  if ( !(_DWORD)result )
    return 0;
  *(_DWORD *)(a1 + 168) |= 0x10u;
  return result;
}

