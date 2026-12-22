// RVA 0x19D190  EA 0x1E5DCD9D190  size 3932
// name sub_1E5DCD9D190
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DCD9D190(_BYTE *a1)
{
  size_t v1; // r8
  void *v2; // rcx
  size_t v3; // rbx
  void *v4; // rcx
  void **v5; // rdx
  __int128 *v6; // rsi
  char *v7; // rbx
  __int64 traits; // rax
  __int64 v9; // rdi
  __int128 *v10; // rdx
  void **v11; // rax
  char v12; // di
  _QWORD *v13; // rax
  const char *v14; // rdx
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
  __int64 v28; // rax
  __int64 v29; // rax
  char v30; // dl
  __int64 v31; // r8
  _QWORD *v32; // rbx
  __int64 v33; // rax
  __int64 v34; // r11
  _BYTE *v35; // rax
  __int64 v36; // rax
  char v37; // dl
  __int64 v38; // r8
  __int64 v39; // rdi
  __int64 v40; // rsi
  __int64 v41; // r14
  __int64 v42; // rbx
  bool v43; // zf
  _BYTE *v44; // rax
  __int64 v45; // rax
  unsigned __int64 v46; // rax
  __int64 v47; // rbx
  __int128 v49; // [rsp+40h] [rbp-658h] BYREF
  __int64 v50; // [rsp+50h] [rbp-648h]
  __int64 v51; // [rsp+58h] [rbp-640h]
  __int128 v52; // [rsp+60h] [rbp-638h] BYREF
  unsigned __int64 v53; // [rsp+70h] [rbp-628h]
  unsigned __int64 v54; // [rsp+78h] [rbp-620h]
  __int128 v55; // [rsp+80h] [rbp-618h] BYREF
  __int128 v56; // [rsp+90h] [rbp-608h] BYREF
  void *v57[2]; // [rsp+A0h] [rbp-5F8h] BYREF
  size_t v58; // [rsp+B0h] [rbp-5E8h]
  unsigned __int64 v59; // [rsp+B8h] [rbp-5E0h]
  __int128 v60; // [rsp+C0h] [rbp-5D8h] BYREF
  __int64 v61; // [rsp+D0h] [rbp-5C8h]
  __int64 v62; // [rsp+D8h] [rbp-5C0h]
  __int128 v63; // [rsp+E0h] [rbp-5B8h] BYREF
  __int128 v64; // [rsp+F0h] [rbp-5A8h]
  __int128 v65; // [rsp+100h] [rbp-598h] BYREF
  __int64 v66; // [rsp+110h] [rbp-588h]
  unsigned __int64 v67; // [rsp+118h] [rbp-580h]
  __int64 v68[3]; // [rsp+140h] [rbp-558h] BYREF
  _QWORD v69[9]; // [rsp+158h] [rbp-540h] BYREF
  _BYTE v70[416]; // [rsp+1A0h] [rbp-4F8h] BYREF
  _QWORD v71[2]; // [rsp+340h] [rbp-358h] BYREF
  _BYTE v72[256]; // [rsp+350h] [rbp-348h] BYREF
  _BYTE pExceptionObject[584]; // [rsp+450h] [rbp-248h] BYREF
  __int64 v74; // [rsp+6A0h] [rbp+8h] BYREF
  int v75; // [rsp+6A8h] [rbp+10h]

  v75 = 0;
  if ( !a1 || !*a1 )
    return 0;
  v63 = 0;
  v64 = 0;
  v1 = -1;
  do
    ++v1;
  while ( a1[v1] );
  sub_1E5DCC0CA90(&v63, a1, v1);
  sub_1E5DCD9C1B0((__int64)v57, &v63);
  if ( *((_QWORD *)&v64 + 1) > 0xFu )
  {
    v2 = (void *)v63;
    if ( (unsigned __int64)(*((_QWORD *)&v64 + 1) + 1LL) >= 0x1000 )
    {
      v2 = *(void **)(v63 - 8);
      if ( (unsigned __int64)(v63 - (_QWORD)v2 - 8) > 0x1F )
        invoke_watson(nullptr, nullptr, nullptr, 0, 0);
    }
    j_j_j__free_base(v2);
  }
  v3 = v58;
  if ( !v58 )
  {
    if ( v59 > 0xF )
    {
      v4 = v57[0];
      if ( v59 + 1 >= 0x1000 )
      {
        v4 = *((void **)v57[0] - 1);
        if ( (unsigned __int64)((char *)v57[0] - (char *)v4 - 8) > 0x1F )
          invoke_watson(nullptr, nullptr, nullptr, 0, 0);
      }
      j_j_j__free_base(v4);
    }
    return 0;
  }
  v52 = 0;
  *(_QWORD *)&v52 = sub_1E5DCC108E0(0x20u);
  v53 = 29;
  v54 = 31;
  strcpy((char *)v52, "C:/secretservice/automations/");
  v5 = v57;
  if ( v59 > 0xF )
    v5 = (void **)v57[0];
  sub_1E5DCC2A7F0(&v52, v5, v3);
  v6 = &v52;
  if ( v54 > 0xF )
    v6 = (__int128 *)v52;
  if ( v53 < 5
    || (v7 = (char *)v6 + v53,
        traits = `anonymous namespace'::__std_search_impl<`anonymous namespace'::_Find_traits_1,unsigned char>(
                   v6,
                   (char *)v6 + v53,
                   ".json",
                   5),
        (char *)traits == v7) )
  {
    v9 = -1;
  }
  else
  {
    v9 = traits - (_QWORD)v6;
    if ( traits - (_QWORD)v6 != -1 )
      goto LABEL_24;
  }
  sub_1E5DCC2A7F0(&v52, ".json", 5u);
