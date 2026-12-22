// RVA 0x1F2910  EA 0x1E5DCDF2910  size 3100
// name sub_1E5DCDF2910
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCDF2910(__int64 a1, __int64 a2)
{
  __int64 v4; // rsi
  int v5; // eax
  __int64 v6; // r8
  __int64 v7; // r9
  int v8; // eax
  int v9; // eax
  __int64 v10; // r8
  __int64 v11; // rdx
  unsigned __int64 v12; // rax
  int *v13; // rdx
  int v14; // eax
  int v15; // eax
  __int64 v16; // rdx
  __int64 v17; // rcx
  unsigned __int64 v18; // rax
  __int64 v19; // rcx
  int v20; // eax
  int v21; // eax
  __int64 v22; // r8
  __int64 v23; // r9
  int v24; // eax
  unsigned __int64 *v25; // rax
  int v26; // edx
  __int64 v27; // rbx
  unsigned __int64 *v28; // rax
  int v29; // edx
  unsigned __int64 *v30; // rax
  __int64 v31; // rdx
  unsigned __int64 *v32; // rax
  int v33; // edx
  unsigned __int64 *v34; // rax
  int v35; // edx
  unsigned __int8 v36; // di
  unsigned __int64 *v37; // rax
  int v38; // edx
  __int64 v39; // rbx
  __int64 v40; // rdx
  __int64 v41; // r8
  unsigned __int64 *v42; // rax
  int v43; // edx
  __int64 v44; // rbx
  __int64 v45; // rdx
  __int64 v46; // r8
  unsigned __int64 *v47; // rax
  int v48; // edx
  unsigned __int64 *v49; // rax
  int v50; // edx
  unsigned __int64 *v51; // rax
  int v52; // edx
  __m128i v54; // [rsp+30h] [rbp-D0h] BYREF
  __m128i si128; // [rsp+40h] [rbp-C0h]
  void **v56; // [rsp+50h] [rbp-B0h]
  char v57[24]; // [rsp+58h] [rbp-A8h] BYREF
  void **v58; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v59[24]; // [rsp+78h] [rbp-88h] BYREF
  void **v60; // [rsp+90h] [rbp-70h]
  _BYTE v61[24]; // [rsp+98h] [rbp-68h] BYREF
  __int128 v62; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v63; // [rsp+C0h] [rbp-40h]
  unsigned __int64 v64[4]; // [rsp+F0h] [rbp-10h] BYREF
  unsigned __int64 v65[4]; // [rsp+110h] [rbp+10h] BYREF
  __int128 v66; // [rsp+130h] [rbp+30h] BYREF
  __int64 v67; // [rsp+140h] [rbp+40h]
  __int64 v68; // [rsp+148h] [rbp+48h]
  __int64 v69; // [rsp+180h] [rbp+80h] BYREF

  v66 = 0;
  v67 = 0;
  v68 = 0;
  v4 = a1 + 72;
  while ( 2 )
  {
    switch ( *(_DWORD *)(a1 + 64) )
    {
      case 1:
        LOBYTE(v69) = 1;
        sub_1E5DCC4CEC0(a2, (char *)&v69);
        goto LABEL_25;
      case 2:
        LOBYTE(v69) = 0;
        sub_1E5DCC4CEC0(a2, (char *)&v69);
        goto LABEL_25;
      case 3:
        if ( sub_1E5DCC4AAB0(a2) )
          goto LABEL_25;
        goto LABEL_69;
      case 4:
        if ( sub_1E5DCC4A890(a2, a1 + 152) )
          goto LABEL_25;
        goto LABEL_69;
      case 5:
        v69 = *(_QWORD *)(a1 + 200);
        sub_1E5DCC4CC60(a2, &v69);
        goto LABEL_25;
      case 6:
        v69 = *(_QWORD *)(a1 + 192);
        sub_1E5DCC4CD90(a2, &v69);
        goto LABEL_25;
      case 7:
        if ( (__int16)sub_1E5DD0C5860() > 0 )
        {
          LOBYTE(v69) = 39;
          v30 = sub_1E5DCC48820(v4, (unsigned __int64 *)&v62);
          v32 = sub_1E5DCC494F0(v64, v31, v30, (char *)&v69);
          v27 = sub_1E5DCC496B0((__int64)&v54, v33, v32);
          sub_1E5DCC48820(v4, v65);
          *(_BYTE *)(a2 + 40) = 1;
          if ( !*(_BYTE *)(a2 + 41) )
          {
            sub_1E5DCC10CE0((__int64)v65);
            v56 = &std::exception::`vftable';
            sub_1E5DD0BD9B0(v57);
            v54.m128i_i64[0] = (__int64)&std::exception::`vftable';
            sub_1E5DD0BD9B0(&v54.m128i_u64[1]);
            sub_1E5DCC10CE0((__int64)v64);
            sub_1E5DCC10CE0((__int64)&v62);
LABEL_69:
            v36 = 0;
            goto LABEL_70;
          }
LABEL_76:
          sub_1E5DCC43AA0(&v58, v27);
          sub_1E5DD0BE040(&v58, &_TI3_AVout_of_range_detail_json_abi_v3_11_2_nlohmann__);
          goto LABEL_77;
        }
        if ( !sub_1E5DCC4A990(a2, *(double *)(a1 + 208)) )
          goto LABEL_69;
        while ( 1 )
        {
          while ( 1 )
          {
LABEL_25:
            if ( !v68 )
            {
              v36 = 1;
              goto LABEL_70;
            }
            v10 = v68 & 0x1F;
            v11 = v68 >= 0
                ? v66 + 4 * ((unsigned __int64)v68 >> 5)
                : (unsigned __int64)v66 - (4 * ((unsigned __int64)~v68 >> 5) + 4);
            v12 = v10 - 1;
            v13 = (int *)((v68 & 0x1F) != 0 ? v11 + 4 * (v12 >> 5) : v11 - (4 * (~v12 >> 5) + 4));
            v14 = *v13;
            if ( !_bittest(&v14, ((_BYTE)v10 - 1) & 0x1F) )
              break;
            v15 = sub_1E5DCDF3BF0(v4);
            *(_DWORD *)(a1 + 64) = v15;
            if ( v15 == 13 )
              goto LABEL_47;
            if ( v15 != 10 )
            {
              v54 = 0;
              si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2838E0);
              v54.m128i_i32[0] = *(_DWORD *)"array";
              v54.m128i_i16[2] = (unsigned __int8)aArray[4];
              v34 = sub_1E5DCC48A20(a1, v64, 0xAu, (__int64)&v54);
              v62 = *(_OWORD *)(a1 + 104);
              v63 = *(_QWORD *)(a1 + 120);
              v27 = sub_1E5DCC47450((__int64)&v58, v35, (__int64 *)&v62, (__int64)v34);
              sub_1E5DCC48820(v4, v65);
              *(_BYTE *)(a2 + 40) = 1;
              if ( !*(_BYTE *)(a2 + 41) )
                goto LABEL_55;
LABEL_77:
              sub_1E5DCC45EC0(&v62, v27);
              sub_1E5DD0BE040(&v62, &_TI3_AVparse_error_detail_json_abi_v3_11_2_nlohmann__);
LABEL_78:
              sub_1E5DCC45EC0(&v62, v27);
              sub_1E5DD0BE040(&v62, &_TI3_AVparse_error_detail_json_abi_v3_11_2_nlohmann__);
LABEL_79:
              sub_1E5DCC45EC0(&v62, v27);
              sub_1E5DD0BE040(&v62, &_TI3_AVparse_error_detail_json_abi_v3_11_2_nlohmann__);
              __debugbreak();
            }
            *(_QWORD *)(a2 + 16) -= 8LL;
            v16 = v68 & 0x1F;
            if ( v68 >= 0 )
              v17 = v66 + 4 * ((unsigned __int64)v68 >> 5);
            else
              v17 = v66 - (4 * ((unsigned __int64)~v68 >> 5) + 4);
            v18 = v16 - 1;
            if ( (v68 & 0x1F) != 0 )
              v19 = v17 + 4 * (v18 >> 5);
            else
              v19 = v17 - (4 * (~v18 >> 5) + 4);
            v54.m128i_i64[0] = v19;
            v54.m128i_i64[1] = ((_BYTE)v16 - 1) & 0x1F;
            sub_1E5DCC4EA90((unsigned __int64 *)&v66, &v62, &v54);
          }
          v20 = sub_1E5DCDF3BF0(v4);
          *(_DWORD *)(a1 + 64) = v20;
          if ( v20 == 13 )
            break;
          if ( v20 != 11 )
          {
            v54 = 0;
            si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2838F0);
            strcpy(v54.m128i_i8, "object");
            v37 = sub_1E5DCC48A20(a1, v64, 0xBu, (__int64)&v54);
            v62 = *(_OWORD *)(a1 + 104);
            v63 = *(_QWORD *)(a1 + 120);
            v39 = sub_1E5DCC47450((__int64)&v58, v38, (__int64 *)&v62, (__int64)v37);
            sub_1E5DCC48820(v4, v65);
            v36 = sub_1E5DCC48430(a2, v40, v41, v39);
            sub_1E5DCC10CE0((__int64)v65);
            v60 = &std::exception::`vftable';
            sub_1E5DD0BD9B0(v61);
            v58 = &std::exception::`vftable';
            sub_1E5DD0BD9B0(v59);
            sub_1E5DCC10CE0((__int64)v64);
            goto LABEL_57;
          }
          *(_QWORD *)(a2 + 16) -= 8LL;
          sub_1E5DCC4ACB0((__int64 *)&v66);
        }
        v21 = sub_1E5DCDF3BF0(v4);
        *(_DWORD *)(a1 + 64) = v21;
        if ( v21 == 4 )
        {
          *(_QWORD *)(a2 + 32) = sub_1E5DCC4E680(
                                   *(__int64 **)(*(_QWORD *)(*(_QWORD *)(a2 + 16) - 8LL) + 8LL),
                                   (_QWORD *)(a1 + 152),
                                   v22,
                                   v23);
          v24 = sub_1E5DCDF3BF0(v4);
          *(_DWORD *)(a1 + 64) = v24;
          if ( v24 != 12 )
          {
            v54 = 0;
            v54.m128i_i64[0] = sub_1E5DCC108E0(0x20u);
            si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283990);
            strcpy((char *)v54.m128i_i64[0], "object separator");
            v42 = sub_1E5DCC48A20(a1, v64, 0xCu, (__int64)&v54);
            v62 = *(_OWORD *)(a1 + 104);
            v63 = *(_QWORD *)(a1 + 120);
            v44 = sub_1E5DCC47450((__int64)&v58, v43, (__int64 *)&v62, (__int64)v42);
            sub_1E5DCC48820(v4, v65);
            v36 = sub_1E5DCC48430(a2, v45, v46, v44);
            sub_1E5DCC10CE0((__int64)v65);
            v60 = &std::exception::`vftable';
            sub_1E5DD0BD9B0(v61);
            v58 = &std::exception::`vftable';
            sub_1E5DD0BD9B0(v59);
            sub_1E5DCC10CE0((__int64)v64);
            goto LABEL_57;
          }
LABEL_47:
          *(_DWORD *)(a1 + 64) = sub_1E5DCDF3BF0(v4);
          continue;
        }
        v54.m128i_i64[1] = 31077;
        si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283930);
        v54.m128i_i64[0] = 0x6B207463656A626FLL;
        v47 = sub_1E5DCC48A20(a1, v64, 4u, (__int64)&v54);
        v62 = *(_OWORD *)(a1 + 104);
        v63 = *(_QWORD *)(a1 + 120);
        v27 = sub_1E5DCC47450((__int64)&v58, v48, (__int64 *)&v62, (__int64)v47);
        sub_1E5DCC48820(v4, v65);
        *(_BYTE *)(a2 + 40) = 1;
        if ( *(_BYTE *)(a2 + 41) )
          goto LABEL_78;
