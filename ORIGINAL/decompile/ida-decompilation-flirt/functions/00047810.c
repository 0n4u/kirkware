// RVA 0x47810  EA 0x1E5DCC47810  size 3100
// name sub_1E5DCC47810
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC47810(__int64 a1, __int64 a2)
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
  __int64 v21; // rax
  int v22; // edx
  __int64 v23; // rbx
  __int64 v24; // rax
  int v25; // edx
  __int64 v26; // rbx
  __int64 v27; // rax
  __int64 v28; // rdx
  __int64 v29; // rbx
  __int64 v30; // rax
  int v31; // edx
  __int64 v32; // rbx
  unsigned __int8 v33; // di
  __int64 v34; // rax
  int v35; // edx
  __int64 v36; // rbx
  __int64 v37; // rdx
  __int64 v38; // r8
  __int64 v39; // rax
  int v40; // edx
  __int64 v41; // rbx
  __int64 v42; // rdx
  __int64 v43; // r8
  __int64 v44; // rax
  int v45; // edx
  __int64 v46; // rbx
  __int64 v47; // rax
  int v48; // edx
  __int64 v49; // rbx
  __int64 v50; // rax
  int v51; // edx
  __int64 v52; // rbx
  __int128 v54; // [rsp+30h] [rbp-D0h] BYREF
  __m128i si128; // [rsp+40h] [rbp-C0h]
  void **v56; // [rsp+50h] [rbp-B0h]
  char v57[24]; // [rsp+58h] [rbp-A8h] BYREF
  void **v58; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v59[24]; // [rsp+78h] [rbp-88h] BYREF
  void **v60; // [rsp+90h] [rbp-70h]
  _BYTE v61[24]; // [rsp+98h] [rbp-68h] BYREF
  __int128 pExceptionObject; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v63; // [rsp+C0h] [rbp-40h]
  _BYTE v64[32]; // [rsp+F0h] [rbp-10h] BYREF
  _BYTE v65[32]; // [rsp+110h] [rbp+10h] BYREF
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
        sub_1E5DCC4CEC0(a2, &v69);
        goto LABEL_25;
      case 2:
        LOBYTE(v69) = 0;
        sub_1E5DCC4CEC0(a2, &v69);
        goto LABEL_25;
      case 3:
        if ( (unsigned __int8)sub_1E5DCC4AAB0(a2) )
          goto LABEL_25;
        goto LABEL_69;
      case 4:
        if ( (unsigned __int8)sub_1E5DCC4A890(a2, a1 + 152) )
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
        if ( (__int16)j__dtest_inline() <= 0 )
        {
          if ( !(unsigned __int8)sub_1E5DCC4A990(a2) )
            goto LABEL_69;
          while ( 1 )
          {
            while ( 1 )
            {
LABEL_25:
              if ( !v68 )
              {
                v33 = 1;
                goto LABEL_70;
              }
              v8 = v68 & 0x1F;
              v9 = v68 >= 0
                 ? v66 + 4 * ((unsigned __int64)v68 >> 5)
                 : (unsigned __int64)v66 - (4 * ((unsigned __int64)~v68 >> 5) + 4);
              v10 = v8 - 1;
              v11 = (int *)((v68 & 0x1F) != 0 ? v9 + 4 * (v10 >> 5) : v9 - (4 * (~v10 >> 5) + 4));
              v12 = *v11;
              if ( !_bittest(&v12, ((_BYTE)v8 - 1) & 0x1F) )
                break;
              v13 = sub_1E5DCC4A1E0(v4);
              *(_DWORD *)(a1 + 64) = v13;
              if ( v13 == 13 )
                goto LABEL_47;
              if ( v13 != 10 )
              {
                v54 = 0;
                si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2838E0);
                LODWORD(v54) = *(_DWORD *)"array";
                WORD2(v54) = (unsigned __int8)aArray[4];
                v30 = sub_1E5DCC48A20(a1, v64, 10, &v54);
                pExceptionObject = *(_OWORD *)(a1 + 104);
                v63 = *(_QWORD *)(a1 + 120);
                v32 = sub_1E5DCC47450((__int64)&v58, v31, (__int64 *)&pExceptionObject, v30);
                sub_1E5DCC48820(v4, v65);
                *(_BYTE *)(a2 + 40) = 1;
                if ( *(_BYTE *)(a2 + 41) )
                {
                  sub_1E5DCC45EC0(&pExceptionObject, v32);
                  throw (nlohmann::json_abi_v3_11_2::detail::parse_error *)&pExceptionObject;
                }
                goto LABEL_55;
              }
              *(_QWORD *)(a2 + 16) -= 8LL;
              v14 = v68 & 0x1F;
              if ( v68 >= 0 )
                v15 = v66 + 4 * ((unsigned __int64)v68 >> 5);
              else
                v15 = v66 - (4 * ((unsigned __int64)~v68 >> 5) + 4);
              v16 = v14 - 1;
              if ( (v68 & 0x1F) != 0 )
                v17 = v15 + 4 * (v16 >> 5);
              else
                v17 = v15 - (4 * (~v16 >> 5) + 4);
              *(_QWORD *)&v54 = v17;
              *((_QWORD *)&v54 + 1) = ((_BYTE)v14 - 1) & 0x1F;
              sub_1E5DCC4EA90(&v66, &pExceptionObject, &v54);
            }
            v18 = sub_1E5DCC4A1E0(v4);
            *(_DWORD *)(a1 + 64) = v18;
            if ( v18 == 13 )
              break;
            if ( v18 != 11 )
            {
              v54 = 0;
              si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2838F0);
              strcpy((char *)&v54, "object");
              v34 = sub_1E5DCC48A20(a1, v64, 11, &v54);
              pExceptionObject = *(_OWORD *)(a1 + 104);
              v63 = *(_QWORD *)(a1 + 120);
              v36 = sub_1E5DCC47450((__int64)&v58, v35, (__int64 *)&pExceptionObject, v34);
              sub_1E5DCC48820(v4, v65);
              v33 = sub_1E5DCC48430(a2, v37, v38, v36);
              sub_1E5DCC10CE0((__int64)v65);
              v60 = &std::exception::`vftable';
              _std_exception_destroy(v61);
              v58 = &std::exception::`vftable';
              _std_exception_destroy(v59);
              sub_1E5DCC10CE0((__int64)v64);
              goto LABEL_57;
            }
            *(_QWORD *)(a2 + 16) -= 8LL;
            sub_1E5DCC4ACB0(&v66);
          }
          v19 = sub_1E5DCC4A1E0(v4);
          *(_DWORD *)(a1 + 64) = v19;
          if ( v19 != 4 )
          {
            *((_QWORD *)&v54 + 1) = 31077;
            si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283930);
            *(_QWORD *)&v54 = 0x6B207463656A626FLL;
            v44 = sub_1E5DCC48A20(a1, v64, 4, &v54);
            pExceptionObject = *(_OWORD *)(a1 + 104);
            v63 = *(_QWORD *)(a1 + 120);
            v46 = sub_1E5DCC47450((__int64)&v58, v45, (__int64 *)&pExceptionObject, v44);
            sub_1E5DCC48820(v4, v65);
            *(_BYTE *)(a2 + 40) = 1;
            if ( *(_BYTE *)(a2 + 41) )
            {
              sub_1E5DCC45EC0(&pExceptionObject, v46);
              throw (nlohmann::json_abi_v3_11_2::detail::parse_error *)&pExceptionObject;
            }
