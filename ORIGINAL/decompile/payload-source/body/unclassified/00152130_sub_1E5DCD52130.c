// RVA 0x152130  size 608 B  kind function
// class -
// symbol sub_1E5DCD52130  category unclassified
// body is Hex-Rays output, unmodified: 00152130.c
// RVA 0x152130  EA 0x1E5DCD52130  size 608
// name sub_1E5DCD52130
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall sub_1E5DCD52130(_QWORD *a1, __int64 *a2, __int64 *a3)
{
  unsigned __int64 v6; // rcx
  void *v7; // r14
  __int64 v8; // rax
  __int64 v9; // r8
  int v10; // eax
  BOOL v11; // r15d
  _QWORD *v13; // rbx
  __int64 v14; // rax
  _QWORD *v15; // rax
  _QWORD *v16; // rbx
  unsigned __int64 v17; // rax
  const void **v18; // rax
  void **v19; // rax
  __int64 v20; // rax
  void **v21; // rax
  _QWORD *v22; // rax
  _QWORD *v23; // rbx
  unsigned __int64 v24; // rax
  const void **v25; // rax
  void **v26; // rax
  __int64 v27; // rax
  void **v28; // rax
  _QWORD *v29; // rax
  _BYTE v30[24]; // [rsp+38h] [rbp-C8h] BYREF
  _BYTE v31[32]; // [rsp+50h] [rbp-B0h] BYREF
  _QWORD v32[4]; // [rsp+70h] [rbp-90h] BYREF
  _QWORD v33[4]; // [rsp+90h] [rbp-70h] BYREF
  _QWORD v34[4]; // [rsp+B0h] [rbp-50h] BYREF
  _QWORD v35[4]; // [rsp+D0h] [rbp-30h] BYREF
  _BYTE v36[64]; // [rsp+F0h] [rbp-10h] BYREF
  size_t v37; // [rsp+158h] [rbp+58h] BYREF

  if ( a3[2] != 32 )
    goto LABEL_10;
  v6 = a2[2];
  if ( v6 <= 0x40 )
    goto LABEL_11;
  v7 = (void *)sub_1E5DD09C5B0(v6);
  v8 = (__int64)a3;
  if ( (unsigned __int64)a3[3] > 0xF )
    v8 = *a3;
  LODWORD(v9) = (_DWORD)a2;
  if ( (unsigned __int64)a2[3] > 0xF )
    v9 = *a2;
  v10 = sub_1E5DD055BF0((_DWORD)v7, (unsigned int)&v37, v9, a2[2], v8);
  v11 = v10 != 0;
  if ( v10 )
  {
    operator_delete(v7);
    v13 = sub_1E5DCC17160(v33, v11);
    v14 = sub_1E5DCC0CA20((__int64)v32, (__int64)"sodium.signature.decode: Couldn't encrypt - ");
    v15 = (_QWORD *)sub_1E5DCC5FA60((__int64)v31, v14, (__int64)v13);
    sub_1E5DCC2E900((__int64)v30, v15);
    sub_1E5DD0BE040(v30, &_TI2_AVruntime_error_std__);
LABEL_10:
    v16 = sub_1E5DCC6BC60(v34, 0x20u);
    v17 = NetMessageWriteable::vfunc10((__int64)a3);
    v18 = (const void **)sub_1E5DCC28FC0(v35, v17);
    v19 = (void **)sub_1E5DCC6ABC0((__int64)v36, "sodium.signature.decode: Invalid public key size (", v18);
    v20 = sub_1E5DCC35A60((__int64)v31, v19, " != ");
    v21 = (void **)sub_1E5DCC5FA60((__int64)v32, v20, (__int64)v16);
    v22 = (_QWORD *)sub_1E5DCC35A60((__int64)v33, v21, ")");
    sub_1E5DCC2E900((__int64)v30, v22);
    sub_1E5DD0BE040(v30, &_TI2_AVruntime_error_std__);
LABEL_11:
    v23 = sub_1E5DCC6BC60(v33, 0x20u);
    v24 = NetMessageWriteable::vfunc10((__int64)a2);
    v25 = (const void **)sub_1E5DCC28FC0(v32, v24);
    v26 = (void **)sub_1E5DCC6ABC0((__int64)v31, "sodium.signature.decode: Invalid signature size (", v25);
    v27 = sub_1E5DCC35A60((__int64)v36, v26, " <= ");
    v28 = (void **)sub_1E5DCC5FA60((__int64)v35, v27, (__int64)v23);
    v29 = (_QWORD *)sub_1E5DCC35A60((__int64)v34, v28, ")");
    sub_1E5DCC2E900((__int64)v30, v29);
    sub_1E5DD0BE040(v30, &_TI2_AVruntime_error_std__);
    __debugbreak();
  }
  *(_OWORD *)a1 = 0;
  a1[2] = 0;
  a1[3] = 0;
  std::string::string(a1, v7, v37);
  operator_delete(v7);
  std::string::_Tidy_deallocate((__int64)a2);
  std::string::_Tidy_deallocate((__int64)a3);
  return a1;
}

