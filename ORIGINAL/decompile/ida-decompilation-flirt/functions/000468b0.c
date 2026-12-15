// RVA 0x468B0  EA 0x1E5DCC468B0  size 2964
// name sub_1E5DCC468B0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC468B0(__int64 a1, __int64 a2)
{
  __int64 v4; // rsi
  int v5; // eax
  unsigned __int8 v6; // bl
  int v7; // eax
  int v8; // eax
  __int64 v9; // xmm6_8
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
  int v22; // eax
  __int64 v23; // rax
  __int64 v24; // rdx
  __int64 v25; // rbx
  __int64 v26; // rdx
  __int64 v27; // r8
  __int64 v28; // rax
  __int64 v29; // rdx
  __int64 v30; // rbx
  __int64 v31; // rdx
  __int64 v32; // r8
  __int64 v33; // rax
  __int64 v34; // rdx
  __int64 v35; // rbx
  __int64 v36; // rax
  __int64 v37; // rdx
  __int64 v38; // rbx
  __int64 v39; // rdx
  __int64 v40; // r8
  __int64 v41; // rax
  __int64 v42; // rdx
  __int64 v43; // rbx
  __int64 v44; // rdx
  __int64 v45; // r8
  __int64 v46; // rax
  __int64 v47; // rdx
  __int64 v48; // rbx
  __int64 v49; // rdx
  __int64 v50; // r8
  __int64 v51; // rax
  __int64 v52; // rdx
  __int64 v53; // rbx
  __int64 v54; // rdx
  __int64 v55; // r8
  __int128 v57; // [rsp+38h] [rbp-D0h] BYREF
  __m128i si128; // [rsp+48h] [rbp-C0h]
  __int128 v59; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v60; // [rsp+68h] [rbp-A0h]
  void **pExceptionObject; // [rsp+78h] [rbp-90h] BYREF
  _BYTE v62[24]; // [rsp+80h] [rbp-88h] BYREF
  void **v63; // [rsp+98h] [rbp-70h]
  _BYTE v64[24]; // [rsp+A0h] [rbp-68h] BYREF
  _BYTE v65[32]; // [rsp+B8h] [rbp-50h] BYREF
  __int128 v66; // [rsp+D8h] [rbp-30h] BYREF
  __int64 v67; // [rsp+E8h] [rbp-20h]
  __int64 v68; // [rsp+F0h] [rbp-18h]
  void **v69; // [rsp+F8h] [rbp-10h] BYREF
  char v70[24]; // [rsp+100h] [rbp-8h] BYREF
  void **v71; // [rsp+118h] [rbp+10h]
  char v72[24]; // [rsp+120h] [rbp+18h] BYREF
  _QWORD v73[2]; // [rsp+138h] [rbp+30h] BYREF
  char v74[16]; // [rsp+148h] [rbp+40h] BYREF
  char v75[16]; // [rsp+158h] [rbp+50h] BYREF
  char v76[16]; // [rsp+168h] [rbp+60h] BYREF
  char v77[32]; // [rsp+178h] [rbp+70h] BYREF
  __int64 v78; // [rsp+1C8h] [rbp+C0h] BYREF

  v66 = 0;
  v67 = 0;
  v68 = 0;
  v4 = a1 + 72;
  while ( 2 )
  {
    switch ( *(_DWORD *)(a1 + 64) )
    {
      case 1:
        LOBYTE(v78) = 1;
        sub_1E5DCC4C290(a2, v77, &v78);
        goto LABEL_25;
      case 2:
        LOBYTE(v78) = 0;
        sub_1E5DCC4C290(a2, v75, &v78);
        goto LABEL_25;
      case 3:
        sub_1E5DCC4C590(a2, v76);
        goto LABEL_25;
      case 4:
        sub_1E5DCC4B710(a2, v65, a1 + 152);
        goto LABEL_25;
      case 5:
        v78 = *(_QWORD *)(a1 + 200);
        sub_1E5DCC4BCB0(a2, &v57, &v78);
        goto LABEL_25;
      case 6:
        v78 = *(_QWORD *)(a1 + 192);
        sub_1E5DCC4BFA0(a2, &v69, &v78);
        goto LABEL_25;
      case 7:
        v9 = *(_QWORD *)(a1 + 208);
        if ( (__int16)j__dtest_inline() <= 0 )
        {
          v78 = v9;
          sub_1E5DCC4B9F0(a2, v74, &v78);
          goto LABEL_25;
        }
        LOBYTE(v78) = 39;
        sub_1E5DCC48820(v4, v65);
        v33 = sub_1E5DCC494F0(&v57);
        v35 = sub_1E5DCC496B0(&v69, v34, v33);
        sub_1E5DCC48820(v4, &v59);
        *(_BYTE *)(a2 + 104) = 1;
        if ( *(_BYTE *)(a2 + 176) )
        {
          sub_1E5DCC43AA0(&pExceptionObject, v35);
          throw (nlohmann::json_abi_v3_11_2::detail::out_of_range *)&pExceptionObject;
        }
        v6 = 0;
        sub_1E5DCC10CE0((__int64)&v59);
        v71 = &std::exception::`vftable';
        _std_exception_destroy(v72);
        v69 = &std::exception::`vftable';
        _std_exception_destroy(v70);
        sub_1E5DCC10CE0((__int64)&v57);
        sub_1E5DCC10CE0((__int64)v65);
        goto LABEL_64;
      case 8:
        if ( !(unsigned __int8)sub_1E5DCC49C50(a2) )
          goto LABEL_6;
        v8 = sub_1E5DCC4A1E0(v4);
        *(_DWORD *)(a1 + 64) = v8;
        if ( v8 != 10 )
        {
          LOBYTE(v78) = 1;
          sub_1E5DCC4AD50(&v66, &v78);
          continue;
        }
        if ( !(unsigned __int8)sub_1E5DCC49B50(a2) )
          goto LABEL_6;
        while ( 1 )
        {
          while ( 1 )
          {
LABEL_25:
            if ( !v68 )
            {
              v6 = 1;
              goto LABEL_64;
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
            v15 = sub_1E5DCC4A1E0(v4);
            *(_DWORD *)(a1 + 64) = v15;
            if ( v15 == 13 )
              goto LABEL_50;
            if ( v15 != 10 )
            {
              v57 = 0;
              si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2838E0);
              LODWORD(v57) = *(_DWORD *)"array";
              WORD2(v57) = (unsigned __int8)aArray[4];
              v36 = sub_1E5DCC48A20(a1, &v69, 10, &v57);
              v59 = *(_OWORD *)(a1 + 104);
              v60 = *(_QWORD *)(a1 + 120);
              v38 = sub_1E5DCC47450(&pExceptionObject, v37, &v59, v36);
              sub_1E5DCC48820(v4, v65);
              v6 = sub_1E5DCC477D0(a2, v39, v40, v38);
              sub_1E5DCC10CE0((__int64)v65);
              v63 = &std::exception::`vftable';
              _std_exception_destroy(v64);
              pExceptionObject = &std::exception::`vftable';
              _std_exception_destroy(v62);
              sub_1E5DCC10CE0((__int64)&v69);
              goto LABEL_62;
            }
            if ( !(unsigned __int8)sub_1E5DCC49B50(a2) )
              goto LABEL_6;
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
            v73[0] = v19;
            v73[1] = ((_BYTE)v16 - 1) & 0x1F;
            sub_1E5DCC4EA90(&v66, &v59, v73);
          }
          v20 = sub_1E5DCC4A1E0(v4);
          *(_DWORD *)(a1 + 64) = v20;
          if ( v20 == 13 )
            break;
          if ( v20 != 11 )
          {
            v57 = 0;
            si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2838F0);
            strcpy((char *)&v57, "object");
            v41 = sub_1E5DCC48A20(a1, &v69, 11, &v57);
            v59 = *(_OWORD *)(a1 + 104);
            v60 = *(_QWORD *)(a1 + 120);
            v43 = sub_1E5DCC47450(&pExceptionObject, v42, &v59, v41);
            sub_1E5DCC48820(v4, v65);
            v6 = sub_1E5DCC477D0(a2, v44, v45, v43);
            sub_1E5DCC10CE0((__int64)v65);
            v63 = &std::exception::`vftable';
            _std_exception_destroy(v64);
            pExceptionObject = &std::exception::`vftable';
            _std_exception_destroy(v62);
            sub_1E5DCC10CE0((__int64)&v69);
            goto LABEL_62;
          }
          if ( !(unsigned __int8)sub_1E5DCC49CF0(a2) )
            goto LABEL_6;
          sub_1E5DCC4ACB0(&v66);
        }
        v21 = sub_1E5DCC4A1E0(v4);
        *(_DWORD *)(a1 + 64) = v21;
        if ( v21 != 4 )
          goto LABEL_52;
        if ( (unsigned __int8)sub_1E5DCC4A000(a2, a1 + 152) )
        {
          v22 = sub_1E5DCC4A1E0(v4);
          *(_DWORD *)(a1 + 64) = v22;
          if ( v22 == 12 )
            goto LABEL_50;
LABEL_51:
          v57 = 0;
          *(_QWORD *)&v57 = sub_1E5DCC108E0(0x20u);
          si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283990);
          strcpy((char *)v57, "object separator");
          v23 = sub_1E5DCC48A20(a1, &v69, 12, &v57);
          v59 = *(_OWORD *)(a1 + 104);
          v60 = *(_QWORD *)(a1 + 120);
          v25 = sub_1E5DCC47450(&pExceptionObject, v24, &v59, v23);
          sub_1E5DCC48820(v4, v65);
          v6 = sub_1E5DCC477D0(a2, v26, v27, v25);
          sub_1E5DCC10CE0((__int64)v65);
          v63 = &std::exception::`vftable';
          _std_exception_destroy(v64);
          pExceptionObject = &std::exception::`vftable';
          _std_exception_destroy(v62);
          sub_1E5DCC10CE0((__int64)&v69);
LABEL_62:
          if ( si128.m128i_i64[1] > 0xFuLL )
            std::string::_Deallocate_for_capacity((__int64)&v57, (void *)v57, si128.m128i_i64[1]);
        }
        else
        {
LABEL_6:
          v6 = 0;
        }
LABEL_64:
        if ( (_QWORD)v66 )
          sub_1E5DCC2E7E0((__int64)&v66, (void *)v66, (v67 - (__int64)v66) >> 2);
        return v6;
      case 9:
        if ( !(unsigned __int8)sub_1E5DCC4A140(a2) )
          goto LABEL_6;
        v5 = sub_1E5DCC4A1E0(v4);
        *(_DWORD *)(a1 + 64) = v5;
        if ( v5 == 11 )
        {
          if ( (unsigned __int8)sub_1E5DCC49CF0(a2) )
            goto LABEL_25;
          goto LABEL_6;
        }
        if ( v5 != 4 )
        {
LABEL_52:
          *((_QWORD *)&v57 + 1) = 31077;
          si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283930);
          *(_QWORD *)&v57 = 0x6B207463656A626FLL;
          v28 = sub_1E5DCC48A20(a1, &v69, 4, &v57);
          v59 = *(_OWORD *)(a1 + 104);
          v60 = *(_QWORD *)(a1 + 120);
          v30 = sub_1E5DCC47450(&pExceptionObject, v29, &v59, v28);
          sub_1E5DCC48820(v4, v65);
          v6 = sub_1E5DCC477D0(a2, v31, v32, v30);
          sub_1E5DCC10CE0((__int64)v65);
          v63 = &std::exception::`vftable';
          _std_exception_destroy(v64);
          pExceptionObject = &std::exception::`vftable';
          _std_exception_destroy(v62);
          sub_1E5DCC10CE0((__int64)&v69);
          goto LABEL_62;
        }
        if ( !(unsigned __int8)sub_1E5DCC4A000(a2, a1 + 152) )
          goto LABEL_6;
        v7 = sub_1E5DCC4A1E0(v4);
        *(_DWORD *)(a1 + 64) = v7;
        if ( v7 != 12 )
          goto LABEL_51;
        LOBYTE(v78) = 0;
        sub_1E5DCC4AD50(&v66, &v78);
