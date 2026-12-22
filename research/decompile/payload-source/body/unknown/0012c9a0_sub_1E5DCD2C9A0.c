// RVA 0x12c9a0  size 254 B  kind function
// class -
// symbol sub_1E5DCD2C9A0  category unknown
// body is Hex-Rays output, unmodified: 0012c9a0.c
// RVA 0x12C9A0  EA 0x1E5DCD2C9A0  size 254
// name sub_1E5DCD2C9A0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCD2C9A0(_QWORD *a1)
{
  __int64 v2; // rcx
  __int64 v3; // rbx
  __int64 v4; // rbx
  void *v5; // rcx
  _QWORD *v6; // rcx

  v2 = a1[4];
  if ( v2 )
  {
    do
    {
      v3 = *(_QWORD *)(a1[1] + 8 * ((a1[2] - 1LL) & (a1[3] - 1LL + v2)));
      std::string::_Tidy_deallocate(v3 + 96);
      std::string::_Tidy_deallocate(v3 + 64);
      std::string::_Tidy_deallocate(v3 + 32);
      std::string::_Tidy_deallocate(v3);
      v2 = a1[4] - 1LL;
      a1[4] = v2;
    }
    while ( v2 );
    a1[3] = 0;
  }
  if ( a1[1] )
  {
    v4 = a1[2];
    while ( v4 > 0 )
    {
      --v4;
      v5 = *(void **)(a1[1] + 8 * v4);
      if ( v5 )
        operator_delete(v5);
    }
    v6 = (_QWORD *)a1[1];
    if ( (unsigned __int64)(8LL * a1[2]) >= 0x1000 )
    {
      if ( (unsigned __int64)v6 - *(v6 - 1) - 8 > 0x1F )
        invalid_parameter_noinfo_noreturn();
      v6 = (_QWORD *)*(v6 - 1);
    }
    operator_delete(v6);
    a1[1] = 0;
    a1[2] = 0;
  }
}

