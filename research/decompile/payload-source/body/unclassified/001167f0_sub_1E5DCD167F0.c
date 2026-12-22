// RVA 0x1167f0  size 120 B  kind function
// class -
// symbol sub_1E5DCD167F0  category unclassified
// body is Hex-Rays output, unmodified: 001167f0.c
// RVA 0x1167F0  EA 0x1E5DCD167F0  size 120
// name sub_1E5DCD167F0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD167F0(__int64 a1, __int64 a2)
{
  __int64 v3; // rcx
  unsigned __int8 v4; // si
  volatile signed __int32 *v5; // rbx

  v3 = *(_QWORD *)(a1 + 56);
  if ( !v3 )
  {
    sub_1E5DD09D5FC(0, a2);
    JUMPOUT(0x1E5DCD16868LL);
  }
  v4 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  v5 = *(volatile signed __int32 **)(a2 + 8);
  if ( v5 )
  {
    if ( _InterlockedExchangeAdd(v5 + 2, 0xFFFFFFFF) == 1 )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v5)(v5);
      if ( _InterlockedExchangeAdd(v5 + 3, 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 8LL))(v5);
    }
  }
  return v4;
}

