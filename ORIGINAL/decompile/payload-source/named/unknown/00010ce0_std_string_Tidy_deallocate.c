// RVA 0x10ce0  size 119 B  kind function
// class -
// symbol std::string::_Tidy_deallocate  category unknown  confidence CONFIRMED
// body is Hex-Rays output, unmodified: 00010ce0.c
// RVA 0x10CE0  EA 0x1E5DCC10CE0  size 119
// name std::string::_Tidy_deallocate
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall std::string::_Tidy_deallocate(__int64 a1)
{
  unsigned __int64 v1; // rdx
  _QWORD *v3; // rcx

  v1 = *(_QWORD *)(a1 + 24);
  if ( v1 > 0xF )
  {
    v3 = *(_QWORD **)a1;
    if ( v1 + 1 >= 0x1000 )
    {
      if ( (unsigned __int64)v3 - *(v3 - 1) - 8 > 0x1F )
        invalid_parameter_noinfo_noreturn();
      v3 = (_QWORD *)*(v3 - 1);
    }
    operator_delete(v3);
  }
  *(_QWORD *)(a1 + 16) = 0;
  *(_QWORD *)(a1 + 24) = 15;
  *(_BYTE *)a1 = 0;
}

