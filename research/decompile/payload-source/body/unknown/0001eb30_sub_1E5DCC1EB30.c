// RVA 0x1eb30  size 156 B  kind function
// class -
// symbol sub_1E5DCC1EB30  category unknown
// body is Hex-Rays output, unmodified: 0001eb30.c
// RVA 0x1EB30  EA 0x1E5DCC1EB30  size 156
// name sub_1E5DCC1EB30
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC1EB30(__int64 a1, __int64 a2)
{
  unsigned __int64 v4; // rdx
  _QWORD *v5; // rcx

  if ( a1 != a2 )
  {
    v4 = *(_QWORD *)(a1 + 24);
    if ( v4 > 0xF )
    {
      v5 = *(_QWORD **)a1;
      if ( v4 + 1 >= 0x1000 )
      {
        if ( (unsigned __int64)v5 - *(v5 - 1) - 8 > 0x1F )
          invalid_parameter_noinfo_noreturn();
        v5 = (_QWORD *)*(v5 - 1);
      }
      operator_delete(v5);
    }
    *(_QWORD *)(a1 + 24) = 15;
    *(_QWORD *)(a1 + 16) = 0;
    *(_BYTE *)a1 = 0;
    *(_OWORD *)a1 = *(_OWORD *)a2;
    *(_OWORD *)(a1 + 16) = *(_OWORD *)(a2 + 16);
    *(_BYTE *)a2 = 0;
    *(_QWORD *)(a2 + 16) = 0;
    *(_QWORD *)(a2 + 24) = 15;
  }
  return a1;
}

