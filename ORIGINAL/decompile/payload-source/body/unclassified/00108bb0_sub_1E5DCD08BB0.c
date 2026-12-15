// RVA 0x108bb0  size 119 B  kind function
// class -
// symbol sub_1E5DCD08BB0  category unclassified
// body is Hex-Rays output, unmodified: 00108bb0.c
// RVA 0x108BB0  EA 0x1E5DCD08BB0  size 119
// name sub_1E5DCD08BB0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCD08BB0(__int64 a1)
{
  volatile signed __int32 *v2; // rbx
  __int64 v3; // rdx

  v2 = *(volatile signed __int32 **)(a1 + 144);
  if ( v2 )
  {
    if ( _InterlockedExchangeAdd(v2 + 2, 0xFFFFFFFF) == 1 )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v2)(v2);
      if ( _InterlockedExchangeAdd(v2 + 3, 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v2 + 8LL))(v2);
    }
  }
  sub_1E5DCC20360(a1 + 112);
  if ( *(_BYTE *)(a1 + 96) )
    sub_1E5DCCDFD10(a1, v3);
}

