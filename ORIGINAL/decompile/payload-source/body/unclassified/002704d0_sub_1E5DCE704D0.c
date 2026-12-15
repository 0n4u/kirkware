// RVA 0x2704d0  size 2955 B  kind function
// class -
// symbol sub_1E5DCE704D0  category unclassified
// body is Hex-Rays output, unmodified: 002704d0.c
// RVA 0x2704D0  EA 0x1E5DCE704D0  size 2955
// name sub_1E5DCE704D0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DCE704D0(__int64 a1)
{
  unsigned __int8 *v2; // rdi
  unsigned __int8 *v3; // rsi
  unsigned __int64 v4; // rsi
  __int64 v5; // rdi
  unsigned __int64 v6; // rax
  char result; // al
  char v8; // r15
  _QWORD *v9; // r14
  int v10; // edx
  unsigned __int8 *v11; // r15
  unsigned __int8 *v12; // rdx
  unsigned __int8 *v13; // rdi
  unsigned __int8 *v14; // rax
  bool v15; // zf
  __int64 v16; // rdi
  void **v17; // rax
  unsigned __int8 *v18; // rdi
  __int64 v19; // rdi
  void **v20; // rax
  unsigned __int8 *v21; // rdx
  unsigned __int8 *v22; // r8
  int v23; // eax
  int v24; // edi
  __int64 v25; // rax
  char v26; // bl
  __int64 v27; // rax
  __int64 v28; // r14
  __int64 v29; // rax
  unsigned __int8 *v30; // rdi
  __int64 v31; // r13
  char v32; // cl
  char v33; // r12
  __int64 v34; // r15
  unsigned __int8 *v35; // r11
  unsigned __int8 *v36; // rcx
  unsigned __int8 *v37; // rdi
  int v38; // esi
  __int64 v39; // rax
  int v40; // edi
  __int64 v41; // rax
  __int64 v42; // rcx
  __int64 v43; // rax
  unsigned __int8 v44; // al
  __int128 v45; // [rsp+30h] [rbp-89h] BYREF
  __m128i si128; // [rsp+40h] [rbp-79h]
  _BYTE v47[16]; // [rsp+60h] [rbp-59h] BYREF
  char v48[24]; // [rsp+70h] [rbp-49h] BYREF
  char v49; // [rsp+88h] [rbp-31h]
  char v50; // [rsp+89h] [rbp-30h]
  int v51; // [rsp+8Ch] [rbp-2Dh]
  char v52; // [rsp+94h] [rbp-25h]
  char v53[24]; // [rsp+98h] [rbp-21h] BYREF
  __int128 v54; // [rsp+B0h] [rbp-9h] BYREF
  __int64 v55; // [rsp+C0h] [rbp+7h]
  __int64 v56; // [rsp+C8h] [rbp+Fh]
  char v57; // [rsp+120h] [rbp+67h]
  unsigned __int8 *v58; // [rsp+128h] [rbp+6Fh] BYREF

  v2 = (unsigned __int8 *)(*(_QWORD *)(a1 + 128) + 1LL);
  *(_QWORD *)(a1 + 128) = v2;
  v3 = *(unsigned __int8 **)(a1 + 120);
  if ( v2 == v3 )
  {
    v54 = 0;
    v4 = operator_new(0x30u);
    *(_QWORD *)&v54 = v4;
    v55 = 33;
    v56 = 47;
    strcpy((char *)v4, "Incomplete escape sequence found.");
    v5 = *(_QWORD *)(a1 + 128) - *(_QWORD *)(a1 + 112);
    v45 = 0;
    v6 = operator_new(0x30u);
    *(_QWORD *)&v45 = v6;
    si128.m128i_i64[0] = 33;
    si128.m128i_i64[1] = 47;
    *(_OWORD *)v6 = *(_OWORD *)v4;
    *(_OWORD *)(v6 + 16) = *(_OWORD *)(v4 + 16);
    *(_WORD *)(v6 + 32) = *(_WORD *)(v4 + 32);
    sub_1E5DCE6FF70((_QWORD *)a1, 5, v5, (void **)&v45, v5);
    operator_delete((LPVOID)v4);
    return 0;
  }
  v8 = 0;
  v9 = *(_QWORD **)(a1 + 8);
  switch ( *(_BYTE *)(*v2 + *v9 + 4LL) )
  {
    case 0x11:
      return sub_1E5DCE74530(a1);
    case 0x12:
      v10 = 7;
      goto LABEL_7;
    case 0x13:
      v10 = 8;
      goto LABEL_7;
    case 0x14:
      v10 = 9;
      goto LABEL_7;
    case 0x15:
      v10 = 10;
      goto LABEL_7;
    case 0x16:
      goto LABEL_97;
    case 0x17:
      v8 = 1;
      goto LABEL_97;
    case 0x18:
      v10 = 11;
      goto LABEL_7;
    case 0x19:
      v10 = 12;
      goto LABEL_7;
    case 0x21:
      if ( (*(_DWORD *)(*(_QWORD *)a1 + 40LL) & 0x203) == 0 )
        goto LABEL_97;
      goto LABEL_106;
    case 0x30:
      v11 = v2 + 1;
      *(_QWORD *)(a1 + 128) = v2 + 1;
      v12 = v2 + 1;
      while ( 1 )
      {
        v13 = v12;
        if ( v12 == v3 )
          break;
        v14 = v12;
        while ( 1 )
        {
          v13 = v14;
          v12 = v14 + 1;
          v15 = *(_BYTE *)(*v14 + *v9 + 4LL) == 12;
          *(_QWORD *)(a1 + 128) = v14 + 1;
          if ( v15 )
            break;
          ++v14;
          v13 = v12;
          if ( v12 == v3 )
            goto LABEL_19;
        }
        if ( v12 == v3 )
        {
          v45 = 0;
          *(_QWORD *)&v45 = operator_new(0x20u);
          si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283A70);
          strcpy((char *)v45, "Unterminated \\Q...\\E sequence.");
          v16 = *(_QWORD *)(a1 + 128) - *(_QWORD *)(a1 + 112);
          v17 = (void **)sub_1E5DCC0F400((__int64)&v54, (__int64)&v45);
          sub_1E5DCE6FF70((_QWORD *)a1, 5, v16, v17, v16);
          goto LABEL_92;
        }
        if ( *(_BYTE *)(*v12 + *v9 + 4LL) == 47 )
        {
          *(_QWORD *)(a1 + 128) = v14 + 2;
          break;
        }
      }
LABEL_19:
      while ( v11 != v13 )
        sub_1E5DCE72800(a1, *v11++);
      return 1;
    case 0x31:
      v10 = 19;
      goto LABEL_7;
    case 0x32:
      return sub_1E5DCE71060(a1);
    case 0x33:
      v10 = 20;
      goto LABEL_7;
    case 0x34:
      v10 = 21;
LABEL_7:
      *(_QWORD *)(a1 + 128) = v2 + 1;
      sub_1E5DCE6F290((_QWORD *)a1, v10, 0x10u);
      return 1;
    case 0x36:
      goto LABEL_30;
    case 0x37:
      v8 = 1;
LABEL_30:
      v18 = v2 + 1;
      *(_QWORD *)(a1 + 128) = v18;
      if ( v18 == v3 )
      {
        v45 = 0;
        *(_QWORD *)&v45 = operator_new(0x30u);
        si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283AA0);
        strcpy((char *)v45, "Incomplete property escape found.");
        v19 = *(_QWORD *)(a1 + 128) - *(_QWORD *)(a1 + 112);
        v20 = (void **)sub_1E5DCC0F400((__int64)&v54, (__int64)&v45);
        sub_1E5DCE6FF70((_QWORD *)a1, 5, v19, v20, v19);
        goto LABEL_92;
      }
      v21 = v18;
      if ( *(_BYTE *)(*v18 + *v9 + 4LL) == 15 )
      {
        do
        {
          v22 = v21;
          if ( *(_BYTE *)(*v21 + *v9 + 4LL) == 16 )
            break;
          *(_QWORD *)(a1 + 128) = ++v21;
          v22 = v21;
        }
        while ( v21 != v3 );
        if ( v22 == v3 )
        {
          v45 = 0;
          *(_QWORD *)&v45 = operator_new(0x40u);
          si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283B50);
          strcpy((char *)v45, "Closing } missing from property escape sequence.");
          sub_1E5DCE6F6C0(a1, 5, *(_QWORD *)(a1 + 128) - *(_QWORD *)(a1 + 112), (__int64)&v45);
          goto LABEL_92;
        }
        *(_QWORD *)(a1 + 128) = v22 + 1;
        v23 = sub_1E5DCE73B60(v9, v18 + 1, v22);
      }
      else
      {
        v23 = sub_1E5DCE73B60(v9, v18, v18 + 1);
        ++*(_QWORD *)(a1 + 128);
      }
      v24 = v23;
      if ( !v23 )
      {
        v45 = 0;
        *(_QWORD *)&v45 = operator_new(0x50u);
        si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283BF0);
        strcpy((char *)v45, "Escape sequence was neither a valid property nor a valid character class name.");
        sub_1E5DCE6F6C0(a1, 4, *(_QWORD *)(a1 + 128) - *(_QWORD *)(a1 + 112), (__int64)&v45);
        std::string::_Tidy_deallocate((__int64)&v45);
        return 0;
      }
      sub_1E5DCE78940(v47);
      if ( v8 )
        v49 = 1;
      v51 |= v24;
      v52 = 0;
      if ( v50 )
        v25 = sub_1E5DCE79E60(a1, v47, 0);
      else
        v25 = sub_1E5DCE79540(a1, v47);
      if ( v25 )
      {
        v26 = 1;
      }
      else
      {
        sub_1E5DCE6E650(a1, 4u, *(_QWORD *)(a1 + 128) - *(_QWORD *)(a1 + 112));
        v26 = 0;
      }
      goto LABEL_48;
    case 0x39:
      if ( (*(_DWORD *)(*(_QWORD *)a1 + 40LL) & 0x203) != 0 )
        goto LABEL_97;
      v57 = 0;
      v30 = v2 + 1;
      *(_QWORD *)(a1 + 128) = v30;
      if ( v30 == v3 )
        goto LABEL_91;
      v31 = *v30;
      v32 = *(_BYTE *)(*v9 + v31 + 4);
      v33 = 0;
      if ( v32 != 15 && v32 != 20 && v32 != 25 )
        goto LABEL_68;
      *(_QWORD *)(a1 + 128) = ++v30;
      if ( v30 == v3 )
        goto LABEL_62;
      v57 = 1;
      LOBYTE(v31) = *v30;
      if ( v32 == 15 )
        v33 = 16;
      else
        v33 = v32 == 20 ? 21 : 25;
