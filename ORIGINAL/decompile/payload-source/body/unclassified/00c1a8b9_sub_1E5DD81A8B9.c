// RVA 0xc1a8b9  size 33 B  kind function
// class -
// symbol sub_1E5DD81A8B9  category unclassified
// body is Hex-Rays output, unmodified: 00c1a8b9.c
// RVA 0xC1A8B9  EA 0x1E5DD81A8B9  size 33
// name sub_1E5DD81A8B9
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD81A8B9(__int64 a1, __int64 a2, __int64 a3, void *a4)
{
  __int64 v4; // rbp
  __int64 v5; // rdi
  _QWORD *v6; // rsi
  __int64 v7; // r15
  _QWORD *v8; // rdi
  __int64 v9; // rcx
  __int64 v11; // [rsp+0h] [rbp-10h] BYREF
  void *v12; // [rsp+8h] [rbp-8h]
  void *retaddr; // [rsp+10h] [rbp+0h] BYREF

  v8 = (_QWORD *)(a1 + v5 - 800984723 + 2880246802LL);
  v12 = retaddr;
  v9 = (__int64)retaddr;
  v11 = v7;
  _InterlockedExchange64(&v11, (__int64)&retaddr);
  if ( (_DWORD)retaddr )
  {
    v12 = a4;
    v11 = 2836516932LL;
    v9 = 18;
  }
  while ( (_DWORD)v9 )
  {
    *v8++ = *v6++;
    v9 = (unsigned int)(v9 - 1);
  }
  v11 = v4;
  return sub_1E5DD81A962(v9, a2, *(_QWORD *)(v4 + 348), a4);
}

