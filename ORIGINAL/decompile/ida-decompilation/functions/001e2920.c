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
  __int64 v22; // [rsp+20h] [rbp-E0h]
  __int64 v23; // [rsp+20h] [rbp-E0h]
  __int64 v24; // [rsp+20h] [rbp-E0h]
  __int64 v25; // [rsp+20h] [rbp-E0h]
  __int64 v26; // [rsp+20h] [rbp-E0h]
  __int64 v27; // [rsp+28h] [rbp-D8h]
  __int64 v28; // [rsp+28h] [rbp-D8h]
  __int64 v29; // [rsp+28h] [rbp-D8h]
  __int64 v30; // [rsp+28h] [rbp-D8h]
  __int64 v31; // [rsp+28h] [rbp-D8h]
  __int128 v32; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int8 v33[8]; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v34; // [rsp+48h] [rbp-B8h] BYREF
  __int128 v35; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v36; // [rsp+60h] [rbp-A0h]
  unsigned __int64 v37; // [rsp+68h] [rbp-98h]
  __int64 v38[2]; // [rsp+70h] [rbp-90h] BYREF
  char v39[8]; // [rsp+80h] [rbp-80h] BYREF
  __int64 v40[2]; // [rsp+88h] [rbp-78h] BYREF
  _BYTE v41[8]; // [rsp+98h] [rbp-68h] BYREF
  __int64 v42; // [rsp+A0h] [rbp-60h]
  __int64 v43; // [rsp+A8h] [rbp-58h]
  char v44[8]; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v45[2]; // [rsp+B8h] [rbp-48h] BYREF
  _BYTE v46[8]; // [rsp+C8h] [rbp-38h] BYREF
  __int64 v47; // [rsp+D0h] [rbp-30h]
  __int64 v48; // [rsp+D8h] [rbp-28h]
  _BYTE v49[16]; // [rsp+E0h] [rbp-20h] BYREF
  __int64 v50; // [rsp+F0h] [rbp-10h]
  _BYTE v51[16]; // [rsp+F8h] [rbp-8h] BYREF
  __int64 v52; // [rsp+108h] [rbp+8h]
  _BYTE v53[16]; // [rsp+110h] [rbp+10h] BYREF
  __int64 v54; // [rsp+120h] [rbp+20h]
  _BYTE v55[16]; // [rsp+128h] [rbp+28h] BYREF
  __int64 v56; // [rsp+138h] [rbp+38h]
  _BYTE v57[24]; // [rsp+140h] [rbp+40h] BYREF
  _BYTE v58[24]; // [rsp+158h] [rbp+58h] BYREF
  _QWORD v59[2]; // [rsp+170h] [rbp+70h] BYREF
  _BYTE v60[160]; // [rsp+180h] [rbp+80h] BYREF
  _QWORD v61[12]; // [rsp+220h] [rbp+120h] BYREF
  __int64 v62; // [rsp+280h] [rbp+180h] BYREF
  _BYTE v63[160]; // [rsp+288h] [rbp+188h] BYREF
  void **v64; // [rsp+328h] [rbp+228h] BYREF

  v32 = 0;
  sub_1E5DCDADE70((__int64)v33, (__int64 *)&v32, 0, a4);
  v5 = &xmmword_1E5DD769D28;
  v6 = &xmmword_1E5DD769D28;
  if ( *((_QWORD *)&xmmword_1E5DD769D38 + 1) > 0xFu )
    v6 = (__int128 *)xmmword_1E5DD769D28;
  sub_1E5DCC87BD0((__int64)v59, (__int64)v6, 1, 0x40u, 1);
  *(_QWORD *)((char *)v59 + *(int *)(v59[0] + 4LL)) = &std::ifstream::`vftable';
  *(_DWORD *)&v58[*(int *)(v59[0] + 4LL) + 20] = *(_DWORD *)(v59[0] + 4LL) - 176;
  if ( (v60[*(int *)(v59[0] + 4LL)] & 6) == 0 )
  {
    sub_1E5DCDEFAE0(v59, v33);
    sub_1E5DCCCF900((__int64)v59);
  }
  if ( v33[0] != 2 )
  {
    v35 = 0;
    sub_1E5DCDADE70((__int64)&v32, (__int64 *)&v35, 0, v7);
    v8 = v33[0];
    v33[0] = v32;
    LOBYTE(v32) = v8;
    v9 = v34;
    v34 = *((_QWORD *)&v32 + 1);
    *((_QWORD *)&v32 + 1) = v9;
    sub_1E5DCC454C0((__int64 *)&v32 + 1, v8);
  }
  LOBYTE(v35) = 0;
  *((_QWORD *)&v35 + 1) = 0;
  sub_1E5DCC454C0((__int64 *)&v35 + 1, 0);
  LOBYTE(v35) = 3;
  v10 = sub_1E5DD09BEE4(32);
  *(_OWORD *)v10 = 0;
  *(_QWORD *)(v10 + 16) = 2;
  *(_QWORD *)(v10 + 24) = 15;
  strcpy((char *)v10, "ID");
  *((_QWORD *)&v35 + 1) = v10;
  v36 = 0;
  LOBYTE(v37) = 0;
  v38[0] = 0;
  v11 = *(int *)a1;
  sub_1E5DCC454C0(v38, 0);
  LOBYTE(v37) = 5;
  v38[0] = v11;
  v38[1] = 0;
  *(_QWORD *)&v32 = &v35;
  *((_QWORD *)&v32 + 1) = v39;
  sub_1E5DCDADE70((__int64)v49, (__int64 *)&v32, 1, v12);
  v50 = 0;
  v44[0] = 0;
  v45[0] = 0;
  sub_1E5DCC454C0(v45, 0);
  v44[0] = 3;
  v13 = sub_1E5DD09BEE4(32);
  *(_OWORD *)v13 = 0;
  *(_QWORD *)(v13 + 16) = 4;
  *(_QWORD *)(v13 + 24) = 15;
  strcpy((char *)v13, "name");
  v45[0] = v13;
  v45[1] = 0;
  v46[0] = 0;
  v47 = 0;
  sub_1E5DCC4F6E0((__int64)v46, (__int64)(a1 + 8));
  v48 = 0;
  *(_QWORD *)&v32 = v44;
  *((_QWORD *)&v32 + 1) = v49;
  sub_1E5DCDADE70((__int64)v51, (__int64 *)&v32, 1, v14);
  v52 = 0;
  v39[0] = 0;
  v40[0] = 0;
  sub_1E5DCC454C0(v40, 0);
  v39[0] = 3;
  v15 = sub_1E5DD09BEE4(32);
  *(_OWORD *)v15 = 0;
  *(_QWORD *)(v15 + 16) = 2;
  *(_QWORD *)(v15 + 24) = 15;
  strcpy((char *)v15, "ip");
  v40[0] = v15;
  v40[1] = 0;
  v41[0] = 0;
  v42 = 0;
  sub_1E5DCC4F6E0((__int64)v41, (__int64)(a1 + 40));
  v43 = 0;
  *(_QWORD *)&v32 = v39;
  *((_QWORD *)&v32 + 1) = v44;
  sub_1E5DCDADE70((__int64)v53, (__int64 *)&v32, 1, v16);
  v54 = 0;
  sub_1E5DCDACE80((__int64)v57, (__int64)"favorite");
  sub_1E5DCDACE20((__int64)v58, a1 + 72);
  *(_QWORD *)&v32 = v57;
  *((_QWORD *)&v32 + 1) = v59;
  sub_1E5DCDADE70((__int64)v55, (__int64 *)&v32, 1, v17);
  v56 = 0;
  *(_QWORD *)&v32 = v49;
  *((_QWORD *)&v32 + 1) = v57;
  sub_1E5DCDEFBA0(v33, &v32);
  sub_1E5DD09C2C4(v49, 24, 4, sub_1E5DCD9A6E0, v22, v27);
  sub_1E5DD09C2C4(v57, 24, 2, sub_1E5DCD9A6E0, v23, v28);
  sub_1E5DD09C2C4(v39, 24, 2, sub_1E5DCD9A6E0, v24, v29);
  sub_1E5DD09C2C4(v44, 24, 2, sub_1E5DCD9A6E0, v25, v30);
  sub_1E5DD09C2C4(&v35, 24, 2, sub_1E5DCD9A6E0, v26, v31);
  if ( *((_QWORD *)&xmmword_1E5DD769D38 + 1) > 0xFu )
    v5 = (__int128 *)xmmword_1E5DD769D28;
  sub_1E5DCC87A20((__int64)&v62, (__int64)v5, 2);
  *(_QWORD *)&v63[*(int *)(v62 + 4) - 8] = &std::ofstream::`vftable';
  *(_DWORD *)((char *)&v61[11] + *(int *)(v62 + 4) + 4) = *(_DWORD *)(v62 + 4) - 168;
  v18 = sub_1E5DCDADB90((int)v33, (__int64)&v35, 4);
  v19 = *(_QWORD *)(v18 + 16);
  if ( *(_QWORD *)(v18 + 24) > 0xFu )
    v18 = *(_QWORD *)v18;
  sub_1E5DCC37980(&v62, (_BYTE *)v18, v19);
  if ( v37 > 0xF )
  {
    v20 = (void *)v35;
    if ( v37 + 1 >= 0x1000 )
    {
      v20 = *(void **)(v35 - 8);
      if ( (unsigned __int64)(v35 - (_QWORD)v20 - 8) > 0x1F )
      {
        sub_1E5DD0C2024(0, 0, 0, 0, 0);
        JUMPOUT(0x1E5DCDE2EE8LL);
      }
    }
    sub_1E5DD09C290(v20);
  }
  sub_1E5DCC857E0((__int64)&v62);
  *(_QWORD *)&v63[*(int *)(v62 + 4) - 8] = &std::ofstream::`vftable';
  *(_DWORD *)((char *)&v61[11] + *(int *)(v62 + 4) + 4) = *(_DWORD *)(v62 + 4) - 168;
  sub_1E5DCC86680((__int64)v63);
  *(_QWORD *)&v63[*(int *)(v62 + 4) - 8] = &std::ostream::`vftable';
  *(_DWORD *)((char *)&v61[11] + *(int *)(v62 + 4) + 4) = *(_DWORD *)(v62 + 4) - 16;
  v64 = &std::ios_base::`vftable';
  sub_1E5DD0A07C4(&v64);
  *(_QWORD *)((char *)v59 + *(int *)(v59[0] + 4LL)) = &std::ifstream::`vftable';
  *(_DWORD *)&v58[*(int *)(v59[0] + 4LL) + 20] = *(_DWORD *)(v59[0] + 4LL) - 176;
  sub_1E5DCC86680((__int64)v60);
  *(_QWORD *)((char *)v59 + *(int *)(v59[0] + 4LL)) = &std::istream::`vftable';
  *(_DWORD *)&v58[*(int *)(v59[0] + 4LL) + 20] = *(_DWORD *)(v59[0] + 4LL) - 24;
  v61[0] = &std::ios_base::`vftable';
  sub_1E5DD0A07C4(v61);
  return sub_1E5DCC454C0(&v34, v33[0]);
}

