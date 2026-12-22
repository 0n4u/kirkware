// RVA 0x112b10  size 365 B  kind function
// class -
// symbol sub_1E5DCD12B10  category unclassified
// body is Hex-Rays output, unmodified: 00112b10.c
// RVA 0x112B10  EA 0x1E5DCD12B10  size 365
// name sub_1E5DCD12B10
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCD12B10(__int64 a1)
{
  _QWORD *v1; // rdi
  _QWORD *i; // rbp
  __int64 v4; // rbx
  __int64 j; // rsi
  _QWORD *v6; // rcx
  _QWORD *v7; // rcx

  v1 = *(_QWORD **)a1;
  if ( *(_QWORD *)a1 )
  {
    for ( i = *(_QWORD **)(a1 + 8); v1 != i; v1 += 18 )
    {
      v4 = v1[15];
      if ( v4 )
      {
        for ( j = v1[16]; v4 != j; v4 += 64 )
        {
          std::string::_Tidy_deallocate(v4 + 32);
          std::string::_Tidy_deallocate(v4);
        }
        v6 = (_QWORD *)v1[15];
        if ( ((v1[17] - (_QWORD)v6) & 0xFFFFFFFFFFFFFFC0uLL) >= 0x1000 )
        {
          if ( (unsigned __int64)v6 - *(v6 - 1) - 8 > 0x1F )
            goto LABEL_16;
          v6 = (_QWORD *)*(v6 - 1);
        }
        operator_delete(v6);
        v1[15] = 0;
        v1[16] = 0;
        v1[17] = 0;
      }
      std::string::_Tidy_deallocate((__int64)(v1 + 8));
      std::string::_Tidy_deallocate((__int64)(v1 + 4));
      std::string::_Tidy_deallocate((__int64)v1);
    }
    v7 = *(_QWORD **)a1;
    if ( (unsigned __int64)(16 * ((__int64)(*(_QWORD *)(a1 + 16) - *(_QWORD *)a1) >> 4)) >= 0x1000 )
    {
      if ( (unsigned __int64)v7 - *(v7 - 1) - 8 > 0x1F )
LABEL_16:
        invalid_parameter_noinfo_noreturn();
      v7 = (_QWORD *)*(v7 - 1);
    }
    operator_delete(v7);
    *(_QWORD *)a1 = 0;
    *(_QWORD *)(a1 + 8) = 0;
    *(_QWORD *)(a1 + 16) = 0;
  }
}

