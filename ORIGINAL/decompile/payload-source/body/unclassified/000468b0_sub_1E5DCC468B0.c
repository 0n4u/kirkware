// RVA 0x468b0  size 2964 B  kind function
// class -
// symbol sub_1E5DCC468B0  category unclassified
// body is Hex-Rays output, unmodified: 000468b0.c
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
  __int64 v35; // rax
  __int64 v36; // rdx
  __int64 v37; // rbx
  __int64 v38; // rax
  __int64 v39; // rdx
  __int64 v40; // rbx
  __int64 v41; // rdx
  __int64 v42; // r8
  __int64 v43; // rax
  __int64 v44; // rdx
  __int64 v45; // rbx
  __int64 v46; // rdx
  __int64 v47; // r8
  __int64 v48; // rax
  __int64 v49; // rdx
  __int64 v50; // rbx
  __int64 v51; // rdx
  __int64 v52; // r8
  __int64 v53; // rax
  __int64 v54; // rdx
  __int64 v55; // rbx
  __int64 v56; // rdx
  __int64 v57; // r8
  __int128 v59; // [rsp+38h] [rbp-D0h] BYREF
  __m128i si128; // [rsp+48h] [rbp-C0h]
  __int128 v61; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v62; // [rsp+68h] [rbp-A0h]
  __int64 (__fastcall **v63)(LPVOID); // [rsp+78h] [rbp-90h] BYREF
  _BYTE v64[24]; // [rsp+80h] [rbp-88h] BYREF
  __int64 (__fastcall **v65)(LPVOID); // [rsp+98h] [rbp-70h]
  _BYTE v66[24]; // [rsp+A0h] [rbp-68h] BYREF
  _BYTE v67[32]; // [rsp+B8h] [rbp-50h] BYREF
  __int128 v68; // [rsp+D8h] [rbp-30h] BYREF
  __int64 v69; // [rsp+E8h] [rbp-20h]
  __int64 v70; // [rsp+F0h] [rbp-18h]
  __int64 (__fastcall **v71)(LPVOID); // [rsp+F8h] [rbp-10h] BYREF
  char v72[24]; // [rsp+100h] [rbp-8h] BYREF
  __int64 (__fastcall **v73)(LPVOID); // [rsp+118h] [rbp+10h]
  char v74[24]; // [rsp+120h] [rbp+18h] BYREF
  _QWORD v75[2]; // [rsp+138h] [rbp+30h] BYREF
  char v76[16]; // [rsp+148h] [rbp+40h] BYREF
  char v77[16]; // [rsp+158h] [rbp+50h] BYREF
  char v78[16]; // [rsp+168h] [rbp+60h] BYREF
  char v79[32]; // [rsp+178h] [rbp+70h] BYREF
  __int64 v80; // [rsp+1C8h] [rbp+C0h] BYREF

  v68 = 0;
  v69 = 0;
  v70 = 0;
  v4 = a1 + 72;
  while ( 2 )
  {
    switch ( *(_DWORD *)(a1 + 64) )
    {
      case 1:
        LOBYTE(v80) = 1;
        sub_1E5DCC4C290(a2, v79, &v80);
        goto LABEL_25;
      case 2:
        LOBYTE(v80) = 0;
        sub_1E5DCC4C290(a2, v77, &v80);
        goto LABEL_25;
      case 3:
        sub_1E5DCC4C590(a2, v78);
        goto LABEL_25;
      case 4:
        sub_1E5DCC4B710(a2, v67, a1 + 152);
        goto LABEL_25;
      case 5:
        v80 = *(_QWORD *)(a1 + 200);
        sub_1E5DCC4BCB0(a2, &v59, &v80);
        goto LABEL_25;
      case 6:
        v80 = *(_QWORD *)(a1 + 192);
        sub_1E5DCC4BFA0(a2, &v71, &v80);
        goto LABEL_25;
      case 7:
        v9 = *(_QWORD *)(a1 + 208);
        if ( (__int16)sub_1E5DD0C5860() <= 0 )
        {
          v80 = v9;
          sub_1E5DCC4B9F0(a2, v76, &v80);
          goto LABEL_25;
        }
        LOBYTE(v80) = 39;
        v33 = sub_1E5DCC48820(v4, v67);
        v35 = sub_1E5DCC494F0(&v59, v34, v33, &v80);
        v37 = sub_1E5DCC496B0(&v71, v36, v35);
        sub_1E5DCC48820(v4, &v61);
        *(_BYTE *)(a2 + 104) = 1;
        if ( *(_BYTE *)(a2 + 176) )
        {
          sub_1E5DCC43AA0(&v63, v37);
          sub_1E5DD0BE040(&v63, &_TI3_AVout_of_range_detail_json_abi_v3_11_2_nlohmann__);
          __debugbreak();
        }
        v6 = 0;
        std::string::_Tidy_deallocate((__int64)&v61);
        v73 = &std::exception::vtable;
        sub_1E5DD0BD9B0(v74);
        v71 = &std::exception::vtable;
        sub_1E5DD0BD9B0(v72);
        std::string::_Tidy_deallocate((__int64)&v59);
        std::string::_Tidy_deallocate((__int64)v67);
        goto LABEL_64;
      case 8:
        if ( !(unsigned __int8)sub_1E5DCC49C50(a2) )
          goto LABEL_6;
        v8 = sub_1E5DCC4A1E0(v4);
        *(_DWORD *)(a1 + 64) = v8;
        if ( v8 != 10 )
        {
          LOBYTE(v80) = 1;
          sub_1E5DCC4AD50(&v68, &v80);
          continue;
        }
        if ( !(unsigned __int8)sub_1E5DCC49B50(a2) )
          goto LABEL_6;
        while ( 1 )
        {
          while ( 1 )
          {
LABEL_25:
            if ( !v70 )
            {
              v6 = 1;
              goto LABEL_64;
            }
            v10 = v70 & 0x1F;
            v11 = v70 >= 0
                ? v68 + 4 * ((unsigned __int64)v70 >> 5)
                : (unsigned __int64)v68 - (4 * ((unsigned __int64)~v70 >> 5) + 4);
            v12 = v10 - 1;
            v13 = (int *)((v70 & 0x1F) != 0 ? v11 + 4 * (v12 >> 5) : v11 - (4 * (~v12 >> 5) + 4));
            v14 = *v13;
            if ( !_bittest(&v14, ((_BYTE)v10 - 1) & 0x1F) )
              break;
            v15 = sub_1E5DCC4A1E0(v4);
            *(_DWORD *)(a1 + 64) = v15;
            if ( v15 == 13 )
              goto LABEL_50;
            if ( v15 != 10 )
            {
              v59 = 0;
              si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2838E0);
              LODWORD(v59) = *(_DWORD *)"array";
              WORD2(v59) = (unsigned __int8)aArray[4];
              v38 = sub_1E5DCC48A20(a1, &v71, 10, &v59);
              v61 = *(_OWORD *)(a1 + 104);
              v62 = *(_QWORD *)(a1 + 120);
              v40 = sub_1E5DCC47450(&v63, v39, &v61, v38);
              sub_1E5DCC48820(v4, v67);
              v6 = sub_1E5DCC477D0(a2, v41, v42, v40);
              std::string::_Tidy_deallocate((__int64)v67);
              v65 = &std::exception::vtable;
              sub_1E5DD0BD9B0(v66);
              v63 = &std::exception::vtable;
              sub_1E5DD0BD9B0(v64);
              std::string::_Tidy_deallocate((__int64)&v71);
              goto LABEL_62;
            }
            if ( !(unsigned __int8)sub_1E5DCC49B50(a2) )
              goto LABEL_6;
            v16 = v70 & 0x1F;
            if ( v70 >= 0 )
              v17 = v68 + 4 * ((unsigned __int64)v70 >> 5);
            else
              v17 = v68 - (4 * ((unsigned __int64)~v70 >> 5) + 4);
            v18 = v16 - 1;
            if ( (v70 & 0x1F) != 0 )
              v19 = v17 + 4 * (v18 >> 5);
            else
              v19 = v17 - (4 * (~v18 >> 5) + 4);
            v75[0] = v19;
            v75[1] = ((_BYTE)v16 - 1) & 0x1F;
            sub_1E5DCC4EA90(&v68, &v61, v75);
          }
          v20 = sub_1E5DCC4A1E0(v4);
          *(_DWORD *)(a1 + 64) = v20;
          if ( v20 == 13 )
            break;
          if ( v20 != 11 )
          {
            v59 = 0;
            si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2838F0);
            strcpy((char *)&v59, "object");
            v43 = sub_1E5DCC48A20(a1, &v71, 11, &v59);
            v61 = *(_OWORD *)(a1 + 104);
            v62 = *(_QWORD *)(a1 + 120);
            v45 = sub_1E5DCC47450(&v63, v44, &v61, v43);
            sub_1E5DCC48820(v4, v67);
            v6 = sub_1E5DCC477D0(a2, v46, v47, v45);
            std::string::_Tidy_deallocate((__int64)v67);
            v65 = &std::exception::vtable;
            sub_1E5DD0BD9B0(v66);
            v63 = &std::exception::vtable;
            sub_1E5DD0BD9B0(v64);
            std::string::_Tidy_deallocate((__int64)&v71);
            goto LABEL_62;
          }
          if ( !(unsigned __int8)sub_1E5DCC49CF0(a2) )
            goto LABEL_6;
          sub_1E5DCC4ACB0(&v68);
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
          v59 = 0;
          *(_QWORD *)&v59 = operator_new(0x20u);
          si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283990);
          strcpy((char *)v59, "object separator");
          v23 = sub_1E5DCC48A20(a1, &v71, 12, &v59);
          v61 = *(_OWORD *)(a1 + 104);
          v62 = *(_QWORD *)(a1 + 120);
          v25 = sub_1E5DCC47450(&v63, v24, &v61, v23);
          sub_1E5DCC48820(v4, v67);
          v6 = sub_1E5DCC477D0(a2, v26, v27, v25);
          std::string::_Tidy_deallocate((__int64)v67);
          v65 = &std::exception::vtable;
          sub_1E5DD0BD9B0(v66);
          v63 = &std::exception::vtable;
          sub_1E5DD0BD9B0(v64);
          std::string::_Tidy_deallocate((__int64)&v71);