LABEL_55:
        v36 = 0;
        sub_1E5DCC10CE0((__int64)v65);
        v60 = &std::exception::`vftable';
        sub_1E5DD0BD9B0(v61);
        v58 = &std::exception::`vftable';
        sub_1E5DD0BD9B0(v59);
        sub_1E5DCC10CE0((__int64)v64);
LABEL_57:
        if ( si128.m128i_i64[1] > 0xFuLL )
          sub_1E5DCC11830((__int64)&v54, (void *)v54.m128i_i64[0], si128.m128i_i64[1]);
LABEL_70:
        if ( (_QWORD)v66 )
          sub_1E5DCC2E7E0((__int64)&v66, (void *)v66, (v67 - (__int64)v66) >> 2);
        return v36;
      case 8:
        if ( !sub_1E5DCC4A810(a2, a2) )
          goto LABEL_69;
        v9 = sub_1E5DCDF3BF0(v4);
        *(_DWORD *)(a1 + 64) = v9;
        if ( v9 == 10 )
        {
          *(_QWORD *)(a2 + 16) -= 8LL;
          goto LABEL_25;
        }
        LOBYTE(v69) = 1;
        sub_1E5DCC4AD50((__int64 *)&v66, (char *)&v69);
        continue;
      case 9:
        if ( !sub_1E5DCC4A850(a2, a2) )
          goto LABEL_69;
        v5 = sub_1E5DCDF3BF0(v4);
        *(_DWORD *)(a1 + 64) = v5;
        if ( v5 == 11 )
        {
          *(_QWORD *)(a2 + 16) -= 8LL;
          goto LABEL_25;
        }
        if ( v5 == 4 )
        {
          *(_QWORD *)(a2 + 32) = sub_1E5DCC4E680(
                                   *(__int64 **)(*(_QWORD *)(*(_QWORD *)(a2 + 16) - 8LL) + 8LL),
                                   (_QWORD *)(a1 + 152),
                                   v6,
                                   v7);
          v8 = sub_1E5DCDF3BF0(v4);
          *(_DWORD *)(a1 + 64) = v8;
          if ( v8 == 12 )
          {
            LOBYTE(v69) = 0;
            sub_1E5DCC4AD50((__int64 *)&v66, (char *)&v69);
            goto LABEL_47;
          }
          v54 = 0;
          v54.m128i_i64[0] = sub_1E5DCC108E0(0x20u);
          si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283990);
          strcpy((char *)v54.m128i_i64[0], "object separator");
          v25 = sub_1E5DCC48A20(a1, v65, 0xCu, (__int64)&v54);
          v62 = *(_OWORD *)(a1 + 104);
          v63 = *(_QWORD *)(a1 + 120);
          v27 = sub_1E5DCC47450((__int64)&v58, v26, (__int64 *)&v62, (__int64)v25);
          sub_1E5DCC48820(v4, v64);
          *(_BYTE *)(a2 + 40) = 1;
          if ( !*(_BYTE *)(a2 + 41) )
          {
            sub_1E5DCC10CE0((__int64)v64);
            v60 = &std::exception::`vftable';
            sub_1E5DD0BD9B0(v61);
            v58 = &std::exception::`vftable';
            sub_1E5DD0BD9B0(v59);
            sub_1E5DCC10CE0((__int64)v65);
            goto LABEL_67;
          }
