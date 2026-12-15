// RVA 0x180A40  EA 0x1E5DCD80A40  size 1362
// name sub_1E5DCD80A40
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DCD80A40(__int64 *a1, __int64 a2)
{
  __int64 v4; // rax
  __int64 v5; // r13
  unsigned __int64 v6; // rsi
  char *v7; // rbx
  unsigned __int64 v8; // rcx
  __int64 v9; // rbx
  _WORD *v10; // rax
  unsigned __int64 v11; // rcx
  char *v12; // rbx
  unsigned __int64 v13; // rdx
  __int64 v14; // rbx
  char *v15; // rax
  unsigned int v16; // eax
  char v17; // r15
  __int64 v18; // r12
  __int64 *v19; // rax
  _QWORD *v20; // rsi
  _QWORD *v21; // rcx
  unsigned __int64 v22; // rax
  unsigned __int64 v23; // rdx
  __int64 v24; // r14
  __int64 traits; // rax
  _QWORD *v26; // rsi
  __int64 v27; // rax
  _QWORD *v28; // rsi
  __int64 v29; // rax
  unsigned __int64 v30; // rdx
  char *v31; // rax
  unsigned int v33; // eax
  unsigned int v34; // ebx
  void *v35; // rcx
  char *v36; // rbx
  unsigned __int64 v37; // rcx
  __int64 v38; // rbx
  _WORD *v39; // r14
  __int64 v40; // [rsp+30h] [rbp-49h]
  _QWORD v41[2]; // [rsp+40h] [rbp-39h] BYREF
  unsigned __int64 v42; // [rsp+50h] [rbp-29h]
  unsigned __int64 v43; // [rsp+58h] [rbp-21h]
  __int128 v44; // [rsp+60h] [rbp-19h] BYREF
  __int64 v45; // [rsp+70h] [rbp-9h]
  __int64 v46; // [rsp+78h] [rbp-1h]
  char v47[80]; // [rsp+80h] [rbp+7h] BYREF
  unsigned int v48; // [rsp+F0h] [rbp+77h]
  __int64 v49; // [rsp+F8h] [rbp+7Fh]

  v44 = 0;
  v45 = 6;
  v46 = 15;
  strcpy((char *)&v44, "client");
  v4 = sub_1E5DCC56F80(&v44);
  v5 = v4;
  if ( !v4 )
  {
    v6 = *(_QWORD *)(a2 + 24);
    if ( v6 >= 0x13 )
    {
      v7 = *(char **)a2;
      *(_QWORD *)(a2 + 16) = 19;
      strcpy(v7, "no client lua state");
      return 0;
    }
    v8 = v6 >> 1;
    v9 = 0x7FFFFFFFFFFFFFFFLL;
    if ( v6 <= 0x7FFFFFFFFFFFFFFFLL - (v6 >> 1) )
    {
      v9 = 31;
      if ( v8 + v6 > 0x1F )
        v9 = v8 + v6;
    }
    v10 = sub_1E5DCC108E0(v9 + 1);
    *(_QWORD *)(a2 + 16) = 19;
    *(_QWORD *)(a2 + 24) = v9;
    qmemcpy(v10, "no client lua stat", 18);
    v10[9] = (unsigned __int8)aNoClientLuaSta[18];
LABEL_69:
    v39 = v10;
    if ( v6 > 0xF )
      std::string::_Deallocate_for_capacity(a2, *(void **)a2, v6);
    *(_QWORD *)a2 = v39;
    return 0;
  }
  if ( !qword_1E5DD3EA740 || !qword_1E5DD3EA710 )
  {
    v6 = *(_QWORD *)(a2 + 24);
    if ( v6 >= 0x15 )
    {
      v36 = *(char **)a2;
      *(_QWORD *)(a2 + 16) = 21;
      strcpy(v36, "net originals missing");
      return 0;
    }
    v37 = v6 >> 1;
    v38 = 0x7FFFFFFFFFFFFFFFLL;
    if ( v6 <= 0x7FFFFFFFFFFFFFFFLL - (v6 >> 1) )
    {
      v38 = 31;
      if ( v37 + v6 > 0x1F )
        v38 = v37 + v6;
    }
    v10 = sub_1E5DCC108E0(v38 + 1);
    *(_QWORD *)(a2 + 16) = 21;
    *(_QWORD *)(a2 + 24) = v38;
    qmemcpy(v10, "net originals missin", 20);
    v10[10] = (unsigned __int8)aNetOriginalsMi[20];
    goto LABEL_69;
  }
  v49 = *(_QWORD *)(v4 + 120);
  if ( !v49 )
  {
    v11 = *(_QWORD *)(a2 + 24);
    if ( v11 < 0xA )
    {
      v13 = v11 >> 1;
      v14 = 0x7FFFFFFFFFFFFFFFLL;
      if ( v11 <= 0x7FFFFFFFFFFFFFFFLL - (v11 >> 1) )
      {
        v14 = 15;
        if ( v11 + v13 > 0xF )
          v14 = v11 + v13;
      }
      v15 = (char *)sub_1E5DCC108E0(v14 + 1);
      *(_QWORD *)(a2 + 16) = 10;
      *(_QWORD *)(a2 + 24) = v14;
      strcpy(v15, "no luabase");
      *(_QWORD *)a2 = v15;
    }
    else
    {
      v12 = (char *)a2;
      if ( v11 > 0xF )
        v12 = *(char **)a2;
      *(_QWORD *)(a2 + 16) = 10;
      strcpy(v12, "no luabase");
    }
    return 0;
  }
  qword_1E5DD3EA140(v4);
  v48 = v16;
  v17 = 0;
  v18 = *a1;
  v40 = a1[1];
  if ( *a1 == v40 )
  {
LABEL_53:
    qword_1E5DD3EA148(v5, v48);
    return 1;
  }
  while ( 1 )
  {
    v19 = (__int64 *)sub_1E5DCC0F400((__int64)v47, v18);
    sub_1E5DCD7DEC0((__int64)v41, v19);
    v20 = v41;
    v21 = (_QWORD *)v41[0];
    v22 = v43;
    if ( v43 > 0xF )
      v20 = (_QWORD *)v41[0];
    v23 = v42;
    if ( v42 >= 0xA )
    {
      traits = `anonymous namespace'::__std_find_end_impl<`anonymous namespace'::_Find_traits_1,unsigned char>(
                 v20,
                 (char *)v20 + 10,
                 "net.Start(");
      v24 = -1;
      if ( (_QWORD *)traits != (_QWORD *)((char *)v20 + 10) )
        v24 = traits - (_QWORD)v20;
      v22 = v43;
      v23 = v42;
      v21 = (_QWORD *)v41[0];
    }
    else
    {
      v24 = -1;
    }
    if ( v17 || !v24 || !v23 )
      break;
    v26 = v41;
    if ( v22 > 0xF )
      v26 = v21;
    if ( v23 >= 2 )
    {
      v27 = `anonymous namespace'::__std_find_end_impl<`anonymous namespace'::_Find_traits_1,unsigned char>(
              v26,
              (char *)v26 + 2,
              "--");
      if ( (_QWORD *)v27 != (_QWORD *)((char *)v26 + 2) && (_QWORD *)v27 == v26 )
        break;
      v22 = v43;
      v23 = v42;
      v21 = (_QWORD *)v41[0];
    }
    v28 = v41;
    if ( v22 > 0xF )
      v28 = v21;
    if ( v23 >= 2 )
    {
      v29 = `anonymous namespace'::__std_find_end_impl<`anonymous namespace'::_Find_traits_1,unsigned char>(
              v28,
              (char *)v28 + 2,
              "//");
      if ( (_QWORD *)v29 != (_QWORD *)((char *)v28 + 2) && (_QWORD *)v29 == v28 )
        break;
      v22 = v43;
      v21 = (_QWORD *)v41[0];
    }
    if ( v22 <= 0xF )
      goto LABEL_52;
    v30 = v22 + 1;
