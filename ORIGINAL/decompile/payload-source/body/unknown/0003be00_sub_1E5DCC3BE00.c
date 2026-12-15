// RVA 0x3be00  size 142 B  kind function
// class -
// symbol sub_1E5DCC3BE00  category unknown
// body is Hex-Rays output, unmodified: 0003be00.c
// RVA 0x3BE00  EA 0x1E5DCC3BE00  size 142
// name sub_1E5DCC3BE00
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCC3BE00(_QWORD *a1)
{
  _QWORD *v2; // rcx
  _QWORD *v3; // rcx

  v2 = (_QWORD *)*a1;
  if ( v2 )
  {
    sub_1E5DCC3BF40(v2, a1[1]);
    v3 = (_QWORD *)*a1;
    if ( (unsigned __int64)(32 * ((__int64)(a1[2] - *a1) >> 5)) >= 0x1000 )
    {
      if ( (unsigned __int64)v3 - *(v3 - 1) - 8 > 0x1F )
        invalid_parameter_noinfo_noreturn();
      v3 = (_QWORD *)*(v3 - 1);
    }
    operator_delete(v3);
    *a1 = 0;
    a1[1] = 0;
    a1[2] = 0;
  }
}

