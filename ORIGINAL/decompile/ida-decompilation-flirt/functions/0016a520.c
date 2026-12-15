// RVA 0x16A520  EA 0x1E5DCD6A520  size 338
// name sub_1E5DCD6A520
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCD6A520(__int64 *a1)
{
  __int64 v2; // rcx
  int v3; // eax
  __int64 *v4; // r9
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // rax
  __int64 v8; // rbx
  __int64 i; // rsi
  _QWORD *v10; // rcx

  if ( *a1 == a1[1] )
  {
    sub_1E5DCC2A450(a1);
  }
  else
  {
    __ExceptionPtrDestroy(&unk_1E5DD2FA6E0);
    if ( v3 )
      std::_Throw_Cpp_error(5);
    if ( dword_1E5DD2FA72C == 0x7FFFFFFF )
    {
      dword_1E5DD2FA72C = 2147483646;
      std::_Throw_Cpp_error(6);
    }
    v4 = (__int64 *)qword_1E5DD76B558;
    if ( qword_1E5DD76B558 == qword_1E5DD76B560 )
    {
      sub_1E5DCD8B520(v2, qword_1E5DD76B558, a1);
    }
    else
    {
      v5 = a1[2];
      a1[2] = 0;
      v6 = a1[1];
      a1[1] = 0;
      v7 = *a1;
      *a1 = 0;
      *v4 = v7;
      v4[1] = v6;
      v4[2] = v5;
      qword_1E5DD76B558 += 24;
    }
    Mtx_unlock((_Mtx_t)&unk_1E5DD2FA6E0);
    v8 = *a1;
    if ( *a1 )
    {
      for ( i = a1[1]; v8 != i; v8 += 32 )
        sub_1E5DCC10CE0(v8);
      v10 = (_QWORD *)*a1;
      if ( ((a1[2] - *a1) & 0xFFFFFFFFFFFFFFE0uLL) >= 0x1000 )
      {
        if ( (unsigned __int64)v10 - *(v10 - 1) - 8 > 0x1F )
          invoke_watson(nullptr, nullptr, nullptr, 0, 0);
        v10 = (_QWORD *)*(v10 - 1);
      }
      j_j_j__free_base(v10);
      *a1 = 0;
      a1[1] = 0;
      a1[2] = 0;
    }
  }
}

