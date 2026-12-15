// RVA 0x2287a0  size 120 B  kind function
// class -
// symbol sub_1E5DCE287A0  category unclassified
// body is Hex-Rays output, unmodified: 002287a0.c
// RVA 0x2287A0  EA 0x1E5DCE287A0  size 120
// name sub_1E5DCE287A0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCE287A0(__int64 a1, __int64 a2)
{
  int v3; // ecx
  int v4; // ecx
  int v5; // ecx
  int v6; // ecx
  int v7; // ecx

  v3 = *(_DWORD *)(a2 + 32);
  *(_DWORD *)(a1 + 32) = v3;
  v4 = v3 - 1;
  if ( v4 )
  {
    v5 = v4 - 1;
    if ( !v5 )
    {
      sub_1E5DCE2C1D0(a1);
      return a1;
    }
    v6 = v5 - 1;
    if ( !v6 )
    {
      sub_1E5DCC0F400(a1, a2);
      return a1;
    }
    v7 = v6 - 1;
    if ( !v7 )
    {
      *(_BYTE *)a1 = *(_BYTE *)a2;
      return a1;
    }
    if ( v7 == 1 )
    {
      *(_QWORD *)a1 = *(_QWORD *)a2;
      return a1;
    }
  }
  else
  {
    sub_1E5DCE28440((__int64 *)a1, (_QWORD *)a2);
  }
  return a1;
}

