// RVA 0xd4f94a  size 308 B  kind function
// class -
// symbol sub_1E5DD94F94A  category unclassified
// body is Hex-Rays output, unmodified: 00d4f94a.c
// RVA 0xD4F94A  EA 0x1E5DD94F94A  size 308
// name sub_1E5DD94F94A
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

// positive sp value has been detected, the output may be wrong!
__int64 __fastcall sub_1E5DD94F94A(__int64 a1, __int64 a2)
{
  __int64 v2; // rbp
  __int64 v3; // r13
  _QWORD *v4; // r14
  _QWORD *v5; // rax
  __int64 v7; // r9
  __int64 v8; // r10
  __int64 v9; // r9
  __int64 v10; // [rsp+10h] [rbp-28h] BYREF
  __int64 v11; // [rsp+18h] [rbp-20h] BYREF
  __int64 v12; // [rsp+20h] [rbp-18h] BYREF

  *v4 = 0;
  v10 = v2;
  v10 = *(_QWORD *)(v2 + 348);
  v10 += 266710441;
  v9 = *(unsigned int *)(v10 - 1824739315 + 1558028874);
  v10 = a1;
  _InterlockedExchange64(&v10, (__int64)&v10);
  v11 = a2;
  v7 = *(_QWORD *)(v2 + 165) + v9;
  v11 = v3;
  v10 = v2;
  v11 = *(_QWORD *)(v2 + 348);
  v11 += 2061213877;
  v8 = v11;
  v10 = v3;
  _InterlockedExchange64(&v10, (__int64)&v12);
  HIWORD(v10) = *(_WORD *)(v8 - 2061213877 + 4);
  HIWORD(v10) += 32652;
  WORD2(v10) = HIWORD(v10);
  v5 = (__int64 *)((char *)&v11 + (unsigned __int16)(HIWORD(v10) - 32652));
  *v5 = v7 + 1602181142;
  *v5 -= 1602181142LL;
  return sub_1E5DD94FBAF();
}

