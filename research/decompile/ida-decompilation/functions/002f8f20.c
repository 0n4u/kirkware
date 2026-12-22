// RVA 0x2F8F20  EA 0x1E5DCEF8F20  size 3646
// name sub_1E5DCEF8F20
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCEF8F20(__int64 a1, char *a2)
{
  __int64 v4; // rcx
  char *v5; // rbx
  char v6; // al
  char v7; // r14
  char v8; // si
  void *v9; // rcx
  char v10; // bl
  int v11; // eax
  int v12; // ebx
  void *v13; // rcx
  int v14; // r14d
  int v15; // ebx
  int v16; // r14d
  int v17; // ebx
  bool v18; // bl
  void *v19; // rcx
  void *v20; // rcx
  int *v21; // rax
  int v22; // edx
  int *v23; // rcx
  int *v24; // rax
  int v25; // r12d
  int *v26; // rax
  int v27; // edx
  int *v28; // rcx
  int *v29; // rax
  int v30; // r14d
  char v31; // bl
  bool v32; // bl
  int v33; // eax
  char v34; // bl
  char v35; // si
  bool v36; // bl
  void *v37; // rcx
  char v38; // al
  char v39; // si
  bool v40; // bl
  void *v41; // rcx
  int v42; // eax
  unsigned int v43; // eax
  __int64 v44; // r14
  char v45; // si
  int *v46; // rbx
  __int64 v47; // rax
  __int64 v48; // rax
  char v49; // r14
  void *v50; // rcx
  float v51; // xmm6_4
  void *v52; // rcx
  int TickCount64; // eax
  int v54; // edx
  __int128 v55; // [rsp+30h] [rbp-A8h] BYREF
  __m128i v56; // [rsp+40h] [rbp-98h]
  __int128 v57; // [rsp+50h] [rbp-88h] BYREF
  __m128i si128; // [rsp+60h] [rbp-78h]
  _BYTE v59[16]; // [rsp+70h] [rbp-68h] BYREF
  int v60; // [rsp+80h] [rbp-58h] BYREF
  int v61; // [rsp+84h] [rbp-54h] BYREF
  int v62; // [rsp+88h] [rbp-50h] BYREF
  int v63; // [rsp+8Ch] [rbp-4Ch] BYREF

  if ( (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)qword_1E5DD3EA8A8 + 576LL))(qword_1E5DD3EA8A8) && a1 && a2 )
  {
    sub_1E5DCDA6E50(v4, a1);
    si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283960);
    qmemcpy(&v57, "misc_bunnyho", 12);
    HIDWORD(v57) = (unsigned __int8)aMiscBunnyhop[12];
    if ( !*(_BYTE *)(*(_QWORD *)sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)v59, &v57) + 48LL)
      || (v55 = 0,
          *(_QWORD *)&v55 = sub_1E5DCC108E0(0x20u),
          v56.m128i_i64[0] = 17,
          v56.m128i_i64[1] = 31,
          strcpy((char *)v55, "misc_bunnyhop_key"),
          !sub_1E5DCC065E0(&v55, 0))
      || (v5 = a2 + 508, v6 = a2[508], v6 == 8)
      || v6 == 9 )
    {
      v7 = 0;
      v5 = a2 + 508;
    }
    else
    {
      v7 = 1;
    }
    v8 = 0;
    if ( si128.m128i_i64[1] > 0xFuLL )
    {
      v9 = (void *)v57;
      if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
      {
        v9 = *(void **)(v57 - 8);
        if ( (unsigned __int64)(v57 - (_QWORD)v9 - 8) > 0x1F )
        {
          sub_1E5DD0C2024(0, 0, 0, 0, 0);
          __debugbreak();
        }
      }
      sub_1E5DD09C290(v9);
    }
    if ( !v7 )
      goto LABEL_84;
    v10 = *v5;
    v11 = sub_1E5DCC07430((__int64)a2) & 0x400;
    if ( v10 != 2 || v11 || !*(_DWORD *)a1 )
      goto LABEL_84;
    v55 = 0;
    v56 = 0;
    *(_QWORD *)&v55 = sub_1E5DCC108E0(0x20u);
    v56 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2839B0);
    strcpy((char *)v55, "misc_bunnyhop_mode");
    v12 = *(_DWORD *)(*(_QWORD *)sub_1E5DCC10150((__int64)&qword_1E5DD76CA70, (__int64)v59, &v55) + 48LL);
    if ( v56.m128i_i64[1] > 0xFuLL )
    {
      v13 = (void *)v55;
      if ( (unsigned __int64)(v56.m128i_i64[1] + 1) >= 0x1000 )
      {
        v13 = *(void **)(v55 - 8);
        if ( (unsigned __int64)(v55 - (_QWORD)v13 - 8) > 0x1F )
        {
          sub_1E5DD0C2024(0, 0, 0, 0, 0);
          goto LABEL_141;
        }
      }
      sub_1E5DD09C290(v13);
    }
    if ( !v12 )
    {
      if ( (*(_BYTE *)(a1 + 32) & 2) != 0 )
      {
        if ( (sub_1E5DCC07430((__int64)a2) & 1) != 0 )
        {
          v14 = (int)sub_1E5DD0C241C() % 100;
          v55 = 0;
          v56 = 0;
          *(_QWORD *)&v55 = sub_1E5DCC108E0(0x20u);
          v56 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2839D0);
          strcpy((char *)v55, "misc_bunnyhop_chance");
          v15 = *(_DWORD *)(*(_QWORD *)sub_1E5DCC10150((__int64)&qword_1E5DD76CA70, (__int64)v59, &v55) + 48LL);
          if ( v56.m128i_i64[1] > 0xFuLL )
            sub_1E5DCC11830((__int64)&v55, (void *)v55, v56.m128i_i64[1]);
          if ( v14 >= v15 )
            goto LABEL_83;
        }
        else
        {
          v16 = (int)sub_1E5DD0C241C() % 100;
          v55 = 0;
          v56 = 0;
          *(_QWORD *)&v55 = sub_1E5DCC108E0(0x20u);
          v56 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2839D0);
          strcpy((char *)v55, "misc_bunnyhop_chance");
          v17 = *(_DWORD *)(*(_QWORD *)sub_1E5DCC10150((__int64)&qword_1E5DD76CA70, (__int64)v59, &v55) + 48LL);
          if ( v56.m128i_i64[1] > 0xFuLL )
            sub_1E5DCC11830((__int64)&v55, (void *)v55, v56.m128i_i64[1]);
          if ( v16 < v17 )
            goto LABEL_83;
        }
      }
