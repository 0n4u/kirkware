// RVA 0x3363F0  EA 0x1E5DCF363F0  size 1927
// name sub_1E5DCF363F0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF363F0(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // r14
  __int64 v5; // rdx
  __int64 v6; // rsi
  __int64 v7; // rdi
  __int64 i; // rbx
  __int64 v9; // rbx
  __int64 v10; // r8
  __int64 v11; // rsi
  __int64 v12; // rdi
  __int64 j; // rbx
  _QWORD *v14; // rbx
  __int64 v15; // rbp
  char *v16; // rax
  int v17; // ecx
  __int64 v18; // rdi
  __int64 v19; // rax
  int v20; // ecx
  __int64 v21; // rdx
  __int64 v22; // r13
  unsigned __int128 v23; // kr00_16
  __int64 *v24; // r12
  __int64 v25; // rdi
  __int64 v26; // r14
  __int64 v27; // rax
  int v28; // ecx
  __int64 v29; // rbx
  __int64 v30; // rsi
  __int64 v31; // rax
  int v32; // ecx
  __int64 v33; // rdx
  __int64 v34; // rcx
  __int64 v35; // r15
  __int64 v36; // rsi
  __int64 v37; // rbx
  __int64 v38; // rdx
  __int64 v39; // rcx
  __int64 v40; // rcx
  __int64 v41; // rsi
  _QWORD *v42; // rbx
  char *v43; // rax
  __int64 v44; // rdi
  __int64 v45; // rax
  __int64 v46; // rdx
  __int64 v47; // rdi
  __int64 v48; // rbx
  __int64 v49; // rcx
  void *v50; // rcx
  __int128 v52; // [rsp+30h] [rbp-58h] BYREF
  __m128i si128; // [rsp+40h] [rbp-48h]
  __int64 v55; // [rsp+98h] [rbp+10h] BYREF
  void *v56; // [rsp+A0h] [rbp+18h]

  v4 = a1;
  sub_1E5DCE81950(&v55, *((_QWORD **)&xmmword_1E5DD76E4A0 + 1), (_QWORD *)xmmword_1E5DD76E4B0, a4);
  if ( v55 != (_QWORD)xmmword_1E5DD76E4B0 )
  {
    v6 = sub_1E5DCE81B10(xmmword_1E5DD76E4B0, xmmword_1E5DD76E4B0, v55);
    v7 = xmmword_1E5DD76E4B0;
    for ( i = v6; i != v7; i += 136 )
      sub_1E5DCCCA020(i, v5);
    *(_QWORD *)&xmmword_1E5DD76E4B0 = v6;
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
  v56 = &unk_1E5DD2FAA80;
  if ( (unsigned int)sub_1E5DD0A02C8(&unk_1E5DD2FAA80) )
    sub_1E5DD0A0268(5);
  if ( dword_1E5DD2FAACC == 0x7FFFFFFF )
  {
    dword_1E5DD2FAACC = 2147483646;
    sub_1E5DD0A0268(6);
  }
  v9 = qword_1E5DD3D5FC0;
  if ( qword_1E5DD3D5FB8 != (LPVOID)qword_1E5DD3D5FC0 )
  {
    v10 = *(_QWORD *)sub_1E5DCF3C380(&v55, qword_1E5DD3D5FB8, qword_1E5DD3D5FC0);
    if ( v10 != v9 )
    {
      v11 = sub_1E5DCCD1390(v9, qword_1E5DD3D5FC0, v10);
      v12 = qword_1E5DD3D5FC0;
      for ( j = v11; j != v12; j += 304 )
        sub_1E5DCCD32C0(j);
      qword_1E5DD3D5FC0 = v11;
    }
  }
  v14 = qword_1E5DD3D5F88;
  v15 = qword_1E5DD3D5F90;
  if ( qword_1E5DD3D5F88 != (LPVOID)qword_1E5DD3D5F90 )
  {
    do
    {
      v16 = (char *)(v14 + 13);
      if ( v14[16] > 0xFu )
        v16 = *(char **)v16;
      if ( v14[15] == 6 )
      {
        v17 = *(_DWORD *)v16 - 1701407843;
        if ( *(_DWORD *)v16 == 1701407843 )
          v17 = *((unsigned __int16 *)v16 + 2) - 29806;
        if ( !v17 )
          break;
      }
      v14 += 17;
    }
    while ( v14 != (_QWORD *)qword_1E5DD3D5F90 );
    if ( v14 != (_QWORD *)qword_1E5DD3D5F90 )
    {
      v18 = (__int64)(v14 + 17);
      if ( v14 + 17 != (_QWORD *)qword_1E5DD3D5F90 )
      {
        do
        {
          v19 = v18 + 104;
          if ( *(_QWORD *)(v18 + 128) > 0xFu )
            v19 = *(_QWORD *)(v18 + 104);
          if ( *(_QWORD *)(v18 + 120) != 6 )
            goto LABEL_36;
          v20 = *(_DWORD *)v19 - 1701407843;
          if ( *(_DWORD *)v19 == 1701407843 )
            v20 = *(unsigned __int16 *)(v19 + 4) - 29806;
          if ( v20 )
          {
LABEL_36:
            sub_1E5DCC1EB30((__int64)v14, v18);
            sub_1E5DCC1EB30((__int64)(v14 + 4), v18 + 32);
            sub_1E5DCC1EB30((__int64)(v14 + 8), v18 + 64);
            *((_DWORD *)v14 + 24) = *(_DWORD *)(v18 + 96);
            sub_1E5DCC1EB30((__int64)(v14 + 13), v18 + 104);
            v14 += 17;
          }
          v18 += 136;
        }
        while ( v18 != v15 );
      }
    }
    sub_1E5DCCCEA80((__int64)&qword_1E5DD3D5F88, &v55, (__int64)v14, v15);
  }
  v21 = *((_QWORD *)&xmmword_1E5DD76E4D0 + 1);
  v23 = xmmword_1E5DD76E4D0;
  v55 = v23 >> 64;
  v22 = v23;
  if ( (_QWORD)xmmword_1E5DD76E4D0 != *((_QWORD *)&xmmword_1E5DD76E4D0 + 1) )
  {
    do
    {
      v24 = *(__int64 **)(v22 + 40);
      if ( v24 != *(__int64 **)(v22 + 48) )
      {
        v25 = *v24;
        v26 = v24[1];
        if ( *v24 != v26 )
        {
          do
          {
            if ( *(_BYTE *)(v25 + 126) )
            {
              v27 = v25 + 128;
              if ( *(_QWORD *)(v25 + 152) > 0xFu )
                v27 = *(_QWORD *)v27;
              if ( *(_QWORD *)(v25 + 144) == 6 )
              {
                v28 = *(_DWORD *)v27 - 1701407843;
                if ( *(_DWORD *)v27 == 1701407843 )
                  v28 = *(unsigned __int16 *)(v27 + 4) - 29806;
                if ( !v28 )
                  break;
              }
            }
            v25 += 160;
          }
          while ( v25 != v26 );
          if ( v25 != v26 )
          {
            v29 = v25 + 160;
            if ( v25 + 160 != v26 )
            {
              v30 = v25 + 96;
              do
              {
                if ( !*(_BYTE *)(v29 + 126) )
                  goto LABEL_60;
                v31 = v29 + 128;
                if ( *(_QWORD *)(v29 + 152) > 0xFu )
                  v31 = *(_QWORD *)v31;
                if ( *(_QWORD *)(v29 + 144) != 6 )
                  goto LABEL_60;
                v32 = *(_DWORD *)v31 - 1701407843;
                if ( *(_DWORD *)v31 == 1701407843 )
                  v32 = *(unsigned __int16 *)(v31 + 4) - 29806;
                if ( v32 )
                {
LABEL_60:
                  sub_1E5DCC1EB30(v25, v29);
                  *(_DWORD *)(v30 - 64) = *(_DWORD *)(v29 + 32);
                  *(_DWORD *)(v30 - 60) = *(_DWORD *)(v29 + 36);
                  if ( v30 - 56 != v29 + 40 )
                  {
                    v34 = *(_QWORD *)v30;
                    if ( *(_QWORD *)v30 )
                    {
                      LOBYTE(v33) = v34 != v30 - 56;
                      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v34 + 32LL))(v34, v33);
                      *(_QWORD *)v30 = 0;
                    }
                    sub_1E5DCCD4630(v30 - 56, v29 + 40);
                  }
                  *(_BYTE *)(v30 + 8) = *(_BYTE *)(v29 + 104);
                  *(_BYTE *)(v30 + 9) = *(_BYTE *)(v29 + 105);
                  *(_OWORD *)(v30 + 12) = *(_OWORD *)(v29 + 108);
                  *(_BYTE *)(v30 + 28) = *(_BYTE *)(v29 + 124);
                  *(_BYTE *)(v30 + 29) = *(_BYTE *)(v29 + 125);
                  *(_BYTE *)(v30 + 30) = *(_BYTE *)(v29 + 126);
                  sub_1E5DCC1EB30(v30 + 32, v29 + 128);
                  v25 += 160;
                  v30 += 160;
                }
                v29 += 160;
              }
              while ( v29 != v26 );
              v21 = v55;
            }
            if ( v25 != v26 )
            {
              v35 = v24[1];
              if ( v26 != v35 )
              {
                v36 = v26 + 40;
                v37 = v25 + 96;
                do
                {
                  sub_1E5DCC1EB30(v25, v26);
                  *(_DWORD *)(v37 - 64) = *(_DWORD *)(v36 - 8);
                  *(_DWORD *)(v37 - 60) = *(_DWORD *)(v36 - 4);
                  if ( v37 - 56 != v36 )
                  {
                    v39 = *(_QWORD *)v37;
                    if ( *(_QWORD *)v37 )
                    {
                      LOBYTE(v38) = v39 != v37 - 56;
                      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v39 + 32LL))(v39, v38);
                      *(_QWORD *)v37 = 0;
                    }
                    sub_1E5DCCD4630(v37 - 56, v36);
                  }
                  *(_BYTE *)(v37 + 8) = *(_BYTE *)(v36 + 64);
                  *(_BYTE *)(v37 + 9) = *(_BYTE *)(v36 + 65);
                  *(_OWORD *)(v37 + 12) = *(_OWORD *)(v36 + 68);
                  *(_BYTE *)(v37 + 28) = *(_BYTE *)(v36 + 84);
                  *(_BYTE *)(v37 + 29) = *(_BYTE *)(v36 + 85);
                  *(_BYTE *)(v37 + 30) = *(_BYTE *)(v36 + 86);
                  sub_1E5DCC1EB30(v37 + 32, v36 + 88);
                  v25 += 160;
                  v37 += 160;
                  v26 += 160;
                  v36 += 160;
                }
                while ( v26 != v35 );
              }
              sub_1E5DCC3BF40((_QWORD *)v25, (_QWORD *)v24[1]);
              v24[1] = v25;
              v21 = v55;
            }
          }
        }
      }
      v22 += 64;
    }
    while ( v22 != v21 );
    v4 = a1;
  }
  if ( (unsigned int)sub_1E5DD0A02C8(&unk_1E5DD2FAB50) )
    sub_1E5DD0A0268(5);
  if ( dword_1E5DD2FAB9C == 0x7FFFFFFF )
  {
    dword_1E5DD2FAB9C = 2147483646;
    sub_1E5DD0A0268(6);
  }
  v41 = xmmword_1E5DD3D5F38;
  v42 = qword_1E5DD3D5F30;
  if ( qword_1E5DD3D5F30 != (LPVOID)xmmword_1E5DD3D5F38 )
  {
    do
    {
      if ( *((_BYTE *)v42 + 69) )
      {
        v43 = (char *)(v42 + 9);
        if ( v42[12] > 0xFu )
          v43 = *(char **)v43;
        if ( v42[11] == 6 )
        {
          v40 = (unsigned int)(*(_DWORD *)v43 - 1701407843);
          if ( *(_DWORD *)v43 == 1701407843 )
            v40 = (unsigned int)*((unsigned __int16 *)v43 + 2) - 29806;
          if ( !(_DWORD)v40 )
            break;
        }
      }
      v42 += 13;
    }
    while ( v42 != (_QWORD *)xmmword_1E5DD3D5F38 );
    if ( v42 != (_QWORD *)xmmword_1E5DD3D5F38 )
    {
      v44 = (__int64)(v42 + 13);
      if ( v42 + 13 != (_QWORD *)xmmword_1E5DD3D5F38 )
      {
        do
        {
          if ( !*(_BYTE *)(v44 + 69) )
            goto LABEL_98;
          v45 = v44 + 72;
          if ( *(_QWORD *)(v44 + 96) > 0xFu )
            v45 = *(_QWORD *)v45;
          if ( *(_QWORD *)(v44 + 88) != 6 )
            goto LABEL_98;
          v40 = (unsigned int)(*(_DWORD *)v45 - 1701407843);
          if ( *(_DWORD *)v45 == 1701407843 )
            v40 = (unsigned int)*(unsigned __int16 *)(v45 + 4) - 29806;
          if ( (_DWORD)v40 )
          {
LABEL_98:
            sub_1E5DCC1EB30((__int64)v42, v44);
            sub_1E5DCC1EB30((__int64)(v42 + 4), v44 + 32);
            *((_DWORD *)v42 + 16) = *(_DWORD *)(v44 + 64);
            *((_BYTE *)v42 + 68) = *(_BYTE *)(v44 + 68);
            *((_BYTE *)v42 + 69) = *(_BYTE *)(v44 + 69);
            sub_1E5DCC1EB30((__int64)(v42 + 9), v44 + 72);
            v42 += 13;
          }
          v44 += 104;
        }
        while ( v44 != v41 );
      }
    }
  }
  sub_1E5DCD90530(v40, &v55, (__int64)v42, v41);
  sub_1E5DD0A02D0(&unk_1E5DD2FAB50);
  v47 = qword_1E5DD3D5FA8;
  v48 = qword_1E5DD3D5FA0;
  if ( qword_1E5DD3D5FA0 != qword_1E5DD3D5FA8 )
  {
    do
    {
      v49 = *(_QWORD *)(v48 + 56);
      if ( v49 )
      {
        LOBYTE(v46) = v49 != v48;
        (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v49 + 32LL))(v49, v46);
        *(_QWORD *)(v48 + 56) = 0;
      }
      v48 += 64;
    }
    while ( v48 != v47 );
    qword_1E5DD3D5FA8 = qword_1E5DD3D5FA0;
  }
  sub_1E5DD0A02D0(&unk_1E5DD2FAA80);
  v52 = 0;
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2838F0);
  strcpy((char *)&v52, "client");
  sub_1E5DCCA7F00(&v52);
  if ( si128.m128i_i64[1] > 0xFuLL )
  {
    v50 = (void *)v52;
    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
    {
      v50 = *(void **)(v52 - 8);
      if ( (unsigned __int64)(v52 - (_QWORD)v50 - 8) > 0x1F )
      {
        sub_1E5DD0C2024(0, 0, 0, 0, 0);
        __debugbreak();
      }
    }
    sub_1E5DD09C290(v50);
  }
  return qword_1E5DD40AA10(v4);
}

