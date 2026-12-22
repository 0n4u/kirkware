// RVA 0x2e4560  size 192 B  kind function
// class -
// symbol sub_1E5DCEE4560  category unknown
// body is Hex-Rays output, unmodified: 002e4560.c
// RVA 0x2E4560  EA 0x1E5DCEE4560  size 192
// name sub_1E5DCEE4560
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCEE4560(_QWORD *a1)
{
  _QWORD *v1; // rbx
  _QWORD *i; // rsi
  _QWORD *v4; // rcx

  v1 = (_QWORD *)*a1;
  if ( *a1 )
  {
    for ( i = (_QWORD *)a1[1]; v1 != i; v1 += 10 )
    {
      std::string::_Tidy_deallocate((__int64)(v1 + 5));
      std::string::_Tidy_deallocate((__int64)(v1 + 1));
    }
    v4 = (_QWORD *)*a1;
    if ( (unsigned __int64)(16 * ((__int64)(a1[2] - *a1) >> 4)) >= 0x1000 )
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

