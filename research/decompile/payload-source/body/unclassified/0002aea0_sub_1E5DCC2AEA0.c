// RVA 0x2aea0  size 157 B  kind function
// class -
// symbol sub_1E5DCC2AEA0  category unclassified
// body is Hex-Rays output, unmodified: 0002aea0.c
// RVA 0x2AEA0  EA 0x1E5DCC2AEA0  size 157
// name sub_1E5DCC2AEA0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCC2AEA0(_QWORD *a1)
{
  __int64 v2; // rbx
  __int64 i; // rdi
  _QWORD *v4; // rcx

  if ( a1[1] )
  {
    v2 = a1[3];
    for ( i = a1[4]; v2 != i; v2 += 40 )
      std::string::_Tidy_deallocate(v2 + 8);
    v4 = (_QWORD *)a1[1];
    if ( (unsigned __int64)(40LL * a1[2]) >= 0x1000 )
    {
      if ( (unsigned __int64)v4 - *(v4 - 1) - 8 > 0x1F )
        invalid_parameter_noinfo_noreturn();
      v4 = (_QWORD *)*(v4 - 1);
    }
    operator_delete(v4);
  }
}

