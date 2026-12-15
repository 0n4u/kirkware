// RVA 0x3d0e30  size 102 B  kind function
// class -
// symbol sub_1E5DCFD0E30  category unclassified
// body is Hex-Rays output, unmodified: 003d0e30.c
// RVA 0x3D0E30  EA 0x1E5DCFD0E30  size 102
// name sub_1E5DCFD0E30
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFD0E30(__int64 a1, unsigned int a2, __int64 a3)
{
  unsigned int v4; // r8d
  __int64 result; // rax
  unsigned int v8; // [rsp+48h] [rbp+10h] BYREF

  v8 = 0;
  v4 = *(_DWORD *)(a1 + 44);
  if ( a2 > v4 )
  {
    *(_QWORD *)(a1 + 56) = a3;
    *(_QWORD *)(a1 + 48) = sub_1E5DCF7CD80(a3, 4, v4, a2, *(_QWORD *)(a1 + 48), (int *)&v8);
    result = v8;
    if ( v8 )
      return result;
    *(_DWORD *)(a1 + 44) = a2;
  }
  return 0;
}

