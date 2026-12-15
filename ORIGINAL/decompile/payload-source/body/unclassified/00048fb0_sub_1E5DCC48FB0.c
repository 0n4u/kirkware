// RVA 0x48fb0  size 186 B  kind function
// class -
// symbol sub_1E5DCC48FB0  category unclassified
// body is Hex-Rays output, unmodified: 00048fb0.c
// RVA 0x48FB0  EA 0x1E5DCC48FB0  size 186
// name sub_1E5DCC48FB0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC48FB0(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  _QWORD *v6; // rcx

  v6 = *(_QWORD **)a1;
  if ( v6 )
  {
    if ( (unsigned __int64)(8 * ((__int64)(*(_QWORD *)(a1 + 16) - (_QWORD)v6) >> 3)) >= 0x1000 )
    {
      if ( (unsigned __int64)v6 - *(v6 - 1) - 8 > 0x1F )
        invalid_parameter_noinfo_noreturn();
      v6 = (_QWORD *)*(v6 - 1);
    }
    operator_delete(v6);
  }
  *(_QWORD *)a1 = a2;
  *(_QWORD *)(a1 + 8) = a2 + 40 * a3;
  *(_QWORD *)(a1 + 16) = a2 + 40 * a4;
  return 5 * a4;
}

