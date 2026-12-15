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
  _QWORD *v21; // rax
  int v22; // edx
  __int64 v23; // rbx
  _QWORD *v24; // rax
  int v25; // edx
  __int64 v26; // rbx
  _QWORD *v27; // rax
  __int64 v28; // rdx
  void **v29; // rax
  int v30; // edx
  __int64 v31; // rbx
  _QWORD *v32; // rax
  int v33; // edx
  __int64 v34; // rbx
  unsigned __int8 v35; // di
  _QWORD *v36; // rax
  int v37; // edx
  __int64 v38; // rbx
  __int64 v39; // rdx
  __int64 v40; // r8
  _QWORD *v41; // rax
  int v42; // edx
  __int64 v43; // rbx
  __int64 v44; // rdx
  __int64 v45; // r8
  _QWORD *v46; // rax
  int v47; // edx
  __int64 v48; // rbx
  _QWORD *v49; // rax
  int v50; // edx
  __int64 v51; // rbx
  _QWORD *v52; // rax
  int v53; // edx
  __int64 v54; // rbx
  __m128i v56; // [rsp+30h] [rbp-D0h] BYREF
  __m128i si128; // [rsp+40h] [rbp-C0h]
  void **v58; // [rsp+50h] [rbp-B0h]
  char v59[24]; // [rsp+58h] [rbp-A8h] BYREF
  void **v60; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v61[24]; // [rsp+78h] [rbp-88h] BYREF
  void **v62; // [rsp+90h] [rbp-70h]
  _BYTE v63[24]; // [rsp+98h] [rbp-68h] BYREF
  __int128 pExceptionObject; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v65; // [rsp+C0h] [rbp-40h]
  void *v66[4]; // [rsp+F0h] [rbp-10h] BYREF
  _QWORD v67[4]; // [rsp+110h] [rbp+10h] BYREF
  __int128 v68; // [rsp+130h] [rbp+30h] BYREF
  __int64 v69; // [rsp+140h] [rbp+40h]
  __int64 v70; // [rsp+148h] [rbp+48h]
  __int64 v71; // [rsp+180h] [rbp+80h] BYREF

  v68 = 0;
  v69 = 0;
  v70 = 0;
  v4 = a1 + 72;
  while ( 2 )
  {
    switch ( *(_DWORD *)(a1 + 64) )
    {
      case 1:
        LOBYTE(v71) = 1;
        sub_1E5DCC4CEC0(a2, (char *)&v71);
        goto LABEL_25;
      case 2:
        LOBYTE(v71) = 0;
        sub_1E5DCC4CEC0(a2, (char *)&v71);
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
        v71 = *(_QWORD *)(a1 + 200);
        sub_1E5DCC4CC60(a2, &v71);
        goto LABEL_25;
      case 6:
        v71 = *(_QWORD *)(a1 + 192);
        sub_1E5DCC4CD90(a2, &v71);
        goto LABEL_25;
      case 7:
        if ( (__int16)j__dtest_inline() <= 0 )
        {
          if ( !sub_1E5DCC4A990(a2, *(double *)(a1 + 208)) )
            goto LABEL_69;
          while ( 1 )
          {
            while ( 1 )
            {
LABEL_25:
              if ( !v70 )
              {
                v35 = 1;
                goto LABEL_70;
              }
              v8 = v70 & 0x1F;
              v9 = v70 >= 0
                 ? v68 + 4 * ((unsigned __int64)v70 >> 5)
                 : (unsigned __int64)v68 - (4 * ((unsigned __int64)~v70 >> 5) + 4);
              v10 = v8 - 1;
              v11 = (int *)((v70 & 0x1F) != 0 ? v9 + 4 * (v10 >> 5) : v9 - (4 * (~v10 >> 5) + 4));
              v12 = *v11;
              if ( !_bittest(&v12, ((_BYTE)v8 - 1) & 0x1F) )
                break;
              v13 = sub_1E5DCDF3BF0(v4);
              *(_DWORD *)(a1 + 64) = v13;
              if ( v13 == 13 )
                goto LABEL_47;
              if ( v13 != 10 )
              {
                v56 = 0;
                si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2838E0);
                v56.m128i_i32[0] = *(_DWORD *)"array";
                v56.m128i_i16[2] = (unsigned __int8)aArray[4];
                v32 = sub_1E5DCC48A20(a1, v66, 0xAu, (__int64)&v56);
                pExceptionObject = *(_OWORD *)(a1 + 104);
                v65 = *(_QWORD *)(a1 + 120);
                v34 = sub_1E5DCC47450((__int64)&v60, v33, (__int64 *)&pExceptionObject, (__int64)v32);
                sub_1E5DCC48820(v4, v67);
                *(_BYTE *)(a2 + 40) = 1;
                if ( *(_BYTE *)(a2 + 41) )
                {
                  sub_1E5DCC45EC0(&pExceptionObject, v34);
                  throw (nlohmann::json_abi_v3_11_2::detail::parse_error *)&pExceptionObject;
                }
                goto LABEL_55;
              }
              *(_QWORD *)(a2 + 16) -= 8LL;
              v14 = v70 & 0x1F;
              if ( v70 >= 0 )
                v15 = v68 + 4 * ((unsigned __int64)v70 >> 5);
              else
                v15 = v68 - (4 * ((unsigned __int64)~v70 >> 5) + 4);
              v16 = v14 - 1;
              if ( (v70 & 0x1F) != 0 )
                v17 = v15 + 4 * (v16 >> 5);
              else
                v17 = v15 - (4 * (~v16 >> 5) + 4);
              v56.m128i_i64[0] = v17;
              v56.m128i_i64[1] = ((_BYTE)v14 - 1) & 0x1F;
              sub_1E5DCC4EA90((unsigned __int64 *)&v68, &pExceptionObject, &v56);
            }
            v18 = sub_1E5DCDF3BF0(v4);
            *(_DWORD *)(a1 + 64) = v18;
            if ( v18 == 13 )
              break;
            if ( v18 != 11 )
            {
              v56 = 0;
              si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2838F0);
              strcpy(v56.m128i_i8, "object");
              v36 = sub_1E5DCC48A20(a1, v66, 0xBu, (__int64)&v56);
              pExceptionObject = *(_OWORD *)(a1 + 104);
              v65 = *(_QWORD *)(a1 + 120);
              v38 = sub_1E5DCC47450((__int64)&v60, v37, (__int64 *)&pExceptionObject, (__int64)v36);
              sub_1E5DCC48820(v4, v67);
              v35 = sub_1E5DCC48430(a2, v39, v40, v38);
              sub_1E5DCC10CE0((__int64)v67);
              v62 = &std::exception::`vftable';
              _std_exception_destroy(v63);
              v60 = &std::exception::`vftable';
              _std_exception_destroy(v61);
              sub_1E5DCC10CE0((__int64)v66);
              goto LABEL_57;
            }
            *(_QWORD *)(a2 + 16) -= 8LL;
            sub_1E5DCC4ACB0((__int64 *)&v68);
          }
          v19 = sub_1E5DCDF3BF0(v4);
          *(_DWORD *)(a1 + 64) = v19;
          if ( v19 != 4 )
          {
            v56.m128i_i64[1] = 31077;
            si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283930);
            v56.m128i_i64[0] = 0x6B207463656A626FLL;
            v46 = sub_1E5DCC48A20(a1, v66, 4u, (__int64)&v56);
            pExceptionObject = *(_OWORD *)(a1 + 104);
            v65 = *(_QWORD *)(a1 + 120);
            v48 = sub_1E5DCC47450((__int64)&v60, v47, (__int64 *)&pExceptionObject, (__int64)v46);
            sub_1E5DCC48820(v4, v67);
            *(_BYTE *)(a2 + 40) = 1;
            if ( *(_BYTE *)(a2 + 41) )
            {
              sub_1E5DCC45EC0(&pExceptionObject, v48);
              throw (nlohmann::json_abi_v3_11_2::detail::parse_error *)&pExceptionObject;
            }
LABEL_55:
            v35 = 0;
            sub_1E5DCC10CE0((__int64)v67);
            v62 = &std::exception::`vftable';
            _std_exception_destroy(v63);
            v60 = &std::exception::`vftable';
            _std_exception_destroy(v61);
            sub_1E5DCC10CE0((__int64)v66);
LABEL_57:
            if ( si128.m128i_i64[1] > 0xFuLL )
              std::string::_Deallocate_for_capacity((__int64)&v56, (void *)v56.m128i_i64[0], si128.m128i_i64[1]);
            goto LABEL_70;
          }
          *(_QWORD *)(a2 + 32) = sub_1E5DCC4E680(
                                   *(__int64 **)(*(_QWORD *)(*(_QWORD *)(a2 + 16) - 8LL) + 8LL),
                                   (_QWORD *)(a1 + 152));
          v20 = sub_1E5DCDF3BF0(v4);
          *(_DWORD *)(a1 + 64) = v20;
          if ( v20 != 12 )
          {
            v56 = 0;
            v56.m128i_i64[0] = (__int64)sub_1E5DCC108E0(0x20u);
            si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283990);
            strcpy((char *)v56.m128i_i64[0], "object separator");
            v41 = sub_1E5DCC48A20(a1, v66, 0xCu, (__int64)&v56);
            pExceptionObject = *(_OWORD *)(a1 + 104);
            v65 = *(_QWORD *)(a1 + 120);
            v43 = sub_1E5DCC47450((__int64)&v60, v42, (__int64 *)&pExceptionObject, (__int64)v41);
            sub_1E5DCC48820(v4, v67);
            v35 = sub_1E5DCC48430(a2, v44, v45, v43);
            sub_1E5DCC10CE0((__int64)v67);
            v62 = &std::exception::`vftable';
            _std_exception_destroy(v63);
            v60 = &std::exception::`vftable';
            _std_exception_destroy(v61);
            sub_1E5DCC10CE0((__int64)v66);
            goto LABEL_57;
          }
