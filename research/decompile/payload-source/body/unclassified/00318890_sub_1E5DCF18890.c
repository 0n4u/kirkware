// RVA 0x318890  size 544 B  kind function
// class -
// symbol sub_1E5DCF18890  category unclassified
// body is Hex-Rays output, unmodified: 00318890.c
// RVA 0x318890  EA 0x1E5DCF18890  size 544
// name sub_1E5DCF18890
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF18890(__int64 a1, __int64 a2)
{
  _QWORD *v4; // rax
  __int64 *v5; // rsi
  unsigned __int64 v6; // rax
  unsigned __int64 v7; // rbx
  unsigned __int64 v8; // rax
  __int64 v9; // rdi
  __int64 v10; // rbp
  __int64 i; // rbx

  sub_1E5DCC0F400(a1, a2);
  *(_DWORD *)(a1 + 32) = *(_DWORD *)(a2 + 32);
  *(_QWORD *)(a1 + 40) = 0;
  *(_QWORD *)(a1 + 48) = 0;
  v4 = (_QWORD *)sub_1E5DD09BEE4(48);
  *v4 = v4;
  v4[1] = v4;
  *(_QWORD *)(a1 + 40) = v4;
  *(_QWORD *)(a1 + 56) = 0;
  *(_QWORD *)(a1 + 64) = 0;
  *(_QWORD *)(a1 + 72) = 0;
  *(_QWORD *)(a1 + 80) = *(_QWORD *)(a2 + 80);
  *(_QWORD *)(a1 + 88) = *(_QWORD *)(a2 + 88);
  sub_1E5DCC115E0(a1 + 56, (__int64)(*(_QWORD *)(a2 + 64) - *(_QWORD *)(a2 + 56)) >> 3, *(_QWORD *)(a1 + 40));
  sub_1E5DCF1A2B0(a1 + 32, **(_QWORD **)(a2 + 40));
  sub_1E5DCF19050(a1 + 96, a2 + 96);
  sub_1E5DCF19050(a1 + 160, a2 + 160);
  sub_1E5DCC0F400(a1 + 224, a2 + 224);
  sub_1E5DCC0F400(a1 + 256, a2 + 256);
  sub_1E5DCC0F400(a1 + 288, a2 + 288);
  *(_BYTE *)(a1 + 320) = *(_BYTE *)(a2 + 320);
  *(_BYTE *)(a1 + 321) = *(_BYTE *)(a2 + 321);
  *(_QWORD *)(a1 + 328) = *(_QWORD *)(a2 + 328);
  v5 = (__int64 *)(a1 + 336);
  *(_QWORD *)(a1 + 336) = 0;
  *(_QWORD *)(a1 + 344) = 0;
  *(_QWORD *)(a1 + 352) = 0;
  v6 = 0xCCCCCCCCCCCCCCCDuLL * ((__int64)(*(_QWORD *)(a2 + 344) - *(_QWORD *)(a2 + 336)) >> 3);
  if ( v6 )
  {
    if ( v6 > 0x666666666666666LL )
      sub_1E5DCC21F50();
    v7 = 8 * ((__int64)(*(_QWORD *)(a2 + 344) - *(_QWORD *)(a2 + 336)) >> 3);
    v8 = operator_new(v7);
    *v5 = v8;
    *(_QWORD *)(a1 + 344) = v8;
    *(_QWORD *)(a1 + 352) = v7 + v8;
    v9 = *v5;
    v10 = *(_QWORD *)(a2 + 344);
    for ( i = *(_QWORD *)(a2 + 336); i != v10; i += 40 )
    {
      sub_1E5DCC0F400(v9, i);
      *(_DWORD *)(v9 + 32) = *(_DWORD *)(i + 32);
      v9 += 40;
    }
    *(_QWORD *)(a1 + 344) = v9;
  }
  *(_BYTE *)(a1 + 360) = *(_BYTE *)(a2 + 360);
  return a1;
}

