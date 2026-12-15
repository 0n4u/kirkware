// RVA 0x3d79d0  size 165 B  kind function
// class -
// symbol sub_1E5DCFD79D0  category unclassified
// body is Hex-Rays output, unmodified: 003d79d0.c
// RVA 0x3D79D0  EA 0x1E5DCFD79D0  size 165
// name sub_1E5DCFD79D0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFD79D0(int *a1, __int64 a2, int a3, int a4)
{
  int v5; // ecx
  int v6; // r8d
  int v7; // r9d
  int v8; // ecx
  int *v9; // r10
  __int64 result; // rax

  v5 = *a1;
  v6 = a3 >> v5;
  v7 = a4 >> v5;
  if ( v6 < 0 || (v8 = a1[41], v6 > v8) )
  {
    v6 = v7;
    v9 = a1 + 41;
  }
  else
  {
    v9 = a1 + 41;
    if ( v7 >= 0 )
    {
      v9 = a1 + 41;
      if ( v7 <= v8 )
      {
        v9 = a1 + 41;
        result = 128 >> (v7 & 7);
        if ( (*(_BYTE *)(((__int64)v7 >> 3) + *((_QWORD *)a1 + 23)) & (unsigned __int8)result) != 0 )
          return result;
      }
    }
  }
  if ( v6 >= 0 && v6 <= *v9 )
  {
    result = *((_QWORD *)a1 + 23);
    *(_BYTE *)(((__int64)v6 >> 3) + result) |= 128 >> (v6 & 7);
  }
  return result;
}

