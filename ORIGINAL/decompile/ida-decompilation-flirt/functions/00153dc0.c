// RVA 0x153DC0  EA 0x1E5DCD53DC0  size 514
// name sub_1E5DCD53DC0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD53DC0(__int64 a1, _QWORD *a2, _QWORD *a3)
{
  _OWORD *v6; // rax
  _OWORD *v7; // rbp
  _QWORD *v8; // r9
  _QWORD *v9; // rdx
  int v10; // eax
  BOOL v11; // r14d
  _QWORD *v12; // rax
  _QWORD *v14; // rbx
  __int64 v15; // rax
  _QWORD *v16; // rax
  _QWORD *v17; // rbx
  unsigned __int64 jumpbuf_sp; // rax
  const void **v19; // rax
  _QWORD *v20; // rax
  __int64 v21; // rax
  _QWORD *v22; // rax
  _QWORD *v23; // rax
  _BYTE pExceptionObject[24]; // [rsp+28h] [rbp-F0h] BYREF
  _BYTE v25[32]; // [rsp+40h] [rbp-D8h] BYREF
  _BYTE v26[32]; // [rsp+60h] [rbp-B8h] BYREF
  _QWORD v27[4]; // [rsp+80h] [rbp-98h] BYREF
  _QWORD v28[4]; // [rsp+A0h] [rbp-78h] BYREF
  _QWORD v29[4]; // [rsp+C0h] [rbp-58h] BYREF
  _BYTE v30[32]; // [rsp+E0h] [rbp-38h] BYREF

  if ( a3[2] != 32 )
  {
    v17 = sub_1E5DCC6BC60(v28, 0x20u);
    jumpbuf_sp = _except_get_jumpbuf_sp((__int64)a3);
    v19 = (const void **)sub_1E5DCC28FC0(v29, jumpbuf_sp);
    v20 = (_QWORD *)sub_1E5DCC6ABC0((__int64)v30, "sodium.hmac.enc512: Invalid key size (", v19);
    v21 = sub_1E5DCC35A60((__int64)v25, v20, " != ");
    v22 = (_QWORD *)sub_1E5DCC5FA60((__int64)v26, v21, (__int64)v17);
    v23 = (_QWORD *)sub_1E5DCC35A60((__int64)v27, v22, ")");
    std::domain_error::domain_error((__int64)pExceptionObject, v23);
    throw (std::runtime_error *)pExceptionObject;
  }
  v6 = operator new(0x40u);
  v7 = v6;
  v8 = a3;
  if ( a3[3] > 0xFu )
    v8 = (_QWORD *)*a3;
  v9 = a2;
  if ( a2[3] > 0xFu )
    v9 = (_QWORD *)*a2;
  v10 = sub_1E5DD0554E0(v6, v9, a2[2], v8);
  v11 = v10 != 0;
  if ( v10 )
  {
    j_j_j__free_base(v7);
    v14 = sub_1E5DCC17160(v27, v11);
    v15 = sub_1E5DCC0CA20((__int64)v26, (__int64)"sodium.hmac.enc512: Couldn't hash - ");
    v16 = (_QWORD *)sub_1E5DCC5FA60((__int64)v25, v15, (__int64)v14);
    std::domain_error::domain_error((__int64)pExceptionObject, v16);
    throw (std::runtime_error *)pExceptionObject;
  }
  *(_OWORD *)a1 = 0;
  *(_QWORD *)(a1 + 16) = 0;
  *(_QWORD *)(a1 + 24) = 0;
  v12 = sub_1E5DCC108E0(0x50u);
  *(_QWORD *)a1 = v12;
  *(_QWORD *)(a1 + 16) = 64;
  *(_QWORD *)(a1 + 24) = 79;
  *(_OWORD *)v12 = *v7;
  *((_OWORD *)v12 + 1) = v7[1];
  *((_OWORD *)v12 + 2) = v7[2];
  *((_OWORD *)v12 + 3) = v7[3];
  *((_BYTE *)v12 + 64) = 0;
  j_j_j__free_base(v7);
  sub_1E5DCC10CE0((__int64)a2);
  sub_1E5DCC10CE0((__int64)a3);
  return a1;
}