LABEL_55:
            v33 = 0;
            sub_1E5DCC10CE0((__int64)v65);
            v60 = &std::exception::`vftable';
            _std_exception_destroy(v61);
            v58 = &std::exception::`vftable';
            _std_exception_destroy(v59);
            sub_1E5DCC10CE0((__int64)v64);
LABEL_57:
            if ( si128.m128i_i64[1] > 0xFuLL )
              std::string::_Deallocate_for_capacity((__int64)&v54, (void *)v54, si128.m128i_i64[1]);
            goto LABEL_70;
          }
          *(_QWORD *)(a2 + 32) = sub_1E5DCC4E680(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 16) - 8LL) + 8LL), a1 + 152);
          v20 = sub_1E5DCC4A1E0(v4);
          *(_DWORD *)(a1 + 64) = v20;
          if ( v20 != 12 )
          {
            v54 = 0;
            *(_QWORD *)&v54 = sub_1E5DCC108E0(0x20u);
            si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283990);
            strcpy((char *)v54, "object separator");
            v39 = sub_1E5DCC48A20(a1, v64, 12, &v54);
            pExceptionObject = *(_OWORD *)(a1 + 104);
            v63 = *(_QWORD *)(a1 + 120);
            v41 = sub_1E5DCC47450((__int64)&v58, v40, (__int64 *)&pExceptionObject, v39);
            sub_1E5DCC48820(v4, v65);
            v33 = sub_1E5DCC48430(a2, v42, v43, v41);
            sub_1E5DCC10CE0((__int64)v65);
            v60 = &std::exception::`vftable';
            _std_exception_destroy(v61);
            v58 = &std::exception::`vftable';
            _std_exception_destroy(v59);
            sub_1E5DCC10CE0((__int64)v64);
            goto LABEL_57;
          }