LABEL_62:
          if ( si128.m128i_i64[1] > 0xFuLL )
            sub_1E5DCC11830((__int64)&v59, (void *)v59, si128.m128i_i64[1]);
        }
        else
        {
LABEL_6:
          v6 = 0;
        }
LABEL_64:
        if ( (_QWORD)v68 )
          sub_1E5DCC2E7E0((__int64)&v68, (void *)v68, (v69 - (__int64)v68) >> 2);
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
          *((_QWORD *)&v59 + 1) = 31077;
          si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283930);
          *(_QWORD *)&v59 = 0x6B207463656A626FLL;
          v28 = sub_1E5DCC48A20(a1, &v71, 4, &v59);
          v61 = *(_OWORD *)(a1 + 104);
          v62 = *(_QWORD *)(a1 + 120);
          v30 = sub_1E5DCC47450(&v63, v29, &v61, v28);
          sub_1E5DCC48820(v4, v67);
          v6 = sub_1E5DCC477D0(a2, v31, v32, v30);
          std::string::_Tidy_deallocate((__int64)v67);
          v65 = &std::exception::vtable;
          sub_1E5DD0BD9B0(v66);
          v63 = &std::exception::vtable;
          sub_1E5DD0BD9B0(v64);
          std::string::_Tidy_deallocate((__int64)&v71);
          goto LABEL_62;
        }
        if ( !(unsigned __int8)sub_1E5DCC4A000(a2, a1 + 152) )
          goto LABEL_6;
        v7 = sub_1E5DCC4A1E0(v4);
        *(_DWORD *)(a1 + 64) = v7;
        if ( v7 != 12 )
          goto LABEL_51;
        LOBYTE(v80) = 0;
        sub_1E5DCC4AD50(&v68, &v80);
