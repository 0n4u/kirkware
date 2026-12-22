// RVA 0x2f1020  size 167 B  kind function
// class -
// symbol sub_1E5DCEF1020  category unknown
// body is Hex-Rays output, unmodified: 002f1020.c
// RVA 0x2F1020  EA 0x1E5DCEF1020  size 167
// name sub_1E5DCEF1020
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCEF1020(_QWORD *a1)
{
  __int64 v2; // rbx
  __int64 i; // rsi
  _QWORD *v4; // rcx

  if ( a1[1] )
  {
    v2 = a1[3];
    for ( i = a1[4]; v2 != i; v2 += 120 )
    {
      std::string::_Tidy_deallocate(v2 + 64);
      std::string::_Tidy_deallocate(v2 + 32);
      std::string::_Tidy_deallocate(v2);
    }
    v4 = (_QWORD *)a1[1];
    if ( (unsigned __int64)(120LL * a1[2]) >= 0x1000 )
    {
      if ( (unsigned __int64)v4 - *(v4 - 1) - 8 > 0x1F )
        invalid_parameter_noinfo_noreturn();
      v4 = (_QWORD *)*(v4 - 1);
    }
    operator_delete(v4);
  }
}

