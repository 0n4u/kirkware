// RVA 0x3363f0  size 1927 B  kind function
// class -
// symbol sub_1E5DCF363F0  category unclassified
// body is Hex-Rays output, unmodified: 003363f0.c
// RVA 0x3363F0  EA 0x1E5DCF363F0  size 1927
// name sub_1E5DCF363F0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF363F0(__int64 a1)
{
  __int64 v1; // r14
  __int64 v2; // rdx
  __int64 v3; // rsi
  __int64 v4; // rdi
  __int64 i; // rbx
  __int64 v6; // rbx
  __int64 v7; // r8
  __int64 v8; // rsi
  __int64 v9; // rdi
  __int64 j; // rbx
  _QWORD *v11; // rbx
  __int64 v12; // rbp
  char *v13; // rax
  int v14; // ecx
  __int64 v15; // rdi
  __int64 v16; // rax
  int v17; // ecx
  const void **v18; // rdx
  __int64 v19; // r13
  unsigned __int128 v20; // kr00_16
  __int64 *v21; // r12
  __int64 v22; // rdi
  __int64 v23; // r14
  __int64 v24; // rax
  int v25; // ecx
  __int64 v26; // rbx
  __int64 v27; // rsi
  __int64 v28; // rax
  int v29; // ecx
  __int64 v30; // rdx
  __int64 v31; // rcx
  __int64 v32; // r15
  __int64 v33; // rsi
  __int64 v34; // rbx
  __int64 v35; // rdx
  __int64 v36; // rcx
  __int64 v37; // rcx
  __int64 v38; // rsi
  _QWORD *v39; // rbx
  char *v40; // rax
  __int64 v41; // rdi
  __int64 v42; // rax
  __int64 v43; // rdx
  __int64 v44; // rdi
  __int64 v45; // rbx
  __int64 v46; // rcx
  void *v47; // rcx
  __int128 v49; // [rsp+30h] [rbp-58h] BYREF
  __m128i si128; // [rsp+40h] [rbp-48h]
  const void **v52; // [rsp+98h] [rbp+10h] BYREF
  void *v53; // [rsp+A0h] [rbp+18h]

  v1 = a1;
  sub_1E5DCE81950(&v52, *((const void ***)&xmmword_1E5DD76E4A0 + 1), (const void **)xmmword_1E5DD76E4B0);
  if ( v52 != (const void **)xmmword_1E5DD76E4B0 )
  {
    v3 = sub_1E5DCE81B10(xmmword_1E5DD76E4B0, xmmword_1E5DD76E4B0, (__int64)v52);
    v4 = xmmword_1E5DD76E4B0;
    for ( i = v3; i != v4; i += 136 )
      sub_1E5DCCCA020(i, v2);
    *(_QWORD *)&xmmword_1E5DD76E4B0 = v3;
  }
  qword_1E5DD3EA0C0 = 0;
  qword_1E5DD3EA0D8 = 0;
  qword_1E5DD3EA0E8 = 0;
  if ( qword_1E5DD3EA0C8 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_1E5DD3EA0C8 + 104LL))(qword_1E5DD3EA0C8);
    qword_1E5DD3EA0C8 = 0;
  }
  if ( qword_1E5DD3EA0D0 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_1E5DD3EA0D0 + 104LL))(qword_1E5DD3EA0D0);
    qword_1E5DD3EA0D0 = 0;
  }
  if ( qword_1E5DD3EA0E0 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_1E5DD3EA0E0 + 104LL))(qword_1E5DD3EA0E0);
    qword_1E5DD3EA0E0 = 0;
  }
  if ( qword_1E5DD3EA0F0 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_1E5DD3EA0F0 + 104LL))(qword_1E5DD3EA0F0);
    qword_1E5DD3EA0F0 = 0;
  }
  v53 = &unk_1E5DD2FAA80;
  if ( (unsigned int)sub_1E5DD0A02C8(&unk_1E5DD2FAA80) )
    sub_1E5DD0A0268(5);
  if ( dword_1E5DD2FAACC == 0x7FFFFFFF )
  {
    dword_1E5DD2FAACC = 2147483646;
    sub_1E5DD0A0268(6);
  }
  v6 = qword_1E5DD3D5FC0;
  if ( qword_1E5DD3D5FB8 != (LPVOID)qword_1E5DD3D5FC0 )
  {
    v7 = *(_QWORD *)sub_1E5DCF3C380(&v52, qword_1E5DD3D5FB8, qword_1E5DD3D5FC0);
    if ( v7 != v6 )
    {
      v8 = sub_1E5DCCD1390(v6, qword_1E5DD3D5FC0, v7);
      v9 = qword_1E5DD3D5FC0;
      for ( j = v8; j != v9; j += 304 )
        sub_1E5DCCD32C0(j);
      qword_1E5DD3D5FC0 = v8;
    }
  }
  v11 = qword_1E5DD3D5F88;
  v12 = qword_1E5DD3D5F90;
  if ( qword_1E5DD3D5F88 != (LPVOID)qword_1E5DD3D5F90 )
  {
    do
    {
      v13 = (char *)(v11 + 13);
      if ( v11[16] > 0xFu )
        v13 = *(char **)v13;
      if ( v11[15] == 6 )
      {
        v14 = *(_DWORD *)v13 - 1701407843;
        if ( *(_DWORD *)v13 == 1701407843 )
          v14 = *((unsigned __int16 *)v13 + 2) - 29806;
        if ( !v14 )
          break;
      }
      v11 += 17;
    }
    while ( v11 != (_QWORD *)qword_1E5DD3D5F90 );
    if ( v11 != (_QWORD *)qword_1E5DD3D5F90 )
    {
      v15 = (__int64)(v11 + 17);
      if ( v11 + 17 != (_QWORD *)qword_1E5DD3D5F90 )
      {
        do
        {
          v16 = v15 + 104;
          if ( *(_QWORD *)(v15 + 128) > 0xFu )
            v16 = *(_QWORD *)(v15 + 104);
          if ( *(_QWORD *)(v15 + 120) != 6 )
            goto LABEL_36;
          v17 = *(_DWORD *)v16 - 1701407843;
          if ( *(_DWORD *)v16 == 1701407843 )
            v17 = *(unsigned __int16 *)(v16 + 4) - 29806;
          if ( v17 )
          {
LABEL_36:
            sub_1E5DCC1EB30((__int64)v11, v15);
            sub_1E5DCC1EB30((__int64)(v11 + 4), v15 + 32);
            sub_1E5DCC1EB30((__int64)(v11 + 8), v15 + 64);
            *((_DWORD *)v11 + 24) = *(_DWORD *)(v15 + 96);
            sub_1E5DCC1EB30((__int64)(v11 + 13), v15 + 104);
            v11 += 17;
          }
          v15 += 136;
        }
        while ( v15 != v12 );
      }
    }
    sub_1E5DCCCEA80((__int64)&qword_1E5DD3D5F88, (__int64 *)&v52, (__int64)v11, v12);
  }
  v18 = *((const void ***)&xmmword_1E5DD76E4D0 + 1);
  v20 = xmmword_1E5DD76E4D0;
  v52 = (const void **)(v20 >> 64);
  v19 = v20;
  if ( (_QWORD)xmmword_1E5DD76E4D0 != *((_QWORD *)&xmmword_1E5DD76E4D0 + 1) )
  {
    do
    {
      v21 = *(__int64 **)(v19 + 40);
      if ( v21 != *(__int64 **)(v19 + 48) )
      {
        v22 = *v21;
        v23 = v21[1];
        if ( *v21 != v23 )
        {
          do
          {
            if ( *(_BYTE *)(v22 + 126) )
            {
              v24 = v22 + 128;
              if ( *(_QWORD *)(v22 + 152) > 0xFu )
                v24 = *(_QWORD *)v24;
              if ( *(_QWORD *)(v22 + 144) == 6 )
              {
                v25 = *(_DWORD *)v24 - 1701407843;
                if ( *(_DWORD *)v24 == 1701407843 )
                  v25 = *(unsigned __int16 *)(v24 + 4) - 29806;
                if ( !v25 )
                  break;
              }
            }
            v22 += 160;
          }
          while ( v22 != v23 );
          if ( v22 != v23 )
          {
            v26 = v22 + 160;
            if ( v22 + 160 != v23 )
            {
              v27 = v22 + 96;
              do
              {
                if ( !*(_BYTE *)(v26 + 126) )
                  goto LABEL_60;
                v28 = v26 + 128;
                if ( *(_QWORD *)(v26 + 152) > 0xFu )
                  v28 = *(_QWORD *)v28;
                if ( *(_QWORD *)(v26 + 144) != 6 )
                  goto LABEL_60;
                v29 = *(_DWORD *)v28 - 1701407843;
                if ( *(_DWORD *)v28 == 1701407843 )
                  v29 = *(unsigned __int16 *)(v28 + 4) - 29806;
                if ( v29 )
                {
LABEL_60:
                  sub_1E5DCC1EB30(v22, v26);
                  *(_DWORD *)(v27 - 64) = *(_DWORD *)(v26 + 32);
                  *(_DWORD *)(v27 - 60) = *(_DWORD *)(v26 + 36);
                  if ( v27 - 56 != v26 + 40 )
                  {
                    v31 = *(_QWORD *)v27;
                    if ( *(_QWORD *)v27 )
                    {
                      LOBYTE(v30) = v31 != v27 - 56;
                      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v31 + 32LL))(v31, v30);
                      *(_QWORD *)v27 = 0;
                    }
                    sub_1E5DCCD4630(v27 - 56, v26 + 40);
                  }
                  *(_BYTE *)(v27 + 8) = *(_BYTE *)(v26 + 104);
                  *(_BYTE *)(v27 + 9) = *(_BYTE *)(v26 + 105);
                  *(_OWORD *)(v27 + 12) = *(_OWORD *)(v26 + 108);
                  *(_BYTE *)(v27 + 28) = *(_BYTE *)(v26 + 124);
                  *(_BYTE *)(v27 + 29) = *(_BYTE *)(v26 + 125);
                  *(_BYTE *)(v27 + 30) = *(_BYTE *)(v26 + 126);
                  sub_1E5DCC1EB30(v27 + 32, v26 + 128);
                  v22 += 160;
                  v27 += 160;
                }
                v26 += 160;
              }
              while ( v26 != v23 );
              v18 = v52;
            }
            if ( v22 != v23 )
            {
              v32 = v21[1];
              if ( v23 != v32 )
              {
                v33 = v23 + 40;
                v34 = v22 + 96;
                do
                {
                  sub_1E5DCC1EB30(v22, v23);
                  *(_DWORD *)(v34 - 64) = *(_DWORD *)(v33 - 8);
                  *(_DWORD *)(v34 - 60) = *(_DWORD *)(v33 - 4);
                  if ( v34 - 56 != v33 )
                  {
                    v36 = *(_QWORD *)v34;
                    if ( *(_QWORD *)v34 )
                    {
                      LOBYTE(v35) = v36 != v34 - 56;
                      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v36 + 32LL))(v36, v35);
                      *(_QWORD *)v34 = 0;
                    }
                    sub_1E5DCCD4630(v34 - 56, v33);
                  }
                  *(_BYTE *)(v34 + 8) = *(_BYTE *)(v33 + 64);
                  *(_BYTE *)(v34 + 9) = *(_BYTE *)(v33 + 65);
                  *(_OWORD *)(v34 + 12) = *(_OWORD *)(v33 + 68);
                  *(_BYTE *)(v34 + 28) = *(_BYTE *)(v33 + 84);
                  *(_BYTE *)(v34 + 29) = *(_BYTE *)(v33 + 85);
                  *(_BYTE *)(v34 + 30) = *(_BYTE *)(v33 + 86);
                  sub_1E5DCC1EB30(v34 + 32, v33 + 88);
                  v22 += 160;
                  v34 += 160;
                  v23 += 160;
                  v33 += 160;
                }
                while ( v23 != v32 );
              }
              sub_1E5DCC3BF40((_QWORD *)v22, (_QWORD *)v21[1]);
              v21[1] = v22;
              v18 = v52;
            }
          }
        }
      }
      v19 += 64;
    }
    while ( (const void **)v19 != v18 );
    v1 = a1;
  }
  if ( (unsigned int)sub_1E5DD0A02C8(&unk_1E5DD2FAB50) )
    sub_1E5DD0A0268(5);
  if ( dword_1E5DD2FAB9C == 0x7FFFFFFF )
  {
    dword_1E5DD2FAB9C = 2147483646;
    sub_1E5DD0A0268(6);
  }
  v38 = xmmword_1E5DD3D5F38;
  v39 = qword_1E5DD3D5F30;
  if ( qword_1E5DD3D5F30 != (LPVOID)xmmword_1E5DD3D5F38 )
  {
    do
    {
      if ( *((_BYTE *)v39 + 69) )
      {
        v40 = (char *)(v39 + 9);
        if ( v39[12] > 0xFu )
          v40 = *(char **)v40;
        if ( v39[11] == 6 )
        {
          v37 = (unsigned int)(*(_DWORD *)v40 - 1701407843);
          if ( *(_DWORD *)v40 == 1701407843 )
            v37 = (unsigned int)*((unsigned __int16 *)v40 + 2) - 29806;
          if ( !(_DWORD)v37 )
            break;
        }
      }
      v39 += 13;
    }
    while ( v39 != (_QWORD *)xmmword_1E5DD3D5F38 );
    if ( v39 != (_QWORD *)xmmword_1E5DD3D5F38 )
    {
      v41 = (__int64)(v39 + 13);
      if ( v39 + 13 != (_QWORD *)xmmword_1E5DD3D5F38 )
      {
        do
        {
          if ( !*(_BYTE *)(v41 + 69) )
            goto LABEL_98;
          v42 = v41 + 72;
          if ( *(_QWORD *)(v41 + 96) > 0xFu )
            v42 = *(_QWORD *)v42;
          if ( *(_QWORD *)(v41 + 88) != 6 )
            goto LABEL_98;
          v37 = (unsigned int)(*(_DWORD *)v42 - 1701407843);
          if ( *(_DWORD *)v42 == 1701407843 )
            v37 = (unsigned int)*(unsigned __int16 *)(v42 + 4) - 29806;
          if ( (_DWORD)v37 )
          {
LABEL_98:
            sub_1E5DCC1EB30((__int64)v39, v41);
            sub_1E5DCC1EB30((__int64)(v39 + 4), v41 + 32);
            *((_DWORD *)v39 + 16) = *(_DWORD *)(v41 + 64);
            *((_BYTE *)v39 + 68) = *(_BYTE *)(v41 + 68);
            *((_BYTE *)v39 + 69) = *(_BYTE *)(v41 + 69);
            sub_1E5DCC1EB30((__int64)(v39 + 9), v41 + 72);
            v39 += 13;
          }
          v41 += 104;
        }
        while ( v41 != v38 );
      }
    }
  }
  sub_1E5DCD90530(v37, &v52, (__int64)v39, v38);
  sub_1E5DD0A02D0(&unk_1E5DD2FAB50);
  v44 = qword_1E5DD3D5FA8;
  v45 = qword_1E5DD3D5FA0;
  if ( qword_1E5DD3D5FA0 != qword_1E5DD3D5FA8 )
  {
    do
    {
      v46 = *(_QWORD *)(v45 + 56);
      if ( v46 )
      {
        LOBYTE(v43) = v46 != v45;
        (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v46 + 32LL))(v46, v43);
        *(_QWORD *)(v45 + 56) = 0;
      }
      v45 += 64;
    }
    while ( v45 != v44 );
    qword_1E5DD3D5FA8 = qword_1E5DD3D5FA0;
  }
  sub_1E5DD0A02D0(&unk_1E5DD2FAA80);
  v49 = 0;
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2838F0);
  strcpy((char *)&v49, "client");
  sub_1E5DCCA7F00(&v49);
  if ( si128.m128i_i64[1] > 0xFuLL )
  {
    v47 = (void *)v49;
    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
    {
      v47 = *(void **)(v49 - 8);
      if ( (unsigned __int64)(v49 - (_QWORD)v47 - 8) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    operator_delete(v47);
  }
  return qword_1E5DD40AA10(v1);
}

