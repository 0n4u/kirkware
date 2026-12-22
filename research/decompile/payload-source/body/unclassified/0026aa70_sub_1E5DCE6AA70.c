// RVA 0x26aa70  size 118 B  kind function
// class -
// symbol sub_1E5DCE6AA70  category unclassified
// body is Hex-Rays output, unmodified: 0026aa70.c
// RVA 0x26AA70  EA 0x1E5DCE6AA70  size 118
// name sub_1E5DCE6AA70
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCE6AA70(__int64 a1)
{
  volatile signed __int32 *v2; // rbx

  sub_1E5DCC20360(a1 + 376);
  sub_1E5DCD2E250(*(LPVOID *)(a1 + 352));
  v2 = *(volatile signed __int32 **)(a1 + 32);
  if ( v2 )
  {
    if ( _InterlockedExchangeAdd(v2 + 2, 0xFFFFFFFF) == 1 )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v2)(v2);
      if ( _InterlockedExchangeAdd(v2 + 3, 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v2 + 8LL))(v2);
    }
  }
  sub_1E5DCC0E9C0(a1);
}

