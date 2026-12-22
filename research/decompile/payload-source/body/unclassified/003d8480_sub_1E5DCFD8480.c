// RVA 0x3d8480  size 161 B  kind function
// class -
// symbol sub_1E5DCFD8480  category unclassified
// body is Hex-Rays output, unmodified: 003d8480.c
// RVA 0x3D8480  EA 0x1E5DCFD8480  size 161
// name sub_1E5DCFD8480
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFD8480(_QWORD *a1, __int64 *a2)
{
  _QWORD *v3; // rbx
  __int64 v4; // rcx
  __int64 v6; // rax
  unsigned int v7; // ecx
  unsigned int v9; // [rsp+30h] [rbp+8h] BYREF

  v3 = nullptr;
  v4 = *a2;
  if ( a1 )
  {
    v9 = 0;
    if ( v4 )
    {
      v6 = sub_1E5DCF7CD20(v4, 24, (int *)&v9);
      v7 = v9;
      if ( v9 )
        return v7;
      v3 = (_QWORD *)v6;
      *(_OWORD *)v6 = xmmword_1E5DD1AD8B8;
      *(_QWORD *)(v6 + 16) = 0;
      v7 = v9;
    }
    else
    {
      v7 = 6;
    }
    if ( !v7 )
    {
      *v3 = *a1;
      v3[2] = a2[1];
      a2[1] = (__int64)v3;
    }
    return v7;
  }
  return 6;
}

