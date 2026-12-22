// RVA 0x3deaf0  size 220 B  kind function
// class -
// symbol sub_1E5DCFDEAF0  category unclassified
// body is Hex-Rays output, unmodified: 003deaf0.c
// RVA 0x3DEAF0  EA 0x1E5DCFDEAF0  size 220
// name sub_1E5DCFDEAF0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFDEAF0(__int64 a1)
{
  unsigned __int64 v1; // rbx
  __int64 v3; // rax
  _OWORD *v4; // rbp
  unsigned __int64 v5; // rsi
  _OWORD *v6; // rax
  bool v7; // zf
  int v9; // [rsp+40h] [rbp+8h] BYREF

  v1 = *(_QWORD *)(a1 + 128);
  if ( *(unsigned int *)(a1 + 120) >= v1 )
  {
    v3 = *(_QWORD *)(a1 + 112);
    v4 = (_OWORD *)(a1 + 136);
    v5 = v1 + (v1 >> 1) + 4;
    if ( v3 == a1 + 136 )
    {
      v1 = 0;
      *(_QWORD *)(a1 + 112) = 0;
      v3 = 0;
    }
    if ( v5 > 0x10000 )
    {
      v5 = 0x10000;
      if ( v1 == 0x10000 )
        return 0xFFFFFFFFLL;
    }
    v6 = (_OWORD *)sub_1E5DCF7CD80(*(_QWORD *)(a1 + 208), 1, v1, v5, v3, &v9);
    v7 = v9 == 0;
    *(_QWORD *)(a1 + 112) = v6;
    if ( !v7 )
      return 0xFFFFFFFFLL;
    if ( !v1 )
    {
      *v6 = *v4;
      v6[1] = v4[1];
      v6[2] = v4[2];
      v6[3] = v4[3];
    }
    *(_QWORD *)(a1 + 128) = v5;
  }
  return 0;
}

