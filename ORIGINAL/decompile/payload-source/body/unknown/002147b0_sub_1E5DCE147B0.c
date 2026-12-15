// RVA 0x2147b0  size 121 B  kind function
// class -
// symbol sub_1E5DCE147B0  category unknown
// body is Hex-Rays output, unmodified: 002147b0.c
// RVA 0x2147B0  EA 0x1E5DCE147B0  size 121
// name sub_1E5DCE147B0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCE147B0(__int64 a1, int a2, int a3, int a4)
{
  _DWORD *v8; // rax

  v8 = (_DWORD *)sub_1E5DCE14660(a1, a3);
  if ( !v8 )
    return 0;
  *v8 = a2;
  v8[1] = a3;
  v8[2] = a4;
  if ( !a3 )
  {
    v8[3] = -1;
    return 0;
  }
  v8[3] = *(_DWORD *)(a1 + 3588);
  *(_DWORD *)(a1 + 3588) += a3;
  return a1 + 2 * ((int)v8[3] + 792LL);
}

