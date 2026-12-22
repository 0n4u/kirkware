// RVA 0x152130  EA 0x1E5DCD52130  size 608
// name sub_1E5DCD52130
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 *__fastcall sub_1E5DCD52130(__int64 *a1, __int64 *a2, __int64 *a3)
{
  unsigned __int64 v6; // rcx
  void *v7; // r14
  __int64 v8; // rax
  __int64 v9; // r8
  int v10; // eax
  BOOL v11; // r15d
  __int64 *v13; // rbx
  __int64 v14; // rax
  _QWORD *v15; // rax
  __int64 *v16; // rbx
  unsigned __int64 v17; // rax
  __int64 *v18; // rax
  unsigned __int64 *v19; // rax
  __int64 v20; // rax
  unsigned __int64 *v21; // rax
  _QWORD *v22; // rax
  __int64 *v23; // rbx
  unsigned __int64 v24; // rax
  __int64 *v25; // rax
  unsigned __int64 *v26; // rax
  __int64 v27; // rax
  unsigned __int64 *v28; // rax
  _QWORD *v29; // rax
  _BYTE v30[24]; // [rsp+38h] [rbp-C8h] BYREF
  _BYTE v31[32]; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v32[4]; // [rsp+70h] [rbp-90h] BYREF
  __int64 v33[4]; // [rsp+90h] [rbp-70h] BYREF
  __int64 v34[4]; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v35[4]; // [rsp+D0h] [rbp-30h] BYREF
  _BYTE v36[64]; // [rsp+F0h] [rbp-10h] BYREF
  unsigned __int64 v37; // [rsp+158h] [rbp+58h] BYREF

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
    sub_1E5DD09C290(v7);
    v13 = sub_1E5DCC17160(v33, v11);
    v14 = sub_1E5DCC0CA20((__int64)v32, (__int64)"sodium.signature.decode: Couldn't encrypt - ");
    v15 = (_QWORD *)sub_1E5DCC5FA60((__int64)v31, v14, (__int64)v13);
    sub_1E5DCC2E900((__int64)v30, v15);
    sub_1E5DD0BE040(v30, &_TI2_AVruntime_error_std__);
LABEL_10:
    v16 = sub_1E5DCC6BC60(v34, 0x20u);
    v17 = sub_1E5DCC0F3B0((__int64)a3);
    v18 = sub_1E5DCC28FC0(v35, v17);
    v19 = (unsigned __int64 *)sub_1E5DCC6ABC0(
                                (__int64)v36,
                                (unsigned __int64)"sodium.signature.decode: Invalid public key size (",
                                (unsigned __int64 *)v18);
    v20 = sub_1E5DCC35A60((__int64)v31, v19, (__int64)" != ");
    v21 = (unsigned __int64 *)sub_1E5DCC5FA60((__int64)v32, v20, (__int64)v16);
    v22 = (_QWORD *)sub_1E5DCC35A60((__int64)v33, v21, (__int64)")");
    sub_1E5DCC2E900((__int64)v30, v22);
    sub_1E5DD0BE040(v30, &_TI2_AVruntime_error_std__);
LABEL_11:
    v23 = sub_1E5DCC6BC60(v33, 0x20u);
    v24 = sub_1E5DCC0F3B0((__int64)a2);
    v25 = sub_1E5DCC28FC0(v32, v24);
    v26 = (unsigned __int64 *)sub_1E5DCC6ABC0(
                                (__int64)v31,
                                (unsigned __int64)"sodium.signature.decode: Invalid signature size (",
                                (unsigned __int64 *)v25);
    v27 = sub_1E5DCC35A60((__int64)v36, v26, (__int64)" <= ");
    v28 = (unsigned __int64 *)sub_1E5DCC5FA60((__int64)v35, v27, (__int64)v23);
    v29 = (_QWORD *)sub_1E5DCC35A60((__int64)v34, v28, (__int64)")");
    sub_1E5DCC2E900((__int64)v30, v29);
    sub_1E5DD0BE040(v30, &_TI2_AVruntime_error_std__);
    __debugbreak();
  }
  *(_OWORD *)a1 = 0;
  a1[2] = 0;
  a1[3] = 0;
  sub_1E5DCC0CA90(a1, (__int64)v7, v37);
  sub_1E5DD09C290(v7);
  sub_1E5DCC10CE0((__int64)a2);
  sub_1E5DCC10CE0((__int64)a3);
  return a1;
}

