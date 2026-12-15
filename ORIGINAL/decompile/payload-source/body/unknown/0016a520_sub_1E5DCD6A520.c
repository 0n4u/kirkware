// RVA 0x16a520  size 338 B  kind function
// class -
// symbol sub_1E5DCD6A520  category unknown
// body is Hex-Rays output, unmodified: 0016a520.c
// RVA 0x16A520  EA 0x1E5DCD6A520  size 338
// name sub_1E5DCD6A520
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCD6A520(__int64 *a1)
{
  __int64 v2; // rcx
  __int64 *v3; // r9
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // rax
  __int64 v7; // rbx
  __int64 i; // rsi
  _QWORD *v9; // rcx

  if ( *a1 == a1[1] )
  {
    sub_1E5DCC2A450(a1);
  }
  else
  {
    if ( (unsigned int)sub_1E5DD0A02C8(&unk_1E5DD2FA6E0) )
      sub_1E5DD0A0268(5);
    if ( dword_1E5DD2FA72C == 0x7FFFFFFF )
    {
      dword_1E5DD2FA72C = 2147483646;
      sub_1E5DD0A0268(6);
    }
    v3 = (__int64 *)qword_1E5DD76B558;
    if ( qword_1E5DD76B558 == qword_1E5DD76B560 )
    {
      sub_1E5DCD8B520(v2, qword_1E5DD76B558, a1);
    }
    else
    {
      v4 = a1[2];
      a1[2] = 0;
      v5 = a1[1];
      a1[1] = 0;
      v6 = *a1;
      *a1 = 0;
      *v3 = v6;
      v3[1] = v5;
      v3[2] = v4;
      qword_1E5DD76B558 += 24;
    }
    sub_1E5DD0A02D0(&unk_1E5DD2FA6E0);
    v7 = *a1;
    if ( *a1 )
    {
      for ( i = a1[1]; v7 != i; v7 += 32 )
        std::string::_Tidy_deallocate(v7);
      v9 = (_QWORD *)*a1;
      if ( ((a1[2] - *a1) & 0xFFFFFFFFFFFFFFE0uLL) >= 0x1000 )
      {
        if ( (unsigned __int64)v9 - *(v9 - 1) - 8 > 0x1F )
          invalid_parameter_noinfo_noreturn();
        v9 = (_QWORD *)*(v9 - 1);
      }
      operator_delete(v9);
      *a1 = 0;
      a1[1] = 0;
      a1[2] = 0;
    }
  }
}

