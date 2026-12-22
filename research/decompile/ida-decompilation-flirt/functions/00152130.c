// RVA 0x152130  EA 0x1E5DCD52130  size 607
// name sub_1E5DCD52130
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall sub_1E5DCD52130(_QWORD *a1, __int64 a2, __int64 *a3)
{
  size_t v6; // rcx
  void *v7; // r14
  __int64 v8; // rax
  int v9; // eax
  BOOL v10; // r15d
  _QWORD *v12; // rbx
  __int64 v13; // rax
  _QWORD *v14; // rax
  _QWORD *v15; // rbx
  unsigned __int64 jumpbuf_sp; // rax
  const void **v17; // rax
  _QWORD *v18; // rax
  __int64 v19; // rax
  _QWORD *v20; // rax
  _QWORD *v21; // rax
  _QWORD *v22; // rbx
  unsigned __int64 v23; // rax
  const void **v24; // rax
  _QWORD *v25; // rax
  __int64 v26; // rax
  _QWORD *v27; // rax
  _QWORD *v28; // rax
  _BYTE pExceptionObject[24]; // [rsp+38h] [rbp-C8h] BYREF
  _BYTE v30[32]; // [rsp+50h] [rbp-B0h] BYREF
  _QWORD v31[4]; // [rsp+70h] [rbp-90h] BYREF
  _QWORD v32[4]; // [rsp+90h] [rbp-70h] BYREF
  _QWORD v33[4]; // [rsp+B0h] [rbp-50h] BYREF
  _QWORD v34[4]; // [rsp+D0h] [rbp-30h] BYREF
  _BYTE v35[64]; // [rsp+F0h] [rbp-10h] BYREF
  size_t v36; // [rsp+158h] [rbp+58h]

  if ( a3[2] != 32 )
  {
    v15 = sub_1E5DCC6BC60(v33, 0x20u);
    jumpbuf_sp = _except_get_jumpbuf_sp((__int64)a3);
    v17 = (const void **)sub_1E5DCC28FC0(v34, jumpbuf_sp);
    v18 = (_QWORD *)sub_1E5DCC6ABC0((__int64)v35, "sodium.signature.decode: Invalid public key size (", v17);
    v19 = sub_1E5DCC35A60((__int64)v30, v18, " != ");
    v20 = (_QWORD *)sub_1E5DCC5FA60((__int64)v31, v19, (__int64)v15);
    v21 = (_QWORD *)sub_1E5DCC35A60((__int64)v32, v20, ")");
    std::domain_error::domain_error((__int64)pExceptionObject, v21);
    throw (std::runtime_error *)pExceptionObject;
  }
  v6 = *(_QWORD *)(a2 + 16);
  if ( v6 <= 0x40 )
  {
    v22 = sub_1E5DCC6BC60(v32, 0x20u);
    v23 = _except_get_jumpbuf_sp(a2);
    v24 = (const void **)sub_1E5DCC28FC0(v31, v23);
    v25 = (_QWORD *)sub_1E5DCC6ABC0((__int64)v30, "sodium.signature.decode: Invalid signature size (", v24);
    v26 = sub_1E5DCC35A60((__int64)v35, v25, " <= ");
    v27 = (_QWORD *)sub_1E5DCC5FA60((__int64)v34, v26, (__int64)v22);
    v28 = (_QWORD *)sub_1E5DCC35A60((__int64)v33, v27, ")");
    std::domain_error::domain_error((__int64)pExceptionObject, v28);
    throw (std::runtime_error *)pExceptionObject;
  }
  v7 = operator new(v6);
  v8 = (__int64)a3;
  if ( (unsigned __int64)a3[3] > 0xF )
    v8 = *a3;
  v9 = sub_1E5DD055BF0(v7, v8);
  v10 = v9 != 0;
  if ( v9 )
  {
    j_j_j__free_base(v7);
    v12 = sub_1E5DCC17160(v32, v10);
    v13 = sub_1E5DCC0CA20((__int64)v31, (__int64)"sodium.signature.decode: Couldn't encrypt - ");
    v14 = (_QWORD *)sub_1E5DCC5FA60((__int64)v30, v13, (__int64)v12);
    std::domain_error::domain_error((__int64)pExceptionObject, v14);
    throw (std::runtime_error *)pExceptionObject;
  }
  *(_OWORD *)a1 = 0;
  a1[2] = 0;
  a1[3] = 0;
  sub_1E5DCC0CA90(a1, v7, v36);
  j_j_j__free_base(v7);
  sub_1E5DCC10CE0(a2);
  sub_1E5DCC10CE0((__int64)a3);
  return a1;
}

