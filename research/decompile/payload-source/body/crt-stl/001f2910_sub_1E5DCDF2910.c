// RVA 0x1f2910  size 3100 B  kind function
// class -
// symbol sub_1E5DCDF2910  category crt-stl
// body is Hex-Rays output, unmodified: 001f2910.c
// RVA 0x1F2910  EA 0x1E5DCDF2910  size 3100
// name sub_1E5DCDF2910
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCDF2910(__int64 a1, __int64 a2)
{
  __int64 v4; // rsi
  int v5; // eax
  int v6; // eax
  int v7; // eax
  __int64 v8; // r8
  __int64 v9; // rdx
  unsigned __int64 v10; // rax
  int *v11; // rdx
  int v12; // eax
  int v13; // eax
  __int64 v14; // rdx
  __int64 v15; // rcx
  unsigned __int64 v16; // rax
  __int64 v17; // rcx
  int v18; // eax
  int v19; // eax
  int v20; // eax
  void **v21; // rax
  int v22; // edx
  __int64 v23; // rbx
  void **v24; // rax
  int v25; // edx
  _QWORD *v26; // rax
  __int64 v27; // rdx
  _QWORD *v28; // rax
  int v29; // edx
  void **v30; // rax
  int v31; // edx
  unsigned __int8 v32; // di
  void **v33; // rax
  int v34; // edx
  __int64 v35; // rbx
  __int64 v36; // rdx
  __int64 v37; // r8
  void **v38; // rax
  int v39; // edx
  __int64 v40; // rbx
  __int64 v41; // rdx
  __int64 v42; // r8
  void **v43; // rax
  int v44; // edx
  void **v45; // rax
  int v46; // edx
  void **v47; // rax
  int v48; // edx
  __m128i v50; // [rsp+30h] [rbp-D0h] BYREF
  __m128i si128; // [rsp+40h] [rbp-C0h]
  __int64 (__fastcall **v52)(LPVOID); // [rsp+50h] [rbp-B0h]
  char v53[24]; // [rsp+58h] [rbp-A8h] BYREF
  __int64 (__fastcall **v54)(LPVOID); // [rsp+70h] [rbp-90h] BYREF
  _BYTE v55[24]; // [rsp+78h] [rbp-88h] BYREF
  __int64 (__fastcall **v56)(LPVOID); // [rsp+90h] [rbp-70h]
  _BYTE v57[24]; // [rsp+98h] [rbp-68h] BYREF
  __int128 v58; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v59; // [rsp+C0h] [rbp-40h]
  _QWORD v60[4]; // [rsp+F0h] [rbp-10h] BYREF
  _QWORD v61[4]; // [rsp+110h] [rbp+10h] BYREF
  __int128 v62; // [rsp+130h] [rbp+30h] BYREF
  __int64 v63; // [rsp+140h] [rbp+40h]
  __int64 v64; // [rsp+148h] [rbp+48h]
  __int64 v65; // [rsp+180h] [rbp+80h] BYREF

  v62 = 0;
  v63 = 0;
  v64 = 0;
  v4 = a1 + 72;
  while ( 2 )
  {
    switch ( *(_DWORD *)(a1 + 64) )
    {
      case 1:
        LOBYTE(v65) = 1;
        sub_1E5DCC4CEC0(a2, (char *)&v65);
        goto LABEL_25;
      case 2:
        LOBYTE(v65) = 0;
        sub_1E5DCC4CEC0(a2, (char *)&v65);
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
        v65 = *(_QWORD *)(a1 + 200);
        sub_1E5DCC4CC60(a2, &v65);
        goto LABEL_25;
      case 6:
        v65 = *(_QWORD *)(a1 + 192);
        sub_1E5DCC4CD90(a2, &v65);
        goto LABEL_25;
      case 7:
        if ( (__int16)sub_1E5DD0C5860() > 0 )
        {
          LOBYTE(v65) = 39;
          v26 = sub_1E5DCC48820(v4, &v58);
          v28 = (_QWORD *)sub_1E5DCC494F0((__int64)v60, v27, v26, (char *)&v65);
          v23 = sub_1E5DCC496B0((__int64)&v50, v29, v28);
          sub_1E5DCC48820(v4, v61);
          *(_BYTE *)(a2 + 40) = 1;
          if ( !*(_BYTE *)(a2 + 41) )
          {
            std::string::_Tidy_deallocate((__int64)v61);
            v52 = &std::exception::vtable;
            sub_1E5DD0BD9B0(v53);
            v50.m128i_i64[0] = (__int64)&std::exception::vtable;
            sub_1E5DD0BD9B0(&v50.m128i_u64[1]);
            std::string::_Tidy_deallocate((__int64)v60);
            std::string::_Tidy_deallocate((__int64)&v58);
LABEL_69:
            v32 = 0;
            goto LABEL_70;
          }
LABEL_76:
          sub_1E5DCC43AA0(&v54, v23);
          sub_1E5DD0BE040(&v54, &_TI3_AVout_of_range_detail_json_abi_v3_11_2_nlohmann__);
          goto LABEL_77;
        }
        if ( !sub_1E5DCC4A990(a2, *(double *)(a1 + 208)) )
          goto LABEL_69;
        while ( 1 )
        {
          while ( 1 )
          {
LABEL_25:
            if ( !v64 )
            {
              v32 = 1;
              goto LABEL_70;
            }
            v8 = v64 & 0x1F;
            v9 = v64 >= 0
               ? v62 + 4 * ((unsigned __int64)v64 >> 5)
               : (unsigned __int64)v62 - (4 * ((unsigned __int64)~v64 >> 5) + 4);
            v10 = v8 - 1;
            v11 = (int *)((v64 & 0x1F) != 0 ? v9 + 4 * (v10 >> 5) : v9 - (4 * (~v10 >> 5) + 4));
            v12 = *v11;
            if ( !_bittest(&v12, ((_BYTE)v8 - 1) & 0x1F) )
              break;
            v13 = sub_1E5DCDF3BF0(v4);
            *(_DWORD *)(a1 + 64) = v13;
            if ( v13 == 13 )
              goto LABEL_47;
            if ( v13 != 10 )
            {
              v50 = 0;
              si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2838E0);
              v50.m128i_i32[0] = *(_DWORD *)"array";
              v50.m128i_i16[2] = (unsigned __int8)aArray[4];
              v30 = sub_1E5DCC48A20(a1, (__int64)v60, 0xAu, (__int64)&v50);
              v58 = *(_OWORD *)(a1 + 104);
              v59 = *(_QWORD *)(a1 + 120);
              v23 = sub_1E5DCC47450((__int64)&v54, v31, (__int64 *)&v58, (__int64)v30);
              sub_1E5DCC48820(v4, v61);
              *(_BYTE *)(a2 + 40) = 1;
              if ( !*(_BYTE *)(a2 + 41) )
                goto LABEL_55;
LABEL_77:
              sub_1E5DCC45EC0(&v58, v23);
              sub_1E5DD0BE040(&v58, &_TI3_AVparse_error_detail_json_abi_v3_11_2_nlohmann__);
LABEL_78:
              sub_1E5DCC45EC0(&v58, v23);
              sub_1E5DD0BE040(&v58, &_TI3_AVparse_error_detail_json_abi_v3_11_2_nlohmann__);
LABEL_79:
              sub_1E5DCC45EC0(&v58, v23);
              sub_1E5DD0BE040(&v58, &_TI3_AVparse_error_detail_json_abi_v3_11_2_nlohmann__);
              __debugbreak();
            }
            *(_QWORD *)(a2 + 16) -= 8LL;
            v14 = v64 & 0x1F;
            if ( v64 >= 0 )
              v15 = v62 + 4 * ((unsigned __int64)v64 >> 5);
            else
              v15 = v62 - (4 * ((unsigned __int64)~v64 >> 5) + 4);
            v16 = v14 - 1;
            if ( (v64 & 0x1F) != 0 )
              v17 = v15 + 4 * (v16 >> 5);
            else
              v17 = v15 - (4 * (~v16 >> 5) + 4);
            v50.m128i_i64[0] = v17;
            v50.m128i_i64[1] = ((_BYTE)v14 - 1) & 0x1F;
            sub_1E5DCC4EA90((unsigned __int64 *)&v62, &v58, &v50);
          }
          v18 = sub_1E5DCDF3BF0(v4);
          *(_DWORD *)(a1 + 64) = v18;
          if ( v18 == 13 )
            break;
          if ( v18 != 11 )
          {
            v50 = 0;
            si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2838F0);
            strcpy(v50.m128i_i8, "object");
            v33 = sub_1E5DCC48A20(a1, (__int64)v60, 0xBu, (__int64)&v50);
            v58 = *(_OWORD *)(a1 + 104);
            v59 = *(_QWORD *)(a1 + 120);
            v35 = sub_1E5DCC47450((__int64)&v54, v34, (__int64 *)&v58, (__int64)v33);
            sub_1E5DCC48820(v4, v61);
            v32 = sub_1E5DCC48430(a2, v36, v37, v35);
            std::string::_Tidy_deallocate((__int64)v61);
            v56 = &std::exception::vtable;
            sub_1E5DD0BD9B0(v57);
            v54 = &std::exception::vtable;
            sub_1E5DD0BD9B0(v55);
            std::string::_Tidy_deallocate((__int64)v60);
            goto LABEL_57;
          }
          *(_QWORD *)(a2 + 16) -= 8LL;
          sub_1E5DCC4ACB0((__int64 *)&v62);
        }
        v19 = sub_1E5DCDF3BF0(v4);
        *(_DWORD *)(a1 + 64) = v19;
        if ( v19 == 4 )
        {
          *(_QWORD *)(a2 + 32) = sub_1E5DCC4E680(
                                   *(__int64 **)(*(_QWORD *)(*(_QWORD *)(a2 + 16) - 8LL) + 8LL),
                                   (_QWORD *)(a1 + 152));
          v20 = sub_1E5DCDF3BF0(v4);
          *(_DWORD *)(a1 + 64) = v20;
          if ( v20 != 12 )
          {
            v50 = 0;
            v50.m128i_i64[0] = operator_new(0x20u);
            si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283990);
            strcpy((char *)v50.m128i_i64[0], "object separator");
            v38 = sub_1E5DCC48A20(a1, (__int64)v60, 0xCu, (__int64)&v50);
            v58 = *(_OWORD *)(a1 + 104);
            v59 = *(_QWORD *)(a1 + 120);
            v40 = sub_1E5DCC47450((__int64)&v54, v39, (__int64 *)&v58, (__int64)v38);
            sub_1E5DCC48820(v4, v61);
            v32 = sub_1E5DCC48430(a2, v41, v42, v40);
            std::string::_Tidy_deallocate((__int64)v61);
            v56 = &std::exception::vtable;
            sub_1E5DD0BD9B0(v57);
            v54 = &std::exception::vtable;
            sub_1E5DD0BD9B0(v55);
            std::string::_Tidy_deallocate((__int64)v60);
            goto LABEL_57;
          }
LABEL_47:
          *(_DWORD *)(a1 + 64) = sub_1E5DCDF3BF0(v4);
          continue;
        }
        v50.m128i_i64[1] = 31077;
        si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283930);
        v50.m128i_i64[0] = 0x6B207463656A626FLL;
        v43 = sub_1E5DCC48A20(a1, (__int64)v60, 4u, (__int64)&v50);
        v58 = *(_OWORD *)(a1 + 104);
        v59 = *(_QWORD *)(a1 + 120);
        v23 = sub_1E5DCC47450((__int64)&v54, v44, (__int64 *)&v58, (__int64)v43);
        sub_1E5DCC48820(v4, v61);
        *(_BYTE *)(a2 + 40) = 1;
        if ( *(_BYTE *)(a2 + 41) )
          goto LABEL_78;