LABEL_47:
          *(_DWORD *)(a1 + 64) = sub_1E5DCC4A1E0(v4);
          continue;
        }
        LOBYTE(v69) = 39;
        sub_1E5DCC48820(v4, &pExceptionObject);
        v27 = sub_1E5DCC494F0(v64);
        v29 = sub_1E5DCC496B0(&v54, v28, v27);
        sub_1E5DCC48820(v4, v65);
        *(_BYTE *)(a2 + 40) = 1;
        if ( *(_BYTE *)(a2 + 41) )
        {
          sub_1E5DCC43AA0(&v58, v29);
          throw (nlohmann::json_abi_v3_11_2::detail::out_of_range *)&v58;
        }
        sub_1E5DCC10CE0((__int64)v65);
        v56 = &std::exception::`vftable';
        _std_exception_destroy(v57);
        *(_QWORD *)&v54 = &std::exception::`vftable';
        _std_exception_destroy((char *)&v54 + 8);
        sub_1E5DCC10CE0((__int64)v64);
        sub_1E5DCC10CE0((__int64)&pExceptionObject);
LABEL_69:
        v33 = 0;
LABEL_70:
        if ( (_QWORD)v66 )
          sub_1E5DCC2E7E0((__int64)&v66, (void *)v66, (v67 - (__int64)v66) >> 2);
        return v33;
      case 8:
        if ( !(unsigned __int8)sub_1E5DCC4A810(a2) )
          goto LABEL_69;
        v7 = sub_1E5DCC4A1E0(v4);
        *(_DWORD *)(a1 + 64) = v7;
        if ( v7 == 10 )
        {
          *(_QWORD *)(a2 + 16) -= 8LL;
          goto LABEL_25;
        }
        LOBYTE(v69) = 1;
        sub_1E5DCC4AD50(&v66, &v69);
        continue;
      case 9:
        if ( !(unsigned __int8)sub_1E5DCC4A850(a2) )
          goto LABEL_69;
        v5 = sub_1E5DCC4A1E0(v4);
        *(_DWORD *)(a1 + 64) = v5;
        if ( v5 == 11 )
        {
          *(_QWORD *)(a2 + 16) -= 8LL;
          goto LABEL_25;
        }
        if ( v5 == 4 )
        {
          *(_QWORD *)(a2 + 32) = sub_1E5DCC4E680(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 16) - 8LL) + 8LL), a1 + 152);
          v6 = sub_1E5DCC4A1E0(v4);
          *(_DWORD *)(a1 + 64) = v6;
          if ( v6 == 12 )
          {
            LOBYTE(v69) = 0;
            sub_1E5DCC4AD50(&v66, &v69);
            goto LABEL_47;
          }
          v54 = 0;
          *(_QWORD *)&v54 = sub_1E5DCC108E0(0x20u);
          si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283990);
          strcpy((char *)v54, "object separator");
          v21 = sub_1E5DCC48A20(a1, v65, 12, &v54);
          pExceptionObject = *(_OWORD *)(a1 + 104);
          v63 = *(_QWORD *)(a1 + 120);
          v23 = sub_1E5DCC47450((__int64)&v58, v22, (__int64 *)&pExceptionObject, v21);
          sub_1E5DCC48820(v4, v64);
          *(_BYTE *)(a2 + 40) = 1;
          if ( *(_BYTE *)(a2 + 41) )
          {
            sub_1E5DCC45EC0(&pExceptionObject, v23);
            throw (nlohmann::json_abi_v3_11_2::detail::parse_error *)&pExceptionObject;
          }
          sub_1E5DCC10CE0((__int64)v64);
          v60 = &std::exception::`vftable';
          _std_exception_destroy(v61);
          v58 = &std::exception::`vftable';
          _std_exception_destroy(v59);
          sub_1E5DCC10CE0((__int64)v65);
        }
        else
        {
          *((_QWORD *)&v54 + 1) = 31077;
          si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283930);
          *(_QWORD *)&v54 = 0x6B207463656A626FLL;
          v24 = sub_1E5DCC48A20(a1, v64, 4, &v54);
          pExceptionObject = *(_OWORD *)(a1 + 104);
          v63 = *(_QWORD *)(a1 + 120);
          v26 = sub_1E5DCC47450((__int64)&v58, v25, (__int64 *)&pExceptionObject, v24);
          sub_1E5DCC48820(v4, v65);
          *(_BYTE *)(a2 + 40) = 1;
          if ( *(_BYTE *)(a2 + 41) )
          {
            sub_1E5DCC45EC0(&pExceptionObject, v26);
            throw (nlohmann::json_abi_v3_11_2::detail::parse_error *)&pExceptionObject;
          }
