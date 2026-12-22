// RVA 0xdbcc3a  size 341 B  kind function
// class -
// symbol sub_1E5DD9BCC3A  category unclassified
// body is Hex-Rays output, unmodified: 00dbcc3a.c
// RVA 0xDBCC3A  EA 0x1E5DD9BCC3A  size 341
// name sub_1E5DD9BCC3A
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

// positive sp value has been detected, the output may be wrong!
void __fastcall sub_1E5DD9BCC3A(__int64 a1, unsigned int a2, __int64 a3, __int64 a4, __int64 a5)
{
  void *v5; // rax
  __int64 v6; // rbx
  __int64 v7; // r9
  __int64 v8; // rdx
  __int64 v9; // [rsp+8h] [rbp-20h] BYREF
  unsigned __int64 v10; // [rsp+10h] [rbp-18h] BYREF
  __int64 v11; // [rsp+18h] [rbp-10h] BYREF
  void *v12; // [rsp+20h] [rbp-8h]
  void *retaddr; // [rsp+28h] [rbp+0h] BYREF

  v12 = v5;
  v11 = v6;
  v10 = (unsigned __int64)retaddr;
  v9 = a4;
  v7 = _InterlockedExchange64(&v9, (__int64)&v11);
  v11 = 1073701211;
  v10 = a2;
  v8 = _InterlockedExchange64((volatile __int64 *)&v10, (__int64)&v10);
  v12 = retaddr;
  v11 = v7;
  sub_1E5DD94D2B0(a1, v8, a3, _InterlockedExchange64(&v11, (__int64)&retaddr));
}

