// RVA 0x151840  EA 0x1E5DCD51840  size 463
// name sub_1E5DCD51840
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall sub_1E5DCD51840(_QWORD *a1, __int64 a2, __int64 *a3)
{
  void *v6; // rbp
  __int64 v7; // rax
  int v8; // eax
  BOOL v9; // r14d
  _QWORD *v11; // rbx
  __int64 v12; // rax
  _QWORD *v13; // rax
  _QWORD *v14; // rbx
  unsigned __int64 jumpbuf_sp; // rax
  const void **v16; // rax
  _QWORD *v17; // rax
  __int64 v18; // rax
  _QWORD *v19; // rax
  _QWORD *v20; // rax
  _BYTE pExceptionObject[24]; // [rsp+38h] [rbp-100h] BYREF
  _BYTE v22[32]; // [rsp+50h] [rbp-E8h] BYREF
  _BYTE v23[32]; // [rsp+70h] [rbp-C8h] BYREF
  _QWORD v24[4]; // [rsp+90h] [rbp-A8h] BYREF
  _QWORD v25[4]; // [rsp+B0h] [rbp-88h] BYREF
  _QWORD v26[4]; // [rsp+D0h] [rbp-68h] BYREF
  _BYTE v27[72]; // [rsp+F0h] [rbp-48h] BYREF
  size_t v28; // [rsp+158h] [rbp+20h]

  if ( a3[2] != 64 )
  {
    v14 = sub_1E5DCC6BC60(v25, 0x40u);
    jumpbuf_sp = _except_get_jumpbuf_sp((__int64)a3);
    v16 = (const void **)sub_1E5DCC28FC0(v26, jumpbuf_sp);
    v17 = (_QWORD *)sub_1E5DCC6ABC0((__int64)v27, "sodium.signature.encode: Invalid secret key size (", v16);
    v18 = sub_1E5DCC35A60((__int64)v22, v17, " != ");
    v19 = (_QWORD *)sub_1E5DCC5FA60((__int64)v23, v18, (__int64)v14);
    v20 = (_QWORD *)sub_1E5DCC35A60((__int64)v24, v19, ")");
    std::domain_error::domain_error((__int64)pExceptionObject, v20);
    throw (std::runtime_error *)pExceptionObject;
  }
  v6 = operator new(*(_QWORD *)(a2 + 16) + 64LL);
  v7 = (__int64)a3;
  if ( (unsigned __int64)a3[3] > 0xF )
    v7 = *a3;
  v8 = sub_1E5DD055BD0(v6, v7);
  v9 = v8 != 0;
  if ( v8 )
  {
    j_j_j__free_base(v6);
    v11 = sub_1E5DCC17160(v24, v9);
    v12 = sub_1E5DCC0CA20((__int64)v23, (__int64)"sodium.signature.encode: Couldn't encrypt - ");
    v13 = (_QWORD *)sub_1E5DCC5FA60((__int64)v22, v12, (__int64)v11);
    std::domain_error::domain_error((__int64)pExceptionObject, v13);
    throw (std::runtime_error *)pExceptionObject;
  }
  *(_OWORD *)a1 = 0;
  a1[2] = 0;
  a1[3] = 0;
  sub_1E5DCC0CA90(a1, v6, v28);
  j_j_j__free_base(v6);
  sub_1E5DCC10CE0(a2);
  sub_1E5DCC10CE0((__int64)a3);
  return a1;
}