LABEL_24:
  v10 = &v52;
  if ( v54 > 0xF )
    v10 = (__int128 *)v52;
  sub_1E5DCC87BD0((__int64)v71, (__int64)v10, 1, 0x40u, 1);
  *(_QWORD *)((char *)v71 + *(int *)(v71[0] + 4LL)) = &std::ifstream::`vftable';
  *(_DWORD *)&v70[*(int *)(v71[0] + 4LL) + 412] = *(_DWORD *)(v71[0] + 4LL) - 176;
  if ( (v72[*(int *)(v71[0] + 4LL)] & 6) != 0 && v9 == -1 )
  {
    if ( 0x7FFFFFFFFFFFFFFFLL - v58 < 0x1D )
      sub_1E5DCC05CE0();
    v11 = v57;
    if ( v59 > 0xF )
      v11 = (void **)v57[0];
    sub_1E5DCC10D60(&v49, (unsigned __int8)v74, (__int64)v57, &xmmword_1E5DD26CCF0, 0x1Du, v11, v58);
    v12 = 4;
    v13 = sub_1E5DCC2A7F0(&v49, ".txt", 4u);
    v63 = *(_OWORD *)v13;
    v64 = *((_OWORD *)v13 + 1);
    *(_BYTE *)v13 = 0;
    v13[2] = 0;
    v13[3] = 15;
    v75 = 24;
    sub_1E5DCC1EB30((__int64)&v52, (__int64)&v63);
    sub_1E5DCC10CE0((__int64)&v63);
    sub_1E5DCC10CE0((__int64)&v49);
    v14 = (const char *)&v52;
    if ( v54 > 0xF )
      v14 = (const char *)v52;
    v15 = sub_1E5DCC88E20((__int64)v72, v14, 1, 64);
    v16 = *(int *)(v71[0] + 4LL);
    if ( v15 )
    {
      v17 = (char *)v71 + v16;
      if ( *((_QWORD *)v17 + 9) )
        v12 = 0;
      LOBYTE(v18) = v12;
    }
    else
    {
      v17 = (char *)v71 + v16;
      v19 = 6;
      if ( *((_QWORD *)v17 + 9) )
        v19 = 2;
      v18 = *((_DWORD *)v17 + 4) | v19;
    }
    sub_1E5DCC2F1F0((__int64)v17, v18, 0);
  }
  if ( (v72[*(int *)(v71[0] + 4LL)] & 6) != 0 )
  {
    sub_1E5DCC80DA0((__int64)v71);
    if ( v54 > 0xF )
      std::string::_Deallocate_for_capacity((__int64)&v52, (void *)v52, v54);
    v53 = 0;
    v54 = 15;
    LOBYTE(v52) = 0;
    if ( v59 > 0xF )
      std::string::_Deallocate_for_capacity((__int64)v57, v57[0], v59);
    return 0;
  }
  sub_1E5DCDAE410(v68);
  v65 = 0;
  v66 = 0;
  v67 = 15;
  LOBYTE(v65) = 0;
  *(_QWORD *)&v56 = 0;
  WORD4(v56) = 1;
  *(_QWORD *)&v55 = *(_QWORD *)&v72[*(int *)(v71[0] + 4LL) + 56];
  BYTE8(v55) = (_QWORD)v55 == 0;
  BYTE9(v55) = 0;
  v60 = v56;
  v49 = v55;
  sub_1E5DCDAD4B0(&v65, &v49, &v60);
  sub_1E5DCCCF900((__int64)v71);
  v20 = v66;
  if ( !v66 )
    goto LABEL_98;
  while ( 1 )
  {
    v21 = &v65;
    if ( v67 > 0xF )
      v21 = (__int128 *)v65;
    if ( *((_BYTE *)v21 + v20 - 1) != 13 )
      break;
    v22 = v20 - 1;
    v66 = v22;
    v23 = &v65;
    if ( v67 > 0xF )
      v23 = (__int128 *)v65;
    *((_BYTE *)v23 + v22) = 0;
    v20 = v66;
    if ( !v66 )
      goto LABEL_98;
  }
  if ( !v20 )
  {
LABEL_98:
    sub_1E5DCDAE280(&qword_1E5DD76B650);
    byte_1E5DD7693E8 = 1;
    sub_1E5DCDA19E0();
    if ( v67 > 0xF )
      std::string::_Deallocate_for_capacity((__int64)&v65, (void *)v65, v67);
    v66 = 0;
    v67 = 15;
    LOBYTE(v65) = 0;
    sub_1E5DCCD29D0(v68);
    sub_1E5DCC80DA0((__int64)v71);
    if ( v54 > 0xF )
      std::string::_Deallocate_for_capacity((__int64)&v52, (void *)v52, v54);
    v53 = 0;
    v54 = 15;
    LOBYTE(v52) = 0;
    if ( v59 > 0xF )
      std::string::_Deallocate_for_capacity((__int64)v57, v57[0], v59);
    v58 = 0;
    v59 = 15;
    LOBYTE(v57[0]) = 0;
    return 1;
  }
  v69[7] = 0;
  sub_1E5DCC426A0(&v56, &v65, (__int64)v69, 1u);
  LOBYTE(v55) = 0;
  sub_1E5DCC4A610((_QWORD *)&v55 + 1, 0);
  v63 = 0;
  v64 = 0u;
  v24 = v56;
  LOBYTE(v25) = (_BYTE)v56 == 1;
  if ( (_BYTE)v56 == 1 )
  {
    v26 = *((__int64 **)&v56 + 1);
    v27 = sub_1E5DCC43F50(*((__int64 **)&v56 + 1), &v74, (__int64)&dword_1E5DD26CD44);
    v25 = *v26;
    if ( *v27 == *v26 )
      goto LABEL_89;
    v49 = 0;
    v50 = 6;
    v51 = 15;
    strcpy((char *)&v49, "events");
    if ( *(_BYTE *)sub_1E5DCC45C00((__int64)&v56, (__int64)&v49) == 2 )
    {
      v60 = 0;
      v61 = 6;
      v62 = 15;
      strcpy((char *)&v60, "events");
      v28 = sub_1E5DCC45C00((__int64)&v56, (__int64)&v60);
      v29 = sub_1E5DCC4E7C0((__int64)&v49, v28);
      v30 = v55;
      LOBYTE(v55) = *(_BYTE *)v29;
      *(_BYTE *)v29 = v30;
      v31 = *((_QWORD *)&v55 + 1);
      *((_QWORD *)&v55 + 1) = *(_QWORD *)(v29 + 8);
      *(_QWORD *)(v29 + 8) = v31;
      sub_1E5DCC454C0((__int64 *)(v29 + 8), *(_BYTE *)v29);
      if ( (_BYTE)v56 == 1 )
      {
        v32 = *((_QWORD **)&v56 + 1);
        if ( *sub_1E5DCC43F50(*((__int64 **)&v56 + 1), &v74, (__int64)&qword_1E5DD26CD38) != *v32 )
        {
          v49 = 0;
          v50 = 0;
          v51 = 0;
          sub_1E5DCC0CA90(&v49, &qword_1E5DD26CD38, 0xAu);
          if ( *(_BYTE *)sub_1E5DCC45C00((__int64)&v56, (__int64)&v49) == 2 )
          {
            v49 = 0;
            v50 = 0;
            v51 = 0;
            sub_1E5DCC0CA90(&v49, &qword_1E5DD26CD38, 0xAu);
            v33 = sub_1E5DCC45C00((__int64)&v56, (__int64)&v49);
            sub_1E5DCC436A0(v33, &v60);
            sub_1E5DCC43610(v34, v69);
            while ( sub_1E5DCC42920(&v60, v69) )
            {
              v35 = sub_1E5DCC434B0(&v60);
              LOBYTE(v74) = sub_1E5DCDAD340(v35);
              sub_1E5DCC4AD50((__int64 *)&v63, (char *)&v74);
              sub_1E5DCC43430((__int64)&v60);
            }
          }
        }
      }
      goto LABEL_67;
    }
    v24 = v56;
  }
  if ( v24 == 2 )
  {
    v36 = sub_1E5DCC4E7C0((__int64)&v49, (__int64)&v56);
    v37 = v55;
    LOBYTE(v55) = *(_BYTE *)v36;
    *(_BYTE *)v36 = v37;
    v38 = *((_QWORD *)&v55 + 1);
    *((_QWORD *)&v55 + 1) = *(_QWORD *)(v36 + 8);
    *(_QWORD *)(v36 + 8) = v38;
    sub_1E5DCC454C0((__int64 *)(v36 + 8), *(_BYTE *)v36);
LABEL_67:
    sub_1E5DCDAE280(&qword_1E5DD76B650);
    sub_1E5DCC436A0((__int64)&v55, &v49);
    sub_1E5DCC43610((__int64)&v55, &v60);
    v39 = v62;
    v40 = v61;
    v41 = *((_QWORD *)&v60 + 1);
    v42 = v60;
    while ( 1 )
    {
      if ( (_QWORD)v49 != v42 )
      {
        sub_1E5DCC0CA20((__int64)v69, (__int64)"cannot compare iterators of different containers");
        sub_1E5DCC44B00((__int64)pExceptionObject, 212, (__int64)v69);
        throw (nlohmann::json_abi_v3_11_2::detail::invalid_iterator *)pExceptionObject;
      }
      switch ( *(_BYTE *)v49 )
      {
        case 1:
          v43 = *((_QWORD *)&v49 + 1) == v41;
          break;
        case 2:
          v43 = v50 == v40;
          break;
        default:
          v43 = v51 == v39;
          break;
      }
      if ( v43 )
        break;
      v44 = sub_1E5DCC434B0(&v49);
      v45 = sub_1E5DCD9A700((__int64)v70, (__int64)v44);
      sub_1E5DCCD1510(&qword_1E5DD76B650, v45);
      sub_1E5DCCC1570((__int64)v70);
      sub_1E5DCC43430((__int64)&v49);
    }
    v46 = 0x4EC4EC4EC4EC4EC5LL * ((qword_1E5DD76B658 - qword_1E5DD76B650) >> 5);
    v47 = v46 - 1;
    if ( v46 <= 1 )
      v47 = 0;
    if ( *((_QWORD *)&v64 + 1) == v47 )
    {
      sub_1E5DCC8D9B0(&qword_1E5DD76B740, (const void **)&v63);
      qword_1E5DD76B758 = *((_QWORD *)&v64 + 1);
      sub_1E5DCC8D9B0((void **)&qword_1E5DD76B700, (const void **)&v63);
      qword_1E5DD76B718 = *((_QWORD *)&v64 + 1);
    }
    else
    {
      LOBYTE(v74) = 1;
      if ( qword_1E5DD76B740 != (void *)qword_1E5DD76B748 )
        qword_1E5DD76B748 = (__int64)qword_1E5DD76B740;
      qword_1E5DD76B758 = 0;
      v60 = (unsigned __int64)qword_1E5DD76B740;
      v49 = (unsigned __int64)qword_1E5DD76B740;
      sub_1E5DCC4F070((unsigned int **)&qword_1E5DD76B740, (unsigned int **)&v60, &v49, v47, (char *)&v74);
      LOBYTE(v74) = 1;
      if ( qword_1E5DD76B700 != qword_1E5DD76B708 )
        qword_1E5DD76B708 = qword_1E5DD76B700;
      qword_1E5DD76B718 = 0;
      v60 = (unsigned __int64)qword_1E5DD76B700;
      v49 = (unsigned __int64)qword_1E5DD76B700;
      sub_1E5DCC4F070((unsigned int **)&qword_1E5DD76B700, (unsigned int **)&v60, &v49, v47, (char *)&v74);
    }
    byte_1E5DD7693E8 = 1;
    sub_1E5DCDA19E0();
    sub_1E5DCC2E490((__int64)&v63);
    sub_1E5DCC454C0((__int64 *)&v55 + 1, v55);
    sub_1E5DCC454C0((__int64 *)&v56 + 1, v56);
    sub_1E5DCC10CE0((__int64)&v65);
    sub_1E5DCCD29D0(v68);
    sub_1E5DCC80DA0((__int64)v71);
    if ( v54 > 0xF )
      std::string::_Deallocate_for_capacity((__int64)&v52, (void *)v52, v54);
    v53 = 0;
    v54 = 15;
    LOBYTE(v52) = 0;
    if ( v59 > 0xF )
      std::string::_Deallocate_for_capacity((__int64)v57, v57[0], v59);
    v58 = 0;
    v59 = 15;
    LOBYTE(v57[0]) = 0;
    return 1;
  }
LABEL_89:
  sub_1E5DCDAE3B0(v25, v68);
  if ( (_QWORD)v63 )
  {
    sub_1E5DCC2E7E0((__int64)&v63, (void *)v63, (__int64)(v64 - v63) >> 2);
    v63 = 0;
    *(_QWORD *)&v64 = 0;
  }
  sub_1E5DCC454C0((__int64 *)&v55 + 1, v55);
  sub_1E5DCC454C0((__int64 *)&v56 + 1, v56);
  if ( v67 > 0xF )
    std::string::_Deallocate_for_capacity((__int64)&v65, (void *)v65, v67);
  v66 = 0;
  v67 = 15;
  LOBYTE(v65) = 0;
  sub_1E5DCCD29D0(v68);
  sub_1E5DCC80DA0((__int64)v71);
  if ( v54 > 0xF )
    std::string::_Deallocate_for_capacity((__int64)&v52, (void *)v52, v54);
  v53 = 0;
  v54 = 15;
  LOBYTE(v52) = 0;
  if ( v59 > 0xF )
    std::string::_Deallocate_for_capacity((__int64)v57, v57[0], v59);
  v58 = 0;
  v59 = 15;
  LOBYTE(v57[0]) = 0;
  return 0;
}

