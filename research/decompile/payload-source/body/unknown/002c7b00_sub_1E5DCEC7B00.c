// RVA 0x2c7b00  size 281 B  kind function
// class -
// symbol sub_1E5DCEC7B00  category unknown
// body is Hex-Rays output, unmodified: 002c7b00.c
// RVA 0x2C7B00  EA 0x1E5DCEC7B00  size 281
// name sub_1E5DCEC7B00
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCEC7B00(__int64 *lpThreadParameter)
{
  __int64 v1; // r8
  __int64 v2; // rdx
  __int64 v4; // rax
  __int64 v5; // rbx
  __int64 i; // rsi
  _QWORD *v7; // rcx
  __int64 v9[5]; // [rsp+30h] [rbp-28h] BYREF

  v1 = lpThreadParameter[2];
  v2 = lpThreadParameter[1];
  v4 = *lpThreadParameter;
  lpThreadParameter[2] = 0;
  lpThreadParameter[1] = 0;
  *lpThreadParameter = 0;
  v9[0] = v4;
  v9[1] = v2;
  v9[2] = v1;
  sub_1E5DCD2B460(v9);
  v5 = *lpThreadParameter;
  if ( *lpThreadParameter )
  {
    for ( i = lpThreadParameter[1]; v5 != i; v5 += 96 )
    {
      std::string::_Tidy_deallocate(v5 + 64);
      std::string::_Tidy_deallocate(v5 + 32);
      std::string::_Tidy_deallocate(v5);
    }
    v7 = (_QWORD *)*lpThreadParameter;
    if ( (unsigned __int64)(32 * ((lpThreadParameter[2] - *lpThreadParameter) >> 5)) >= 0x1000 )
    {
      if ( (unsigned __int64)v7 - *(v7 - 1) - 8 > 0x1F )
        invalid_parameter_noinfo_noreturn();
      v7 = (_QWORD *)*(v7 - 1);
    }
    operator_delete(v7);
    *lpThreadParameter = 0;
    lpThreadParameter[1] = 0;
    lpThreadParameter[2] = 0;
  }
  operator_delete(lpThreadParameter);
  byte_1E5DD3EA0BC = 0;
  return 0;
}

