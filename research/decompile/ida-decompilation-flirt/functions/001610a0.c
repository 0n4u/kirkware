// RVA 0x1610A0  EA 0x1E5DCD610A0  size 955
// name sub_1E5DCD610A0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall sub_1E5DCD610A0(_QWORD *a1, _QWORD *a2, __int64 a3)
{
  unsigned __int64 v6; // rax
  unsigned __int64 v7; // rdi
  _QWORD *v8; // rbx
  _QWORD *v9; // rax
  unsigned __int64 v10; // rax
  size_t v11; // rbx
  const void *v12; // rax
  __int64 v13; // r14
  unsigned __int64 v14; // rdi
  _QWORD *v15; // r15
  _QWORD *v16; // rax
  _OWORD *v17; // rcx
  LPVOID *v18; // rax
  char *v19; // rax
  _QWORD *v21; // rbx
  unsigned __int64 jumpbuf_sp; // rax
  const void **v23; // rax
  _QWORD *v24; // rax
  __int64 v25; // rax
  _QWORD *v26; // rax
  _QWORD *v27; // rax
  LPVOID lpMem[2]; // [rsp+30h] [rbp-D0h] BYREF
  size_t v29; // [rsp+40h] [rbp-C0h]
  __int64 v30; // [rsp+48h] [rbp-B8h]
  __int128 v31; // [rsp+50h] [rbp-B0h] BYREF
  size_t v32; // [rsp+60h] [rbp-A0h]
  __int64 v33; // [rsp+68h] [rbp-98h]
  __int128 v34; // [rsp+70h] [rbp-90h] BYREF
  __int64 v35; // [rsp+80h] [rbp-80h]
  __int64 v36; // [rsp+88h] [rbp-78h]
  LPVOID v37[2]; // [rsp+90h] [rbp-70h] BYREF
  __int64 v38; // [rsp+A0h] [rbp-60h]
  __int64 v39; // [rsp+A8h] [rbp-58h]
  __int64 *v40; // [rsp+B8h] [rbp-48h]
  __int128 *v41; // [rsp+C0h] [rbp-40h]
  _QWORD *v42; // [rsp+C8h] [rbp-38h]
  _QWORD v43[4]; // [rsp+D0h] [rbp-30h] BYREF
  char v44[32]; // [rsp+F0h] [rbp-10h] BYREF
  char v45[80]; // [rsp+110h] [rbp+10h] BYREF
  void *Src; // [rsp+188h] [rbp+88h]
  LPVOID *Srca; // [rsp+188h] [rbp+88h]

  if ( *(_QWORD *)(a3 + 16) != 32 )
  {
    v21 = sub_1E5DCC6BC60(v43, 0x20u);
    jumpbuf_sp = _except_get_jumpbuf_sp(a3);
    v23 = (const void **)sub_1E5DCC28FC0(v37, jumpbuf_sp);
    v24 = (_QWORD *)sub_1E5DCC6ABC0((__int64)&v34, "sodium.aes.aegis.decode: Invalid key size (", v23);
    v25 = sub_1E5DCC35A60((__int64)&v31, v24, " != ");
    v26 = (_QWORD *)sub_1E5DCC5FA60((__int64)v44, v25, (__int64)v21);
    v27 = (_QWORD *)sub_1E5DCC35A60((__int64)v45, v26, ")");
    std::domain_error::domain_error((__int64)lpMem, v27);
    throw (std::runtime_error *)lpMem;
  }
  v6 = a2[2];
  v7 = v6 - 32;
  *(_OWORD *)v37 = 0;
  v38 = 0;
  v39 = 0;
  if ( v6 < 0x20 )
    unknown_libname_68(a1, a2, a3);
  v8 = a2;
  if ( a2[3] > 0xFu )
    v8 = (_QWORD *)*a2;
  v9 = sub_1E5DCC108E0(0x30u);
  v37[0] = v9;
  v38 = 32;
  v39 = 47;
  *(_OWORD *)v9 = *(_OWORD *)((char *)v8 + v7);
  *((_OWORD *)v9 + 1) = *(_OWORD *)((char *)v8 + v7 + 16);
  *((_BYTE *)v9 + 32) = 0;
  v10 = a2[2];
  v11 = v10 - 32;
  *(_OWORD *)lpMem = 0;
  v29 = 0;
  v30 = 0;
  if ( v10 < 0x20 )
    v11 = v10;
  v12 = a2;
  Src = a2;
  if ( a2[3] > 0xFu )
  {
    v12 = (const void *)*a2;
    Src = (void *)*a2;
  }
  v13 = 0x7FFFFFFFFFFFFFFFLL;
  if ( v11 > 0x7FFFFFFFFFFFFFFFLL )
    sub_1E5DCC05CE0();
  if ( v11 > 0xF )
  {
    v14 = v11 | 0xF;
    if ( (v11 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
    {
      if ( v14 < 0x16 )
        v14 = 22;
    }
    else
    {
      v14 = 0x7FFFFFFFFFFFFFFFLL;
    }
    v15 = sub_1E5DCC108E0(v14 + 1);
    lpMem[0] = v15;
    v29 = v11;
    v30 = v14;
    memcpy(v15, Src, v11);
    *((_BYTE *)v15 + v11) = 0;
  }
  else
  {
    v29 = v11;
    v30 = 15;
    memcpy(lpMem, v12, v11);
    *((_BYTE *)lpMem + v11) = 0;
    v14 = v30;
    v11 = v29;
    v15 = lpMem[0];
  }
  v41 = &v34;
  v34 = 0;
  v35 = 0;
  v36 = 0;
  v16 = sub_1E5DCC108E0(0x30u);
  *(_QWORD *)&v34 = v16;
  v35 = 32;
  v36 = 47;
  v17 = v37[0];
  *(_OWORD *)v16 = *(_OWORD *)v37[0];
  *((_OWORD *)v16 + 1) = v17[1];
  *((_BYTE *)v16 + 32) = *((_BYTE *)v17 + 32);
  v42 = v43;
  v40 = (__int64 *)sub_1E5DCC0F400((__int64)v43, a3);
  v31 = 0;
  v32 = 0;
  v33 = 0;
  v18 = lpMem;
  if ( v14 > 0xF )
    v18 = (LPVOID *)v15;
  Srca = v18;
  if ( v11 > 0x7FFFFFFFFFFFFFFFLL )
    sub_1E5DCC05CE0();
  if ( v11 > 0xF )
  {
    if ( (v11 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
    {
      v13 = v11 | 0xF;
      if ( (v11 | 0xF) < 0x16 )
        v13 = 22;
    }
    *(_QWORD *)&v31 = sub_1E5DCC108E0(v13 + 1);
    v32 = v11;
    v33 = v13;
    memcpy((void *)v31, Srca, v11 + 1);
  }
  else
  {
    v32 = v11;
    v33 = 15;
    v31 = *(_OWORD *)v18;
  }
  sub_1E5DCD5F960(a1, (__int64 *)&v31, v40, (__int64 *)&v34);
  if ( v14 > 0xF )
  {
    v19 = (char *)v15;
    if ( v14 + 1 >= 0x1000 )
    {
      v15 = (_QWORD *)*(v15 - 1);
      if ( (unsigned __int64)(v19 - (char *)v15 - 8) > 0x1F )
        invoke_watson(nullptr, nullptr, nullptr, 0, 0);
    }
    j_j_j__free_base(v15);
  }
  j_j_j__free_base(v37[0]);
  sub_1E5DCC10CE0((__int64)a2);
  sub_1E5DCC10CE0(a3);
  return a1;
}