LABEL_84:
      v57 = 0;
      si128 = 0;
      *(_QWORD *)&v57 = sub_1E5DCC108E0(0x20u);
      si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283990);
      strcpy((char *)v57, "misc_auto_strafe");
      v35 = v8 | 0x10;
      v36 = false;
      if ( *(_BYTE *)(*(_QWORD *)sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)v59, &v57) + 48LL) )
      {
        v55 = 0;
        v56 = 0u;
        *(_QWORD *)&v55 = sub_1E5DCC108E0(0x20u);
        v56.m128i_i64[0] = 20;
        v56.m128i_i64[1] = 31;
        strcpy((char *)v55, "misc_auto_strafe_key");
        if ( sub_1E5DCC065E0(&v55, 0) )
          v36 = true;
      }
      if ( (v35 & 0x10) != 0 )
      {
        v35 &= ~0x10u;
        if ( si128.m128i_i64[1] > 0xFuLL )
        {
          v37 = (void *)v57;
          if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
          {
            v37 = *(void **)(v57 - 8);
            if ( (unsigned __int64)(v57 - (_QWORD)v37 - 8) > 0x1F )
            {
              sub_1E5DD0C2024(0, 0, 0, 0, 0);
              __debugbreak();
            }
          }
          sub_1E5DD09C290(v37);
        }
      }
      v38 = sub_1E5DCEF5F10(a1, (__int64)a2);
      if ( v36 && !v38 )
        sub_1E5DCEF6460(a1, (__int64)a2);
      sub_1E5DCEF4C20(a1, (__int64)a2);
      si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283960);
      strcpy((char *)&v57, "misc_use_spam");
      HIWORD(v57) = 0;
      v39 = v35 | 0x20;
      v40 = *(_BYTE *)(*(_QWORD *)sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)v59, &v57) + 48LL)
         && qword_1E5DD3EA850
         && (*(unsigned __int8 (__fastcall **)(__int64, __int64))(*(_QWORD *)qword_1E5DD3EA850 + 120LL))(
              qword_1E5DD3EA850,
              15);
      if ( (v39 & 0x20) != 0 )
      {
        v39 &= ~0x20u;
        if ( si128.m128i_i64[1] > 0xFuLL )
        {
          v41 = (void *)v57;
          if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
          {
            v41 = *(void **)(v57 - 8);
            if ( (unsigned __int64)(v57 - (_QWORD)v41 - 8) > 0x1F )
            {
              sub_1E5DD0C2024(0, 0, 0, 0, 0);
              __debugbreak();
            }
          }
          sub_1E5DD09C290(v41);
        }
      }
      if ( v40 )
      {
        v42 = *(_DWORD *)(a1 + 32);
        if ( (*(_BYTE *)a1 & 1) != 0 )
          v43 = v42 | 0x20;
        else
          v43 = v42 & 0xFFFFFFDF;
        *(_DWORD *)(a1 + 32) = v43;
      }
      v44 = (*(__int64 (__fastcall **)(char *))(*(_QWORD *)a2 + 2232LL))(a2);
      v55 = 0;
      v56 = 0;
      *(_QWORD *)&v55 = sub_1E5DCC108E0(0x20u);
      v56 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283990);
      strcpy((char *)v55, "misc_auto_pistol");
      v45 = v39 | 0x40;
      if ( *(_BYTE *)(*(_QWORD *)sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)v59, &v55) + 48LL)
        && (v46 = (int *)(a1 + 32), (*(_BYTE *)(a1 + 32) & 1) != 0)
        && v44
        && ((v47 = sub_1E5DCC06CB0(v44, (__int64)"m_iClip1")) != 0 && *(int *)(v47 + v44) > 0
         || (v48 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v44 + 2832LL))(v44),
             !(unsigned int)sub_1E5DD16BEE0(v48, "gmod_camera"))) )
      {
        v49 = 1;
      }
      else
      {
        v49 = 0;
        v46 = (int *)(a1 + 32);
      }
      if ( (v45 & 0x40) != 0 && v56.m128i_i64[1] > 0xFuLL )
      {
        v50 = (void *)v55;
        if ( (unsigned __int64)(v56.m128i_i64[1] + 1) >= 0x1000 )
        {
          v50 = *(void **)(v55 - 8);
          if ( (unsigned __int64)(v55 - (_QWORD)v50 - 8) > 0x1F )
          {
            sub_1E5DD0C2024(0, 0, 0, 0, 0);
            __debugbreak();
          }
        }
        sub_1E5DD09C290(v50);
      }
      if ( !v49 )
      {
        byte_1E5DD3BB970 = 1;
        goto LABEL_137;
      }
      if ( byte_1E5DD3BB970 )
      {
        *v46 |= 1u;
        byte_1E5DD3BB970 = 0;
      }
      v55 = 0;
      v56 = 0;
      *(_QWORD *)&v55 = sub_1E5DCC108E0(0x20u);
      v56 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2839F0);
      strcpy((char *)v55, "misc_auto_pistol_delay");
      v51 = *(float *)(*(_QWORD *)sub_1E5DCC0FC90((__int64)&qword_1E5DD76CAF0, (__int64)v59, &v55) + 48LL);
      if ( v56.m128i_i64[1] > 0xFuLL )
      {
        v52 = (void *)v55;
        if ( (unsigned __int64)(v56.m128i_i64[1] + 1) >= 0x1000 )
        {
          v52 = *(void **)(v55 - 8);
          if ( (unsigned __int64)(v55 - (_QWORD)v52 - 8) > 0x1F )
          {
            sub_1E5DD0C2024(0, 0, 0, 0, 0);
            JUMPOUT(0x1E5DCEF9D5CLL);
          }
        }
        sub_1E5DD09C290(v52);
      }
      TickCount64 = GetTickCount64();
      v54 = *v46;
      if ( byte_1E5DD76C84C )
      {
        if ( TickCount64 - dword_1E5DD76C850 >= (int)(float)(v51 * 1000.0) )
        {
          dword_1E5DD76C850 = TickCount64;
          byte_1E5DD76C84C = 0;
          *v46 = v54 & 0xFFFFFFFE;
          goto LABEL_137;
        }
      }
      else
      {
        dword_1E5DD76C850 = TickCount64;
        byte_1E5DD76C84C = 1;
      }
      *v46 = v54 | 1;
