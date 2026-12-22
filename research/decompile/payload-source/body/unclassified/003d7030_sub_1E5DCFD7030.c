// RVA 0x3d7030  size 206 B  kind function
// class -
// symbol sub_1E5DCFD7030  category unclassified
// body is Hex-Rays output, unmodified: 003d7030.c
// RVA 0x3D7030  EA 0x1E5DCFD7030  size 206
// name sub_1E5DCFD7030
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFD7030(int *a1, int a2, int a3, int a4)
{
  char v5; // r11
  int v6; // ecx
  int v7; // r8d
  int v8; // r9d
  int v9; // ecx
  int *v10; // r10
  __int64 result; // rax
  __int64 v12; // rdx

  v5 = a2;
  v6 = *a1;
  v7 = a3 >> v6;
  v8 = a4 >> v6;
  if ( v7 < 0 || (v9 = a1[40], v7 > v9) )
  {
    v7 = v8;
    v10 = a1 + 40;
  }
  else
  {
    v10 = a1 + 40;
    if ( v8 >= 0 )
    {
      v10 = a1 + 40;
      if ( v8 <= v9 )
      {
        v10 = a1 + 40;
        result = 128 >> (a2 & 7);
        if ( (*(_BYTE *)(((__int64)a2 >> 3) - a1[42] * v8 + *((_QWORD *)a1 + 22)) & (unsigned __int8)result) != 0 )
          return result;
      }
    }
  }
  if ( v7 >= 0 && v7 <= *v10 )
  {
    v12 = ((__int64)a2 >> 3) - a1[42] * v7;
    result = *((_QWORD *)a1 + 22);
    *(_BYTE *)(v12 + result) |= 128 >> (v5 & 7);
  }
  return result;
}

