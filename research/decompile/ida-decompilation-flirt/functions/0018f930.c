// RVA 0x18F930  EA 0x1E5DCD8F930  size 997
// name sub_1E5DCD8F930
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

int sub_1E5DCD8F930()
{
  int v0; // eax
  __int64 v1; // rdi
  char *v2; // rbx
  __int64 v3; // rdi
  char *v4; // rbx
  __int64 v5; // rax
  __int64 v6; // r13
  unsigned __int128 v7; // kr00_16
  __int64 *v8; // r12
  __int64 v9; // rsi
  __int64 v10; // r14
  __int64 v11; // rbp
  __int64 v12; // rbx
  __int64 v13; // rdi
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // r15
  __int64 v17; // rdi
  __int64 v18; // rbx
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // rcx
  int v22; // eax
  __int64 v23; // rsi
  char *v24; // rbx
  __int64 v25; // rdi
  __int64 v27; // [rsp+60h] [rbp+8h] BYREF
  _DWORD *v28; // [rsp+68h] [rbp+10h]

  v28 = dword_1E5DD2FAA80;
  __ExceptionPtrDestroy(dword_1E5DD2FAA80);
  if ( v0 )
    std::_Throw_Cpp_error(5);
  if ( dword_1E5DD2FAACC == 0x7FFFFFFF )
  {
    dword_1E5DD2FAACC = 2147483646;
    std::_Throw_Cpp_error(6);
  }
  v1 = qword_1E5DD3D5FC0;
  v2 = (char *)qword_1E5DD3D5FB8;
  if ( qword_1E5DD3D5FB8 != (LPVOID)qword_1E5DD3D5FC0 )
  {
    do
    {
      sub_1E5DCCD32C0((__int64)v2);
      v2 += 304;
    }
    while ( v2 != (char *)v1 );
    qword_1E5DD3D5FC0 = (__int64)qword_1E5DD3D5FB8;
  }
  v3 = qword_1E5DD3D5F90;
  v4 = (char *)qword_1E5DD3D5F88;
  if ( qword_1E5DD3D5F88 != (LPVOID)qword_1E5DD3D5F90 )
  {
    do
    {
      sub_1E5DCC9D6F0((__int64)v4);
      v4 += 136;
    }
    while ( v4 != (char *)v3 );
    qword_1E5DD3D5F90 = (__int64)qword_1E5DD3D5F88;
  }
  v5 = *((_QWORD *)&xmmword_1E5DD76E4D0 + 1);
  v7 = xmmword_1E5DD76E4D0;
  v27 = v7 >> 64;
  v6 = v7;
  if ( (_QWORD)xmmword_1E5DD76E4D0 != *((_QWORD *)&xmmword_1E5DD76E4D0 + 1) )
  {
    do
    {
      v8 = *(__int64 **)(v6 + 40);
      if ( v8 != *(__int64 **)(v6 + 48) )
      {
        v9 = *v8;
        v10 = v8[1];
        if ( *v8 != v10 )
        {
          do
          {
            if ( *(_BYTE *)(v9 + 126) )
              break;
            v9 += 160;
          }
          while ( v9 != v10 );
          if ( v9 != v10 )
          {
            v11 = v9 + 160;
            if ( v9 + 160 != v10 )
            {
              v12 = v9 + 200;
              v13 = v9 + 96;
              do
              {
                if ( !*(_BYTE *)(v12 + 86) )
                {
                  sub_1E5DCC1EB30(v9, v11);
                  *(_DWORD *)(v13 - 64) = *(_DWORD *)(v12 - 8);
                  *(_DWORD *)(v13 - 60) = *(_DWORD *)(v12 - 4);
                  if ( v13 - 56 != v12 )
                  {
                    v15 = *(_QWORD *)v13;
                    if ( *(_QWORD *)v13 )
                    {
                      LOBYTE(v14) = v15 != v13 - 56;
                      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v15 + 32LL))(v15, v14);
                      *(_QWORD *)v13 = 0;
                    }
                    sub_1E5DCCD4630(v13 - 56, v12);
                  }
                  *(_BYTE *)(v13 + 8) = *(_BYTE *)(v12 + 64);
                  *(_BYTE *)(v13 + 9) = *(_BYTE *)(v12 + 65);
                  *(_OWORD *)(v13 + 12) = *(_OWORD *)(v12 + 68);
                  *(_BYTE *)(v13 + 28) = *(_BYTE *)(v12 + 84);
                  *(_BYTE *)(v13 + 29) = *(_BYTE *)(v12 + 85);
                  *(_BYTE *)(v13 + 30) = *(_BYTE *)(v12 + 86);
                  sub_1E5DCC1EB30(v13 + 32, v12 + 88);
                  v9 += 160;
                  v13 += 160;
                }
                v11 += 160;
                v12 += 160;
              }
              while ( v11 != v10 );
              v5 = v27;
            }
            if ( v9 != v10 )
            {
              v16 = v8[1];
              if ( v10 != v16 )
              {
                v17 = v10 + 40;
                v18 = v9 + 96;
                do
                {
                  sub_1E5DCC1EB30(v9, v10);
                  *(_DWORD *)(v18 - 64) = *(_DWORD *)(v17 - 8);
                  *(_DWORD *)(v18 - 60) = *(_DWORD *)(v17 - 4);
                  if ( v18 - 56 != v17 )
                  {
                    v20 = *(_QWORD *)v18;
                    if ( *(_QWORD *)v18 )
                    {
                      LOBYTE(v19) = v20 != v18 - 56;
                      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v20 + 32LL))(v20, v19);
                      *(_QWORD *)v18 = 0;
                    }
                    sub_1E5DCCD4630(v18 - 56, v17);
                  }
                  *(_BYTE *)(v18 + 8) = *(_BYTE *)(v17 + 64);
                  *(_BYTE *)(v18 + 9) = *(_BYTE *)(v17 + 65);
                  *(_OWORD *)(v18 + 12) = *(_OWORD *)(v17 + 68);
                  *(_BYTE *)(v18 + 28) = *(_BYTE *)(v17 + 84);
                  *(_BYTE *)(v18 + 29) = *(_BYTE *)(v17 + 85);
                  *(_BYTE *)(v18 + 30) = *(_BYTE *)(v17 + 86);
                  sub_1E5DCC1EB30(v18 + 32, v17 + 88);
                  v9 += 160;
                  v18 += 160;
                  v10 += 160;
                  v17 += 160;
                }
                while ( v10 != v16 );
              }
              sub_1E5DCC3BF40((_QWORD *)v9, (_QWORD *)v8[1]);
              v8[1] = v9;
              v5 = v27;
            }
          }
        }
      }
      v6 += 64;
    }
    while ( v6 != v5 );
  }
  __ExceptionPtrDestroy(&unk_1E5DD2FAB50);
  if ( v22 )
    std::_Throw_Cpp_error(5);
  if ( dword_1E5DD2FAB9C == 0x7FFFFFFF )
  {
    dword_1E5DD2FAB9C = 2147483646;
    std::_Throw_Cpp_error(6);
  }
  v23 = xmmword_1E5DD3D5F38;
  v24 = (char *)qword_1E5DD3D5F30;
  if ( qword_1E5DD3D5F30 != (LPVOID)xmmword_1E5DD3D5F38 )
  {
    do
    {
      if ( v24[69] )
        break;
      v24 += 104;
    }
    while ( v24 != (char *)xmmword_1E5DD3D5F38 );
    if ( v24 != (char *)xmmword_1E5DD3D5F38 )
    {
      v25 = (__int64)(v24 + 104);
      if ( v24 + 104 != (char *)xmmword_1E5DD3D5F38 )
      {
        do
        {
          if ( !*(_BYTE *)(v25 + 69) )
          {
            sub_1E5DCC1EB30((__int64)v24, v25);
            sub_1E5DCC1EB30((__int64)(v24 + 32), v25 + 32);
            *((_DWORD *)v24 + 16) = *(_DWORD *)(v25 + 64);
            v24[68] = *(_BYTE *)(v25 + 68);
            v24[69] = *(_BYTE *)(v25 + 69);
            sub_1E5DCC1EB30((__int64)(v24 + 72), v25 + 72);
            v24 += 104;
          }
          v25 += 104;
        }
        while ( v25 != v23 );
      }
    }
  }
  sub_1E5DCD90530(v21, &v27, v24, v23);
  Mtx_unlock((_Mtx_t)&unk_1E5DD2FAB50);
  return Mtx_unlock((_Mtx_t)dword_1E5DD2FAA80);
}

