// RVA 0x1f1d70  size 2964 B  kind function
// class -
// symbol sub_1E5DCDF1D70  category crt-stl
// body is Hex-Rays output, unmodified: 001f1d70.c
// RVA 0x1F1D70  EA 0x1E5DCDF1D70  size 2964
// name sub_1E5DCDF1D70
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCDF1D70(__int64 a1, __int64 a2, __int64 a3, char a4)
{
  __int64 v6; // rsi
  int v7; // eax
  unsigned __int8 v8; // bl
  int v9; // eax
  int v10; // eax
  __int64 v11; // xmm6_8
  char v12; // r9
  __int64 v13; // r8
  __int64 v14; // rdx
  unsigned __int64 v15; // rax
  int *v16; // rdx
  int v17; // eax
  int v18; // eax
  __int64 v19; // rdx
  __int64 v20; // rcx
  unsigned __int64 v21; // rax
  __int64 v22; // rcx
  int v23; // eax
  int v24; // eax
  int v25; // eax
  void **v26; // rax
  int v27; // edx
  __int64 v28; // rbx
  __int64 v29; // rdx
  __int64 v30; // r8
  void **v31; // rax
  int v32; // edx
  __int64 v33; // rbx
  __int64 v34; // rdx
  __int64 v35; // r8
  _QWORD *v36; // rax
  __int64 v37; // rdx
  _QWORD *v38; // rax
  int v39; // edx
  __int64 v40; // rbx
  void **v41; // rax
  int v42; // edx
  __int64 v43; // rbx
  __int64 v44; // rdx
  __int64 v45; // r8
  void **v46; // rax
  int v47; // edx
  __int64 v48; // rbx
  __int64 v49; // rdx
  __int64 v50; // r8
  void **v51; // rax
  int v52; // edx
  __int64 v53; // rbx
  __int64 v54; // rdx
  __int64 v55; // r8
  void **v56; // rax
  int v57; // edx
  __int64 v58; // rbx
  __int64 v59; // rdx
  __int64 v60; // r8
  __int128 v62; // [rsp+38h] [rbp-D0h] BYREF
  __m128i si128; // [rsp+48h] [rbp-C0h]
  __int128 v64; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v65; // [rsp+68h] [rbp-A0h]
  __int64 (__fastcall **v66)(LPVOID); // [rsp+78h] [rbp-90h] BYREF
  _BYTE v67[24]; // [rsp+80h] [rbp-88h] BYREF
  __int64 (__fastcall **v68)(LPVOID); // [rsp+98h] [rbp-70h]
  _BYTE v69[24]; // [rsp+A0h] [rbp-68h] BYREF
  _QWORD v70[4]; // [rsp+B8h] [rbp-50h] BYREF
  __int128 v71; // [rsp+D8h] [rbp-30h] BYREF
  __int64 v72; // [rsp+E8h] [rbp-20h]
  __int64 v73; // [rsp+F0h] [rbp-18h]
  __int64 (__fastcall **v74)(LPVOID); // [rsp+F8h] [rbp-10h] BYREF
  char v75[24]; // [rsp+100h] [rbp-8h] BYREF
  __int64 (__fastcall **v76)(LPVOID); // [rsp+118h] [rbp+10h]
  char v77[24]; // [rsp+120h] [rbp+18h] BYREF
  __m128i v78; // [rsp+138h] [rbp+30h] BYREF
  char v79[16]; // [rsp+148h] [rbp+40h] BYREF
  char v80[16]; // [rsp+158h] [rbp+50h] BYREF
  char v81[16]; // [rsp+168h] [rbp+60h] BYREF
  char v82[32]; // [rsp+178h] [rbp+70h] BYREF
  __int64 v83; // [rsp+1C8h] [rbp+C0h] BYREF

  v71 = 0;
  v72 = 0;
  v73 = 0;
  v6 = a1 + 72;
  while ( 2 )
  {
    switch ( *(_DWORD *)(a1 + 64) )
    {
      case 1:
        LOBYTE(v83) = 1;
        sub_1E5DCC4C290(a2, (__int64)v82, (char *)&v83, a4);
        goto LABEL_25;
      case 2:
        LOBYTE(v83) = 0;
        sub_1E5DCC4C290(a2, (__int64)v80, (char *)&v83, a4);
        goto LABEL_25;
      case 3:
        sub_1E5DCC4C590(a2, (__int64)v81, a3, a4);
        goto LABEL_25;
      case 4:
        sub_1E5DCC4B710(a2, (__int64)v70, a1 + 152, a4);
        goto LABEL_25;
      case 5:
        v83 = *(_QWORD *)(a1 + 200);
        sub_1E5DCC4BCB0(a2, (__int64)&v62, &v83, a4);
        goto LABEL_25;
      case 6:
        v83 = *(_QWORD *)(a1 + 192);
        sub_1E5DCC4BFA0(a2, (__int64)&v74, &v83, a4);
        goto LABEL_25;
      case 7:
        v11 = *(_QWORD *)(a1 + 208);
        if ( (__int16)sub_1E5DD0C5860() <= 0 )
        {
          v83 = v11;
          sub_1E5DCC4B9F0(a2, (__int64)v79, &v83, v12);
          goto LABEL_25;
        }
        LOBYTE(v83) = 39;
        v36 = sub_1E5DCC48820(v6, v70);
        v38 = (_QWORD *)sub_1E5DCC494F0((__int64)&v62, v37, v36, (char *)&v83);
        v40 = sub_1E5DCC496B0((__int64)&v74, v39, v38);
        sub_1E5DCC48820(v6, &v64);
        *(_BYTE *)(a2 + 104) = 1;
        if ( *(_BYTE *)(a2 + 176) )
        {
          sub_1E5DCC43AA0(&v66, v40);
          sub_1E5DD0BE040(&v66, &_TI3_AVout_of_range_detail_json_abi_v3_11_2_nlohmann__);
          __debugbreak();
        }
        v8 = 0;
        std::string::_Tidy_deallocate((__int64)&v64);
        v76 = &std::exception::vtable;
        sub_1E5DD0BD9B0(v77);
        v74 = &std::exception::vtable;
        sub_1E5DD0BD9B0(v75);
        std::string::_Tidy_deallocate((__int64)&v62);
        std::string::_Tidy_deallocate((__int64)v70);
        goto LABEL_64;
      case 8:
        if ( !sub_1E5DCC49C50((_QWORD *)a2, a2) )
          goto LABEL_6;
        v10 = sub_1E5DCDF3BF0(v6);
        *(_DWORD *)(a1 + 64) = v10;
        if ( v10 != 10 )
        {
          LOBYTE(v83) = 1;
          sub_1E5DCC4AD50((__int64 *)&v71, (char *)&v83);
          continue;
        }
        if ( !sub_1E5DCC49B50((_QWORD *)a2) )
          goto LABEL_6;
        while ( 1 )
        {
          while ( 1 )
          {
LABEL_25:
            if ( !v73 )
            {
              v8 = 1;
              goto LABEL_64;
            }
            v13 = v73 & 0x1F;
            v14 = v73 >= 0
                ? v71 + 4 * ((unsigned __int64)v73 >> 5)
                : (unsigned __int64)v71 - (4 * ((unsigned __int64)~v73 >> 5) + 4);
            v15 = v13 - 1;
            v16 = (int *)((v73 & 0x1F) != 0 ? v14 + 4 * (v15 >> 5) : v14 - (4 * (~v15 >> 5) + 4));
            v17 = *v16;
            if ( !_bittest(&v17, ((_BYTE)v13 - 1) & 0x1F) )
              break;
            v18 = sub_1E5DCDF3BF0(v6);
            *(_DWORD *)(a1 + 64) = v18;
            if ( v18 == 13 )
              goto LABEL_50;
            if ( v18 != 10 )
            {
              v62 = 0;
              si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2838E0);
              LODWORD(v62) = *(_DWORD *)"array";
              WORD2(v62) = (unsigned __int8)aArray[4];
              v41 = sub_1E5DCC48A20(a1, (__int64)&v74, 0xAu, (__int64)&v62);
              v64 = *(_OWORD *)(a1 + 104);
              v65 = *(_QWORD *)(a1 + 120);
              v43 = sub_1E5DCC47450((__int64)&v66, v42, (__int64 *)&v64, (__int64)v41);
              sub_1E5DCC48820(v6, v70);
              v8 = sub_1E5DCC477D0(a2, v44, v45, v43);
              std::string::_Tidy_deallocate((__int64)v70);
              v68 = &std::exception::vtable;
              sub_1E5DD0BD9B0(v69);
              v66 = &std::exception::vtable;
              sub_1E5DD0BD9B0(v67);
              std::string::_Tidy_deallocate((__int64)&v74);
              goto LABEL_62;
            }
            if ( !sub_1E5DCC49B50((_QWORD *)a2) )
              goto LABEL_6;
            v19 = v73 & 0x1F;
            if ( v73 >= 0 )
              v20 = v71 + 4 * ((unsigned __int64)v73 >> 5);
            else
              v20 = v71 - (4 * ((unsigned __int64)~v73 >> 5) + 4);
            v21 = v19 - 1;
            if ( (v73 & 0x1F) != 0 )
              v22 = v20 + 4 * (v21 >> 5);
            else
              v22 = v20 - (4 * (~v21 >> 5) + 4);
            v78.m128i_i64[0] = v22;
            v78.m128i_i64[1] = ((_BYTE)v19 - 1) & 0x1F;
            sub_1E5DCC4EA90((unsigned __int64 *)&v71, &v64, &v78);
          }
          v23 = sub_1E5DCDF3BF0(v6);
          *(_DWORD *)(a1 + 64) = v23;
          if ( v23 == 13 )
            break;
          if ( v23 != 11 )
          {
            v62 = 0;
            si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2838F0);
            strcpy((char *)&v62, "object");
            v46 = sub_1E5DCC48A20(a1, (__int64)&v74, 0xBu, (__int64)&v62);
            v64 = *(_OWORD *)(a1 + 104);
            v65 = *(_QWORD *)(a1 + 120);
            v48 = sub_1E5DCC47450((__int64)&v66, v47, (__int64 *)&v64, (__int64)v46);
            sub_1E5DCC48820(v6, v70);
            v8 = sub_1E5DCC477D0(a2, v49, v50, v48);
            std::string::_Tidy_deallocate((__int64)v70);
            v68 = &std::exception::vtable;
            sub_1E5DD0BD9B0(v69);
            v66 = &std::exception::vtable;
            sub_1E5DD0BD9B0(v67);
            std::string::_Tidy_deallocate((__int64)&v74);
            goto LABEL_62;
          }
          if ( !sub_1E5DCC49CF0((_QWORD *)a2) )
            goto LABEL_6;
          sub_1E5DCC4ACB0((__int64 *)&v71);
        }
        v24 = sub_1E5DCDF3BF0(v6);
        *(_DWORD *)(a1 + 64) = v24;
        if ( v24 != 4 )
          goto LABEL_52;
        if ( sub_1E5DCC4A000((_QWORD *)a2, a1 + 152) )
        {
          v25 = sub_1E5DCDF3BF0(v6);
          *(_DWORD *)(a1 + 64) = v25;
          if ( v25 == 12 )
            goto LABEL_50;
LABEL_51:
          v62 = 0;
          *(_QWORD *)&v62 = operator_new(0x20u);
          si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283990);
          strcpy((char *)v62, "object separator");
          v26 = sub_1E5DCC48A20(a1, (__int64)&v74, 0xCu, (__int64)&v62);
          v64 = *(_OWORD *)(a1 + 104);
          v65 = *(_QWORD *)(a1 + 120);
          v28 = sub_1E5DCC47450((__int64)&v66, v27, (__int64 *)&v64, (__int64)v26);
          sub_1E5DCC48820(v6, v70);
          v8 = sub_1E5DCC477D0(a2, v29, v30, v28);
          std::string::_Tidy_deallocate((__int64)v70);
          v68 = &std::exception::vtable;
          sub_1E5DD0BD9B0(v69);
          v66 = &std::exception::vtable;
          sub_1E5DD0BD9B0(v67);
          std::string::_Tidy_deallocate((__int64)&v74);
LABEL_62:
          if ( si128.m128i_i64[1] > 0xFuLL )
            sub_1E5DCC11830((__int64)&v62, (void *)v62, si128.m128i_i64[1]);
        }
        else
        {
LABEL_6:
          v8 = 0;
        }
