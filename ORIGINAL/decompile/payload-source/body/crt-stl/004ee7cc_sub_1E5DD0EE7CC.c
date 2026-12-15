// RVA 0x4ee7cc  size 162 B  kind function
// class -
// symbol sub_1E5DD0EE7CC  category crt-stl
// body is Hex-Rays output, unmodified: 004ee7cc.c
// RVA 0x4EE7CC  EA 0x1E5DD0EE7CC  size 162
// name sub_1E5DD0EE7CC
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0EE7CC(_BYTE *a1, unsigned int a2, _QWORD *a3, __int64 a4, __int64 a5, int a6)
{
  __int64 v8; // r9
  char v9; // cl
  __int64 v10; // r11
  char v11; // al

  if ( !a1 )
    goto LABEL_2;
  if ( !a2 )
  {
    *a1 = 0;
LABEL_2:
    *a3 = 0;
    return 1;
  }
  if ( (a2 & 0xFFFFFF80) == 0 )
  {
    *a1 = a2;
    return 1;
  }
  if ( (a2 & 0xFFFFF800) == 0 )
  {
    v8 = 1;
    v9 = -64;
    goto LABEL_16;
  }
  if ( (a2 & 0xFFFF0000) == 0 )
  {
    if ( a2 - 55296 > 0x7FF )
    {
      v8 = 2;
      v9 = -32;
      goto LABEL_16;
    }
    return sub_1E5DD0EE878(a3, a4, a3, a4, a5, a6);
  }
  if ( (a2 & 0xFFE00000) != 0 || a2 > 0x10FFFF )
    return sub_1E5DD0EE878(a3, a4, a3, a4, a5, a6);
  v8 = 3;
  v9 = -16;
LABEL_16:
  v10 = v8;
  do
  {
    v11 = a2;
    a2 >>= 6;
    a1[v10--] = v11 & 0x3F | 0x80;
  }
  while ( v10 );
  *a1 = a2 | v9;
  return sub_1E5DD0EE870(v8 + 1, a3);
}