LABEL_137:
      sub_1E5DCEF81B0(a1, (__int64)a2);
      return;
    }
    v55 = 0;
    v56 = 0;
    *(_QWORD *)&v55 = sub_1E5DCC108E0(0x20u);
    v56 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2839B0);
    strcpy((char *)v55, "misc_bunnyhop_skip");
    v8 = 2;
    v18 = true;
    if ( !*(_BYTE *)(*(_QWORD *)sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)v59, &v55) + 48LL) )
    {
      v57 = 0;
      si128 = 0;
      *(_QWORD *)&v57 = sub_1E5DCC108E0(0x20u);
      si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2839E0);
      strcpy((char *)v57, "misc_bunnyhop_airheld");
      v8 = 6;
      if ( !*(_BYTE *)(*(_QWORD *)sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)v59, &v57) + 48LL) )
        v18 = false;
    }
    if ( (v8 & 4) == 0 )
      goto LABEL_43;
    v8 &= ~4u;
    if ( si128.m128i_i64[1] <= 0xFuLL )
    {
LABEL_42:
      si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
      LOBYTE(v57) = 0;
LABEL_43:
      if ( (v8 & 2) == 0 || (v8 &= ~2u, v56.m128i_i64[1] <= 0xFuLL) )
      {
LABEL_48:
        if ( v18 )
        {
          v61 = 15;
          v60 = 2;
          v55 = 0;
          v56 = 0;
          *(_QWORD *)&v55 = sub_1E5DCC108E0(0x20u);
          v56 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283A10);
          strcpy((char *)v55, "misc_bunnyhop_skip_ticks");
          v21 = (int *)(*(_QWORD *)sub_1E5DCC10150((__int64)&qword_1E5DD76CA70, (__int64)v59, &v55) + 48LL);
          v22 = *v21;
          v23 = &v60;
          if ( *v21 >= 2 )
            v23 = v21;
          v24 = &v61;
          if ( v22 <= 15 )
            v24 = v23;
          v25 = *v24;
          if ( v56.m128i_i64[1] > 0xFuLL )
            sub_1E5DCC11830((__int64)&v55, (void *)v55, v56.m128i_i64[1]);
          v63 = 10;
          v62 = 1;
          v55 = 0;
          v56 = 0;
          *(_QWORD *)&v55 = sub_1E5DCC108E0(0x20u);
          v56 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283A40);
          strcpy((char *)v55, "misc_bunnyhop_airheld_ticks");
          v26 = (int *)(*(_QWORD *)sub_1E5DCC10150((__int64)&qword_1E5DD76CA70, (__int64)v59, &v55) + 48LL);
          v27 = *v26;
          v28 = &v62;
          if ( *v26 >= 1 )
            v28 = v26;
          v29 = &v63;
          if ( v27 <= 10 )
            v29 = v28;
          v30 = *v29;
          if ( v56.m128i_i64[1] > 0xFuLL )
            sub_1E5DCC11830((__int64)&v55, (void *)v55, v56.m128i_i64[1]);
          if ( (sub_1E5DCC07430((__int64)a2) & 1) == 0 )
          {
            v33 = *(_DWORD *)(a1 + 32);
            if ( (v33 & 2) != 0 )
              *(_DWORD *)(a1 + 32) = v33 & 0xFFFFFFFD;
            v55 = 0;
            v56 = 0;
            *(_QWORD *)&v55 = sub_1E5DCC108E0(0x20u);
            v56 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2839E0);
            strcpy((char *)v55, "misc_bunnyhop_airheld");
            v34 = *(_BYTE *)(*(_QWORD *)sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)v59, &v55) + 48LL);
            sub_1E5DCC10CE0((__int64)&v55);
            if ( v34 && *(_DWORD *)a1 - dword_1E5DD76B858 < v30 )
              *(_DWORD *)(a1 + 32) |= 2u;
            goto LABEL_84;
          }
          if ( (*(_BYTE *)(a1 + 32) & 2) != 0 )
          {
            dword_1E5DD76B858 = *(_DWORD *)a1;
            v55 = 0;
            v56 = 0;
            *(_QWORD *)&v55 = sub_1E5DCC108E0(0x20u);
            v56 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2839B0);
            strcpy((char *)v55, "misc_bunnyhop_skip");
            v31 = *(_BYTE *)(*(_QWORD *)sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)v59, &v55) + 48LL);
            if ( v56.m128i_i64[1] > 0xFuLL )
              sub_1E5DCC11830((__int64)&v55, (void *)v55, v56.m128i_i64[1]);
            if ( v31 )
              ++dword_1E5DD76B8B8;
          }
          v55 = 0;
          v56 = 0;
          *(_QWORD *)&v55 = sub_1E5DCC108E0(0x20u);
          v56 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2839B0);
          strcpy((char *)v55, "misc_bunnyhop_skip");
          v8 |= 8u;
          v32 = *(_BYTE *)(*(_QWORD *)sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)v59, &v55) + 48LL)
             && dword_1E5DD76B8B8 >= v25;
          if ( (v8 & 8) != 0 )
          {
            v8 &= ~8u;
            if ( v56.m128i_i64[1] > 0xFuLL )
              sub_1E5DCC11830((__int64)&v55, (void *)v55, v56.m128i_i64[1]);
          }
          if ( !v32 )
            goto LABEL_84;
          dword_1E5DD76B8B8 = 0;
        }
        else if ( (*(_BYTE *)(a1 + 32) & 2) == 0 || (sub_1E5DCC07430((__int64)a2) & 1) != 0 )
        {
          goto LABEL_84;
        }
LABEL_83:
        *(_DWORD *)(a1 + 32) &= ~2u;
        goto LABEL_84;
      }
      v20 = (void *)v55;
      if ( (unsigned __int64)(v56.m128i_i64[1] + 1) < 0x1000
        || (v20 = *(void **)(v55 - 8), (unsigned __int64)(v55 - (_QWORD)v20 - 8) <= 0x1F) )
      {
        sub_1E5DD09C290(v20);
        goto LABEL_48;
      }
LABEL_142:
      sub_1E5DD0C2024(0, 0, 0, 0, 0);
      __debugbreak();
    }
    v19 = (void *)v57;
    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) < 0x1000
      || (v19 = *(void **)(v57 - 8), (unsigned __int64)(v57 - (_QWORD)v19 - 8) <= 0x1F) )
    {
      sub_1E5DD09C290(v19);
      goto LABEL_42;
    }
LABEL_141:
    sub_1E5DD0C2024(0, 0, 0, 0, 0);
    goto LABEL_142;
  }
  dword_1E5DD2FA188 = -1;
}

