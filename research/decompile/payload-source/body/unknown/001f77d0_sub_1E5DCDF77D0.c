// RVA 0x1f77d0  size 124 B  kind function
// class -
// symbol sub_1E5DCDF77D0  category unknown
// body is Hex-Rays output, unmodified: 001f77d0.c
// RVA 0x1F77D0  EA 0x1E5DCDF77D0  size 124
// name sub_1E5DCDF77D0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCDF77D0(__int64 a1, __int64 a2)
{
  int v2; // r9d
  int v4; // r8d
  int v6; // r8d
  int v7; // eax

  v2 = *(_DWORD *)(a1 + 108);
  v4 = *(_DWORD *)(a1 + 104);
  if ( v4 == v2 )
  {
    v6 = v4 + 1;
    if ( v2 )
      v7 = v2 + v2 / 2;
    else
      v7 = 8;
    if ( v7 > v6 )
      v6 = v7;
    sub_1E5DCDDF040((int *)(a1 + 104), v6);
  }
  *(_QWORD *)(*(_QWORD *)(a1 + 112) + 8LL * (int)(*(_DWORD *)(a1 + 104))++) = a2;
  *(_QWORD *)(a1 + 152) = a2;
  return sub_1E5DCDF7510((int *)a1);
}