LABEL_47:
          *(_DWORD *)(a1 + 64) = sub_1E5DCDF3BF0(v4);
          continue;
        }
        LOBYTE(v71) = 39;
        v27 = sub_1E5DCC48820(v4, &pExceptionObject);
        v29 = sub_1E5DCC494F0(v66, v28, v27, (char *)&v71);
        v31 = sub_1E5DCC496B0((__int64)&v56, v30, v29);
        sub_1E5DCC48820(v4, v67);
        *(_BYTE *)(a2 + 40) = 1;
        if ( *(_BYTE *)(a2 + 41) )
        {
          sub_1E5DCC43AA0(&v60, v31);
          throw (nlohmann::json_abi_v3_11_2::detail::out_of_range *)&v60;
        }
        sub_1E5DCC10CE0((__int64)v67);
        v58 = &std::exception::`vftable';
        _std_exception_destroy(v59);
        v56.m128i_i64[0] = (__int64)&std::exception::`vftable';
        _std_exception_destroy(&v56.m128i_u64[1]);
        sub_1E5DCC10CE0((__int64)v66);
        sub_1E5DCC10CE0((__int64)&pExceptionObject);
LABEL_69:
        v35 = 0;
LABEL_70:
        if ( (_QWORD)v68 )
          sub_1E5DCC2E7E0((__int64)&v68, (void *)v68, (v69 - (__int64)v68) >> 2);
        return v35;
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
        LOBYTE(v71) = 1;
        sub_1E5DCC4AD50((__int64 *)&v68, (char *)&v71);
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
            LOBYTE(v71) = 0;
            sub_1E5DCC4AD50((__int64 *)&v68, (char *)&v71);
            goto LABEL_47;
          }
          v56 = 0;
          v56.m128i_i64[0] = (__int64)sub_1E5DCC108E0(0x20u);
          si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283990);
          strcpy((char *)v56.m128i_i64[0], "object separator");
          v21 = sub_1E5DCC48A20(a1, v67, 0xCu, (__int64)&v56);
          pExceptionObject = *(_OWORD *)(a1 + 104);
          v65 = *(_QWORD *)(a1 + 120);
          v23 = sub_1E5DCC47450((__int64)&v60, v22, (__int64 *)&pExceptionObject, (__int64)v21);
          sub_1E5DCC48820(v4, v66);
          *(_BYTE *)(a2 + 40) = 1;
          if ( *(_BYTE *)(a2 + 41) )
          {
            sub_1E5DCC45EC0(&pExceptionObject, v23);
            throw (nlohmann::json_abi_v3_11_2::detail::parse_error *)&pExceptionObject;
          }
          sub_1E5DCC10CE0((__int64)v66);
          v62 = &std::exception::`vftable';
          _std_exception_destroy(v63);
          v60 = &std::exception::`vftable';
          _std_exception_destroy(v61);
          sub_1E5DCC10CE0((__int64)v67);
        }
        else
        {
          v56.m128i_i64[1] = 31077;
          si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283930);
          v56.m128i_i64[0] = 0x6B207463656A626FLL;
          v24 = sub_1E5DCC48A20(a1, v66, 4u, (__int64)&v56);
          pExceptionObject = *(_OWORD *)(a1 + 104);
          v65 = *(_QWORD *)(a1 + 120);
          v26 = sub_1E5DCC47450((__int64)&v60, v25, (__int64 *)&pExceptionObject, (__int64)v24);
          sub_1E5DCC48820(v4, v67);
          *(_BYTE *)(a2 + 40) = 1;
          if ( *(_BYTE *)(a2 + 41) )
          {
            sub_1E5DCC45EC0(&pExceptionObject, v26);
            throw (nlohmann::json_abi_v3_11_2::detail::parse_error *)&pExceptionObject;
          }