LABEL_50:
        *(_DWORD *)(a1 + 64) = sub_1E5DCC4A1E0(v4);
        continue;
      case 0xE:
        v59 = 0;
        si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2838E0);
        strcpy((char *)&v59, "value");
        v48 = sub_1E5DCC48A20(a1, &v71, 0, &v59);
        v61 = *(_OWORD *)(a1 + 104);
        v62 = *(_QWORD *)(a1 + 120);
        v50 = sub_1E5DCC47450(&v63, v49, &v61, v48);
        sub_1E5DCC48820(v4, v67);
        v6 = sub_1E5DCC477D0(a2, v51, v52, v50);
        std::string::_Tidy_deallocate((__int64)v67);
        v65 = &std::exception::vtable;
        sub_1E5DD0BD9B0(v66);
        v63 = &std::exception::vtable;
        sub_1E5DD0BD9B0(v64);
        std::string::_Tidy_deallocate((__int64)&v71);
        goto LABEL_62;
      default:
        v59 = 0;
        si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2838E0);
        strcpy((char *)&v59, "value");
        v53 = sub_1E5DCC48A20(a1, &v71, 16, &v59);
        v61 = *(_OWORD *)(a1 + 104);
        v62 = *(_QWORD *)(a1 + 120);
        v55 = sub_1E5DCC47450(&v63, v54, &v61, v53);
        sub_1E5DCC48820(v4, v67);
        v6 = sub_1E5DCC477D0(a2, v56, v57, v55);
        std::string::_Tidy_deallocate((__int64)v67);
        v65 = &std::exception::vtable;
        sub_1E5DD0BD9B0(v66);
        v63 = &std::exception::vtable;
        sub_1E5DD0BD9B0(v64);
        std::string::_Tidy_deallocate((__int64)&v71);
        goto LABEL_62;
    }
  }
}