LABEL_66:
          sub_1E5DCC10CE0((__int64)v65);
          v60 = &std::exception::`vftable';
          _std_exception_destroy(v61);
          v58 = &std::exception::`vftable';
          _std_exception_destroy(v59);
          sub_1E5DCC10CE0((__int64)v64);
        }
        if ( si128.m128i_i64[1] > 0xFuLL )
          std::string::_Deallocate_for_capacity((__int64)&v54, (void *)v54, si128.m128i_i64[1]);
        goto LABEL_69;
      case 0xE:
        v54 = 0;
        si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2838E0);
        strcpy((char *)&v54, "value");
        v47 = sub_1E5DCC48A20(a1, v64, 0, &v54);
        pExceptionObject = *(_OWORD *)(a1 + 104);
        v63 = *(_QWORD *)(a1 + 120);
        v49 = sub_1E5DCC47450((__int64)&v58, v48, (__int64 *)&pExceptionObject, v47);
        sub_1E5DCC48820(v4, v65);
        *(_BYTE *)(a2 + 40) = 1;
        if ( *(_BYTE *)(a2 + 41) )
        {
          sub_1E5DCC45EC0(&pExceptionObject, v49);
          throw (nlohmann::json_abi_v3_11_2::detail::parse_error *)&pExceptionObject;
        }
        goto LABEL_66;
      default:
        v54 = 0;
        si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2838E0);
        strcpy((char *)&v54, "value");
        v50 = sub_1E5DCC48A20(a1, v64, 16, &v54);
        pExceptionObject = *(_OWORD *)(a1 + 104);
        v63 = *(_QWORD *)(a1 + 120);
        v52 = sub_1E5DCC47450((__int64)&v58, v51, (__int64 *)&pExceptionObject, v50);
        sub_1E5DCC48820(v4, v65);
        *(_BYTE *)(a2 + 40) = 1;
        if ( *(_BYTE *)(a2 + 41) )
        {
          sub_1E5DCC45EC0(&pExceptionObject, v52);
          throw (nlohmann::json_abi_v3_11_2::detail::parse_error *)&pExceptionObject;
        }
        goto LABEL_66;
    }
  }
}

