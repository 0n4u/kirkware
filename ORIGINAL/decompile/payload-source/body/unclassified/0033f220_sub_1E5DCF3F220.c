// RVA 0x33f220  size 115 B  kind function
// class -
// symbol sub_1E5DCF3F220  category unclassified
// body is Hex-Rays output, unmodified: 0033f220.c
// RVA 0x33F220  EA 0x1E5DCF3F220  size 115
// name sub_1E5DCF3F220
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCF3F220(_QWORD *a1)
{
  _QWORD *v2; // rcx

  if ( a1[1] )
  {
    sub_1E5DCEE6870(a1[3], a1[4]);
    v2 = (_QWORD *)a1[1];
    if ( (unsigned __int64)(200LL * a1[2]) >= 0x1000 )
    {
      if ( (unsigned __int64)v2 - *(v2 - 1) - 8 > 0x1F )
        invalid_parameter_noinfo_noreturn();
      v2 = (_QWORD *)*(v2 - 1);
    }
    operator_delete(v2);
  }
}

