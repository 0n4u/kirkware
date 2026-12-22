// RVA 0x4ee974  size 167 B  kind function
// class -
// symbol sub_1E5DD0EE974  category crt-stl
// body is Hex-Rays output, unmodified: 004ee974.c
// RVA 0x4EE974  EA 0x1E5DD0EE974  size 167
// name sub_1E5DD0EE974
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0EE974(unsigned __int16 *a1)
{
  int v2; // ebx
  int v3; // esi
  __int64 v4; // rbp
  int v5; // eax
  int v6; // ecx
  unsigned __int64 v8; // rax

  if ( !a1 )
    return 0;
  v2 = 0;
  v3 = 227;
  while ( 1 )
  {
    v4 = (v3 + v2) / 2;
    v5 = sub_1E5DD0E9EA0(a1, (unsigned __int16 *)*(&off_1E5DD1FD220 + 2 * v4), 85);
    if ( !v5 )
      break;
    v6 = v4 - 1;
    if ( v5 >= 0 )
      v6 = v3;
    v3 = v6;
    if ( v5 >= 0 )
      v2 = v4 + 1;
    if ( v2 > v6 )
      return 0;
  }
  v8 = dword_1E5DD1FD228[4 * v4];
  if ( (v8 & 0x80000000) == 0LL && v8 < 0xE4 )
    return (unsigned int)dword_1E5DD1FB7D0[4 * v8];
  else
    return 0;
}

