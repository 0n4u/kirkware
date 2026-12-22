// RVA 0x108680  size 191 B  kind function
// class -
// symbol sub_1E5DCD08680  category unclassified
// body is Hex-Rays output, unmodified: 00108680.c
// RVA 0x108680  EA 0x1E5DCD08680  size 191
// name sub_1E5DCD08680
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCD08680(__int64 a1, __int64 *a2)
{
  __int64 v3; // rbx
  __int64 i; // rsi
  _QWORD *v5; // rcx

  if ( a2 )
  {
    v3 = *a2;
    if ( *a2 )
    {
      for ( i = a2[1]; v3 != i; v3 += 64 )
      {
        std::string::_Tidy_deallocate(v3 + 32);
        std::string::_Tidy_deallocate(v3);
      }
      v5 = (_QWORD *)*a2;
      if ( ((a2[2] - *a2) & 0xFFFFFFFFFFFFFFC0uLL) >= 0x1000 )
      {
        if ( (unsigned __int64)v5 - *(v5 - 1) - 8 > 0x1F )
          invalid_parameter_noinfo_noreturn();
        v5 = (_QWORD *)*(v5 - 1);
      }
      operator_delete(v5);
      *a2 = 0;
      a2[1] = 0;
      a2[2] = 0;
    }
    operator_delete(a2);
  }
}

