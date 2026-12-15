// RVA 0x49110  size 120 B  kind function
// class -
// symbol sub_1E5DCC49110  category unknown
// body is Hex-Rays output, unmodified: 00049110.c
// RVA 0x49110  EA 0x1E5DCC49110  size 120
// name sub_1E5DCC49110
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC49110(__int64 a1, __int64 a2)
{
  __int64 v3; // rcx
  __int64 v5; // rdx
  __int64 v6; // rcx

  *(_QWORD *)(a1 + 56) = 0;
  v3 = *(_QWORD *)(a2 + 56);
  if ( v3 )
  {
    if ( v3 == a2 )
    {
      *(_QWORD *)(a1 + 56) = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v3 + 8LL))(v3, a1);
      v6 = *(_QWORD *)(a2 + 56);
      if ( v6 )
      {
        LOBYTE(v5) = v6 != a2;
        (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v6 + 32LL))(v6, v5);
        *(_QWORD *)(a2 + 56) = 0;
        return a1;
      }
    }
    else
    {
      *(_QWORD *)(a1 + 56) = v3;
      *(_QWORD *)(a2 + 56) = 0;
    }
  }
  return a1;
}

