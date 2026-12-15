// RVA 0x119db0  size 178 B  kind function
// class -
// symbol sub_1E5DCD19DB0  category unclassified
// body is Hex-Rays output, unmodified: 00119db0.c
// RVA 0x119DB0  EA 0x1E5DCD19DB0  size 178
// name sub_1E5DCD19DB0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD19DB0(__int64 a1, __int64 a2)
{
  volatile signed __int32 *v4; // rbx
  _QWORD v6[13]; // [rsp+20h] [rbp-68h] BYREF

  sub_1E5DCD04700(v6, (_QWORD *)a2);
  v6[7] = *(_QWORD *)(a2 + 56);
  v6[8] = *(_QWORD *)(a2 + 64);
  *(_QWORD *)(a2 + 56) = 0;
  *(_QWORD *)(a2 + 64) = 0;
  sub_1E5DCD1B530(a1, v6);
  *(_QWORD *)(a1 + 48) = off_1E5DD266D40;
  v4 = *(volatile signed __int32 **)(a2 + 64);
  if ( v4 )
  {
    if ( _InterlockedExchangeAdd(v4 + 2, 0xFFFFFFFF) == 1 )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v4)(v4);
      if ( _InterlockedExchangeAdd(v4 + 3, 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 8LL))(v4);
    }
  }
  if ( *(_QWORD *)(a2 + 32) )
    (**(void (__fastcall ***)(__int64))(a2 + 24))(a2);
  return a1;
}

