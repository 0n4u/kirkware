// RVA 0x11d690  size 160 B  kind function
// class -
// symbol sub_1E5DCD1D690  category unclassified
// body is Hex-Rays output, unmodified: 0011d690.c
// RVA 0x11D690  EA 0x1E5DCD1D690  size 160
// name sub_1E5DCD1D690
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCD1D690(__int64 a1, _QWORD *a2)
{
  volatile signed __int32 *v2; // rdi
  __int64 v4; // rdx
  _QWORD v5[3]; // [rsp+20h] [rbp-38h] BYREF
  __int64 v6[4]; // [rsp+38h] [rbp-20h] BYREF
  __int64 v7; // [rsp+60h] [rbp+8h] BYREF

  v2 = (volatile signed __int32 *)a2[5];
  v5[0] = &v7;
  v6[0] = a2[3];
  v6[1] = a2[4];
  a2[4] = 0;
  a2[5] = 0;
  v5[1] = a2;
  v5[2] = a2;
  v6[2] = (__int64)v2;
  sub_1E5DCD1D510((__int64)v5);
  if ( a1 )
    sub_1E5DCD07110(v6, v4);
  if ( v2 )
  {
    if ( _InterlockedExchangeAdd(v2 + 2, 0xFFFFFFFF) == 1 )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v2)(v2);
      if ( _InterlockedExchangeAdd(v2 + 3, 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v2 + 8LL))(v2);
    }
  }
  sub_1E5DCD1D510((__int64)v5);
}

