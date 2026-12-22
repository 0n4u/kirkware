// RVA 0x3d30e0  size 165 B  kind function
// class -
// symbol sub_1E5DCFD30E0  category unclassified
// body is Hex-Rays output, unmodified: 003d30e0.c
// RVA 0x3D30E0  EA 0x1E5DCFD30E0  size 165
// name sub_1E5DCFD30E0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFD30E0(__int64 a1, unsigned __int8 *a2, __int64 a3, int a4, int a5)
{
  int v8; // eax
  __int64 v9; // rdx
  unsigned int v10; // r11d
  unsigned int v11; // r8d

  if ( a3 - (__int64)a2 < 4 )
    return 3;
  v8 = a2[1];
  v9 = (__int64)(a2 + 4);
  v10 = a3 - v9;
  v11 = *(unsigned __int8 *)(v9 - 1) | ((*(unsigned __int8 *)(v9 - 2) | ((v8 | (*a2 << 8)) << 8)) << 8);
  if ( v10 < v11 )
    return 3;
  else
    return sub_1E5DCFCB050(
             *(_QWORD **)(*(_QWORD *)a1 + 120LL),
             a4,
             a5,
             *(unsigned __int8 *)(a1 + 34),
             *(unsigned __int16 **)(a1 + 24),
             *(_QWORD *)(*(_QWORD *)(a1 + 8) + 48LL),
             v9,
             v11,
             0,
             0);
}

