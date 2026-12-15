// RVA 0x180A40  EA 0x1E5DCD80A40  size 1362
// name sub_1E5DCD80A40
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DCD80A40(__int64 *a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v6; // rax
  __int64 v7; // r13
  unsigned __int64 v8; // rsi
  _BYTE *v9; // rbx
  unsigned __int64 v10; // rcx
  __int64 v11; // rbx
  _WORD *v12; // rax
  unsigned __int64 v13; // rcx
  _BYTE *v14; // rbx
  unsigned __int64 v15; // rdx
  __int64 v16; // rbx
  char *v17; // rax
  unsigned int v18; // eax
  char v19; // r15
  __int64 v20; // r12
  unsigned __int8 *v21; // rax
  _QWORD *v22; // rsi
  _QWORD *v23; // rcx
  unsigned __int64 v24; // rax
  unsigned __int64 v25; // rdx
  __int64 v26; // r14
  __int64 v27; // rax
  _QWORD *v28; // rsi
  __int64 v29; // rax
  _QWORD *v30; // rsi
  __int64 v31; // rax
  unsigned __int64 v32; // rdx
  char *v33; // rax
  unsigned int v35; // eax
  unsigned int v36; // ebx
  void *v37; // rcx
  _BYTE *v38; // rbx
  unsigned __int64 v39; // rcx
  __int64 v40; // rbx
  _WORD *v41; // r14
  __int64 v42; // [rsp+30h] [rbp-49h]
  _QWORD v43[2]; // [rsp+40h] [rbp-39h] BYREF
  unsigned __int64 v44; // [rsp+50h] [rbp-29h]
  unsigned __int64 v45; // [rsp+58h] [rbp-21h]
  __int128 v46; // [rsp+60h] [rbp-19h] BYREF
  __int64 v47; // [rsp+70h] [rbp-9h]
  __int64 v48; // [rsp+78h] [rbp-1h]
  char v49[80]; // [rsp+80h] [rbp+7h] BYREF
  unsigned int v50; // [rsp+F0h] [rbp+77h]
  __int64 v51; // [rsp+F8h] [rbp+7Fh]

  v46 = 0;
  v47 = 6;
  v48 = 15;
  strcpy((char *)&v46, "client");
  v6 = sub_1E5DCC56F80(&v46, a2, a3, a4);
  v7 = v6;
  if ( !v6 )
  {
    v8 = *(_QWORD *)(a2 + 24);
    if ( v8 >= 0x13 )
    {
      v9 = *(_BYTE **)a2;
      *(_QWORD *)(a2 + 16) = 19;
      sub_1E5DD16B4D0(v9, "no client lua state", 19);
      v9[19] = 0;
      return 0;
    }
    v10 = v8 >> 1;
    v11 = 0x7FFFFFFFFFFFFFFFLL;
    if ( v8 <= 0x7FFFFFFFFFFFFFFFLL - (v8 >> 1) )
    {
      v11 = 31;
      if ( v10 + v8 > 0x1F )
        v11 = v10 + v8;
    }
    v12 = (_WORD *)sub_1E5DCC108E0(v11 + 1);
    *(_QWORD *)(a2 + 16) = 19;
    *(_QWORD *)(a2 + 24) = v11;
    qmemcpy(v12, "no client lua stat", 18);
    v12[9] = (unsigned __int8)aNoClientLuaSta[18];
LABEL_69:
    v41 = v12;
    if ( v8 > 0xF )
      sub_1E5DCC11830(a2, *(void **)a2, v8);
    *(_QWORD *)a2 = v41;
    return 0;
  }
  if ( !qword_1E5DD3EA740 || !qword_1E5DD3EA710 )
  {
    v8 = *(_QWORD *)(a2 + 24);
    if ( v8 >= 0x15 )
    {
      v38 = *(_BYTE **)a2;
      *(_QWORD *)(a2 + 16) = 21;
      sub_1E5DD16B4D0(v38, "net originals missing", 21);
      v38[21] = 0;
      return 0;
    }
    v39 = v8 >> 1;
    v40 = 0x7FFFFFFFFFFFFFFFLL;
    if ( v8 <= 0x7FFFFFFFFFFFFFFFLL - (v8 >> 1) )
    {
      v40 = 31;
      if ( v39 + v8 > 0x1F )
        v40 = v39 + v8;
    }
    v12 = (_WORD *)sub_1E5DCC108E0(v40 + 1);
    *(_QWORD *)(a2 + 16) = 21;
    *(_QWORD *)(a2 + 24) = v40;
    qmemcpy(v12, "net originals missin", 20);
    v12[10] = (unsigned __int8)aNetOriginalsMi[20];
    goto LABEL_69;
  }
  v51 = *(_QWORD *)(v6 + 120);
  if ( !v51 )
  {
    v13 = *(_QWORD *)(a2 + 24);
    if ( v13 < 0xA )
    {
      v15 = v13 >> 1;
      v16 = 0x7FFFFFFFFFFFFFFFLL;
      if ( v13 <= 0x7FFFFFFFFFFFFFFFLL - (v13 >> 1) )
      {
        v16 = 15;
        if ( v13 + v15 > 0xF )
          v16 = v13 + v15;
      }
      v17 = (char *)sub_1E5DCC108E0(v16 + 1);
      *(_QWORD *)(a2 + 16) = 10;
      *(_QWORD *)(a2 + 24) = v16;
      strcpy(v17, "no luabase");
      *(_QWORD *)a2 = v17;
    }
    else
    {
      v14 = (_BYTE *)a2;
      if ( v13 > 0xF )
        v14 = *(_BYTE **)a2;
      *(_QWORD *)(a2 + 16) = 10;
      sub_1E5DD16B4D0(v14, "no luabase", 10);
      v14[10] = 0;
    }
    return 0;
  }
  qword_1E5DD3EA140(v6);
  v50 = v18;
  v19 = 0;
  v20 = *a1;
  v42 = a1[1];
  if ( *a1 == v42 )
  {
LABEL_53:
    qword_1E5DD3EA148(v7, v50);
    return 1;
  }
  while ( 1 )
  {
    v21 = (unsigned __int8 *)sub_1E5DCC0F400((__int64)v49, v20);
    sub_1E5DCD7DEC0((__int64)v43, v21);
    v22 = v43;
    v23 = (_QWORD *)v43[0];
    v24 = v45;
    if ( v45 > 0xF )
      v22 = (_QWORD *)v43[0];
    v25 = v44;
    if ( v44 >= 0xA )
    {
      v27 = sub_1E5DD09F5C0(v22, (char *)v22 + 10, "net.Start(");
      v26 = -1;
      if ( (_QWORD *)v27 != (_QWORD *)((char *)v22 + 10) )
        v26 = v27 - (_QWORD)v22;
      v24 = v45;
      v25 = v44;
      v23 = (_QWORD *)v43[0];
    }
    else
    {
      v26 = -1;
    }
    if ( v19 || !v26 || !v25 )
      break;
    v28 = v43;
    if ( v24 > 0xF )
      v28 = v23;
    if ( v25 >= 2 )
    {
      v29 = sub_1E5DD09F5C0(v28, (char *)v28 + 2, "--");
      if ( (_QWORD *)v29 != (_QWORD *)((char *)v28 + 2) && (_QWORD *)v29 == v28 )
        break;
      v24 = v45;
      v25 = v44;
      v23 = (_QWORD *)v43[0];
    }
    v30 = v43;
    if ( v24 > 0xF )
      v30 = v23;
    if ( v25 >= 2 )
    {
      v31 = sub_1E5DD09F5C0(v30, (char *)v30 + 2, &unk_1E5DD2692EC);
      if ( (_QWORD *)v31 != (_QWORD *)((char *)v30 + 2) && (_QWORD *)v31 == v30 )
        break;
      v24 = v45;
      v23 = (_QWORD *)v43[0];
    }
    if ( v24 <= 0xF )
      goto LABEL_52;
    v32 = v24 + 1;
LABEL_49:
    v33 = (char *)v23;
    if ( v32 >= 0x1000 )
    {
      v23 = (_QWORD *)*(v23 - 1);
      if ( (unsigned __int64)(v33 - (char *)v23 - 8) > 0x1F )
        goto LABEL_73;
    }
    sub_1E5DD09C290(v23);
LABEL_52:
    LOBYTE(v43[0]) = 0;
    v45 = 15;
    v44 = 0;
    v20 += 32;
    if ( v20 == v42 )
      goto LABEL_53;
  }
  if ( (unsigned __int8)sub_1E5DCD7E800(v7, v51, (__int64)v43, a2) )
  {
    if ( !v26 )
      v19 = 1;
    if ( v45 <= 0xF )
      goto LABEL_52;
    v32 = v45 + 1;
    v23 = (_QWORD *)v43[0];
    goto LABEL_49;
  }
  if ( v19 && qword_1E5DD3EA688 )
  {
    qword_1E5DD3EA140(v7);
    v36 = v35;
    sub_1E5DCC55ED0(v7, (__int64)qword_1E5DD3EA688);
    sub_1E5DCC58280(1u);
    if ( (unsigned int)qword_1E5DD3EA4B0(v7, 0, 0, 0) )
      sub_1E5DCC55E80(v7, 1u);
    sub_1E5DCC58280(0);
    qword_1E5DD3EA148(v7, v36);
  }
  qword_1E5DD3EA148(v7, v50);
  if ( v45 > 0xF )
  {
    v37 = (void *)v43[0];
    if ( v45 + 1 >= 0x1000 )
    {
      v37 = *(void **)(v43[0] - 8LL);
      if ( (unsigned __int64)(v43[0] - (_QWORD)v37 - 8LL) > 0x1F )
      {
LABEL_73:
        sub_1E5DD0C2024(0, 0, 0, 0, 0);
        JUMPOUT(0x1E5DCD80F91LL);
      }
    }
    sub_1E5DD09C290(v37);
  }
  return 0;
}

