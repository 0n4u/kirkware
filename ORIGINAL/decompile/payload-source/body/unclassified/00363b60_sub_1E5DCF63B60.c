// RVA 0x363b60  size 256 B  kind function
// class -
// symbol sub_1E5DCF63B60  category unclassified
// body is Hex-Rays output, unmodified: 00363b60.c
// RVA 0x363B60  EA 0x1E5DCF63B60  size 256
// name sub_1E5DCF63B60
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF63B60(__int64 *a1, _QWORD *a2)
{
  __int64 v4; // rbx
  __int64 v5; // rsi
  __int64 v6; // rdi
  __int128 v8; // [rsp+20h] [rbp-38h] BYREF
  __int128 v9; // [rsp+30h] [rbp-28h] BYREF
  __int64 v10; // [rsp+40h] [rbp-18h]

  sub_1E5DCD0A030(a1, (__int64)&v9, a2);
  v4 = v10;
  if ( *(_BYTE *)(v10 + 25) || sub_1E5DCC2E7C0((__int64)a1, a2, (_QWORD *)(v10 + 32)) )
  {
    if ( a1[1] == 0x2AAAAAAAAAAAAAALL )
      sub_1E5DCC2D740();
    v5 = *a1;
    v6 = sub_1E5DD09BEE4(96);
    sub_1E5DCC0F400(v6 + 32, (__int64)a2);
    *(_OWORD *)(v6 + 64) = 0;
    *(_QWORD *)(v6 + 80) = 0;
    *(_QWORD *)(v6 + 88) = 15;
    *(_BYTE *)(v6 + 64) = 0;
    *(_QWORD *)v6 = v5;
    *(_QWORD *)(v6 + 8) = v5;
    *(_QWORD *)(v6 + 16) = v5;
    *(_WORD *)(v6 + 24) = 0;
    v8 = v9;
    v4 = sub_1E5DCC2E560(a1, (__int64)&v8, v6);
  }
  return v4 + 64;
}

