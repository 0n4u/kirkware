// RVA 0xe5f7a7  size 1185 B  kind function
// class -
// symbol sub_1E5DDA5F7A7  category unclassified
// body is Hex-Rays output, unmodified: 00e5f7a7.c
// RVA 0xE5F7A7  EA 0x1E5DDA5F7A7  size 1185
// name sub_1E5DDA5F7A7
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

// positive sp value has been detected, the output may be wrong!
void __fastcall sub_1E5DDA5F7A7(__int64 a1, __int64 a2, __int64 a3, __int64 a4, int a5, __int64 a6)
{
  char v6; // zf
  __int64 v7; // r10
  __int64 v8; // r12
  __int64 v9; // rcx
  __int64 v10; // [rsp+0h] [rbp-18h] BYREF
  __int64 v11; // [rsp+8h] [rbp-10h] BYREF
  __int64 v12; // [rsp+10h] [rbp-8h] BYREF
  __int64 v13; // [rsp+20h] [rbp+8h]

  v9 = a1 - 1;
  if ( !v6 || !v9 )
  {
    v9 = (unsigned int)(v9 + 8);
    a4 = _InterlockedExchange64(&v11, a4 + 8);
    v11 = v13;
    v10 = v7;
    _InterlockedExchange64(&v10, (__int64)&v12);
    v11 = 1944261473;
    v10 = v8;
    _InterlockedExchange64(&v10, (__int64)&v10);
  }
  v11 = (__int64)&v12;
  v12 = a2;
  sub_1E5DD970B6B(v9, _InterlockedExchange64(&v12, (__int64)&v12), a3, a4);
}

