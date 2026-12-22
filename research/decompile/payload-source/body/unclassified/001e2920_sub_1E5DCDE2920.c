// RVA 0x1e2920  size 1481 B  kind function
// class -
// symbol sub_1E5DCDE2920  category unclassified
// body is Hex-Rays output, unmodified: 001e2920.c
// RVA 0x1E2920  EA 0x1E5DCDE2920  size 1481
// name sub_1E5DCDE2920
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCDE2920(char *a1, __int64 a2, __int64 a3, char a4)
{
  __int128 *v5; // rdi
  __int128 *v6; // rdx
  char v7; // r9
  unsigned __int8 v8; // dl
  __int64 v9; // rcx
  __int64 v10; // rax
  __int64 v11; // rbx
  char v12; // r9
  __int64 v13; // rax
  char v14; // r9
  __int64 v15; // rax
  char v16; // r9
  char v17; // r9
  __int64 v18; // rax
  unsigned __int64 v19; // r8
  void *v20; // rcx
  __int128 v22; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int8 v23[8]; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v24; // [rsp+48h] [rbp-B8h] BYREF
  __int128 v25; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v26; // [rsp+60h] [rbp-A0h]
  unsigned __int64 v27; // [rsp+68h] [rbp-98h]
  __int64 v28[2]; // [rsp+70h] [rbp-90h] BYREF
  char v29[8]; // [rsp+80h] [rbp-80h] BYREF
  __int64 v30[2]; // [rsp+88h] [rbp-78h] BYREF
  _BYTE v31[8]; // [rsp+98h] [rbp-68h] BYREF
  __int64 v32; // [rsp+A0h] [rbp-60h]
  __int64 v33; // [rsp+A8h] [rbp-58h]
  char v34[8]; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v35[2]; // [rsp+B8h] [rbp-48h] BYREF
  _BYTE v36[8]; // [rsp+C8h] [rbp-38h] BYREF
  __int64 v37; // [rsp+D0h] [rbp-30h]
  __int64 v38; // [rsp+D8h] [rbp-28h]
  _BYTE v39[16]; // [rsp+E0h] [rbp-20h] BYREF
  __int64 v40; // [rsp+F0h] [rbp-10h]
  _BYTE v41[16]; // [rsp+F8h] [rbp-8h] BYREF
  __int64 v42; // [rsp+108h] [rbp+8h]
  _BYTE v43[16]; // [rsp+110h] [rbp+10h] BYREF
  __int64 v44; // [rsp+120h] [rbp+20h]
  _BYTE v45[16]; // [rsp+128h] [rbp+28h] BYREF
  __int64 v46; // [rsp+138h] [rbp+38h]
  _BYTE v47[24]; // [rsp+140h] [rbp+40h] BYREF
  _BYTE v48[24]; // [rsp+158h] [rbp+58h] BYREF
  _QWORD v49[2]; // [rsp+170h] [rbp+70h] BYREF
  _BYTE v50[160]; // [rsp+180h] [rbp+80h] BYREF
  _QWORD v51[12]; // [rsp+220h] [rbp+120h] BYREF
  __int64 v52; // [rsp+280h] [rbp+180h] BYREF
  _BYTE v53[160]; // [rsp+288h] [rbp+188h] BYREF
  __int64 (__fastcall **v54)(LPVOID); // [rsp+328h] [rbp+228h] BYREF

  v22 = 0;
  sub_1E5DCDADE70((__int64)v23, (__int64 *)&v22, 0, a4);
  v5 = &xmmword_1E5DD769D28;
  v6 = &xmmword_1E5DD769D28;
  if ( *((_QWORD *)&xmmword_1E5DD769D38 + 1) > 0xFu )
    v6 = (__int128 *)xmmword_1E5DD769D28;
  sub_1E5DCC87BD0((__int64)v49, (__int64)v6, 1, 0x40u, 1);
  *(_QWORD *)((char *)v49 + *(int *)(v49[0] + 4LL)) = &std::basic_ifstream_char_struct_std::char_traits_char__::vtable;
  *(_DWORD *)&v48[*(int *)(v49[0] + 4LL) + 20] = *(_DWORD *)(v49[0] + 4LL) - 176;
  if ( (v50[*(int *)(v49[0] + 4LL)] & 6) == 0 )
  {
    sub_1E5DCDEFAE0(v49, v23);
    sub_1E5DCCCF900((__int64)v49);
  }
  if ( v23[0] != 2 )
  {
    v25 = 0;
    sub_1E5DCDADE70((__int64)&v22, (__int64 *)&v25, 0, v7);
    v8 = v23[0];
    v23[0] = v22;
    LOBYTE(v22) = v8;
    v9 = v24;
    v24 = *((_QWORD *)&v22 + 1);
    *((_QWORD *)&v22 + 1) = v9;
    sub_1E5DCC454C0((__int64 *)&v22 + 1, v8);
  }
  LOBYTE(v25) = 0;
  *((_QWORD *)&v25 + 1) = 0;
  sub_1E5DCC454C0((__int64 *)&v25 + 1, 0);
  LOBYTE(v25) = 3;
  v10 = sub_1E5DD09BEE4(32);
  *(_OWORD *)v10 = 0;
  *(_QWORD *)(v10 + 16) = 2;
  *(_QWORD *)(v10 + 24) = 15;
  strcpy((char *)v10, "ID");
  *((_QWORD *)&v25 + 1) = v10;
  v26 = 0;
  LOBYTE(v27) = 0;
  v28[0] = 0;
  v11 = *(int *)a1;
  sub_1E5DCC454C0(v28, 0);
  LOBYTE(v27) = 5;
  v28[0] = v11;
  v28[1] = 0;
  *(_QWORD *)&v22 = &v25;
  *((_QWORD *)&v22 + 1) = v29;
  sub_1E5DCDADE70((__int64)v39, (__int64 *)&v22, 1, v12);
  v40 = 0;
  v34[0] = 0;
  v35[0] = 0;
  sub_1E5DCC454C0(v35, 0);
  v34[0] = 3;
  v13 = sub_1E5DD09BEE4(32);
  *(_OWORD *)v13 = 0;
  *(_QWORD *)(v13 + 16) = 4;
  *(_QWORD *)(v13 + 24) = 15;
  strcpy((char *)v13, "name");
  v35[0] = v13;
  v35[1] = 0;
  v36[0] = 0;
  v37 = 0;
  sub_1E5DCC4F6E0((__int64)v36, (__int64)(a1 + 8));
  v38 = 0;
  *(_QWORD *)&v22 = v34;
  *((_QWORD *)&v22 + 1) = v39;
  sub_1E5DCDADE70((__int64)v41, (__int64 *)&v22, 1, v14);
  v42 = 0;
  v29[0] = 0;
  v30[0] = 0;
  sub_1E5DCC454C0(v30, 0);
  v29[0] = 3;
  v15 = sub_1E5DD09BEE4(32);
  *(_OWORD *)v15 = 0;
  *(_QWORD *)(v15 + 16) = 2;
  *(_QWORD *)(v15 + 24) = 15;
  strcpy((char *)v15, "ip");
  v30[0] = v15;
  v30[1] = 0;
  v31[0] = 0;
  v32 = 0;
  sub_1E5DCC4F6E0((__int64)v31, (__int64)(a1 + 40));
  v33 = 0;
  *(_QWORD *)&v22 = v29;
  *((_QWORD *)&v22 + 1) = v34;
  sub_1E5DCDADE70((__int64)v43, (__int64 *)&v22, 1, v16);
  v44 = 0;
  sub_1E5DCDACE80((__int64)v47, "favorite");
  sub_1E5DCDACE20((__int64)v48, a1 + 72);
  *(_QWORD *)&v22 = v47;
  *((_QWORD *)&v22 + 1) = v49;
  sub_1E5DCDADE70((__int64)v45, (__int64 *)&v22, 1, v17);
  v46 = 0;
  *(_QWORD *)&v22 = v39;
  *((_QWORD *)&v22 + 1) = v47;
  sub_1E5DCDEFBA0(v23, &v22);
  sub_1E5DD09C2C4(v39, 24, 4, sub_1E5DCD9A6E0);
  sub_1E5DD09C2C4(v47, 24, 2, sub_1E5DCD9A6E0);
  sub_1E5DD09C2C4(v29, 24, 2, sub_1E5DCD9A6E0);
  sub_1E5DD09C2C4(v34, 24, 2, sub_1E5DCD9A6E0);
  sub_1E5DD09C2C4(&v25, 24, 2, sub_1E5DCD9A6E0);
  if ( *((_QWORD *)&xmmword_1E5DD769D38 + 1) > 0xFu )
    v5 = (__int128 *)xmmword_1E5DD769D28;
  sub_1E5DCC87A20((__int64)&v52, (__int64)v5, 2);
  *(_QWORD *)&v53[*(int *)(v52 + 4) - 8] = &std::basic_ofstream_char_struct_std::char_traits_char__::vtable;
  *(_DWORD *)((char *)&v51[11] + *(int *)(v52 + 4) + 4) = *(_DWORD *)(v52 + 4) - 168;
  v18 = sub_1E5DCDADB90((int)v23, (__int64)&v25, 4);
  v19 = *(_QWORD *)(v18 + 16);
  if ( *(_QWORD *)(v18 + 24) > 0xFu )
    v18 = *(_QWORD *)v18;
  sub_1E5DCC37980(&v52, (_BYTE *)v18, v19);
  if ( v27 > 0xF )
  {
    v20 = (void *)v25;
    if ( v27 + 1 >= 0x1000 )
    {
      v20 = *(void **)(v25 - 8);
      if ( (unsigned __int64)(v25 - (_QWORD)v20 - 8) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    operator_delete(v20);
  }
  sub_1E5DCC857E0((__int64)&v52);
  *(_QWORD *)&v53[*(int *)(v52 + 4) - 8] = &std::basic_ofstream_char_struct_std::char_traits_char__::vtable;
  *(_DWORD *)((char *)&v51[11] + *(int *)(v52 + 4) + 4) = *(_DWORD *)(v52 + 4) - 168;
  sub_1E5DCC86680((__int64)v53);
  *(_QWORD *)&v53[*(int *)(v52 + 4) - 8] = &std::basic_ostream_char_struct_std::char_traits_char__::vtable;
  *(_DWORD *)((char *)&v51[11] + *(int *)(v52 + 4) + 4) = *(_DWORD *)(v52 + 4) - 16;
  v54 = &std::ios_base::vtable;
  sub_1E5DD0A07C4(&v54);
  *(_QWORD *)((char *)v49 + *(int *)(v49[0] + 4LL)) = &std::basic_ifstream_char_struct_std::char_traits_char__::vtable;
  *(_DWORD *)&v48[*(int *)(v49[0] + 4LL) + 20] = *(_DWORD *)(v49[0] + 4LL) - 176;
  sub_1E5DCC86680((__int64)v50);
  *(_QWORD *)((char *)v49 + *(int *)(v49[0] + 4LL)) = &std::basic_istream_char_struct_std::char_traits_char__::vtable;
  *(_DWORD *)&v48[*(int *)(v49[0] + 4LL) + 20] = *(_DWORD *)(v49[0] + 4LL) - 24;
  v51[0] = &std::ios_base::vtable;
  sub_1E5DD0A07C4(v51);
  return sub_1E5DCC454C0(&v24, v23[0]);
}

