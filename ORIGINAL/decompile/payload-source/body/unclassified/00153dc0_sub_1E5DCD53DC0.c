// RVA 0x153dc0  size 514 B  kind function
// class -
// symbol sub_1E5DCD53DC0  category unclassified
// body is Hex-Rays output, unmodified: 00153dc0.c
// RVA 0x153DC0  EA 0x1E5DCD53DC0  size 514
// name sub_1E5DCD53DC0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD53DC0(__int64 a1, _QWORD *a2, _QWORD *a3)
{
  __int64 v6; // rax
  _OWORD *v7; // rbp
  _QWORD *v8; // r9
  _QWORD *v9; // rdx
  int v10; // eax
  BOOL v11; // r14d
  unsigned __int64 v12; // rax
  _QWORD *v14; // rbx
  __int64 v15; // rax
  _QWORD *v16; // rax
  _QWORD *v17; // rbx
  unsigned __int64 v18; // rax
  const void **v19; // rax
  void **v20; // rax
  __int64 v21; // rax
  void **v22; // rax
  _QWORD *v23; // rax
  _BYTE v24[24]; // [rsp+28h] [rbp-F0h] BYREF
  _BYTE v25[32]; // [rsp+40h] [rbp-D8h] BYREF
  _BYTE v26[32]; // [rsp+60h] [rbp-B8h] BYREF
  _QWORD v27[4]; // [rsp+80h] [rbp-98h] BYREF
  _QWORD v28[4]; // [rsp+A0h] [rbp-78h] BYREF
  _QWORD v29[4]; // [rsp+C0h] [rbp-58h] BYREF
  _BYTE v30[32]; // [rsp+E0h] [rbp-38h] BYREF

  if ( a3[2] != 32 )
  {
LABEL_9:
    v17 = sub_1E5DCC6BC60(v28, 0x20u);
    v18 = NetMessageWriteable::vfunc10((__int64)a3);
    v19 = (const void **)sub_1E5DCC28FC0(v29, v18);
    v20 = (void **)sub_1E5DCC6ABC0((__int64)v30, "sodium.hmac.enc512: Invalid key size (", v19);
    v21 = sub_1E5DCC35A60((__int64)v25, v20, " != ");
    v22 = (void **)sub_1E5DCC5FA60((__int64)v26, v21, (__int64)v17);
    v23 = (_QWORD *)sub_1E5DCC35A60((__int64)v27, v22, ")");
    sub_1E5DCC2E900((__int64)v24, v23);
    sub_1E5DD0BE040(v24, &_TI2_AVruntime_error_std__);
    JUMPOUT(0x1E5DCD53FC1LL);
  }
  v6 = sub_1E5DD09C5B0(64);
  v7 = (_OWORD *)v6;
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
    operator_delete(v7);
    v14 = sub_1E5DCC17160(v27, v11);
    v15 = sub_1E5DCC0CA20((__int64)v26, (__int64)"sodium.hmac.enc512: Couldn't hash - ");
    v16 = (_QWORD *)sub_1E5DCC5FA60((__int64)v25, v15, (__int64)v14);
    sub_1E5DCC2E900((__int64)v24, v16);
    sub_1E5DD0BE040(v24, &_TI2_AVruntime_error_std__);
    goto LABEL_9;
  }
  *(_OWORD *)a1 = 0;
  *(_QWORD *)(a1 + 16) = 0;
  *(_QWORD *)(a1 + 24) = 0;
  v12 = operator_new(0x50u);
  *(_QWORD *)a1 = v12;
  *(_QWORD *)(a1 + 16) = 64;
  *(_QWORD *)(a1 + 24) = 79;
  *(_OWORD *)v12 = *v7;
  *(_OWORD *)(v12 + 16) = v7[1];
  *(_OWORD *)(v12 + 32) = v7[2];
  *(_OWORD *)(v12 + 48) = v7[3];
  *(_BYTE *)(v12 + 64) = 0;
  operator_delete(v7);
  std::string::_Tidy_deallocate((__int64)a2);
  std::string::_Tidy_deallocate((__int64)a3);
  return a1;
}

