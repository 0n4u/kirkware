// RVA 0x4eefc8  size 148 B  kind function
// class -
// symbol sub_1E5DD0EEFC8  category unclassified
// body is Hex-Rays output, unmodified: 004eefc8.c
// RVA 0x4EEFC8  EA 0x1E5DD0EEFC8  size 148
// name sub_1E5DD0EEFC8
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

unsigned __int8 *__fastcall sub_1E5DD0EEFC8(unsigned __int64 a1, unsigned __int64 a2, __int128 *a3)
{
  __int64 v5; // rcx
  unsigned __int8 *v7; // rdx
  __int64 v8; // [rsp+20h] [rbp-28h] BYREF
  __int64 v9; // [rsp+30h] [rbp-18h]
  char v10; // [rsp+38h] [rbp-10h]

  if ( !a1 || !a2 )
  {
    *(_DWORD *)sub_1E5DD0C5C70() = 22;
    sub_1E5DD0C1FD4(v5);
    return nullptr;
  }
  if ( a1 >= a2 )
    return nullptr;
  sub_1E5DD0C6E88(&v8, a3);
  v7 = (unsigned __int8 *)(a2 - 1);
  if ( *(_DWORD *)(v9 + 8) )
  {
    do
      --v7;
    while ( a1 <= (unsigned __int64)v7 && (*(_BYTE *)(*v7 + v9 + 25) & 4) != 0 );
    v7 = (unsigned __int8 *)(a2 - (((_BYTE)a2 - (_BYTE)v7) & 1) - 1);
  }
  if ( v10 )
    *(_DWORD *)(v8 + 936) &= ~2u;
  return v7;
}

