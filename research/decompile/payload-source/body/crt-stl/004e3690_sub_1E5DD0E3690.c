// RVA 0x4e3690  size 195 B  kind function
// class -
// symbol sub_1E5DD0E3690  category crt-stl
// body is Hex-Rays output, unmodified: 004e3690.c
// RVA 0x4E3690  EA 0x1E5DD0E3690  size 195
// name sub_1E5DD0E3690
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_DWORD *__fastcall sub_1E5DD0E3690(unsigned int a1)
{
  unsigned int v2; // edi
  int v3; // edx
  int v4; // ecx
  unsigned int v5; // r8d
  __int64 v6; // rcx
  int v7; // eax
  _DWORD *result; // rax
  int v9; // [rsp+30h] [rbp+8h] BYREF
  int v10; // [rsp+38h] [rbp+10h] BYREF

  v10 = 0;
  sub_1E5DD0EEA30(&v10, 31);
  v2 = a1 | 0x20;
  v9 = v10;
  if ( (a1 & 0x18) == 0 )
    v2 = a1;
  v3 = (v2 >> 5) & 1 | 2;
  if ( (v2 & 0x10) == 0 )
    v3 = (v2 >> 5) & 1;
  v4 = v3 | 4;
  if ( (v2 & 8) == 0 )
    v4 = v3;
  v5 = v4 | 8;
  if ( (v2 & 4) == 0 )
    v5 = v4;
  v6 = v5 | 0x10;
  if ( (v2 & 1) == 0 )
    v6 = v5;
  v7 = sub_1E5DD0EEBF0(v6);
  v9 |= v7;
  result = (_DWORD *)sub_1E5DD0EEA80(&v9, 31);
  if ( (v2 & 1) != 0 )
  {
    result = sub_1E5DD0C5C70();
    *result = 33;
  }
  else if ( (v2 & 0x1C) != 0 )
  {
    result = sub_1E5DD0C5C70();
    *result = 34;
  }
  return result;
}

