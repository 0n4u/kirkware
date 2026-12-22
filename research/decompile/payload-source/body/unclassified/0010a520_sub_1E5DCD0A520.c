// RVA 0x10a520  size 218 B  kind function
// class -
// symbol sub_1E5DCD0A520  category unclassified
// body is Hex-Rays output, unmodified: 0010a520.c
// RVA 0x10A520  EA 0x1E5DCD0A520  size 218
// name sub_1E5DCD0A520
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall sub_1E5DCD0A520(_QWORD *a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  __int64 v8; // rax

  *a1 = a2;
  a1[1] = 0;
  v8 = sub_1E5DD09BEE4(96);
  a1[1] = v8;
  *(_OWORD *)(v8 + 32) = 0;
  *(_QWORD *)(v8 + 48) = 0;
  *(_QWORD *)(v8 + 56) = 0;
  *(_OWORD *)(v8 + 32) = *(_OWORD *)a4;
  *(_OWORD *)(v8 + 48) = *(_OWORD *)(a4 + 16);
  *(_QWORD *)(a4 + 24) = 15;
  *(_BYTE *)a4 = 0;
  *(_QWORD *)(a4 + 16) = 0;
  *(_OWORD *)(v8 + 64) = 0;
  *(_QWORD *)(v8 + 80) = 0;
  *(_QWORD *)(v8 + 88) = 0;
  *(_OWORD *)(v8 + 64) = *(_OWORD *)a5;
  *(_OWORD *)(v8 + 80) = *(_OWORD *)(a5 + 16);
  *(_BYTE *)a5 = 0;
  *(_QWORD *)(a5 + 16) = 0;
  *(_QWORD *)(a5 + 24) = 15;
  *(_QWORD *)a1[1] = a3;
  *(_QWORD *)(a1[1] + 8LL) = a3;
  *(_QWORD *)(a1[1] + 16LL) = a3;
  *(_BYTE *)(a1[1] + 24LL) = 0;
  *(_BYTE *)(a1[1] + 25LL) = 0;
  return a1;
}

