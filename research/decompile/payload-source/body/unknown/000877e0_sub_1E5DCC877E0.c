// RVA 0x877e0  size 114 B  kind function
// class -
// symbol sub_1E5DCC877E0  category unknown
// body is Hex-Rays output, unmodified: 000877e0.c
// RVA 0x877E0  EA 0x1E5DCC877E0  size 114
// name sub_1E5DCC877E0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC877E0(__int64 a1)
{
  unsigned __int64 v1; // rdx
  _QWORD *v3; // rcx

  v1 = *(_QWORD *)(a1 + 24);
  if ( v1 > 7 )
  {
    v3 = *(_QWORD **)a1;
    if ( 2 * v1 + 2 >= 0x1000 )
    {
      if ( (unsigned __int64)v3 - *(v3 - 1) - 8 > 0x1F )
        invalid_parameter_noinfo_noreturn();
      v3 = (_QWORD *)*(v3 - 1);
    }
    operator_delete(v3);
  }
  *(_QWORD *)(a1 + 24) = 7;
  *(_QWORD *)(a1 + 16) = 0;
  *(_WORD *)a1 = 0;
  return 0;
}

