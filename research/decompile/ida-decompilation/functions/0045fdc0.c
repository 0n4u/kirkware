// RVA 0x45FDC0  EA 0x1E5DD05FDC0  size 381
// name sub_1E5DD05FDC0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD05FDC0(__int64 a1, __int64 a2, unsigned __int8 a3)
{
  __int64 v3; // rsi
  unsigned __int64 v7; // rax
  unsigned __int64 v8; // rax
  _QWORD v9[9]; // [rsp+20h] [rbp-48h] BYREF

  v3 = a3;
  if ( (unsigned __int8)(a3 - 1) > 0x3Fu )
    sub_1E5DD055D90();
  if ( *(_QWORD *)(a1 + 80) )
    return 0xFFFFFFFFLL;
  if ( *(_QWORD *)(a1 + 352) > 0x80u )
  {
    v7 = *(_QWORD *)(a1 + 64) + 128LL;
    *(_QWORD *)(a1 + 64) = v7;
    *(_QWORD *)(a1 + 72) += v7 < 0x80;
    off_1E5DD2F7730();
    *(_QWORD *)(a1 + 352) -= 128LL;
    sub_1E5DD16B4D0(a1 + 96, a1 + 224, *(_QWORD *)(a1 + 352));
  }
  v8 = *(_QWORD *)(a1 + 352);
  *(_QWORD *)(a1 + 64) += v8;
  *(_QWORD *)(a1 + 72) += *(_QWORD *)(a1 + 64) < v8;
  if ( *(_BYTE *)(a1 + 360) )
    *(_QWORD *)(a1 + 88) = -1;
  *(_QWORD *)(a1 + 80) = -1;
  sub_1E5DD16B110(v8 + a1 + 96, 0, 256 - v8);
  off_1E5DD2F7730();
  v9[0] = *(_QWORD *)a1;
  v9[1] = *(_QWORD *)(a1 + 8);
  v9[2] = *(_QWORD *)(a1 + 16);
  v9[3] = *(_QWORD *)(a1 + 24);
  v9[4] = *(_QWORD *)(a1 + 32);
  v9[5] = *(_QWORD *)(a1 + 40);
  v9[6] = *(_QWORD *)(a1 + 48);
  v9[7] = *(_QWORD *)(a1 + 56);
  sub_1E5DD16B4D0(a2, v9, v3);
  sub_1E5DD05D0D0((void *)a1, 0x40u);
  sub_1E5DD05D0D0((void *)(a1 + 96), 0x100u);
  return 0;
}