LABEL_74:
          sub_1E5DCC45EC0(&v62, v27);
          sub_1E5DD0BE040(&v62, &_TI3_AVparse_error_detail_json_abi_v3_11_2_nlohmann__);
        }
        else
        {
          v54.m128i_i64[1] = 31077;
          si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283930);
          v54.m128i_i64[0] = 0x6B207463656A626FLL;
          v28 = sub_1E5DCC48A20(a1, v64, 4u, (__int64)&v54);
          v62 = *(_OWORD *)(a1 + 104);
          v63 = *(_QWORD *)(a1 + 120);
          v27 = sub_1E5DCC47450((__int64)&v58, v29, (__int64 *)&v62, (__int64)v28);
          sub_1E5DCC48820(v4, v65);
          *(_BYTE *)(a2 + 40) = 1;
          if ( !*(_BYTE *)(a2 + 41) )
          {
LABEL_66:
            sub_1E5DCC10CE0((__int64)v65);
            v60 = &std::exception::`vftable';
            sub_1E5DD0BD9B0(v61);
            v58 = &std::exception::`vftable';
            sub_1E5DD0BD9B0(v59);
            sub_1E5DCC10CE0((__int64)v64);
LABEL_67:
            if ( si128.m128i_i64[1] > 0xFuLL )
              sub_1E5DCC11830((__int64)&v54, (void *)v54.m128i_i64[0], si128.m128i_i64[1]);
            goto LABEL_69;
          }
        }
        sub_1E5DCC45EC0(&v62, v27);
        sub_1E5DD0BE040(&v62, &_TI3_AVparse_error_detail_json_abi_v3_11_2_nlohmann__);
        goto LABEL_76;
      case 0xE:
        v54 = 0;
        si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2838E0);
        strcpy(v54.m128i_i8, "value");
        v49 = sub_1E5DCC48A20(a1, v64, 0, (__int64)&v54);
        v62 = *(_OWORD *)(a1 + 104);
        v63 = *(_QWORD *)(a1 + 120);
        v27 = sub_1E5DCC47450((__int64)&v58, v50, (__int64 *)&v62, (__int64)v49);
        sub_1E5DCC48820(v4, v65);
        *(_BYTE *)(a2 + 40) = 1;
        if ( !*(_BYTE *)(a2 + 41) )
          goto LABEL_66;
        goto LABEL_79;
      default:
        v54 = 0;
        si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2838E0);
        strcpy(v54.m128i_i8, "value");
        v51 = sub_1E5DCC48A20(a1, v64, 0x10u, (__int64)&v54);
        v62 = *(_OWORD *)(a1 + 104);
        v63 = *(_QWORD *)(a1 + 120);
        v27 = sub_1E5DCC47450((__int64)&v58, v52, (__int64 *)&v62, (__int64)v51);
        sub_1E5DCC48820(v4, v65);
        *(_BYTE *)(a2 + 40) = 1;
        if ( !*(_BYTE *)(a2 + 41) )
          goto LABEL_66;
        sub_1E5DCC45EC0(&v62, v27);
        sub_1E5DD0BE040(&v62, &_TI3_AVparse_error_detail_json_abi_v3_11_2_nlohmann__);
        goto LABEL_74;
    }
  }
}