LABEL_64:
        if ( (_QWORD)v71 )
          sub_1E5DCC2E7E0((__int64)&v71, (void *)v71, (v72 - (__int64)v71) >> 2);
        return v8;
      case 9:
        if ( !sub_1E5DCC4A140((_QWORD *)a2, a2) )
          goto LABEL_6;
        v7 = sub_1E5DCDF3BF0(v6);
        *(_DWORD *)(a1 + 64) = v7;
        if ( v7 == 11 )
        {
          if ( sub_1E5DCC49CF0((_QWORD *)a2) )
            goto LABEL_25;
          goto LABEL_6;
        }
        if ( v7 != 4 )
        {
LABEL_52:
          *((_QWORD *)&v62 + 1) = 31077;
          si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283930);
          *(_QWORD *)&v62 = 0x6B207463656A626FLL;
          v31 = sub_1E5DCC48A20(a1, (__int64)&v74, 4u, (__int64)&v62);
          v64 = *(_OWORD *)(a1 + 104);
          v65 = *(_QWORD *)(a1 + 120);
          v33 = sub_1E5DCC47450((__int64)&v66, v32, (__int64 *)&v64, (__int64)v31);
          sub_1E5DCC48820(v6, v70);
          v8 = sub_1E5DCC477D0(a2, v34, v35, v33);
          std::string::_Tidy_deallocate((__int64)v70);
          v68 = &std::exception::vtable;
          sub_1E5DD0BD9B0(v69);
          v66 = &std::exception::vtable;
          sub_1E5DD0BD9B0(v67);
          std::string::_Tidy_deallocate((__int64)&v74);
          goto LABEL_62;
        }
        if ( !sub_1E5DCC4A000((_QWORD *)a2, a1 + 152) )
          goto LABEL_6;
        v9 = sub_1E5DCDF3BF0(v6);
        *(_DWORD *)(a1 + 64) = v9;
        if ( v9 != 12 )
          goto LABEL_51;
        LOBYTE(v83) = 0;
        sub_1E5DCC4AD50((__int64 *)&v71, (char *)&v83);
