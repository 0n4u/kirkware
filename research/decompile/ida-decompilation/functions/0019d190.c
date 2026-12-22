// RVA 0x19D190  EA 0x1E5DCD9D190  size 3932
// name sub_1E5DCD9D190
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DCD9D190(_BYTE *a1)
{
  unsigned __int64 v1; // r8
  void *v2; // rcx
  unsigned __int64 v3; // rbx
  void *v4; // rcx
  void **v5; // rdx
  __int128 *v6; // rsi
  char *v7; // rbx
  __int64 v8; // rax
  __int64 v9; // rdi
  __int128 *v10; // rdx
  void **v11; // rax
  char v12; // di
  unsigned __int64 *v13; // rax
  __int128 *v14; // rdx
  __int64 v15; // rax
  __int64 v16; // rcx
  char *v17; // rcx
  int v18; // edx
  int v19; // edx
  __int64 v20; // rcx
  __int128 *v21; // rax
  __int64 v22; // rcx
  __int128 *v23; // rax
  char v24; // al
  __int64 v25; // rcx
  __int64 *v26; // rbx
  _QWORD *v27; // rax
  __int64 v28; // r8
  __int64 v29; // r9
  __int64 v30; // r8
  __int64 v31; // r9
  __int64 v32; // rax
  __int64 v33; // rax
  char v34; // dl
  __int64 v35; // r8
  _QWORD *v36; // rbx
  __int64 v37; // r8
  __int64 v38; // r9
  __int64 v39; // r8
  __int64 v40; // r9
  __int64 v41; // rax
  __int64 v42; // r11
  _BYTE *v43; // rax
  __int64 v44; // rax
  char v45; // dl
  __int64 v46; // r8
  __int64 v47; // rdi
  __int64 v48; // rsi
  __int64 v49; // r14
  __int64 v50; // rbx
  bool v51; // zf
  _BYTE *v52; // rax
  __int64 v53; // r8
  __int64 v54; // r9
  __int64 v55; // rax
  unsigned __int64 v56; // rax
  __int64 v57; // rbx
  __int128 v59; // [rsp+40h] [rbp-658h] BYREF
  __int64 v60; // [rsp+50h] [rbp-648h]
  __int64 v61; // [rsp+58h] [rbp-640h]
  __int128 v62; // [rsp+60h] [rbp-638h] BYREF
  unsigned __int64 v63; // [rsp+70h] [rbp-628h]
  unsigned __int64 v64; // [rsp+78h] [rbp-620h]
  __int128 v65; // [rsp+80h] [rbp-618h] BYREF
  __int128 v66; // [rsp+90h] [rbp-608h] BYREF
  void *v67[2]; // [rsp+A0h] [rbp-5F8h] BYREF
  unsigned __int64 v68; // [rsp+B0h] [rbp-5E8h]
  unsigned __int64 v69; // [rsp+B8h] [rbp-5E0h]
  __int128 v70; // [rsp+C0h] [rbp-5D8h] BYREF
  __int64 v71; // [rsp+D0h] [rbp-5C8h]
  __int64 v72; // [rsp+D8h] [rbp-5C0h]
  __int128 v73; // [rsp+E0h] [rbp-5B8h] BYREF
  __int128 v74; // [rsp+F0h] [rbp-5A8h]
  __int128 v75; // [rsp+100h] [rbp-598h] BYREF
  __int64 v76; // [rsp+110h] [rbp-588h]
  unsigned __int64 v77; // [rsp+118h] [rbp-580h]
  __int64 v78[3]; // [rsp+140h] [rbp-558h] BYREF
  _QWORD v79[9]; // [rsp+158h] [rbp-540h] BYREF
  _BYTE v80[416]; // [rsp+1A0h] [rbp-4F8h] BYREF
  _QWORD v81[2]; // [rsp+340h] [rbp-358h] BYREF
  _BYTE v82[256]; // [rsp+350h] [rbp-348h] BYREF
  _BYTE v83[584]; // [rsp+450h] [rbp-248h] BYREF
  __int64 v84; // [rsp+6A0h] [rbp+8h] BYREF
  int v85; // [rsp+6A8h] [rbp+10h]

  v85 = 0;
  if ( !a1 || !*a1 )
    return 0;
  v73 = 0;
  v74 = 0;
  v1 = -1;
  do
    ++v1;
  while ( a1[v1] );
  sub_1E5DCC0CA90((__int64 *)&v73, (__int64)a1, v1);
  sub_1E5DCD9C1B0((__int64)v67, &v73);
  if ( *((_QWORD *)&v74 + 1) > 0xFu )
  {
    v2 = (void *)v73;
    if ( (unsigned __int64)(*((_QWORD *)&v74 + 1) + 1LL) >= 0x1000 )
    {
      v2 = *(void **)(v73 - 8);
      if ( (unsigned __int64)(v73 - (_QWORD)v2 - 8) > 0x1F )
      {
        sub_1E5DD0C2024(0, 0, 0, 0, 0);
LABEL_107:
        sub_1E5DD0C2024(0, 0, 0, 0, 0);
LABEL_108:
        sub_1E5DCC05CE0();
      }
    }
    sub_1E5DD09C290(v2);
  }
  v3 = v68;
  if ( !v68 )
  {
    if ( v69 <= 0xF )
      return 0;
    v4 = v67[0];
    if ( v69 + 1 < 0x1000 || (v4 = *((void **)v67[0] - 1), (unsigned __int64)((char *)v67[0] - (char *)v4 - 8) <= 0x1F) )
    {
      sub_1E5DD09C290(v4);
      return 0;
    }
    goto LABEL_107;
  }
  v62 = 0;
  *(_QWORD *)&v62 = sub_1E5DCC108E0(0x20u);
  v63 = 29;
  v64 = 31;
  strcpy((char *)v62, "C:/secretservice/automations/");
  v5 = v67;
  if ( v69 > 0xF )
    v5 = (void **)v67[0];
  sub_1E5DCC2A7F0((unsigned __int64 *)&v62, (__int64)v5, v3);
  v6 = &v62;
  if ( v64 > 0xF )
    v6 = (__int128 *)v62;
  if ( v63 < 5 || (v7 = (char *)v6 + v63, v8 = sub_1E5DD09FBB0(v6, (char *)v6 + v63, ".json", 5), (char *)v8 == v7) )
  {
    v9 = -1;
  }
  else
  {
    v9 = v8 - (_QWORD)v6;
    if ( v8 - (_QWORD)v6 != -1 )
      goto LABEL_24;
  }
  sub_1E5DCC2A7F0((unsigned __int64 *)&v62, (__int64)".json", 5u);
LABEL_24:
  v10 = &v62;
  if ( v64 > 0xF )
    v10 = (__int128 *)v62;
  sub_1E5DCC87BD0((__int64)v81, (__int64)v10, 1, 0x40u, 1);
  *(_QWORD *)((char *)v81 + *(int *)(v81[0] + 4LL)) = &std::ifstream::`vftable';
  *(_DWORD *)&v80[*(int *)(v81[0] + 4LL) + 412] = *(_DWORD *)(v81[0] + 4LL) - 176;
  if ( (v82[*(int *)(v81[0] + 4LL)] & 6) != 0 && v9 == -1 )
  {
    if ( 0x7FFFFFFFFFFFFFFFLL - v68 < 0x1D )
      goto LABEL_108;
    v11 = v67;
    if ( v69 > 0xF )
      v11 = (void **)v67[0];
    sub_1E5DCC10D60(
      (unsigned __int64)&v59,
      (unsigned __int8)v84,
      (__int64)v67,
      (__int64)&xmmword_1E5DD26CCF0,
      29,
      (__int64)v11,
      v68);
    v12 = 4;
    v13 = sub_1E5DCC2A7F0((unsigned __int64 *)&v59, (__int64)".txt", 4u);
    v73 = *(_OWORD *)v13;
    v74 = *((_OWORD *)v13 + 1);
    *(_BYTE *)v13 = 0;
    v13[2] = 0;
    v13[3] = 15;
    v85 = 24;
    sub_1E5DCC1EB30((__int64)&v62, (__int64)&v73);
    sub_1E5DCC10CE0((__int64)&v73);
    sub_1E5DCC10CE0((__int64)&v59);
    v14 = &v62;
    if ( v64 > 0xF )
      v14 = (__int128 *)v62;
    v15 = sub_1E5DCC88E20((__int64)v82, (__int64)v14, 1u, 0x40u);
    v16 = *(int *)(v81[0] + 4LL);
    if ( v15 )
    {
      v17 = (char *)v81 + v16;
      if ( *((_QWORD *)v17 + 9) )
        v12 = 0;
      LOBYTE(v18) = v12;
    }
    else
    {
      v17 = (char *)v81 + v16;
      v19 = 6;
      if ( *((_QWORD *)v17 + 9) )
        v19 = 2;
      v18 = *((_DWORD *)v17 + 4) | v19;
    }
    sub_1E5DCC2F1F0((__int64)v17, v18, 0);
  }
  if ( (v82[*(int *)(v81[0] + 4LL)] & 6) != 0 )
  {
    sub_1E5DCC80DA0(v81);
    if ( v64 > 0xF )
      sub_1E5DCC11830((__int64)&v62, (void *)v62, v64);
    v63 = 0;
    v64 = 15;
    LOBYTE(v62) = 0;
    if ( v69 > 0xF )
      sub_1E5DCC11830((__int64)v67, v67[0], v69);
    return 0;
  }
  sub_1E5DCDAE410(v78);
  v75 = 0;
  v76 = 0;
  v77 = 15;
  LOBYTE(v75) = 0;
  *(_QWORD *)&v66 = 0;
  WORD4(v66) = 1;
  *(_QWORD *)&v65 = *(_QWORD *)&v82[*(int *)(v81[0] + 4LL) + 56];
  BYTE8(v65) = (_QWORD)v65 == 0;
  BYTE9(v65) = 0;
  v70 = v66;
  v59 = v65;
  sub_1E5DCDAD4B0(&v75, &v59, &v70);
  sub_1E5DCCCF900((__int64)v81);
  v20 = v76;
  if ( !v76 )
    goto LABEL_98;
  while ( 1 )
  {
    v21 = &v75;
    if ( v77 > 0xF )
      v21 = (__int128 *)v75;
    if ( *((_BYTE *)v21 + v20 - 1) != 13 )
      break;
    v22 = v20 - 1;
    v76 = v22;
    v23 = &v75;
    if ( v77 > 0xF )
      v23 = (__int128 *)v75;
    *((_BYTE *)v23 + v22) = 0;
    v20 = v76;
    if ( !v76 )
      goto LABEL_98;
  }
  if ( !v20 )
  {
LABEL_98:
    sub_1E5DCDAE280(&qword_1E5DD76B650);
    byte_1E5DD7693E8 = 1;
    sub_1E5DCDA19E0();
    if ( v77 > 0xF )
      sub_1E5DCC11830((__int64)&v75, (void *)v75, v77);
    v76 = 0;
    v77 = 15;
    LOBYTE(v75) = 0;
    sub_1E5DCCD29D0(v78);
    sub_1E5DCC80DA0(v81);
    if ( v64 > 0xF )
      sub_1E5DCC11830((__int64)&v62, (void *)v62, v64);
    v63 = 0;
    v64 = 15;
    LOBYTE(v62) = 0;
    if ( v69 > 0xF )
      sub_1E5DCC11830((__int64)v67, v67[0], v69);
    v68 = 0;
    v69 = 15;
    LOBYTE(v67[0]) = 0;
    return 1;
  }
  v79[7] = 0;
  sub_1E5DCC426A0(&v66, &v75, (__int64)v79, 1u);
  LOBYTE(v65) = 0;
  sub_1E5DCC4A610((_QWORD *)&v65 + 1, 0);
  v73 = 0;
  v74 = 0u;
  v24 = v66;
  LOBYTE(v25) = (_BYTE)v66 == 1;
  if ( (_BYTE)v66 == 1 )
  {
    v26 = *((__int64 **)&v66 + 1);
    v27 = sub_1E5DCC43F50(*((__int64 **)&v66 + 1), &v84, (__int64)&dword_1E5DD26CD44);
    v25 = *v26;
    if ( *v27 == *v26 )
      goto LABEL_89;
    v59 = 0;
    v60 = 6;
    v61 = 15;
    strcpy((char *)&v59, "events");
    if ( *(_BYTE *)sub_1E5DCC45C00((__int64)&v66, (__int64)&v59, v28, v29) == 2 )
    {
      v70 = 0;
      v71 = 6;
      v72 = 15;
      strcpy((char *)&v70, "events");
      v32 = sub_1E5DCC45C00((__int64)&v66, (__int64)&v70, v30, v31);
      v33 = sub_1E5DCC4E7C0((__int64)&v59, v32);
      v34 = v65;
      LOBYTE(v65) = *(_BYTE *)v33;
      *(_BYTE *)v33 = v34;
      v35 = *((_QWORD *)&v65 + 1);
      *((_QWORD *)&v65 + 1) = *(_QWORD *)(v33 + 8);
      *(_QWORD *)(v33 + 8) = v35;
      sub_1E5DCC454C0((__int64 *)(v33 + 8), *(_BYTE *)v33);
      if ( (_BYTE)v66 == 1 )
      {
        v36 = *((_QWORD **)&v66 + 1);
        if ( *sub_1E5DCC43F50(*((__int64 **)&v66 + 1), &v84, (__int64)&qword_1E5DD26CD38) != *v36 )
        {
          v59 = 0;
          v60 = 0;
          v61 = 0;
          sub_1E5DCC0CA90((__int64 *)&v59, (__int64)&qword_1E5DD26CD38, 0xAu);
          if ( *(_BYTE *)sub_1E5DCC45C00((__int64)&v66, (__int64)&v59, v37, v38) == 2 )
          {
            v59 = 0;
            v60 = 0;
            v61 = 0;
            sub_1E5DCC0CA90((__int64 *)&v59, (__int64)&qword_1E5DD26CD38, 0xAu);
            v41 = sub_1E5DCC45C00((__int64)&v66, (__int64)&v59, v39, v40);
            sub_1E5DCC436A0(v41, &v70);
            sub_1E5DCC43610(v42, v79);
            while ( sub_1E5DCC42920(&v70, v79) )
            {
              v43 = sub_1E5DCC434B0(&v70);
              LOBYTE(v84) = sub_1E5DCDAD340(v43);
              sub_1E5DCC4AD50((__int64 *)&v73, (char *)&v84);
              sub_1E5DCC43430((__int64)&v70);
            }
          }
        }
      }
      goto LABEL_67;
    }
    v24 = v66;
  }
  if ( v24 == 2 )
  {
    v44 = sub_1E5DCC4E7C0((__int64)&v59, (__int64)&v66);
    v45 = v65;
    LOBYTE(v65) = *(_BYTE *)v44;
    *(_BYTE *)v44 = v45;
    v46 = *((_QWORD *)&v65 + 1);
    *((_QWORD *)&v65 + 1) = *(_QWORD *)(v44 + 8);
    *(_QWORD *)(v44 + 8) = v46;
    sub_1E5DCC454C0((__int64 *)(v44 + 8), *(_BYTE *)v44);
LABEL_67:
    sub_1E5DCDAE280(&qword_1E5DD76B650);
    sub_1E5DCC436A0((__int64)&v65, &v59);
    sub_1E5DCC43610((__int64)&v65, &v70);
    v47 = v72;
    v48 = v71;
    v49 = *((_QWORD *)&v70 + 1);
    v50 = v70;
    while ( 1 )
    {
      if ( (_QWORD)v59 != v50 )
      {
        sub_1E5DCC0CA20((__int64)v79, (__int64)"cannot compare iterators of different containers");
        sub_1E5DCC44B00((__int64)v83, 212, (__int64)v79);
        sub_1E5DD0BE040(v83, &_TI3_AVinvalid_iterator_detail_json_abi_v3_11_2_nlohmann__);
        __debugbreak();
      }
      switch ( *(_BYTE *)v59 )
      {
        case 1:
          v51 = *((_QWORD *)&v59 + 1) == v49;
          break;
        case 2:
          v51 = v60 == v48;
          break;
        default:
          v51 = v61 == v47;
          break;
      }
      if ( v51 )
        break;
      v52 = sub_1E5DCC434B0(&v59);
      v55 = sub_1E5DCD9A700((__int64)v80, (__int64)v52, v53, v54);
      sub_1E5DCCD1510(&qword_1E5DD76B650, v55);
      sub_1E5DCCC1570((__int64)v80);
      sub_1E5DCC43430((__int64)&v59);
    }
    v56 = 0x4EC4EC4EC4EC4EC5LL * ((qword_1E5DD76B658 - qword_1E5DD76B650) >> 5);
    v57 = v56 - 1;
    if ( v56 <= 1 )
      v57 = 0;
    if ( *((_QWORD *)&v74 + 1) == v57 )
    {
      sub_1E5DCC8D9B0((unsigned __int64 *)&qword_1E5DD76B740, (unsigned __int64 *)&v73);
      qword_1E5DD76B758 = *((_QWORD *)&v74 + 1);
      sub_1E5DCC8D9B0((unsigned __int64 *)&qword_1E5DD76B700, (unsigned __int64 *)&v73);
      qword_1E5DD76B718 = *((_QWORD *)&v74 + 1);
    }
    else
    {
      LOBYTE(v84) = 1;
      if ( qword_1E5DD76B740 != qword_1E5DD76B748 )
        qword_1E5DD76B748 = qword_1E5DD76B740;
      qword_1E5DD76B758 = 0;
      v70 = (unsigned __int64)qword_1E5DD76B740;
      v59 = (unsigned __int64)qword_1E5DD76B740;
      sub_1E5DCC4F070((unsigned int **)&qword_1E5DD76B740, (unsigned int **)&v70, &v59, v57, (char *)&v84);
      LOBYTE(v84) = 1;
      if ( qword_1E5DD76B700 != qword_1E5DD76B708 )
        qword_1E5DD76B708 = qword_1E5DD76B700;
      qword_1E5DD76B718 = 0;
      v70 = (unsigned __int64)qword_1E5DD76B700;
      v59 = (unsigned __int64)qword_1E5DD76B700;
      sub_1E5DCC4F070((unsigned int **)&qword_1E5DD76B700, (unsigned int **)&v70, &v59, v57, (char *)&v84);
    }
    byte_1E5DD7693E8 = 1;
    sub_1E5DCDA19E0();
    sub_1E5DCC2E490((__int64)&v73);
    sub_1E5DCC454C0((__int64 *)&v65 + 1, v65);
    sub_1E5DCC454C0((__int64 *)&v66 + 1, v66);
    sub_1E5DCC10CE0((__int64)&v75);
    sub_1E5DCCD29D0(v78);
    sub_1E5DCC80DA0(v81);
    if ( v64 > 0xF )
      sub_1E5DCC11830((__int64)&v62, (void *)v62, v64);
    v63 = 0;
    v64 = 15;
    LOBYTE(v62) = 0;
    if ( v69 > 0xF )
      sub_1E5DCC11830((__int64)v67, v67[0], v69);
    v68 = 0;
    v69 = 15;
    LOBYTE(v67[0]) = 0;
    return 1;
  }
LABEL_89:
  sub_1E5DCDAE3B0(v25, v78);
  if ( (_QWORD)v73 )
  {
    sub_1E5DCC2E7E0((__int64)&v73, (void *)v73, (__int64)(v74 - v73) >> 2);
    v73 = 0;
    *(_QWORD *)&v74 = 0;
  }
  sub_1E5DCC454C0((__int64 *)&v65 + 1, v65);
  sub_1E5DCC454C0((__int64 *)&v66 + 1, v66);
  if ( v77 > 0xF )
    sub_1E5DCC11830((__int64)&v75, (void *)v75, v77);
  v76 = 0;
  v77 = 15;
  LOBYTE(v75) = 0;
  sub_1E5DCCD29D0(v78);
  sub_1E5DCC80DA0(v81);
  if ( v64 > 0xF )
    sub_1E5DCC11830((__int64)&v62, (void *)v62, v64);
  v63 = 0;
  v64 = 15;
  LOBYTE(v62) = 0;
  if ( v69 > 0xF )
    sub_1E5DCC11830((__int64)v67, v67[0], v69);
  v68 = 0;
  v69 = 15;
  LOBYTE(v67[0]) = 0;
  return 0;
}

