// RVA 0x156590  EA 0x1E5DCD56590  size 805
// name sub_1E5DCD56590
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall sub_1E5DCD56590(_QWORD *a1, __int64 *a2, __int64 *a3, __int64 *a4)
{
  void *v8; // rbx
  __int64 v9; // rcx
  __int64 v10; // rax
  __int64 v11; // r8
  int v12; // eax
  BOOL v13; // esi
  size_t v14; // rsi
  __int64 v15; // r15
  _QWORD *v16; // rbx
  _QWORD *v18; // rbx
  unsigned __int64 jumpbuf_sp; // rax
  const void **v20; // rax
  _QWORD *v21; // rax
  __int64 v22; // rax
  _QWORD *v23; // rax
  _QWORD *v24; // rax
  _QWORD *v25; // rbx
  unsigned __int64 v26; // rax
  const void **v27; // rax
  _QWORD *v28; // rax
  __int64 v29; // rax
  _QWORD *v30; // rax
  _QWORD *v31; // rax
  _QWORD *v32; // rbx
  __int64 v33; // rax
  _QWORD *v34; // rax
  size_t Size; // [rsp+50h] [rbp-B0h] BYREF
  void *Src; // [rsp+58h] [rbp-A8h]
  _BYTE pExceptionObject[24]; // [rsp+68h] [rbp-98h] BYREF
  _BYTE v38[32]; // [rsp+80h] [rbp-80h] BYREF
  _QWORD v39[4]; // [rsp+A0h] [rbp-60h] BYREF
  _QWORD v40[4]; // [rsp+C0h] [rbp-40h] BYREF
  _QWORD v41[4]; // [rsp+E0h] [rbp-20h] BYREF
  _QWORD v42[4]; // [rsp+100h] [rbp+0h] BYREF
  _BYTE v43[80]; // [rsp+120h] [rbp+20h] BYREF

  if ( a3[2] != 32 )
  {
    v18 = sub_1E5DCC6BC60(v41, 0x20u);
    jumpbuf_sp = _except_get_jumpbuf_sp((__int64)a3);
    v20 = (const void **)sub_1E5DCC28FC0(v42, jumpbuf_sp);
    v21 = (_QWORD *)sub_1E5DCC6ABC0((__int64)v43, "sodium.aead.chachapoly.encrypt: Invalid key size (", v20);
    v22 = sub_1E5DCC35A60((__int64)v38, v21, " != ");
    v23 = (_QWORD *)sub_1E5DCC5FA60((__int64)v39, v22, (__int64)v18);
    v24 = (_QWORD *)sub_1E5DCC35A60((__int64)v40, v23, ")");
    std::domain_error::domain_error((__int64)pExceptionObject, v24);
    throw (std::runtime_error *)pExceptionObject;
  }
  if ( a4[2] != 8 )
  {
    v25 = sub_1E5DCC6BC60(v40, 8u);
    v26 = _except_get_jumpbuf_sp((__int64)a4);
    v27 = (const void **)sub_1E5DCC28FC0(v39, v26);
    v28 = (_QWORD *)sub_1E5DCC6ABC0((__int64)v38, "sodium.aead.chachapoly.encrypt: Invalid nonce size (", v27);
    v29 = sub_1E5DCC35A60((__int64)v43, v28, " != ");
    v30 = (_QWORD *)sub_1E5DCC5FA60((__int64)v42, v29, (__int64)v25);
    v31 = (_QWORD *)sub_1E5DCC35A60((__int64)v41, v30, ")");
    std::domain_error::domain_error((__int64)pExceptionObject, v31);
    throw (std::runtime_error *)pExceptionObject;
  }
  v8 = operator new(a2[2] + 16);
  Src = v8;
  Size = 0;
  v9 = (__int64)a3;
  if ( (unsigned __int64)a3[3] > 0xF )
    v9 = *a3;
  v10 = (__int64)a4;
  if ( (unsigned __int64)a4[3] > 0xF )
    v10 = *a4;
  LODWORD(v11) = (_DWORD)a2;
  if ( (unsigned __int64)a2[3] > 0xF )
    v11 = *a2;
  v12 = sub_1E5DD05A830((_DWORD)v8, (unsigned int)&Size, v11, a2[2], 0, 0, 0, v10, v9);
  v13 = v12 != 0;
  if ( v12 )
  {
    j_j_j__free_base(v8);
    v32 = sub_1E5DCC17160(v40, v13);
    v33 = sub_1E5DCC0CA20((__int64)v39, (__int64)"sodium.aead.chachapoly.encrypt: Couldn't encrypt - ");
    v34 = (_QWORD *)sub_1E5DCC5FA60((__int64)v38, v33, (__int64)v32);
    std::domain_error::domain_error((__int64)pExceptionObject, v34);
    throw (std::runtime_error *)pExceptionObject;
  }
  v14 = Size;
  *(_OWORD *)a1 = 0;
  a1[2] = 0;
  a1[3] = 0;
  v15 = 0x7FFFFFFFFFFFFFFFLL;
  if ( v14 > 0x7FFFFFFFFFFFFFFFLL )
    sub_1E5DCC05CE0();
  if ( v14 > 0xF )
  {
    if ( (v14 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
    {
      v15 = v14 | 0xF;
      if ( (v14 | 0xF) < 0x16 )
        v15 = 22;
    }
    v16 = sub_1E5DCC108E0(v15 + 1);
    *a1 = v16;
    a1[2] = v14;
    a1[3] = v15;
    memcpy(v16, Src, v14);
    *((_BYTE *)v16 + v14) = 0;
    v8 = Src;
  }
  else
  {
    a1[2] = v14;
    a1[3] = 15;
    memcpy(a1, v8, v14);
    *((_BYTE *)a1 + v14) = 0;
  }
  j_j_j__free_base(v8);
  sub_1E5DCC10CE0((__int64)a2);
  sub_1E5DCC10CE0((__int64)a3);
  sub_1E5DCC10CE0((__int64)a4);
  return a1;
}