LABEL_55:
        v32 = 0;
        std::string::_Tidy_deallocate((__int64)v61);
        v56 = &std::exception::vtable;
        sub_1E5DD0BD9B0(v57);
        v54 = &std::exception::vtable;
        sub_1E5DD0BD9B0(v55);
        std::string::_Tidy_deallocate((__int64)v60);
LABEL_57:
        if ( si128.m128i_i64[1] > 0xFuLL )
          sub_1E5DCC11830((__int64)&v50, (void *)v50.m128i_i64[0], si128.m128i_i64[1]);
LABEL_70:
        if ( (_QWORD)v62 )
          sub_1E5DCC2E7E0((__int64)&v62, (void *)v62, (v63 - (__int64)v62) >> 2);
        return v32;
      case 8:
        if ( !sub_1E5DCC4A810(a2, a2) )
          goto LABEL_69;
        v7 = sub_1E5DCDF3BF0(v4);
        *(_DWORD *)(a1 + 64) = v7;
        if ( v7 == 10 )
        {
          *(_QWORD *)(a2 + 16) -= 8LL;
          goto LABEL_25;
        }
        LOBYTE(v65) = 1;
        sub_1E5DCC4AD50((__int64 *)&v62, (char *)&v65);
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
                                   (_QWORD *)(a1 + 152));
          v6 = sub_1E5DCDF3BF0(v4);
          *(_DWORD *)(a1 + 64) = v6;
          if ( v6 == 12 )
          {
            LOBYTE(v65) = 0;
            sub_1E5DCC4AD50((__int64 *)&v62, (char *)&v65);
            goto LABEL_47;
          }
          v50 = 0;
          v50.m128i_i64[0] = operator_new(0x20u);
          si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283990);
          strcpy((char *)v50.m128i_i64[0], "object separator");
          v21 = sub_1E5DCC48A20(a1, (__int64)v61, 0xCu, (__int64)&v50);
          v58 = *(_OWORD *)(a1 + 104);
          v59 = *(_QWORD *)(a1 + 120);
          v23 = sub_1E5DCC47450((__int64)&v54, v22, (__int64 *)&v58, (__int64)v21);
          sub_1E5DCC48820(v4, v60);
          *(_BYTE *)(a2 + 40) = 1;
          if ( !*(_BYTE *)(a2 + 41) )
          {
            std::string::_Tidy_deallocate((__int64)v60);
            v56 = &std::exception::vtable;
            sub_1E5DD0BD9B0(v57);
            v54 = &std::exception::vtable;
            sub_1E5DD0BD9B0(v55);
            std::string::_Tidy_deallocate((__int64)v61);
            goto LABEL_67;
          }
