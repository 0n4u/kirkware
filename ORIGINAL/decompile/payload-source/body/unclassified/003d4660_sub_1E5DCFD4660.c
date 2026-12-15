// RVA 0x3d4660  size 76 B  kind function
// class -
// symbol sub_1E5DCFD4660  category unclassified
// body is Hex-Rays output, unmodified: 003d4660.c
// RVA 0x3D4660  EA 0x1E5DCFD4660  size 76
// name sub_1E5DCFD4660
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFD4660(__int64 a1, _QWORD *a2)
{
  _QWORD *v4; // rax
  unsigned int v5; // ecx
  unsigned int v7; // [rsp+30h] [rbp+8h] BYREF

  v4 = sub_1E5DCF7CC10(a1, 8, (int *)&v7);
  v5 = v7;
  if ( v7 )
  {
    *a2 = v4;
    return v5;
  }
  else
  {
    *v4 = a1;
    *a2 = v4;
    return v7;
  }
}

