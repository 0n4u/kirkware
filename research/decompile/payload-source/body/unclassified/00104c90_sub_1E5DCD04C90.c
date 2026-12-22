// RVA 0x104c90  size 229 B  kind function
// class -
// symbol sub_1E5DCD04C90  category unclassified
// body is Hex-Rays output, unmodified: 00104c90.c
// RVA 0x104C90  EA 0x1E5DCD04C90  size 229
// name sub_1E5DCD04C90
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD04C90(__int64 a1)
{
  __int64 result; // rax
  __int64 v3; // rbx
  __int64 i; // rsi
  _QWORD *v5; // rcx

  result = *(char *)(a1 + 40) + 1LL;
  if ( *(char *)(a1 + 40) != -1 )
  {
    result = *(char *)(a1 + 40);
    if ( *(_BYTE *)(a1 + 40) )
    {
      if ( --result )
      {
        if ( result == 1 )
          return (**(__int64 (__fastcall ***)(__int64, _QWORD))a1)(a1, 0);
        else
          return sub_1E5DCD12B10(a1);
      }
      else
      {
        v3 = *(_QWORD *)(a1 + 8);
        if ( v3 )
        {
          for ( i = *(_QWORD *)(a1 + 16); v3 != i; v3 += 64 )
          {
            std::string::_Tidy_deallocate(v3 + 32);
            std::string::_Tidy_deallocate(v3);
          }
          v5 = *(_QWORD **)(a1 + 8);
          if ( ((*(_QWORD *)(a1 + 24) - (_QWORD)v5) & 0xFFFFFFFFFFFFFFC0uLL) >= 0x1000 )
          {
            if ( (unsigned __int64)v5 - *(v5 - 1) - 8 > 0x1F )
              invalid_parameter_noinfo_noreturn();
            v5 = (_QWORD *)*(v5 - 1);
          }
          operator_delete(v5);
          result = 0;
          *(_QWORD *)(a1 + 8) = 0;
          *(_QWORD *)(a1 + 16) = 0;
          *(_QWORD *)(a1 + 24) = 0;
        }
      }
    }
  }
  return result;
}