LABEL_74:
          sub_1E5DCC45EC0(&v58, v23);
          sub_1E5DD0BE040(&v58, &_TI3_AVparse_error_detail_json_abi_v3_11_2_nlohmann__);
        }
        else
        {
          v50.m128i_i64[1] = 31077;
          si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283930);
          v50.m128i_i64[0] = 0x6B207463656A626FLL;
          v24 = sub_1E5DCC48A20(a1, (__int64)v60, 4u, (__int64)&v50);
          v58 = *(_OWORD *)(a1 + 104);
          v59 = *(_QWORD *)(a1 + 120);
          v23 = sub_1E5DCC47450((__int64)&v54, v25, (__int64 *)&v58, (__int64)v24);
          sub_1E5DCC48820(v4, v61);
          *(_BYTE *)(a2 + 40) = 1;
          if ( !*(_BYTE *)(a2 + 41) )
          {
LABEL_66:
            std::string::_Tidy_deallocate((__int64)v61);
            v56 = &std::exception::vtable;
            sub_1E5DD0BD9B0(v57);
            v54 = &std::exception::vtable;
            sub_1E5DD0BD9B0(v55);
            std::string::_Tidy_deallocate((__int64)v60);
LABEL_67:
            if ( si128.m128i_i64[1] > 0xFuLL )
              sub_1E5DCC11830((__int64)&v50, (void *)v50.m128i_i64[0], si128.m128i_i64[1]);
            goto LABEL_69;
          }
        }
        sub_1E5DCC45EC0(&v58, v23);
        sub_1E5DD0BE040(&v58, &_TI3_AVparse_error_detail_json_abi_v3_11_2_nlohmann__);
        goto LABEL_76;
      case 0xE:
        v50 = 0;
        si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2838E0);
        strcpy(v50.m128i_i8, "value");
        v45 = sub_1E5DCC48A20(a1, (__int64)v60, 0, (__int64)&v50);
        v58 = *(_OWORD *)(a1 + 104);
        v59 = *(_QWORD *)(a1 + 120);
        v23 = sub_1E5DCC47450((__int64)&v54, v46, (__int64 *)&v58, (__int64)v45);
        sub_1E5DCC48820(v4, v61);
        *(_BYTE *)(a2 + 40) = 1;
        if ( !*(_BYTE *)(a2 + 41) )
          goto LABEL_66;
        goto LABEL_79;
      default:
        v50 = 0;
        si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2838E0);
        strcpy(v50.m128i_i8, "value");
        v47 = sub_1E5DCC48A20(a1, (__int64)v60, 0x10u, (__int64)&v50);
        v58 = *(_OWORD *)(a1 + 104);
        v59 = *(_QWORD *)(a1 + 120);
        v23 = sub_1E5DCC47450((__int64)&v54, v48, (__int64 *)&v58, (__int64)v47);
        sub_1E5DCC48820(v4, v61);
        *(_BYTE *)(a2 + 40) = 1;
        if ( !*(_BYTE *)(a2 + 41) )
          goto LABEL_66;
        sub_1E5DCC45EC0(&v58, v23);
        sub_1E5DD0BE040(&v58, &_TI3_AVparse_error_detail_json_abi_v3_11_2_nlohmann__);
        goto LABEL_74;
    }
  }
}

