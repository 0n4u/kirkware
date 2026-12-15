// RVA 0x4caa14  size 172 B  kind function
// class -
// symbol sub_1E5DD0CAA14  category crt-stl
// body is Hex-Rays output, unmodified: 004caa14.c
// RVA 0x4CAA14  EA 0x1E5DD0CAA14  size 172
// name sub_1E5DD0CAA14
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0CAA14(__int64 a1, __int64 a2)
{
  unsigned __int64 v3; // rcx
  unsigned __int8 *v5; // r8
  __int64 v6; // r11
  int v7; // r10d
  unsigned __int64 v8; // rdx
  __int64 v9; // rax
  char i; // r9
  char v11; // al

  v3 = 0;
  v5 = (unsigned __int8 *)(a1 + 8);
  v6 = *(unsigned int *)(a1 + 4) + a1 + 8;
  v7 = *(_DWORD *)a1 + (*(_BYTE *)(a2 + 8) != 0 ? 52 : 23);
  if ( a1 + 8 != v6 )
  {
    v8 = (-(__int64)(*(_BYTE *)(a2 + 8) != 0) & 0x1FFFFFFF000000LL) + 0xFFFFFF;
    do
    {
      if ( v3 > v8 )
        break;
      v9 = *v5;
      v7 -= 4;
      ++v5;
      v3 = v9 + 16 * v3;
    }
    while ( v5 != (unsigned __int8 *)v6 );
  }
  for ( i = 1; v5 != (unsigned __int8 *)v6 && i; i = v11 == 0 )
    v11 = *v5++;
  return sub_1E5DD0C87FC(v3, v7, *(_BYTE *)(a1 + 776), i, a2);
}

