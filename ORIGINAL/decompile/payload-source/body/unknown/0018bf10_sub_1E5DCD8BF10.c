// RVA 0x18bf10  size 200 B  kind function
// class -
// symbol sub_1E5DCD8BF10  category unknown
// body is Hex-Rays output, unmodified: 0018bf10.c
// RVA 0x18BF10  EA 0x1E5DCD8BF10  size 200
// name sub_1E5DCD8BF10
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCD8BF10(__int64 *a1)
{
  __int64 v1; // rbx
  __int64 i; // rsi
  _QWORD *v4; // rcx

  v1 = *a1;
  if ( *a1 )
  {
    for ( i = a1[1]; v1 != i; v1 += 96 )
    {
      std::string::_Tidy_deallocate(v1 + 64);
      sub_1E5DCC2A450((__int64 *)(v1 + 32));
      std::string::_Tidy_deallocate(v1);
    }
    v4 = (_QWORD *)*a1;
    if ( (unsigned __int64)(32 * ((a1[2] - *a1) >> 5)) >= 0x1000 )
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

