// RVA 0x1b1480  size 96 B  kind function
// class -
// symbol sub_1E5DCDB1480  category unknown
// body is Hex-Rays output, unmodified: 001b1480.c
// RVA 0x1B1480  EA 0x1E5DCDB1480  size 96
// name sub_1E5DCDB1480
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCDB1480(__int64 a1)
{
  _QWORD *v2; // rcx

  v2 = *(_QWORD **)(a1 + 8);
  if ( v2 )
  {
    if ( (unsigned __int64)(4LL * *(_QWORD *)(a1 + 16)) >= 0x1000 )
    {
      if ( (unsigned __int64)v2 - *(v2 - 1) - 8 > 0x1F )
        invalid_parameter_noinfo_noreturn();
      v2 = (_QWORD *)*(v2 - 1);
    }
    operator_delete(v2);
  }
}

