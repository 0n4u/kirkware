// RVA 0x155610  size 763 B  kind function
// class -
// symbol sub_1E5DCD55610  category unclassified
// body is Hex-Rays output, unmodified: 00155610.c
// RVA 0x155610  EA 0x1E5DCD55610  size 763
// name sub_1E5DCD55610
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD55610(__int64 a1, _QWORD *a2, _QWORD *a3)
{
  _OWORD *v6; // r14
  void *v7; // rsi
  _QWORD *v8; // rdx
  int v9; // eax
  BOOL v10; // r12d
  _QWORD *v11; // rdx
  int v12; // eax
  int v13; // eax
  void *v14; // rcx
  int v15; // eax
  unsigned __int64 v16; // rax
  _QWORD *v18; // rbx
  __int64 v19; // rax
  _QWORD *v20; // rax
  _QWORD *v21; // rbx
  __int64 v22; // rax
  _QWORD *v23; // rax
  _QWORD *v24; // rbx
  __int64 v25; // rax
  _QWORD *v26; // rax
  _QWORD *v27; // rbx
  __int64 v28; // rax
  _QWORD *v29; // rax
  _BYTE v30[32]; // [rsp+40h] [rbp-C0h] BYREF
  _QWORD v31[4]; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v32[32]; // [rsp+80h] [rbp-80h] BYREF
  _QWORD v33[4]; // [rsp+A0h] [rbp-60h] BYREF
  _BYTE v34[256]; // [rsp+C0h] [rbp-40h] BYREF

  v6 = (_OWORD *)sub_1E5DD09C5B0(32);
  v7 = (void *)sub_1E5DD09C5B0(32);
  v8 = a2;
  if ( a2[3] > 0xFu )
    v8 = (_QWORD *)*a2;
  v9 = sub_1E5DD055EC0(v34, v8, a2[2]);
  v10 = v9 != 0;
  if ( v9 )
    goto LABEL_11;
  v11 = a3;
  if ( a3[3] > 0xFu )
    v11 = (_QWORD *)*a3;
  v12 = sub_1E5DD056200(v34, v11, a3[2]);
  v10 = v12 != 0;
  if ( v12 )
    goto LABEL_12;
  v13 = sub_1E5DD055E40(v34, v7);
  v10 = v13 != 0;
  v14 = v6;
  if ( v13 )
  {
LABEL_13:
    operator_delete(v14);
    operator_delete(v7);
    v27 = sub_1E5DCC17160(v33, v10);
    v28 = sub_1E5DCC0CA20((__int64)v32, (__int64)"sodium.aead.chachapoly.key: Couldn't hmac final - ");
    v29 = (_QWORD *)sub_1E5DCC5FA60((__int64)v31, v28, (__int64)v27);
    sub_1E5DCC2E900((__int64)v30, v29);
    sub_1E5DD0BE040(v30, &_TI2_AVruntime_error_std__);
    JUMPOUT(0x1E5DCD5590ALL);
  }
  v15 = sub_1E5DD05BDA0((_DWORD)v6, 32, 0, 0, (__int64)v7, 32);
  v10 = v15 != 0;
  if ( v15 )
  {
    operator_delete(v6);
    operator_delete(v7);
    v18 = sub_1E5DCC17160(v33, v10);
    v19 = sub_1E5DCC0CA20((__int64)v32, (__int64)"sodium.aead.chachapoly.key: Couldn't salt - ");
    v20 = (_QWORD *)sub_1E5DCC5FA60((__int64)v31, v19, (__int64)v18);
    sub_1E5DCC2E900((__int64)v30, v20);
    sub_1E5DD0BE040(v30, &_TI2_AVruntime_error_std__);
LABEL_11:
    operator_delete(v6);
    operator_delete(v7);
    v21 = sub_1E5DCC17160(v31, v10);
    v22 = sub_1E5DCC0CA20((__int64)v32, (__int64)"sodium.aead.chachapoly.key: Couldn't hmac init - ");
    v23 = (_QWORD *)sub_1E5DCC5FA60((__int64)v33, v22, (__int64)v21);
    sub_1E5DCC2E900((__int64)v30, v23);
    sub_1E5DD0BE040(v30, &_TI2_AVruntime_error_std__);
LABEL_12:
    operator_delete(v6);
    operator_delete(v7);
    v24 = sub_1E5DCC17160(v33, v10);
    v25 = sub_1E5DCC0CA20((__int64)v32, (__int64)"sodium.aead.chachapoly.key: Couldn't hmac update - ");
    v26 = (_QWORD *)sub_1E5DCC5FA60((__int64)v31, v25, (__int64)v24);
    sub_1E5DCC2E900((__int64)v30, v26);
    sub_1E5DD0BE040(v30, &_TI2_AVruntime_error_std__);
    goto LABEL_13;
  }
  *(_OWORD *)a1 = 0;
  *(_QWORD *)(a1 + 16) = 0;
  *(_QWORD *)(a1 + 24) = 0;
  v16 = operator_new(0x30u);
  *(_QWORD *)a1 = v16;
  *(_QWORD *)(a1 + 16) = 32;
  *(_QWORD *)(a1 + 24) = 47;
  *(_OWORD *)v16 = *v6;
  *(_OWORD *)(v16 + 16) = v6[1];
  *(_BYTE *)(v16 + 32) = 0;
  operator_delete(v6);
  operator_delete(v7);
  std::string::_Tidy_deallocate((__int64)a2);
  std::string::_Tidy_deallocate((__int64)a3);
  return a1;
}