LABEL_68:
      if ( (_BYTE)v31 == 45 )
      {
        *(_QWORD *)(a1 + 128) = ++v30;
        if ( v30 == v3 )
        {
LABEL_62:
          v45 = 0;
          *(_QWORD *)&v45 = operator_new(0x20u);
          si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283A40);
          strcpy((char *)v45, "Incomplete \\g escape found.");
          sub_1E5DCE6F6C0(a1, 5, *(_QWORD *)(a1 + 128) - *(_QWORD *)(a1 + 112), (__int64)&v45);
          std::string::_Tidy_deallocate((__int64)&v45);
          return 0;
        }
      }
      v58 = v30;
      v34 = sub_1E5DCE78C70(&v58, v3, 10);
      v35 = v30;
      if ( v34 < 0 && v33 )
      {
        if ( v30 != v3 )
        {
          v36 = v30;
          do
          {
            v35 = v36;
            if ( *(_BYTE *)(*v36 + *v9 + 4LL) == v33 )
              break;
            v35 = v36 + 1;
            *(_QWORD *)(a1 + 128) = v36 + 1;
            v36 = v35;
          }
          while ( v35 != v3 );
        }
        v34 = (int)sub_1E5DCE73F00(v30, v35);
        v37 = v35;
      }
      else
      {
        v37 = v58;
      }
      if ( (_BYTE)v31 == 45 )
        v34 = *(unsigned int *)(a1 + 136) - v34 + 1;
      if ( v34 >= 0x40000000 )
      {
        v38 = v34;
        if ( (int)sub_1E5DCE450E0(*(unsigned int ***)a1, v34) > 0 )
          goto LABEL_84;
LABEL_95:
        sub_1E5DCE6E650(a1, 6u, (__int64)&v35[-*(_QWORD *)(a1 + 112)]);
        return 0;
      }
      if ( v34 <= 0 )
        goto LABEL_95;
      v38 = v34;
