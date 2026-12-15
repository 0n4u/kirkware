// RVA 0x265860  size 194 B  kind function
// class -
// symbol sub_1E5DCE65860  category unclassified
// body is Hex-Rays output, unmodified: 00265860.c
// RVA 0x265860  EA 0x1E5DCE65860  size 194
// name sub_1E5DCE65860
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCE65860(__int64 *a1)
{
  __int64 v1; // rbx
  __int64 i; // rsi
  _QWORD *v4; // rcx

  v1 = *a1;
  if ( *a1 )
  {
    for ( i = a1[1]; v1 != i; v1 += 144 )
    {
      std::string::_Tidy_deallocate(v1 + 48);
      std::string::_Tidy_deallocate(v1);
    }
    v4 = (_QWORD *)*a1;
    if ( (unsigned __int64)(16 * ((a1[2] - *a1) >> 4)) >= 0x1000 )
    {
      if ( (unsigned __int64)v4 - *(v4 - 1) - 8 > 0x1F )
        invalid_parameter_noinfo_noreturn();
      v4 = (_QWORD *)*(v4 - 1);
    }
    operator_delete(v4);
    *a1 = 0;
    a1[1] = 0;
    a1[2] = 0;
  }
}

