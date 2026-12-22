// RVA 0x300a0  size 581 B  kind function
// class -
// symbol sub_1E5DCC300A0  category unknown
// body is Hex-Rays output, unmodified: 000300a0.c
// RVA 0x300A0  EA 0x1E5DCC300A0  size 581
// name sub_1E5DCC300A0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DCC300A0(__int64 a1, _BYTE *a2, __int64 a3, _QWORD *a4)
{
  __int64 v8; // rsi
  __int64 v9; // r14
  __int64 v10; // rdi
  size_t v11; // r8
  size_t v12; // r8
  void *v13; // rcx
  char v14; // bl
  _QWORD *v15; // rdx
  void *v16; // rcx
  __int64 v17; // [rsp+30h] [rbp-29h] BYREF
  __int64 v18; // [rsp+38h] [rbp-21h]
  _QWORD v19[2]; // [rsp+48h] [rbp-11h] BYREF
  size_t v20; // [rsp+58h] [rbp-1h]
  unsigned __int64 v21; // [rsp+60h] [rbp+7h]
  __int128 v22; // [rsp+68h] [rbp+Fh] BYREF
  __int64 v23; // [rsp+78h] [rbp+1Fh]
  __int64 v24; // [rsp+80h] [rbp+27h]

  if ( !a1 )
    return 0;
  sub_1E5DCC57020(&v17);
  v8 = v17;
  v9 = v18;
  if ( v17 == v18 )
  {
LABEL_17:
    v14 = 0;
    goto LABEL_18;
  }
  while ( 1 )
  {
    v10 = *(_QWORD *)(v8 + 32);
    v22 = 0;
    v23 = 0;
    v24 = 0;
    v11 = -1;
    do
      ++v11;
    while ( a2[v11] );
    std::string::string(&v22, a2, v11);
    if ( !(unsigned __int8)sub_1E5DCD4CB00(a1, v10, &v22) )
      goto LABEL_16;
    qword_1E5DD3EA590(v10);
    v22 = 0;
    v23 = 0;
    v24 = 0;
    v12 = -1;
    do
      ++v12;
    while ( a2[v12] );
    std::string::string(&v22, a2, v12);
    sub_1E5DCD4D410(a1, v10, (unsigned int)&v22, 1, 1);
    if ( (unsigned int)qword_1E5DD3EA118(v10, 0xFFFFFFFFLL) )
      break;
LABEL_15:
    sub_1E5DCC55E80(v10, 1);
LABEL_16:
    v8 += 40;
    if ( v8 == v9 )
      goto LABEL_17;
  }
  sub_1E5DCC52D50(v19, v10, 0xFFFFFFFFLL);
  sub_1E5DCC55E80(v10, 1);
  if ( !v20 )
  {
    if ( v21 > 0xF )
    {
      v13 = (void *)v19[0];
      if ( v21 + 1 >= 0x1000 )
      {
        v13 = *(void **)(v19[0] - 8LL);
        if ( (unsigned __int64)(v19[0] - (_QWORD)v13 - 8LL) > 0x1F )
          goto LABEL_28;
      }
      operator_delete(v13);
    }
    goto LABEL_15;
  }
  if ( a4 != v19 )
  {
    v15 = v19;
    if ( v21 > 0xF )
      v15 = (_QWORD *)v19[0];
    sub_1E5DCC2A700((__int64)a4, v15, v20);
  }
  if ( v21 > 0xF )
  {
    v16 = (void *)v19[0];
    if ( v21 + 1 >= 0x1000 )
    {
      v16 = *(void **)(v19[0] - 8LL);
      if ( (unsigned __int64)(v19[0] - (_QWORD)v16 - 8LL) > 0x1F )
LABEL_28:
        invalid_parameter_noinfo_noreturn();
    }
    operator_delete(v16);
  }
  v14 = 1;
LABEL_18:
  sub_1E5DCC0EAC0(&v17);
  return v14;
}