LABEL_50:
        *(_DWORD *)(a1 + 64) = sub_1E5DCDF3BF0(v6);
        continue;
      case 0xE:
        v62 = 0;
        si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2838E0);
        strcpy((char *)&v62, "value");
        v51 = sub_1E5DCC48A20(a1, (__int64)&v74, 0, (__int64)&v62);
        v64 = *(_OWORD *)(a1 + 104);
        v65 = *(_QWORD *)(a1 + 120);
        v53 = sub_1E5DCC47450((__int64)&v66, v52, (__int64 *)&v64, (__int64)v51);
        sub_1E5DCC48820(v6, v70);
        v8 = sub_1E5DCC477D0(a2, v54, v55, v53);
        std::string::_Tidy_deallocate((__int64)v70);
        v68 = &std::exception::vtable;
        sub_1E5DD0BD9B0(v69);
        v66 = &std::exception::vtable;
        sub_1E5DD0BD9B0(v67);
        std::string::_Tidy_deallocate((__int64)&v74);
        goto LABEL_62;
      default:
        v62 = 0;
        si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2838E0);
        strcpy((char *)&v62, "value");
        v56 = sub_1E5DCC48A20(a1, (__int64)&v74, 0x10u, (__int64)&v62);
        v64 = *(_OWORD *)(a1 + 104);
        v65 = *(_QWORD *)(a1 + 120);
        v58 = sub_1E5DCC47450((__int64)&v66, v57, (__int64 *)&v64, (__int64)v56);
        sub_1E5DCC48820(v6, v70);
        v8 = sub_1E5DCC477D0(a2, v59, v60, v58);
        std::string::_Tidy_deallocate((__int64)v70);
        v68 = &std::exception::vtable;
        sub_1E5DD0BD9B0(v69);
        v66 = &std::exception::vtable;
        sub_1E5DD0BD9B0(v67);
        std::string::_Tidy_deallocate((__int64)&v74);
        goto LABEL_62;
    }
  }
}

