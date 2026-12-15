// RVA 0x15CCE0  EA 0x1E5DCD5CCE0  size 861
// name sub_1E5DCD5CCE0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall sub_1E5DCD5CCE0(_QWORD *a1, _QWORD *a2, __int64 a3)
{
  unsigned __int64 v6; // rax
  size_t v7; // rbx
  _QWORD *v8; // rax
  bool v9; // cc
  const void *v10; // rax
  __int64 v11; // rsi
  unsigned __int64 v12; // rdi
  _QWORD *v13; // r15
  LPVOID *v14; // rax
  char *v15; // rax
  _QWORD *v17; // rbx
  unsigned __int64 jumpbuf_sp; // rax
  const void **v19; // rax
  _QWORD *v20; // rax
  __int64 v21; // rax
  _QWORD *v22; // rax
  _QWORD *v23; // rax
  LPVOID lpMem[2]; // [rsp+30h] [rbp-D0h] BYREF
  size_t v25; // [rsp+40h] [rbp-C0h]
  __int64 v26; // [rsp+48h] [rbp-B8h]
  __int128 v27; // [rsp+50h] [rbp-B0h] BYREF
  size_t v28; // [rsp+60h] [rbp-A0h]
  __int64 v29; // [rsp+68h] [rbp-98h]
  __int128 v30; // [rsp+70h] [rbp-90h] BYREF
  __int64 v31; // [rsp+80h] [rbp-80h]
  __int64 v32; // [rsp+88h] [rbp-78h]
  __int64 *v33; // [rsp+98h] [rbp-68h]
  __int128 v34; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v35; // [rsp+B0h] [rbp-50h]
  __int64 v36; // [rsp+B8h] [rbp-48h]
  __int128 *v37; // [rsp+C0h] [rbp-40h]
  _QWORD *v38; // [rsp+C8h] [rbp-38h]
  _QWORD v39[4]; // [rsp+D0h] [rbp-30h] BYREF
  char v40[32]; // [rsp+F0h] [rbp-10h] BYREF
  char v41[80]; // [rsp+110h] [rbp+10h] BYREF
  void *Src; // [rsp+188h] [rbp+88h]
  LPVOID *Srca; // [rsp+188h] [rbp+88h]

  if ( *(_QWORD *)(a3 + 16) != 32 )
  {
    v17 = sub_1E5DCC6BC60(v39, 0x20u);
    jumpbuf_sp = _except_get_jumpbuf_sp(a3);
    v19 = (const void **)sub_1E5DCC28FC0(&v34, jumpbuf_sp);
    v20 = (_QWORD *)sub_1E5DCC6ABC0((__int64)&v30, "sodium.aes.gcm.decode: Invalid key size (", v19);
    v21 = sub_1E5DCC35A60((__int64)&v27, v20, " != ");
    v22 = (_QWORD *)sub_1E5DCC5FA60((__int64)v40, v21, (__int64)v17);
    v23 = (_QWORD *)sub_1E5DCC35A60((__int64)v41, v22, ")");
    std::domain_error::domain_error((__int64)lpMem, v23);
    throw (std::runtime_error *)lpMem;
  }
  v6 = a2[2];
  v7 = v6 - 12;
  v30 = 0;
  v31 = 0;
  v32 = 0;
  if ( v6 < 0xC )
    unknown_libname_68(a1, 0, a3);
  v8 = a2;
  v9 = a2[3] <= 0xFu;
  if ( a2[3] > 0xFu )
    v8 = (_QWORD *)*a2;
  v31 = 12;
  v32 = 15;
  *(_QWORD *)&v30 = *(_QWORD *)((char *)v8 + v7);
  DWORD2(v30) = *(_DWORD *)((char *)v8 + v7 + 8);
  BYTE12(v30) = 0;
  *(_OWORD *)lpMem = 0;
  v25 = 0;
  v26 = 0;
  v10 = a2;
  Src = a2;
  if ( !v9 )
  {
    v10 = (const void *)*a2;
    Src = (void *)*a2;
  }
  v11 = 0x7FFFFFFFFFFFFFFFLL;
  if ( v7 > 0x7FFFFFFFFFFFFFFFLL )
    sub_1E5DCC05CE0();
  if ( v7 > 0xF )
  {
    v12 = v7 | 0xF;
    if ( (v7 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
    {
      if ( v12 < 0x16 )
        v12 = 22;
    }
    else
    {
      v12 = 0x7FFFFFFFFFFFFFFFLL;
    }
    v13 = sub_1E5DCC108E0(v12 + 1);
    lpMem[0] = v13;
    v25 = v7;
    v26 = v12;
    memcpy(v13, Src, v7);
    *((_BYTE *)v13 + v7) = 0;
  }
  else
  {
    v25 = v7;
    v26 = 15;
    memcpy(lpMem, v10, v7);
    *((_BYTE *)lpMem + v7) = 0;
    v12 = v26;
    v7 = v25;
    v13 = lpMem[0];
  }
  v37 = &v34;
  v35 = 12;
  v36 = 15;
  v34 = v30;
  v38 = v39;
  v33 = (__int64 *)sub_1E5DCC0F400((__int64)v39, a3);
  v27 = 0;
  v28 = 0;
  v29 = 0;
  v14 = lpMem;
  if ( v12 > 0xF )
    v14 = (LPVOID *)v13;
  Srca = v14;
  if ( v7 > 0x7FFFFFFFFFFFFFFFLL )
    sub_1E5DCC05CE0();
  if ( v7 > 0xF )
  {
    if ( (v7 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
    {
      v11 = v7 | 0xF;
      if ( (v7 | 0xF) < 0x16 )
        v11 = 22;
    }
    *(_QWORD *)&v27 = sub_1E5DCC108E0(v11 + 1);
    v28 = v7;
    v29 = v11;
    memcpy((void *)v27, Srca, v7 + 1);
  }
  else
  {
    v28 = v7;
    v29 = 15;
    v27 = *(_OWORD *)v14;
  }
  sub_1E5DCD5B5D0(a1, (__int64 *)&v27, v33, (__int64 *)&v34);
  if ( v12 > 0xF )
  {
    v15 = (char *)v13;
    if ( v12 + 1 >= 0x1000 )
    {
      v13 = (_QWORD *)*(v13 - 1);
      if ( (unsigned __int64)(v15 - (char *)v13 - 8) > 0x1F )
        invoke_watson(nullptr, nullptr, nullptr, 0, 0);
    }
    j_j_j__free_base(v13);
  }
  sub_1E5DCC10CE0((__int64)a2);
  sub_1E5DCC10CE0(a3);
  return a1;
}