LABEL_84:
      *(_QWORD *)(a1 + 128) = v37;
      v39 = sub_1E5DCE6F290((_QWORD *)a1, 13, 0x18u);
      *(_DWORD *)(v39 + 16) = v38;
      *(_BYTE *)(v39 + 20) = (*(_DWORD *)(*(_QWORD *)a1 + 40LL) & 0x100000) != 0;
      if ( v34 > *(unsigned int *)(a1 + 176) && v34 < 0x40000000 )
        *(_DWORD *)(a1 + 176) = v38;
      *(_QWORD *)(a1 + 128) = v37;
      if ( !v57 )
        return 1;
      if ( v37 != *(unsigned __int8 **)(a1 + 120) && *(_BYTE *)(*v37 + **(_QWORD **)(a1 + 8) + 4LL) == v33 )
      {
        *(_QWORD *)(a1 + 128) = v37 + 1;
        return 1;
      }
LABEL_91:
      v45 = 0;
      *(_QWORD *)&v45 = operator_new(0x20u);
      si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283A40);
      strcpy((char *)v45, "Incomplete \\g escape found.");
      sub_1E5DCE6F6C0(a1, 5, *(_QWORD *)(a1 + 128) - *(_QWORD *)(a1 + 112), (__int64)&v45);
LABEL_92:
      if ( si128.m128i_i64[1] > 0xFuLL )
        sub_1E5DCC11830((__int64)&v45, (void *)v45, si128.m128i_i64[1]);
      return 0;
    case 0x3A:
      if ( (*(_DWORD *)(*(_QWORD *)a1 + 40LL) & 0x203) != 0 )
        goto LABEL_97;
      v27 = sub_1E5DCE6F290((_QWORD *)a1, 0, 0x18u);
      *(_DWORD *)(v27 + 16) = -5;
      *(_BYTE *)(v27 + 20) = (*(_DWORD *)(*(_QWORD *)a1 + 40LL) & 0x100000) != 0;
      *(_QWORD *)(*(_QWORD *)a1 + 360LL) = *(_QWORD *)(*(_QWORD *)a1 + 352LL)
                                         + ((*(_QWORD *)(*(_QWORD *)a1 + 360LL)
                                           - *(_QWORD *)(*(_QWORD *)a1 + 352LL)
                                           + 7LL)
                                          & 0xFFFFFFFFFFFFFFF8uLL);
      ++*(_QWORD *)(a1 + 128);
      return 1;
    case 0x3B:
      if ( (*(_DWORD *)(*(_QWORD *)a1 + 40LL) & 0x203) != 0 )
      {
LABEL_97:
        v40 = sub_1E5DCE73B60(v9, v2, v2 + 1);
        if ( !v40 )
        {
LABEL_106:
          v44 = sub_1E5DCE77A50(a1);
          sub_1E5DCE72800(a1, v44);
          return 1;
        }
        sub_1E5DCE78940(v47);
        if ( v8 )
          v49 = 1;
        v51 |= v40;
        v52 = 0;
        if ( v50 )
          v41 = sub_1E5DCE79E60(a1, v47, 0);
        else
          v41 = sub_1E5DCE79540(a1, v47);
        v42 = v41;
        v43 = *(_QWORD *)(a1 + 128);
        if ( v42 )
        {
          *(_QWORD *)(a1 + 128) = v43 + 1;
          v26 = 1;
        }
        else
        {
          sub_1E5DCE6E650(a1, 4u, v43 - *(_QWORD *)(a1 + 112));
          v26 = 0;
        }
LABEL_48:
        sub_1E5DCE788E0(v53);
        sub_1E5DCE22F30((__int64)v48);
        sub_1E5DCE788E0(v47);
        return v26;
      }
      else
      {
        v28 = *(_QWORD *)(a1 + 112);
        *(_QWORD *)(a1 + 128) = byte_1E5DD271ED8;
        *(_QWORD *)(a1 + 112) = byte_1E5DD271ED8;
        v29 = -1;
        do
          ++v29;
        while ( byte_1E5DD271ED8[v29] );
        *(_QWORD *)(a1 + 120) = &byte_1E5DD271ED8[v29];
        result = sub_1E5DCE6E710(a1, 0x1E5DCC00000LL);
        *(_QWORD *)(a1 + 128) = v2 + 1;
        *(_QWORD *)(a1 + 120) = v3;
        *(_QWORD *)(a1 + 112) = v28;
      }
      return result;
    default:
      goto LABEL_106;
  }
}

