// RVA 0x10A520  EA 0x1E5DCD0A520  size 218
// name sub_1E5DCD0A520
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall sub_1E5DCD0A520(_QWORD *a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  _OWORD *v8; // rax

  *a1 = a2;
  a1[1] = 0;
  v8 = operator new(0x60u);
  a1[1] = v8;
  v8[2] = 0;
  *((_QWORD *)v8 + 6) = 0;
  *((_QWORD *)v8 + 7) = 0;
  v8[2] = *(_OWORD *)a4;
  v8[3] = *(_OWORD *)(a4 + 16);
  *(_QWORD *)(a4 + 24) = 15;
  *(_BYTE *)a4 = 0;
  *(_QWORD *)(a4 + 16) = 0;
  v8[4] = 0;
  *((_QWORD *)v8 + 10) = 0;
  *((_QWORD *)v8 + 11) = 0;
  v8[4] = *(_OWORD *)a5;
  v8[5] = *(_OWORD *)(a5 + 16);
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

