// RVA 0xe6d511  size 31 B  kind function
// class -
// symbol sub_1E5DDA6D511  category unclassified
// body is Hex-Rays output, unmodified: 00e6d511.c
// RVA 0xE6D511  EA 0x1E5DDA6D511  size 31
// name sub_1E5DDA6D511
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DDA6D511(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        int a7,
        __int64 a8,
        int a9,
        __int64 a10)
{
  char v10; // cf
  __int64 v11; // rbx
  __int64 v12; // rbp
  __int64 v13; // rsi
  __int64 v14; // r15
  __int64 v15; // [rsp+8h] [rbp-20h] BYREF
  __int64 v16[2]; // [rsp+10h] [rbp-18h] BYREF
  __int64 v17; // [rsp+20h] [rbp-8h] BYREF
  __int64 v18; // [rsp+40h] [rbp+18h]

  if ( !v10 )
  {
    v17 = v13;
    JUMPOUT(0x1E5DDA6D4CCLL);
  }
  *(int *)(v11 + 1764543179) >>= 1;
  v17 = v12;
  LOBYTE(a1) = *(_BYTE *)(a2 - 1909384197) | a1;
  if ( (char)a1 <= 0 )
    JUMPOUT(0x1E5DDA6D52ELL);
  v17 = v11;
  v16[1] = v18;
  v16[0] = v14;
  _InterlockedExchange64(v16, (__int64)&v17);
  v17 = v18;
  v15 = a4;
  sub_1E5DD9A3581(a1, a2, a3, _InterlockedExchange64(&v15, (__int64)&v15), a5, a6, a7, a8, a9, a10);
}

