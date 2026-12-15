// RVA 0xc1a94e  size 20 B  kind function
// class -
// symbol sub_1E5DD81A94E  category unclassified
// body is Hex-Rays output, unmodified: 00c1a94e.c
// RVA 0xC1A94E  EA 0x1E5DD81A94E  size 20
// name sub_1E5DD81A94E
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

// positive sp value has been detected, the output may be wrong!
__int64 __fastcall sub_1E5DD81A94E(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rbp
  __int64 v5; // r14
  __int64 v6; // rdi
  _QWORD *v7; // rdi
  __int64 v9; // [rsp+0h] [rbp-10h] BYREF
  __int64 v10; // [rsp+8h] [rbp-8h]
  _UNKNOWN *retaddr; // [rsp+10h] [rbp+0h] BYREF

  _InterlockedExchange64(&v9, (__int64)&v9);
  v10 = v4;
  v10 = *(_QWORD *)(v4 + 290);
  v10 -= 1608334182;
  v6 = v10;
  v9 = v5;
  _InterlockedExchange64(&v9, (__int64)&retaddr);
  v7 = (_QWORD *)(v6 + 1608334182);
  if ( v7 )
  {
    v9 = a4;
    *v7 = 0;
  }
  v9 = v4 ^ 0x5FDBABE1;
  v9 = *(_QWORD *)(v4 + 348) - 434056013LL;
  return sub_1E5DD81AA5C();
}

