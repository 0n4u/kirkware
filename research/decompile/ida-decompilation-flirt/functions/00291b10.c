// RVA 0x291B10  EA 0x1E5DCE91B10  size 469
// name sub_1E5DCE91B10
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

int __fastcall sub_1E5DCE91B10(unsigned __int64 a1, __int64 a2)
{
  int v4; // eax
  _QWORD *v5; // rdi
  _QWORD *v6; // rax
  _BYTE *i; // rcx
  __int64 v8; // rax
  __int64 v9; // rax
  __int64 j; // rcx
  _QWORD *v11; // rax
  __int128 v13; // [rsp+20h] [rbp-58h] BYREF
  __int128 v14; // [rsp+30h] [rbp-48h]
  __int64 v15; // [rsp+90h] [rbp+18h] BYREF
  void *v16; // [rsp+98h] [rbp+20h]

  v16 = &unk_1E5DD2FA9F0;
  __ExceptionPtrDestroy(&unk_1E5DD2FA9F0);
  if ( v4 )
    std::_Throw_Cpp_error(5);
  if ( dword_1E5DD2FAA3C == 0x7FFFFFFF )
  {
    dword_1E5DD2FAA3C = 2147483646;
    std::_Throw_Cpp_error(6);
  }
  v5 = qword_1E5DD769DB0;
  v6 = *((_QWORD **)qword_1E5DD769DB0 + 1);
  for ( i = qword_1E5DD769DB0; !*((_BYTE *)v6 + 25); v6 = (_QWORD *)*v6 )
  {
    if ( v6[4] >= a1 )
      i = v6;
    else
      v6 += 2;
  }
  if ( i[25] || a1 < *((_QWORD *)i + 4) )
    i = qword_1E5DD769DB0;
  if ( i != qword_1E5DD769DB0 )
  {
    v8 = *((_QWORD *)i + 5);
    if ( v8 != a2 )
    {
      v15 = *((_QWORD *)i + 5);
      if ( v8 )
      {
        if ( (_QWORD)xmmword_1E5DD76B800 == *((_QWORD *)&xmmword_1E5DD76B800 + 1) )
        {
          sub_1E5DCC20BC0(&qword_1E5DD76B7F8, (_BYTE *)xmmword_1E5DD76B800, &v15);
        }
        else
        {
          *(_QWORD *)xmmword_1E5DD76B800 = v8;
          *(_QWORD *)&xmmword_1E5DD76B800 = xmmword_1E5DD76B800 + 8;
        }
        v5 = qword_1E5DD769DB0;
      }
    }
  }
  v9 = v5[1];
  *(_QWORD *)&v14 = v9;
  DWORD2(v14) = 0;
  for ( j = (__int64)v5; !*(_BYTE *)(v9 + 25); v9 = *(_QWORD *)v9 )
  {
    *(_QWORD *)&v14 = v9;
    if ( *(_QWORD *)(v9 + 32) >= a1 )
    {
      DWORD2(v14) = 1;
      j = v9;
    }
    else
    {
      DWORD2(v14) = 0;
      v9 += 16;
    }
  }
  if ( *(_BYTE *)(j + 25) || a1 < *(_QWORD *)(j + 32) )
  {
    if ( qword_1E5DD769DB8 == 0x555555555555555LL )
      unknown_libname_73();
    v11 = operator new(0x30u);
    v11[4] = a1;
    v11[5] = 0;
    *v11 = v5;
    v11[1] = v5;
    v11[2] = v5;
    *((_WORD *)v11 + 12) = 0;
    v13 = v14;
    j = sub_1E5DCC2E560(&qword_1E5DD769DB0, (__int64)&v13, (__int64)v11);
  }
  *(_QWORD *)(j + 40) = a2;
  return Mtx_unlock((_Mtx_t)&unk_1E5DD2FA9F0);
}

