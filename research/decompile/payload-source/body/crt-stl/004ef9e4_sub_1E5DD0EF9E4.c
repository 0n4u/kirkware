// RVA 0x4ef9e4  size 135 B  kind function
// class -
// symbol sub_1E5DD0EF9E4  category crt-stl
// body is Hex-Rays output, unmodified: 004ef9e4.c
// RVA 0x4EF9E4  EA 0x1E5DD0EF9E4  size 135
// name sub_1E5DD0EF9E4
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0EF9E4(__int64 a1, unsigned int a2, _WORD *a3, int a4, WCHAR *a5, int a6)
{
  unsigned int v6; // ebx
  unsigned int v10; // eax
  bool v11; // sf
  bool v12; // of

  v6 = a4;
  if ( a4 > 0 )
  {
    v10 = sub_1E5DD0DE230(a3, a4);
    v12 = __OFSUB__(v10, v6);
    v11 = (int)(v10 - v6) < 0;
    v6 = v10 + 1;
    if ( v11 == v12 )
      v6 = v10;
  }
  return sub_1E5DD0E2CBC(a1, a2, (__int64)a3, v6, a5, a6, 0, 0, 0);
}