LABEL_49:
    v31 = (char *)v21;
    if ( v30 >= 0x1000 )
    {
      v21 = (_QWORD *)*(v21 - 1);
      if ( (unsigned __int64)(v31 - (char *)v21 - 8) > 0x1F )
        goto LABEL_73;
    }
    j_j_j__free_base(v21);
LABEL_52:
    LOBYTE(v41[0]) = 0;
    v43 = 15;
    v42 = 0;
    v18 += 32;
    if ( v18 == v40 )
      goto LABEL_53;
  }
  if ( (unsigned __int8)sub_1E5DCD7E800(v5, v49, (__int64)v41, (void **)a2) )
  {
    if ( !v24 )
      v17 = 1;
    if ( v43 <= 0xF )
      goto LABEL_52;
    v30 = v43 + 1;
    v21 = (_QWORD *)v41[0];
    goto LABEL_49;
  }
  if ( v17 && qword_1E5DD3EA688 )
  {
    qword_1E5DD3EA140(v5);
    v34 = v33;
    sub_1E5DCC55ED0(v5, (__int64)qword_1E5DD3EA688);
    sub_1E5DCC58280(1u);
    if ( (unsigned int)qword_1E5DD3EA4B0(v5, 0, 0, 0) )
      sub_1E5DCC55E80(v5, 1u);
    sub_1E5DCC58280(0);
    qword_1E5DD3EA148(v5, v34);
  }
  qword_1E5DD3EA148(v5, v48);
  if ( v43 > 0xF )
  {
    v35 = (void *)v41[0];
    if ( v43 + 1 >= 0x1000 )
    {
      v35 = *(void **)(v41[0] - 8LL);
      if ( (unsigned __int64)(v41[0] - (_QWORD)v35 - 8LL) > 0x1F )
LABEL_73:
        invoke_watson(nullptr, nullptr, nullptr, 0, 0);
    }
    j_j_j__free_base(v35);
  }
  return 0;
}

