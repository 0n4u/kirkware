// RVA 0x2f1ad0  size 254 B  kind function
// class -
// symbol sub_1E5DCEF1AD0  category unclassified
// body is Hex-Rays output, unmodified: 002f1ad0.c
// RVA 0x2F1AD0  EA 0x1E5DCEF1AD0  size 254
// name sub_1E5DCEF1AD0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall sub_1E5DCEF1AD0(_QWORD *a1)
{
  __int64 v2; // rdx
  __int64 v3; // r8
  __int64 v4; // rcx
  char v5; // di
  unsigned __int64 v6; // rsi
  __int64 v7; // r14

  a1[1] = 0;
  *a1 = BaseHook::vtable;
  v2 = qword_1E5DD76A320;
  v3 = qword_1E5DD76A318;
  if ( (((_BYTE)qword_1E5DD76A318 + (_BYTE)qword_1E5DD76A320) & 1) == 0
    && qword_1E5DD76A310 <= (unsigned __int64)(qword_1E5DD76A320 + 2) >> 1 )
  {
    sub_1E5DCEF3680(&qword_1E5DD76A300);
    v2 = qword_1E5DD76A320;
    v3 = qword_1E5DD76A318;
  }
  v4 = qword_1E5DD76A308;
  qword_1E5DD76A318 = (2 * qword_1E5DD76A310 - 1) & v3;
  v5 = qword_1E5DD76A318 + v2;
  v6 = (unsigned __int64)(qword_1E5DD76A318 + v2) >> 1;
  v7 = 8 * (v6 & (qword_1E5DD76A310 - 1));
  if ( !*(_QWORD *)(v7 + qword_1E5DD76A308) )
  {
    *(_QWORD *)(v7 + qword_1E5DD76A308) = sub_1E5DD09BEE4(16);
    v4 = qword_1E5DD76A308;
  }
  *(_QWORD *)(*(_QWORD *)(v4 + 8 * (v6 & (qword_1E5DD76A310 - 1))) + 8LL * (v5 & 1)) = a1;
  ++qword_1E5DD76A320;
  return a1;
}

