// RVA 0x11dab0  size 152 B  kind function
// class -
// symbol sub_1E5DCD1DAB0  category unclassified
// body is Hex-Rays output, unmodified: 0011dab0.c
// RVA 0x11DAB0  EA 0x1E5DCD1DAB0  size 152
// name sub_1E5DCD1DAB0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCD1DAB0(__int64 a1, __int64 a2)
{
  volatile signed __int32 *v2; // rdi
  __int64 v4[2]; // [rsp+20h] [rbp-38h] BYREF
  _QWORD v5[5]; // [rsp+30h] [rbp-28h] BYREF
  __int64 v6; // [rsp+60h] [rbp+8h] BYREF

  v2 = *(volatile signed __int32 **)(a2 + 32);
  v5[0] = &v6;
  v4[0] = *(_QWORD *)(a2 + 24);
  *(_QWORD *)(a2 + 24) = 0;
  *(_QWORD *)(a2 + 32) = 0;
  v5[1] = a2;
  v5[2] = a2;
  v4[1] = (__int64)v2;
  sub_1E5DCD1D9D0((__int64)v5);
  if ( a1 )
    sub_1E5DCD06950(v4);
  if ( v2 )
  {
    if ( _InterlockedExchangeAdd(v2 + 2, 0xFFFFFFFF) == 1 )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v2)(v2);
      if ( _InterlockedExchangeAdd(v2 + 3, 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v2 + 8LL))(v2);
    }
  }
  sub_1E5DCD1D9D0((__int64)v5);
}