LABEL_50:
        *(_DWORD *)(a1 + 64) = sub_1E5DCC4A1E0(v4);
        continue;
      case 0xE:
        v57 = 0;
        si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2838E0);
        strcpy((char *)&v57, "value");
        v46 = sub_1E5DCC48A20(a1, &v69, 0, &v57);
        v59 = *(_OWORD *)(a1 + 104);
        v60 = *(_QWORD *)(a1 + 120);
        v48 = sub_1E5DCC47450(&pExceptionObject, v47, &v59, v46);
        sub_1E5DCC48820(v4, v65);
        v6 = sub_1E5DCC477D0(a2, v49, v50, v48);
        sub_1E5DCC10CE0((__int64)v65);
        v63 = &std::exception::`vftable';
        _std_exception_destroy(v64);
        pExceptionObject = &std::exception::`vftable';
        _std_exception_destroy(v62);
        sub_1E5DCC10CE0((__int64)&v69);
        goto LABEL_62;
      default:
        v57 = 0;
        si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2838E0);
        strcpy((char *)&v57, "value");
        v51 = sub_1E5DCC48A20(a1, &v69, 16, &v57);
        v59 = *(_OWORD *)(a1 + 104);
        v60 = *(_QWORD *)(a1 + 120);
        v53 = sub_1E5DCC47450(&pExceptionObject, v52, &v59, v51);
        sub_1E5DCC48820(v4, v65);
        v6 = sub_1E5DCC477D0(a2, v54, v55, v53);
        sub_1E5DCC10CE0((__int64)v65);
        v63 = &std::exception::`vftable';
        _std_exception_destroy(v64);
        pExceptionObject = &std::exception::`vftable';
        _std_exception_destroy(v62);
        sub_1E5DCC10CE0((__int64)&v69);
        goto LABEL_62;
    }
  }
}

