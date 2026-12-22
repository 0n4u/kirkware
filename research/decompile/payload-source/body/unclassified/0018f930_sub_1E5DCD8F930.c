// RVA 0x18f930  size 997 B  kind function
// class -
// symbol sub_1E5DCD8F930  category unclassified
// body is Hex-Rays output, unmodified: 0018f930.c
// RVA 0x18F930  EA 0x1E5DCD8F930  size 997
// name sub_1E5DCD8F930
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 sub_1E5DCD8F930()
{
  __int64 v0; // rdi
  char *v1; // rbx
  __int64 v2; // rdi
  char *v3; // rbx
  __int64 v4; // rax
  __int64 v5; // r13
  unsigned __int128 v6; // kr00_16
  __int64 *v7; // r12
  __int64 v8; // rsi
  __int64 v9; // r14
  __int64 v10; // rbp
  __int64 v11; // rbx
  __int64 v12; // rdi
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // r15
  __int64 v16; // rdi
  __int64 v17; // rbx
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // rcx
  __int64 v21; // rsi
  char *v22; // rbx
  __int64 v23; // rdi
  __int64 v25; // [rsp+60h] [rbp+8h] BYREF
  void *v26; // [rsp+68h] [rbp+10h]

  v26 = &unk_1E5DD2FAA80;
  if ( (unsigned int)sub_1E5DD0A02C8(&unk_1E5DD2FAA80) )
    sub_1E5DD0A0268(5);
  if ( dword_1E5DD2FAACC == 0x7FFFFFFF )
  {
    dword_1E5DD2FAACC = 2147483646;
    sub_1E5DD0A0268(6);
  }
  v0 = qword_1E5DD3D5FC0;
  v1 = (char *)qword_1E5DD3D5FB8;
  if ( qword_1E5DD3D5FB8 != (LPVOID)qword_1E5DD3D5FC0 )
  {
    do
    {
      sub_1E5DCCD32C0((__int64)v1);
      v1 += 304;
    }
    while ( v1 != (char *)v0 );
    qword_1E5DD3D5FC0 = (__int64)qword_1E5DD3D5FB8;
  }
  v2 = qword_1E5DD3D5F90;
  v3 = (char *)qword_1E5DD3D5F88;
  if ( qword_1E5DD3D5F88 != (LPVOID)qword_1E5DD3D5F90 )
  {
    do
    {
      sub_1E5DCC9D6F0((__int64)v3);
      v3 += 136;
    }
    while ( v3 != (char *)v2 );
    qword_1E5DD3D5F90 = (__int64)qword_1E5DD3D5F88;
  }
  v4 = *((_QWORD *)&xmmword_1E5DD76E4D0 + 1);
  v6 = xmmword_1E5DD76E4D0;
  v25 = v6 >> 64;
  v5 = v6;
  if ( (_QWORD)xmmword_1E5DD76E4D0 != *((_QWORD *)&xmmword_1E5DD76E4D0 + 1) )
  {
    do
    {
      v7 = *(__int64 **)(v5 + 40);
      if ( v7 != *(__int64 **)(v5 + 48) )
      {
        v8 = *v7;
        v9 = v7[1];
        if ( *v7 != v9 )
        {
          do
          {
            if ( *(_BYTE *)(v8 + 126) )
              break;
            v8 += 160;
          }
          while ( v8 != v9 );
          if ( v8 != v9 )
          {
            v10 = v8 + 160;
            if ( v8 + 160 != v9 )
            {
              v11 = v8 + 200;
              v12 = v8 + 96;
              do
              {
                if ( !*(_BYTE *)(v11 + 86) )
                {
                  sub_1E5DCC1EB30(v8, v10);
                  *(_DWORD *)(v12 - 64) = *(_DWORD *)(v11 - 8);
                  *(_DWORD *)(v12 - 60) = *(_DWORD *)(v11 - 4);
                  if ( v12 - 56 != v11 )
                  {
                    v14 = *(_QWORD *)v12;
                    if ( *(_QWORD *)v12 )
                    {
                      LOBYTE(v13) = v14 != v12 - 56;
                      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v14 + 32LL))(v14, v13);
                      *(_QWORD *)v12 = 0;
                    }
                    sub_1E5DCCD4630(v12 - 56, v11);
                  }
                  *(_BYTE *)(v12 + 8) = *(_BYTE *)(v11 + 64);
                  *(_BYTE *)(v12 + 9) = *(_BYTE *)(v11 + 65);
                  *(_OWORD *)(v12 + 12) = *(_OWORD *)(v11 + 68);
                  *(_BYTE *)(v12 + 28) = *(_BYTE *)(v11 + 84);
                  *(_BYTE *)(v12 + 29) = *(_BYTE *)(v11 + 85);
                  *(_BYTE *)(v12 + 30) = *(_BYTE *)(v11 + 86);
                  sub_1E5DCC1EB30(v12 + 32, v11 + 88);
                  v8 += 160;
                  v12 += 160;
                }
                v10 += 160;
                v11 += 160;
              }
              while ( v10 != v9 );
              v4 = v25;
            }
            if ( v8 != v9 )
            {
              v15 = v7[1];
              if ( v9 != v15 )
              {
                v16 = v9 + 40;
                v17 = v8 + 96;
                do
                {
                  sub_1E5DCC1EB30(v8, v9);
                  *(_DWORD *)(v17 - 64) = *(_DWORD *)(v16 - 8);
                  *(_DWORD *)(v17 - 60) = *(_DWORD *)(v16 - 4);
                  if ( v17 - 56 != v16 )
                  {
                    v19 = *(_QWORD *)v17;
                    if ( *(_QWORD *)v17 )
                    {
                      LOBYTE(v18) = v19 != v17 - 56;
                      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v19 + 32LL))(v19, v18);
                      *(_QWORD *)v17 = 0;
                    }
                    sub_1E5DCCD4630(v17 - 56, v16);
                  }
                  *(_BYTE *)(v17 + 8) = *(_BYTE *)(v16 + 64);
                  *(_BYTE *)(v17 + 9) = *(_BYTE *)(v16 + 65);
                  *(_OWORD *)(v17 + 12) = *(_OWORD *)(v16 + 68);
                  *(_BYTE *)(v17 + 28) = *(_BYTE *)(v16 + 84);
                  *(_BYTE *)(v17 + 29) = *(_BYTE *)(v16 + 85);
                  *(_BYTE *)(v17 + 30) = *(_BYTE *)(v16 + 86);
                  sub_1E5DCC1EB30(v17 + 32, v16 + 88);
                  v8 += 160;
                  v17 += 160;
                  v9 += 160;
                  v16 += 160;
                }
                while ( v9 != v15 );
              }
              sub_1E5DCC3BF40((_QWORD *)v8, (_QWORD *)v7[1]);
              v7[1] = v8;
              v4 = v25;
            }
          }
        }
      }
      v5 += 64;
    }
    while ( v5 != v4 );
  }
  if ( (unsigned int)sub_1E5DD0A02C8(&unk_1E5DD2FAB50) )
    sub_1E5DD0A0268(5);
  if ( dword_1E5DD2FAB9C == 0x7FFFFFFF )
  {
    dword_1E5DD2FAB9C = 2147483646;
    sub_1E5DD0A0268(6);
  }
  v21 = xmmword_1E5DD3D5F38;
  v22 = (char *)qword_1E5DD3D5F30;
  if ( qword_1E5DD3D5F30 != (LPVOID)xmmword_1E5DD3D5F38 )
  {
    do
    {
      if ( v22[69] )
        break;
      v22 += 104;
    }
    while ( v22 != (char *)xmmword_1E5DD3D5F38 );
    if ( v22 != (char *)xmmword_1E5DD3D5F38 )
    {
      v23 = (__int64)(v22 + 104);
      if ( v22 + 104 != (char *)xmmword_1E5DD3D5F38 )
      {
        do
        {
          if ( !*(_BYTE *)(v23 + 69) )
          {
            sub_1E5DCC1EB30((__int64)v22, v23);
            sub_1E5DCC1EB30((__int64)(v22 + 32), v23 + 32);
            *((_DWORD *)v22 + 16) = *(_DWORD *)(v23 + 64);
            v22[68] = *(_BYTE *)(v23 + 68);
            v22[69] = *(_BYTE *)(v23 + 69);
            sub_1E5DCC1EB30((__int64)(v22 + 72), v23 + 72);
            v22 += 104;
          }
          v23 += 104;
        }
        while ( v23 != v21 );
      }
    }
  }
  sub_1E5DCD90530(v20, &v25, v22, v21);
  sub_1E5DD0A02D0(&unk_1E5DD2FAB50);
  return sub_1E5DD0A02D0(&unk_1E5DD2FAA80);
}