LABEL_66:
          sub_1E5DCC10CE0((__int64)v67);
          v62 = &std::exception::`vftable';
          _std_exception_destroy(v63);
          v60 = &std::exception::`vftable';
          _std_exception_destroy(v61);
          sub_1E5DCC10CE0((__int64)v66);
        }
        if ( si128.m128i_i64[1] > 0xFuLL )
          std::string::_Deallocate_for_capacity((__int64)&v56, (void *)v56.m128i_i64[0], si128.m128i_i64[1]);
        goto LABEL_69;
      case 0xE:
        v56 = 0;
        si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2838E0);
        strcpy(v56.m128i_i8, "value");
        v49 = sub_1E5DCC48A20(a1, v66, 0, (__int64)&v56);
        pExceptionObject = *(_OWORD *)(a1 + 104);
        v65 = *(_QWORD *)(a1 + 120);
        v51 = sub_1E5DCC47450((__int64)&v60, v50, (__int64 *)&pExceptionObject, (__int64)v49);
        sub_1E5DCC48820(v4, v67);
        *(_BYTE *)(a2 + 40) = 1;
        if ( *(_BYTE *)(a2 + 41) )
        {
          sub_1E5DCC45EC0(&pExceptionObject, v51);
          throw (nlohmann::json_abi_v3_11_2::detail::parse_error *)&pExceptionObject;
        }
        goto LABEL_66;
      default:
        v56 = 0;
        si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2838E0);
        strcpy(v56.m128i_i8, "value");
        v52 = sub_1E5DCC48A20(a1, v66, 0x10u, (__int64)&v56);
        pExceptionObject = *(_OWORD *)(a1 + 104);
        v65 = *(_QWORD *)(a1 + 120);
        v54 = sub_1E5DCC47450((__int64)&v60, v53, (__int64 *)&pExceptionObject, (__int64)v52);
        sub_1E5DCC48820(v4, v67);
        *(_BYTE *)(a2 + 40) = 1;
        if ( *(_BYTE *)(a2 + 41) )
        {
          sub_1E5DCC45EC0(&pExceptionObject, v54);
          throw (nlohmann::json_abi_v3_11_2::detail::parse_error *)&pExceptionObject;
        }
        goto LABEL_66;
    }
  }
}

