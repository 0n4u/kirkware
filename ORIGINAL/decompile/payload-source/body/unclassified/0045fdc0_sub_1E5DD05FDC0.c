// RVA 0x45fdc0  size 381 B  kind function
// class -
// symbol sub_1E5DD05FDC0  category unclassified
// body is Hex-Rays output, unmodified: 0045fdc0.c
// RVA 0x45FDC0  EA 0x1E5DD05FDC0  size 381
// name sub_1E5DD05FDC0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD05FDC0(__int64 a1, void *a2, __int64 a3, __int64 a4)
{
  size_t v4; // rsi
  unsigned __int64 v8; // rax
  unsigned __int64 v9; // rax
  _QWORD v10[9]; // [rsp+20h] [rbp-48h] BYREF

  v4 = (unsigned __int8)a3;
  if ( (unsigned __int8)(a3 - 1) > 0x3Fu )
    sub_1E5DD055D90(a1, (__int64)a2, a3, a4);
  if ( *(_QWORD *)(a1 + 80) )
    return 0xFFFFFFFFLL;
  if ( *(_QWORD *)(a1 + 352) > 0x80u )
  {
    v8 = *(_QWORD *)(a1 + 64) + 128LL;
    *(_QWORD *)(a1 + 64) = v8;
    *(_QWORD *)(a1 + 72) += v8 < 0x80;
    off_1E5DD2F7730();
    *(_QWORD *)(a1 + 352) -= 128LL;
    memmove((void *)(a1 + 96), (const void *)(a1 + 224), *(_QWORD *)(a1 + 352));
  }
  v9 = *(_QWORD *)(a1 + 352);
  *(_QWORD *)(a1 + 64) += v9;
  *(_QWORD *)(a1 + 72) += *(_QWORD *)(a1 + 64) < v9;
  if ( *(_BYTE *)(a1 + 360) )
    *(_QWORD *)(a1 + 88) = -1;
  *(_QWORD *)(a1 + 80) = -1;
  memset((void *)(v9 + a1 + 96), 0, 256 - v9);
  off_1E5DD2F7730();
  v10[0] = *(_QWORD *)a1;
  v10[1] = *(_QWORD *)(a1 + 8);
  v10[2] = *(_QWORD *)(a1 + 16);
  v10[3] = *(_QWORD *)(a1 + 24);
  v10[4] = *(_QWORD *)(a1 + 32);
  v10[5] = *(_QWORD *)(a1 + 40);
  v10[6] = *(_QWORD *)(a1 + 48);
  v10[7] = *(_QWORD *)(a1 + 56);
  memmove(a2, v10, v4);
  sub_1E5DD05D0D0((void *)a1, 0x40u);
  sub_1E5DD05D0D0((void *)(a1 + 96), 0x100u);
  return 0;
}

