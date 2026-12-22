// RVA 0x157280  EA 0x1E5DCD57280  size 939
// name sub_1E5DCD57280
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall sub_1E5DCD57280(_QWORD *a1, __int64 *a2, __int64 *a3, __int64 *a4)
{
  size_t v8; // rcx
  void *v9; // rbx
  __int64 v10; // rcx
  __int64 v11; // rax
  __int64 v12; // r9
  int v13; // eax
  BOOL v14; // esi
  size_t v15; // rsi
  __int64 v16; // r15
  _QWORD *v17; // rbx
  _QWORD *v19; // rbx
  unsigned __int64 jumpbuf_sp; // rax
  const void **v21; // rax
  _QWORD *v22; // rax
  __int64 v23; // rax
  _QWORD *v24; // rax
  _QWORD *v25; // rbx
  unsigned __int64 v26; // rax
  const void **v27; // rax
  _QWORD *v28; // rax
  __int64 v29; // rax
  _QWORD *v30; // rax
  _QWORD *v31; // rax
  _QWORD *v32; // rbx
  unsigned __int64 v33; // rax
  const void **v34; // rax
  _QWORD *v35; // rax
  __int64 v36; // rax
  _QWORD *v37; // rax
  _QWORD *v38; // rax
  _QWORD *v39; // rbx
  __int64 v40; // rax
  _QWORD *v41; // rax
  size_t Size; // [rsp+50h] [rbp-B0h] BYREF
  void *Src; // [rsp+58h] [rbp-A8h]
  _BYTE pExceptionObject[32]; // [rsp+60h] [rbp-A0h] BYREF
  _QWORD v45[4]; // [rsp+80h] [rbp-80h] BYREF
  _QWORD v46[4]; // [rsp+A0h] [rbp-60h] BYREF
  _QWORD v47[4]; // [rsp+C0h] [rbp-40h] BYREF
  _QWORD v48[4]; // [rsp+E0h] [rbp-20h] BYREF
  _BYTE v49[32]; // [rsp+100h] [rbp+0h] BYREF
  _QWORD v50[10]; // [rsp+120h] [rbp+20h] BYREF

  if ( a3[2] != 32 )
  {
    v19 = sub_1E5DCC6BC60(v47, 0x20u);
    jumpbuf_sp = _except_get_jumpbuf_sp((__int64)a3);
    v21 = (const void **)sub_1E5DCC28FC0(v48, jumpbuf_sp);
    v22 = (_QWORD *)sub_1E5DCC6ABC0((__int64)v49, "sodium.aead.chachapoly.decrypt: Invalid key size (", v21);
    v23 = sub_1E5DCC35A60((__int64)v45, v22, " != ");
    v24 = (_QWORD *)sub_1E5DCC5FA60((__int64)v46, v23, (__int64)v19);
    std::domain_error::domain_error((__int64)pExceptionObject, v24);
    throw (std::runtime_error *)pExceptionObject;
  }
  if ( a4[2] != 8 )
  {
    v25 = sub_1E5DCC6BC60(v46, 8u);
    v26 = _except_get_jumpbuf_sp((__int64)a4);
    v27 = (const void **)sub_1E5DCC28FC0(v45, v26);
    v28 = (_QWORD *)sub_1E5DCC6ABC0((__int64)v49, "sodium.aead.chachapoly.decrypt: Invalid nonce size (", v27);
    v29 = sub_1E5DCC35A60((__int64)v48, v28, " != ");
    v30 = (_QWORD *)sub_1E5DCC5FA60((__int64)v47, v29, (__int64)v25);
    v31 = (_QWORD *)sub_1E5DCC35A60((__int64)v50, v30, ")");
    std::domain_error::domain_error((__int64)pExceptionObject, v31);
    throw (std::runtime_error *)pExceptionObject;
  }
  v8 = a2[2];
  if ( v8 <= 0x10 )
  {
    v32 = sub_1E5DCC6BC60(v50, 0x10u);
    v33 = _except_get_jumpbuf_sp((__int64)a2);
    v34 = (const void **)sub_1E5DCC28FC0(v46, v33);
    v35 = (_QWORD *)sub_1E5DCC6ABC0((__int64)v45, "sodium.aead.chachapoly.decrypt: Invalid ciphertext size (", v34);
    v36 = sub_1E5DCC35A60((__int64)v49, v35, " <= ");
    v37 = (_QWORD *)sub_1E5DCC5FA60((__int64)v48, v36, (__int64)v32);
    v38 = (_QWORD *)sub_1E5DCC35A60((__int64)v47, v37, ")");
    std::domain_error::domain_error((__int64)pExceptionObject, v38);
    throw (std::runtime_error *)pExceptionObject;
  }
  v9 = operator new(v8);
  Src = v9;
  Size = 0;
  v10 = (__int64)a3;
  if ( (unsigned __int64)a3[3] > 0xF )
    v10 = *a3;
  v11 = (__int64)a4;
  if ( (unsigned __int64)a4[3] > 0xF )
    v11 = *a4;
  LODWORD(v12) = (_DWORD)a2;
  if ( (unsigned __int64)a2[3] > 0xF )
    v12 = *a2;
  v13 = sub_1E5DD05A5E0((_DWORD)v9, (unsigned int)&Size, 0, v12, a2[2], 0, 0, v11, v10);
  v14 = v13 != 0;
  if ( v13 )
  {
    j_j_j__free_base(v9);
    v39 = sub_1E5DCC17160(v50, v14);
    v40 = sub_1E5DCC0CA20((__int64)v46, (__int64)"sodium.aead.chachapoly.decrypt: Couldn't decrypt - ");
    v41 = (_QWORD *)sub_1E5DCC5FA60((__int64)v45, v40, (__int64)v39);
    std::domain_error::domain_error((__int64)pExceptionObject, v41);
    throw (std::runtime_error *)pExceptionObject;
  }
  v15 = Size;
  *(_OWORD *)a1 = 0;
  a1[2] = 0;
  a1[3] = 0;
  v16 = 0x7FFFFFFFFFFFFFFFLL;
  if ( v15 > 0x7FFFFFFFFFFFFFFFLL )
    sub_1E5DCC05CE0();
  if ( v15 > 0xF )
  {
    if ( (v15 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
    {
      v16 = v15 | 0xF;
      if ( (v15 | 0xF) < 0x16 )
        v16 = 22;
    }
    v17 = sub_1E5DCC108E0(v16 + 1);
    *a1 = v17;
    a1[2] = v15;
    a1[3] = v16;
    memcpy(v17, Src, v15);
    *((_BYTE *)v17 + v15) = 0;
    v9 = Src;
  }
  else
  {
    a1[2] = v15;
    a1[3] = 15;
    memcpy(a1, v9, v15);
    *((_BYTE *)a1 + v15) = 0;
  }
  j_j_j__free_base(v9);
  sub_1E5DCC10CE0((__int64)a2);
  sub_1E5DCC10CE0((__int64)a3);
  sub_1E5DCC10CE0((__int64)a4);
  return a1;
}

