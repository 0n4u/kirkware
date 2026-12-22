// RVA 0x19C6C0  EA 0x1E5DCD9C6C0  size 2756
// name sub_1E5DCD9C6C0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DCD9C6C0(_BYTE *a1)
{
  size_t v1; // r8
  void *v2; // rcx
  size_t v3; // rbx
  void *v4; // rcx
  _QWORD *v5; // rdx
  __int128 *v6; // rsi
  char *v7; // rbx
  __int64 traits; // rax
  int *v9; // rbx
  __int64 v10; // rsi
  __int64 v11; // rax
  unsigned __int64 v12; // rax
  __int64 v13; // rbx
  char *v14; // r14
  __int64 v15; // rbx
  __int64 v16; // r12
  __int64 v17; // rbx
  __int64 v18; // rax
  char v19; // dl
  __int64 v20; // r8
  __int64 v21; // rax
  char v22; // dl
  __int64 v23; // rdx
  unsigned __int64 v24; // rsi
  char *v25; // r13
  int v26; // r12d
  __int128 *v27; // rdx
  void *v28; // rcx
  void *v29; // rcx
  __int64 v31; // rax
  unsigned __int64 v32; // r8
  void *v33; // rcx
  void *v34; // rcx
  void *v35; // rcx
  bool v36; // bl
  __int64 v37; // r15
  const char *v38; // rbx
  _QWORD *v39; // rcx
  __int64 v40; // rdx
  unsigned __int8 v41; // dl
  __int64 v42; // rax
  __int128 v43; // [rsp+30h] [rbp-238h] BYREF
  __int128 v44; // [rsp+40h] [rbp-228h] BYREF
  unsigned __int64 v45; // [rsp+50h] [rbp-218h]
  unsigned __int64 v46; // [rsp+58h] [rbp-210h]
  __int128 v47; // [rsp+60h] [rbp-208h] BYREF
  __int64 v48; // [rsp+70h] [rbp-1F8h]
  unsigned __int64 v49; // [rsp+78h] [rbp-1F0h]
  unsigned __int8 v50[8]; // [rsp+80h] [rbp-1E8h] BYREF
  __int64 v51; // [rsp+88h] [rbp-1E0h] BYREF
  _QWORD v52[2]; // [rsp+90h] [rbp-1D8h] BYREF
  size_t v53; // [rsp+A0h] [rbp-1C8h]
  unsigned __int64 v54; // [rsp+A8h] [rbp-1C0h]
  __int128 v55; // [rsp+B0h] [rbp-1B8h] BYREF
  __int128 v56; // [rsp+C0h] [rbp-1A8h]
  unsigned __int8 v57[8]; // [rsp+D0h] [rbp-198h] BYREF
  __int64 v58; // [rsp+D8h] [rbp-190h] BYREF
  __int64 v59; // [rsp+E0h] [rbp-188h] BYREF
  _BYTE v60[160]; // [rsp+E8h] [rbp-180h] BYREF
  _QWORD v61[13]; // [rsp+188h] [rbp-E0h] BYREF
  _BYTE pExceptionObject[120]; // [rsp+1F0h] [rbp-78h] BYREF
  const char *v63; // [rsp+270h] [rbp+8h] BYREF
  __int64 v64; // [rsp+278h] [rbp+10h] BYREF

  if ( a1 && *a1 )
  {
    v55 = 0;
    v56 = 0;
    v1 = -1;
    do
      ++v1;
    while ( a1[v1] );
    sub_1E5DCC0CA90(&v55, a1, v1);
    sub_1E5DCD9C1B0((__int64)v52, &v55);
    if ( *((_QWORD *)&v56 + 1) > 0xFu )
    {
      v2 = (void *)v55;
      if ( (unsigned __int64)(*((_QWORD *)&v56 + 1) + 1LL) >= 0x1000 )
      {
        v2 = *(void **)(v55 - 8);
        if ( (unsigned __int64)(v55 - (_QWORD)v2 - 8) > 0x1F )
          invoke_watson(nullptr, nullptr, nullptr, 0, 0);
      }
      j_j_j__free_base(v2);
    }
    v3 = v53;
    if ( !v53 )
    {
      if ( v54 > 0xF )
      {
        v4 = (void *)v52[0];
        if ( v54 + 1 >= 0x1000 )
        {
          v4 = *(void **)(v52[0] - 8LL);
          if ( (unsigned __int64)(v52[0] - (_QWORD)v4 - 8LL) > 0x1F )
            invoke_watson(nullptr, nullptr, nullptr, 0, 0);
        }
        j_j_j__free_base(v4);
      }
      return 0;
    }
    v44 = 0;
    *(_QWORD *)&v44 = sub_1E5DCC108E0(0x20u);
    v45 = 29;
    v46 = 31;
    strcpy((char *)v44, "C:/secretservice/automations/");
    v5 = v52;
    if ( v54 > 0xF )
      v5 = (_QWORD *)v52[0];
    sub_1E5DCC2A7F0(&v44, v5, v3);
    v6 = &v44;
    if ( v46 > 0xF )
      v6 = (__int128 *)v44;
    if ( v45 < 5
      || (v7 = (char *)v6 + v45,
          traits = `anonymous namespace'::__std_search_impl<`anonymous namespace'::_Find_traits_1,unsigned char>(
                     v6,
                     (char *)v6 + v45,
                     ".json",
                     5),
          (char *)traits == v7)
      || traits - (_QWORD)v6 == -1 )
    {
      sub_1E5DCC2A7F0(&v44, ".json", 5u);
    }
    CreateDirectoryA("C:/secretservice", nullptr);
    CreateDirectoryA("C:/secretservice/automations", nullptr);
    v43 = 0;
    sub_1E5DCDADE70(v57, &v43, 0);
    v9 = (int *)qword_1E5DD76B650;
    v10 = qword_1E5DD76B658;
    while ( v9 != (int *)v10 )
    {
      v11 = sub_1E5DCD98810((__int64)&v43, v9);
      sub_1E5DCDADAB0(v57, v11);
      sub_1E5DCC454C0((__int64 *)&v43 + 1, v43);
      v9 += 104;
    }
    v55 = 0;
    *(_QWORD *)&v56 = 0;
    v12 = (qword_1E5DD76B748 - (__int64)qword_1E5DD76B740) >> 2;
    if ( v12 )
    {
      if ( v12 > 0x3FFFFFFFFFFFFFFFLL )
        unknown_libname_69();
      v13 = 4 * v12;
      v14 = (char *)sub_1E5DCC108E0(4 * v12);
      *(_QWORD *)&v55 = v14;
      *(_QWORD *)&v56 = &v14[v13];
      v15 = qword_1E5DD76B748 - (_QWORD)qword_1E5DD76B740;
      memcpy(v14, qword_1E5DD76B740, qword_1E5DD76B748 - (_QWORD)qword_1E5DD76B740);
      *((_QWORD *)&v55 + 1) = &v14[4 * (v15 >> 2)];
    }
    else
    {
      v14 = (char *)v55;
    }
    v16 = qword_1E5DD76B758;
    *((_QWORD *)&v56 + 1) = qword_1E5DD76B758;
    v50[0] = 0;
    sub_1E5DCC4A610(&v51, 0);
    v63 = (const char *)&v43;
    v17 = sub_1E5DCC4E7C0((__int64)&v43, (__int64)v57);
    v47 = 0;
    v48 = 6;
    v49 = 15;
    strcpy((char *)&v47, "events");
    v18 = sub_1E5DCC45C00((__int64)v50, (__int64)&v47);
    v19 = *(_BYTE *)v18;
    *(_BYTE *)v18 = *(_BYTE *)v17;
    *(_BYTE *)v17 = v19;
    v20 = *(_QWORD *)(v18 + 8);
    *(_QWORD *)(v18 + 8) = *(_QWORD *)(v17 + 8);
    *(_QWORD *)(v17 + 8) = v20;
    sub_1E5DCC454C0((__int64 *)(v17 + 8), *(_BYTE *)v17);
    v63 = (const char *)&v43;
    v47 = 0;
    sub_1E5DCDADE70(&v43, &v47, 0);
    *((_QWORD *)&v47 + 1) = 29816;
    v48 = 10;
    v49 = 15;
    *(_QWORD *)&v47 = 0x654E6F546B6E696CLL;
    v21 = sub_1E5DCC45C00((__int64)v50, (__int64)&v47);
    v22 = *(_BYTE *)v21;
    *(_BYTE *)v21 = v43;
    LOBYTE(v43) = v22;
    v23 = *(_QWORD *)(v21 + 8);
    *(_QWORD *)(v21 + 8) = *((_QWORD *)&v43 + 1);
    *((_QWORD *)&v43 + 1) = v23;
    sub_1E5DCC454C0((__int64 *)&v43 + 1, v43);
    v24 = 0;
    if ( v16 >= 0 )
      v25 = &v14[4 * ((unsigned __int64)v16 >> 5)];
    else
      v25 = &v14[-4 * ((unsigned __int64)~v16 >> 5) - 4];
    v26 = v16 & 0x1F;
    while ( v14 != v25 || v24 != v26 )
    {
      v36 = ((1 << v24) & *(_DWORD *)v14) != 0;
      *((_QWORD *)&v47 + 1) = 29816;
      v48 = 10;
      v49 = 15;
      *(_QWORD *)&v47 = 0x654E6F546B6E696CLL;
      v37 = sub_1E5DCC45C00((__int64)v50, (__int64)&v47);
      LOBYTE(v43) = 0;
      *((_QWORD *)&v43 + 1) = 0;
      sub_1E5DCC454C0((__int64 *)&v43 + 1, 0);
      LOBYTE(v43) = 4;
      LOBYTE(v63) = v36;
      v38 = v63;
      *((_QWORD *)&v43 + 1) = v63;
      if ( *(_BYTE *)v37 )
      {
        if ( *(_BYTE *)v37 != 2 )
        {
          v63 = sub_1E5DCC45A80((_BYTE *)v37);
          v42 = sub_1E5DCC44310((__int64)&v47, "cannot use push_back() with ", &v63);
          sub_1E5DCC43CD0((__int64)pExceptionObject, 308, v42);
          throw (nlohmann::json_abi_v3_11_2::detail::type_error *)pExceptionObject;
        }
      }
      else
      {
        *(_BYTE *)v37 = 2;
        sub_1E5DCC4A610(&v64, 2);
        *(_QWORD *)(v37 + 8) = v64;
      }
      v39 = *(_QWORD **)(v37 + 8);
      v40 = v39[1];
      if ( v40 == v39[2] )
      {
        sub_1E5DCC4B060(v39, v40, (char *)&v43);
        v41 = v43;
      }
      else
      {
        *(_BYTE *)v40 = 4;
        *(_QWORD *)(v40 + 8) = v38;
        v41 = 0;
        LOBYTE(v43) = 0;
        *((_QWORD *)&v43 + 1) = 0;
        v39[1] += 16LL;
      }
      sub_1E5DCC454C0((__int64 *)&v43 + 1, v41);
      if ( v24 >= 0x1F )
      {
        v24 = 0;
        v14 += 4;
      }
      else
      {
        ++v24;
      }
    }
    v27 = &v44;
    if ( v46 > 0xF )
      v27 = (__int128 *)v44;
    sub_1E5DCC87A20((__int64)&v59, (__int64)v27, 2);
    *(_QWORD *)&v60[*(int *)(v59 + 4) - 8] = &std::ofstream::`vftable';
    *(_DWORD *)((char *)&v58 + *(int *)(v59 + 4) + 4) = *(_DWORD *)(v59 + 4) - 168;
    if ( (v60[*(int *)(v59 + 4) + 8] & 6) != 0 )
    {
      *(_QWORD *)&v60[*(int *)(v59 + 4) - 8] = &std::ofstream::`vftable';
      *(_DWORD *)((char *)&v58 + *(int *)(v59 + 4) + 4) = *(_DWORD *)(v59 + 4) - 168;
      sub_1E5DCC86680((__int64)v60);
      *(_QWORD *)&v60[*(int *)(v59 + 4) - 8] = &std::ostream::`vftable';
      *(_DWORD *)((char *)&v58 + *(int *)(v59 + 4) + 4) = *(_DWORD *)(v59 + 4) - 16;
      v61[0] = &std::ios_base::`vftable';
      std::ios_base::_Ios_base_dtor((struct std::ios_base *)v61);
      sub_1E5DCC454C0(&v51, v50[0]);
      sub_1E5DCC2E490((__int64)&v55);
      sub_1E5DCC454C0(&v58, v57[0]);
      if ( v46 <= 0xF )
      {
LABEL_42:
        v45 = 0;
        v46 = 15;
        LOBYTE(v44) = 0;
        if ( v54 <= 0xF )
        {
LABEL_46:
          v54 = 15;
          LOBYTE(v52[0]) = 0;
          return 0;
        }
        v29 = (void *)v52[0];
        if ( v54 + 1 < 0x1000
          || (v29 = *(void **)(v52[0] - 8LL), (unsigned __int64)(v52[0] - (_QWORD)v29 - 8LL) <= 0x1F) )
        {
          j_j_j__free_base(v29);
          goto LABEL_46;
        }
LABEL_78:
        invoke_watson(nullptr, nullptr, nullptr, 0, 0);
      }
      v28 = (void *)v44;
      if ( v46 + 1 < 0x1000 || (v28 = *(void **)(v44 - 8), (unsigned __int64)(v44 - (_QWORD)v28 - 8) <= 0x1F) )
      {
        j_j_j__free_base(v28);
        goto LABEL_42;
      }
LABEL_77:
      invoke_watson(nullptr, nullptr, nullptr, 0, 0);
    }
    v31 = sub_1E5DCDADB90(v50, &v47, 2);
    v32 = *(_QWORD *)(v31 + 16);
    if ( *(_QWORD *)(v31 + 24) > 0xFu )
      v31 = *(_QWORD *)v31;
    sub_1E5DCC37980(&v59, (_BYTE *)v31, v32);
    if ( v49 > 0xF )
    {
      v33 = (void *)v47;
      if ( v49 + 1 >= 0x1000 )
      {
        v33 = *(void **)(v47 - 8);
        if ( (unsigned __int64)(v47 - (_QWORD)v33 - 8) > 0x1F )
          invoke_watson(nullptr, nullptr, nullptr, 0, 0);
      }
      j_j_j__free_base(v33);
    }
    *(_QWORD *)&v60[*(int *)(v59 + 4) - 8] = &std::ofstream::`vftable';
    *(_DWORD *)((char *)&v58 + *(int *)(v59 + 4) + 4) = *(_DWORD *)(v59 + 4) - 168;
    sub_1E5DCC86680((__int64)v60);
    *(_QWORD *)&v60[*(int *)(v59 + 4) - 8] = &std::ostream::`vftable';
    *(_DWORD *)((char *)&v58 + *(int *)(v59 + 4) + 4) = *(_DWORD *)(v59 + 4) - 16;
    v61[0] = &std::ios_base::`vftable';
    std::ios_base::_Ios_base_dtor((struct std::ios_base *)v61);
    sub_1E5DCC454C0(&v51, v50[0]);
    sub_1E5DCC2E490((__int64)&v55);
    sub_1E5DCC454C0(&v58, v57[0]);
    if ( v46 > 0xF )
    {
      v34 = (void *)v44;
      if ( v46 + 1 >= 0x1000 )
      {
        v34 = *(void **)(v44 - 8);
        if ( (unsigned __int64)(v44 - (_QWORD)v34 - 8) > 0x1F )
          goto LABEL_77;
      }
      j_j_j__free_base(v34);
    }
    v45 = 0;
    v46 = 15;
    LOBYTE(v44) = 0;
    if ( v54 > 0xF )
    {
      v35 = (void *)v52[0];
      if ( v54 + 1 >= 0x1000 )
      {
        v35 = *(void **)(v52[0] - 8LL);
        if ( (unsigned __int64)(v52[0] - (_QWORD)v35 - 8LL) > 0x1F )
          goto LABEL_78;
      }
      j_j_j__free_base(v35);
    }
    v54 = 15;
    LOBYTE(v52[0]) = 0;
    return 1;
  }
  return 0;
}

