// RVA 0xd79a33  size 33 B  kind function
// class -
// symbol sub_1E5DD979A33  category unclassified
// body is Hex-Rays output, unmodified: 00d79a33.c
// RVA 0xD79A33  EA 0x1E5DD979A33  size 33
// name sub_1E5DD979A33
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD979A33(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rcx
  __int64 v5; // rbx
  __int64 v6; // rbp
  __int64 v7; // r15
  __int64 v8; // rcx
  __int64 v9; // [rsp+10h] [rbp-18h] BYREF
  _UNKNOWN **v10; // [rsp+18h] [rbp-10h]
  __int64 v11; // [rsp+20h] [rbp-8h] BYREF
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h] BYREF

  v11 = v6 + 1595716163;
  v11 = *(_QWORD *)(v6 + 348);
  v11 ^= 0x79BF1436uLL;
  v9 = (__int64)&retaddr;
  v10 = &retaddr;
  v3 = *(unsigned int *)((v11 ^ 0x79BF1436) + 7);
  v10 = (_UNKNOWN **)v6;
  v9 = v7;
  _InterlockedExchange64(&v9, (__int64)&v11);
  v9 = v5;
  v8 = *(_QWORD *)(v6 + 165) + v3;
  v9 = a2;
  v9 = *(_QWORD *)(v6 + 348);
  v9 ^= 0x30DB1636uLL;
  HIWORD(v9) = *(_WORD *)((v9 ^ 0x30DB1636) + 0xB);
  HIWORD(v9) -= 23169;
  *(_UNKNOWN ***)((char *)&v10 + (unsigned __int16)(HIWORD(v9) + 23169)) = (_UNKNOWN **)(v8 - 2078202037);
  return sub_1E5DD9796DF(v8, a2, a3, v6 + 165);
}

