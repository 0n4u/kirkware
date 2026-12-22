// RVA 0x31c4a0  size 349 B  kind function
// class -
// symbol sub_1E5DCF1C4A0  category unclassified
// body is Hex-Rays output, unmodified: 0031c4a0.c
// RVA 0x31C4A0  EA 0x1E5DCF1C4A0  size 349
// name sub_1E5DCF1C4A0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall sub_1E5DCF1C4A0(_QWORD *a1)
{
  unsigned __int64 v2; // rdi
  __int64 v3; // r12
  _QWORD *v4; // r15
  __int64 v5; // rcx
  __int64 v6; // rdx
  unsigned __int64 v7; // rsi
  __int64 v8; // r14
  _QWORD *v10; // [rsp+28h] [rbp-40h]

  *a1 = 0;
  a1[1] = 0;
  a1[2] = 0;
  a1[3] = 0;
  a1[4] = 0;
  v2 = qword_1E5DD76A318;
  v3 = qword_1E5DD76A318 + qword_1E5DD76A320;
  v10 = (_QWORD *)sub_1E5DD09BEE4(16);
  *v10 = a1;
  v10[1] = 0;
  for ( *a1 = v10; v2 != v3; ++v2 )
  {
    v4 = (_QWORD *)(*(_QWORD *)(qword_1E5DD76A308 + 8 * ((qword_1E5DD76A310 - 1) & (v2 >> 1))) + 8 * (v2 & 1));
    v5 = a1[4];
    if ( ((*((_BYTE *)a1 + 24) + (_BYTE)v5) & 1) == 0 && a1[2] <= (unsigned __int64)(v5 + 2) >> 1 )
      sub_1E5DCEF3680(a1);
    v6 = a1[2];
    a1[3] &= 2 * v6 - 1;
    v7 = a1[4] + a1[3];
    v8 = 8 * ((v7 >> 1) & (v6 - 1));
    if ( !*(_QWORD *)(v8 + a1[1]) )
      *(_QWORD *)(v8 + a1[1]) = sub_1E5DD09BEE4(16);
    *(_QWORD *)(*(_QWORD *)(a1[1] + 8 * ((v7 >> 1) & (a1[2] - 1LL))) + 8 * (v7 & 1)) = *v4;
    ++a1[4];
  }
  return a1;
}

