// RVA 0x151840  EA 0x1E5DCD51840  size 463
// name sub_1E5DCD51840
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 *__fastcall sub_1E5DCD51840(__int64 *a1, __int64 *a2, __int64 *a3)
{
  void *v6; // rbp
  __int64 v7; // rax
  __int64 v8; // r8
  int v9; // eax
  BOOL v10; // r14d
  __int64 *v12; // rbx
  __int64 v13; // rax
  _QWORD *v14; // rax
  __int64 *v15; // rbx
  unsigned __int64 v16; // rax
  __int64 *v17; // rax
  unsigned __int64 *v18; // rax
  __int64 v19; // rax
  unsigned __int64 *v20; // rax
  _QWORD *v21; // rax
  _BYTE v22[24]; // [rsp+38h] [rbp-100h] BYREF
  _BYTE v23[32]; // [rsp+50h] [rbp-E8h] BYREF
  _BYTE v24[32]; // [rsp+70h] [rbp-C8h] BYREF
  __int64 v25[4]; // [rsp+90h] [rbp-A8h] BYREF
  __int64 v26[4]; // [rsp+B0h] [rbp-88h] BYREF
  __int64 v27[4]; // [rsp+D0h] [rbp-68h] BYREF
  _BYTE v28[72]; // [rsp+F0h] [rbp-48h] BYREF
  unsigned __int64 v29; // [rsp+158h] [rbp+20h] BYREF

  if ( a3[2] != 64 )
  {
LABEL_9:
    v15 = sub_1E5DCC6BC60(v26, 0x40u);
    v16 = sub_1E5DCC0F3B0((__int64)a3);
    v17 = sub_1E5DCC28FC0(v27, v16);
    v18 = (unsigned __int64 *)sub_1E5DCC6ABC0(
                                (__int64)v28,
                                (unsigned __int64)"sodium.signature.encode: Invalid secret key size (",
                                (unsigned __int64 *)v17);
    v19 = sub_1E5DCC35A60((__int64)v23, v18, (__int64)" != ");
    v20 = (unsigned __int64 *)sub_1E5DCC5FA60((__int64)v24, v19, (__int64)v15);
    v21 = (_QWORD *)sub_1E5DCC35A60((__int64)v25, v20, (__int64)")");
    sub_1E5DCC2E900((__int64)v22, v21);
    sub_1E5DD0BE040(v22, &_TI2_AVruntime_error_std__);
    JUMPOUT(0x1E5DCD51A0ELL);
  }
  v6 = (void *)sub_1E5DD09C5B0(a2[2] + 64);
  v7 = (__int64)a3;
  if ( (unsigned __int64)a3[3] > 0xF )
    v7 = *a3;
  LODWORD(v8) = (_DWORD)a2;
  if ( (unsigned __int64)a2[3] > 0xF )
    v8 = *a2;
  v9 = sub_1E5DD055BD0((_DWORD)v6, (unsigned int)&v29, v8, a2[2], v7);
  v10 = v9 != 0;
  if ( v9 )
  {
    sub_1E5DD09C290(v6);
    v12 = sub_1E5DCC17160(v25, v10);
    v13 = sub_1E5DCC0CA20((__int64)v24, (__int64)"sodium.signature.encode: Couldn't encrypt - ");
    v14 = (_QWORD *)sub_1E5DCC5FA60((__int64)v23, v13, (__int64)v12);
    sub_1E5DCC2E900((__int64)v22, v14);
    sub_1E5DD0BE040(v22, &_TI2_AVruntime_error_std__);
    goto LABEL_9;
  }
  *(_OWORD *)a1 = 0;
  a1[2] = 0;
  a1[3] = 0;
  sub_1E5DCC0CA90(a1, (__int64)v6, v29);
  sub_1E5DD09C290(v6);
  sub_1E5DCC10CE0((__int64)a2);
  sub_1E5DCC10CE0((__int64)a3);
  return a1;
}

