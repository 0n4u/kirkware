// RVA 0x19C6C0  EA 0x1E5DCD9C6C0  size 2756
// name sub_1E5DCD9C6C0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DCD9C6C0(_BYTE *a1)
{
  __int64 v1; // r15
  unsigned __int64 v2; // r8
  void *v3; // rcx
  unsigned __int64 v4; // rbx
  void *v5; // rcx
  _QWORD *v6; // rdx
  __int128 *v7; // rsi
  char *v8; // rbx
  __int64 v9; // rax
  int *v10; // rbx
  __int64 v11; // rsi
  __int64 v12; // rax
  unsigned __int64 v13; // rax
  __int64 v14; // rbx
  _DWORD *v15; // r14
  __int64 v16; // rbx
  __int64 v17; // r12
  __int64 v18; // rbx
  __int64 v19; // r8
  __int64 v20; // r9
  __int64 v21; // rax
  char v22; // dl
  __int64 v23; // r8
  __int64 v24; // r8
  __int64 v25; // r9
  __int64 v26; // rax
  char v27; // dl
  __int64 v28; // rdx
  __int64 v29; // r8
  __int64 v30; // r9
  unsigned __int64 v31; // rsi
  _DWORD *v32; // r13
  int v33; // r12d
  __int128 *v34; // rdx
  void *v35; // rcx
  void *v36; // rcx
  __int64 v38; // rax
  unsigned __int64 v39; // r8
  void *v40; // rcx
  void *v41; // rcx
  void *v42; // rcx
  bool v43; // bl
  __int64 v44; // rbx
  _QWORD *v45; // rcx
  __int64 v46; // rdx
  unsigned __int8 v47; // dl
  unsigned __int64 *v48; // rax
  __int128 v49; // [rsp+30h] [rbp-238h] BYREF
  __int128 v50; // [rsp+40h] [rbp-228h] BYREF
  unsigned __int64 v51; // [rsp+50h] [rbp-218h]
  unsigned __int64 v52; // [rsp+58h] [rbp-210h]
  __int128 v53; // [rsp+60h] [rbp-208h] BYREF
  __int64 v54; // [rsp+70h] [rbp-1F8h]
  unsigned __int64 v55; // [rsp+78h] [rbp-1F0h]
  unsigned __int8 v56[8]; // [rsp+80h] [rbp-1E8h] BYREF
  __int64 v57; // [rsp+88h] [rbp-1E0h] BYREF
  _QWORD v58[2]; // [rsp+90h] [rbp-1D8h] BYREF
  unsigned __int64 v59; // [rsp+A0h] [rbp-1C8h]
  unsigned __int64 v60; // [rsp+A8h] [rbp-1C0h]
  __int128 v61; // [rsp+B0h] [rbp-1B8h] BYREF
  __int128 v62; // [rsp+C0h] [rbp-1A8h]
  unsigned __int8 v63[8]; // [rsp+D0h] [rbp-198h] BYREF
  __int64 v64; // [rsp+D8h] [rbp-190h] BYREF
  __int64 v65; // [rsp+E0h] [rbp-188h] BYREF
  _BYTE v66[160]; // [rsp+E8h] [rbp-180h] BYREF
  _QWORD v67[13]; // [rsp+188h] [rbp-E0h] BYREF
  _BYTE v68[120]; // [rsp+1F0h] [rbp-78h] BYREF
  const char *v69; // [rsp+270h] [rbp+8h] BYREF
  __int64 v70; // [rsp+278h] [rbp+10h] BYREF

  if ( !a1 || !*a1 )
    return 0;
  v61 = 0;
  v62 = 0;
  v2 = -1;
  do
    ++v2;
  while ( a1[v2] );
  sub_1E5DCC0CA90((__int64 *)&v61, (__int64)a1, v2);
  sub_1E5DCD9C1B0((__int64)v58, &v61);
  if ( *((_QWORD *)&v62 + 1) > 0xFu )
  {
    v3 = (void *)v61;
    if ( (unsigned __int64)(*((_QWORD *)&v62 + 1) + 1LL) >= 0x1000 )
    {
      v3 = *(void **)(v61 - 8);
      if ( (unsigned __int64)(v61 - (_QWORD)v3 - 8) > 0x1F )
      {
        sub_1E5DD0C2024(0, 0, 0, 0, 0);
LABEL_74:
        sub_1E5DD0C2024(0, 0, 0, 0, 0);
LABEL_75:
        sub_1E5DCC21F50();
      }
    }
    sub_1E5DD09C290(v3);
  }
  v4 = v59;
  if ( v59 )
  {
    v50 = 0;
    *(_QWORD *)&v50 = sub_1E5DCC108E0(0x20u);
    v51 = 29;
    v52 = 31;
    strcpy((char *)v50, "C:/secretservice/automations/");
    v6 = v58;
    if ( v60 > 0xF )
      v6 = (_QWORD *)v58[0];
    sub_1E5DCC2A7F0((unsigned __int64 *)&v50, (__int64)v6, v4);
    v7 = &v50;
    if ( v52 > 0xF )
      v7 = (__int128 *)v50;
    if ( v51 < 5
      || (v8 = (char *)v7 + v51, v9 = sub_1E5DD09FBB0(v7, (char *)v7 + v51, ".json", 5), (char *)v9 == v8)
      || v9 - (_QWORD)v7 == -1 )
    {
      sub_1E5DCC2A7F0((unsigned __int64 *)&v50, (__int64)".json", 5u);
    }
    CreateDirectoryA("C:/secretservice", nullptr);
    CreateDirectoryA("C:/secretservice/automations", nullptr);
    v49 = 0;
    sub_1E5DCDADE70(v63, &v49, 0);
    v10 = (int *)qword_1E5DD76B650;
    v11 = qword_1E5DD76B658;
    while ( v10 != (int *)v11 )
    {
      v12 = sub_1E5DCD98810((__int64)&v49, v10);
      sub_1E5DCDADAB0(v63, v12);
      sub_1E5DCC454C0((__int64 *)&v49 + 1, v49);
      v10 += 104;
    }
    v61 = 0;
    *(_QWORD *)&v62 = 0;
    v13 = (qword_1E5DD76B748 - qword_1E5DD76B740) >> 2;
    if ( v13 )
    {
      if ( v13 > 0x3FFFFFFFFFFFFFFFLL )
        goto LABEL_75;
      v14 = v13;
      v15 = (_DWORD *)sub_1E5DCC108E0(4 * v13);
      *(_QWORD *)&v61 = v15;
      *(_QWORD *)&v62 = &v15[v14];
      v16 = qword_1E5DD76B748 - qword_1E5DD76B740;
      sub_1E5DD16B4D0(v15, qword_1E5DD76B740, qword_1E5DD76B748 - qword_1E5DD76B740);
      *((_QWORD *)&v61 + 1) = &v15[v16 >> 2];
    }
    else
    {
      v15 = (_DWORD *)v61;
    }
    v17 = qword_1E5DD76B758;
    *((_QWORD *)&v62 + 1) = qword_1E5DD76B758;
    v56[0] = 0;
    sub_1E5DCC4A610(&v57, 0);
    v69 = (const char *)&v49;
    v18 = sub_1E5DCC4E7C0((__int64)&v49, (__int64)v63);
    v53 = 0;
    v54 = 6;
    v55 = 15;
    strcpy((char *)&v53, "events");
    v21 = sub_1E5DCC45C00((__int64)v56, (__int64)&v53, v19, v20);
    v22 = *(_BYTE *)v21;
    *(_BYTE *)v21 = *(_BYTE *)v18;
    *(_BYTE *)v18 = v22;
    v23 = *(_QWORD *)(v21 + 8);
    *(_QWORD *)(v21 + 8) = *(_QWORD *)(v18 + 8);
    *(_QWORD *)(v18 + 8) = v23;
    sub_1E5DCC454C0((__int64 *)(v18 + 8), *(_BYTE *)v18);
    v69 = (const char *)&v49;
    v53 = 0;
    sub_1E5DCDADE70(&v49, &v53, 0);
    *((_QWORD *)&v53 + 1) = 29816;
    v54 = 10;
    v55 = 15;
    *(_QWORD *)&v53 = 0x654E6F546B6E696CLL;
    v26 = sub_1E5DCC45C00((__int64)v56, (__int64)&v53, v24, v25);
    v27 = *(_BYTE *)v26;
    *(_BYTE *)v26 = v49;
    LOBYTE(v49) = v27;
    v28 = *(_QWORD *)(v26 + 8);
    *(_QWORD *)(v26 + 8) = *((_QWORD *)&v49 + 1);
    *((_QWORD *)&v49 + 1) = v28;
    sub_1E5DCC454C0((__int64 *)&v49 + 1, v49);
    v31 = 0;
    if ( v17 >= 0 )
      v32 = &v15[(unsigned __int64)v17 >> 5];
    else
      v32 = &v15[-((unsigned __int64)~v17 >> 5) - 1];
    v33 = v17 & 0x1F;
    while ( v15 != v32 || v31 != v33 )
    {
      v43 = ((1 << v31) & *v15) != 0;
      *((_QWORD *)&v53 + 1) = 29816;
      v54 = 10;
      v55 = 15;
      *(_QWORD *)&v53 = 0x654E6F546B6E696CLL;
      v1 = sub_1E5DCC45C00((__int64)v56, (__int64)&v53, v29, v30);
      LOBYTE(v49) = 0;
      *((_QWORD *)&v49 + 1) = 0;
      sub_1E5DCC454C0((__int64 *)&v49 + 1, 0);
      LOBYTE(v49) = 4;
      LOBYTE(v69) = v43;
      v44 = (__int64)v69;
      *((_QWORD *)&v49 + 1) = v69;
      if ( *(_BYTE *)v1 )
      {
        if ( *(_BYTE *)v1 != 2 )
          goto LABEL_79;
      }
      else
      {
        *(_BYTE *)v1 = 2;
        sub_1E5DCC4A610(&v70, 2);
        *(_QWORD *)(v1 + 8) = v70;
      }
      v45 = *(_QWORD **)(v1 + 8);
      v46 = v45[1];
      if ( v46 == v45[2] )
      {
        sub_1E5DCC4B060(v45, v46, (__int64)&v49);
        v47 = v49;
      }
      else
      {
        *(_BYTE *)v46 = 4;
        *(_QWORD *)(v46 + 8) = v44;
        v47 = 0;
        LOBYTE(v49) = 0;
        *((_QWORD *)&v49 + 1) = 0;
        v45[1] += 16LL;
      }
      sub_1E5DCC454C0((__int64 *)&v49 + 1, v47);
      if ( v31 >= 0x1F )
      {
        v31 = 0;
        ++v15;
      }
      else
      {
        ++v31;
      }
    }
    v34 = &v50;
    if ( v52 > 0xF )
      v34 = (__int128 *)v50;
    sub_1E5DCC87A20((__int64)&v65, (__int64)v34, 2);
    *(_QWORD *)&v66[*(int *)(v65 + 4) - 8] = &std::ofstream::`vftable';
    *(_DWORD *)((char *)&v64 + *(int *)(v65 + 4) + 4) = *(_DWORD *)(v65 + 4) - 168;
    if ( (v66[*(int *)(v65 + 4) + 8] & 6) != 0 )
    {
      *(_QWORD *)&v66[*(int *)(v65 + 4) - 8] = &std::ofstream::`vftable';
      *(_DWORD *)((char *)&v64 + *(int *)(v65 + 4) + 4) = *(_DWORD *)(v65 + 4) - 168;
      sub_1E5DCC86680((__int64)v66);
      *(_QWORD *)&v66[*(int *)(v65 + 4) - 8] = &std::ostream::`vftable';
      *(_DWORD *)((char *)&v64 + *(int *)(v65 + 4) + 4) = *(_DWORD *)(v65 + 4) - 16;
      v67[0] = &std::ios_base::`vftable';
      sub_1E5DD0A07C4(v67);
      sub_1E5DCC454C0(&v57, v56[0]);
      sub_1E5DCC2E490((__int64)&v61);
      sub_1E5DCC454C0(&v64, v63[0]);
      if ( v52 <= 0xF )
      {
LABEL_42:
        v51 = 0;
        v52 = 15;
        LOBYTE(v50) = 0;
        if ( v60 <= 0xF )
        {
LABEL_46:
          v60 = 15;
          LOBYTE(v58[0]) = 0;
          return 0;
        }
        v36 = (void *)v58[0];
        if ( v60 + 1 < 0x1000
          || (v36 = *(void **)(v58[0] - 8LL), (unsigned __int64)(v58[0] - (_QWORD)v36 - 8LL) <= 0x1F) )
        {
          sub_1E5DD09C290(v36);
          goto LABEL_46;
        }
LABEL_78:
        sub_1E5DD0C2024(0, 0, 0, 0, 0);
LABEL_79:
        v69 = sub_1E5DCC45A80((_BYTE *)v1);
        v48 = sub_1E5DCC44310((unsigned __int64 *)&v53, (__int64)"cannot use push_back() with ", (__int64 *)&v69);
        sub_1E5DCC43CD0((__int64)v68, 308, (__int64)v48);
        sub_1E5DD0BE040(v68, &_TI3_AVtype_error_detail_json_abi_v3_11_2_nlohmann__);
        JUMPOUT(0x1E5DCD9D182LL);
      }
      v35 = (void *)v50;
      if ( v52 + 1 < 0x1000 || (v35 = *(void **)(v50 - 8), (unsigned __int64)(v50 - (_QWORD)v35 - 8) <= 0x1F) )
      {
        sub_1E5DD09C290(v35);
        goto LABEL_42;
      }
LABEL_77:
      sub_1E5DD0C2024(0, 0, 0, 0, 0);
      goto LABEL_78;
    }
    v38 = sub_1E5DCDADB90(v56, &v53, 2);
    v39 = *(_QWORD *)(v38 + 16);
    if ( *(_QWORD *)(v38 + 24) > 0xFu )
      v38 = *(_QWORD *)v38;
    sub_1E5DCC37980(&v65, (_BYTE *)v38, v39);
    if ( v55 > 0xF )
    {
      v40 = (void *)v53;
      if ( v55 + 1 >= 0x1000 )
      {
        v40 = *(void **)(v53 - 8);
        if ( (unsigned __int64)(v53 - (_QWORD)v40 - 8) > 0x1F )
        {
          sub_1E5DD0C2024(0, 0, 0, 0, 0);
          goto LABEL_77;
        }
      }
      sub_1E5DD09C290(v40);
    }
    *(_QWORD *)&v66[*(int *)(v65 + 4) - 8] = &std::ofstream::`vftable';
    *(_DWORD *)((char *)&v64 + *(int *)(v65 + 4) + 4) = *(_DWORD *)(v65 + 4) - 168;
    sub_1E5DCC86680((__int64)v66);
    *(_QWORD *)&v66[*(int *)(v65 + 4) - 8] = &std::ostream::`vftable';
    *(_DWORD *)((char *)&v64 + *(int *)(v65 + 4) + 4) = *(_DWORD *)(v65 + 4) - 16;
    v67[0] = &std::ios_base::`vftable';
    sub_1E5DD0A07C4(v67);
    sub_1E5DCC454C0(&v57, v56[0]);
    sub_1E5DCC2E490((__int64)&v61);
    sub_1E5DCC454C0(&v64, v63[0]);
    if ( v52 > 0xF )
    {
      v41 = (void *)v50;
      if ( v52 + 1 >= 0x1000 )
      {
        v41 = *(void **)(v50 - 8);
        if ( (unsigned __int64)(v50 - (_QWORD)v41 - 8) > 0x1F )
          goto LABEL_77;
      }
      sub_1E5DD09C290(v41);
    }
    v51 = 0;
    v52 = 15;
    LOBYTE(v50) = 0;
    if ( v60 > 0xF )
    {
      v42 = (void *)v58[0];
      if ( v60 + 1 >= 0x1000 )
      {
        v42 = *(void **)(v58[0] - 8LL);
        if ( (unsigned __int64)(v58[0] - (_QWORD)v42 - 8LL) > 0x1F )
          goto LABEL_78;
      }
      sub_1E5DD09C290(v42);
    }
    v60 = 15;
    LOBYTE(v58[0]) = 0;
    return 1;
  }
  if ( v60 > 0xF )
  {
    v5 = (void *)v58[0];
    if ( v60 + 1 < 0x1000 || (v5 = *(void **)(v58[0] - 8LL), (unsigned __int64)(v58[0] - (_QWORD)v5 - 8LL) <= 0x1F) )
    {
      sub_1E5DD09C290(v5);
      return 0;
    }
    goto LABEL_74;
  }
  return 0;
}

