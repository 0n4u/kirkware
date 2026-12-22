// RVA 0x155320  size 744 B  kind function
// class -
// symbol sub_1E5DCD55320  category unclassified
// body is Hex-Rays output, unmodified: 00155320.c
// RVA 0x155320  EA 0x1E5DCD55320  size 744
// name sub_1E5DCD55320
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD55320(__int64 a1, _QWORD *a2)
{
  _OWORD *v4; // r14
  void *v5; // rdi
  _QWORD *v6; // rdx
  int v7; // eax
  BOOL v8; // r15d
  _QWORD *v9; // rdx
  int v10; // eax
  int v11; // eax
  void *v12; // rcx
  int v13; // eax
  unsigned __int64 v14; // rax
  _QWORD *v16; // rbx
  __int64 v17; // rax
  _QWORD *v18; // rax
  _QWORD *v19; // rbx
  __int64 v20; // rax
  _QWORD *v21; // rax
  _QWORD *v22; // rbx
  __int64 v23; // rax
  _QWORD *v24; // rax
  _QWORD *v25; // rbx
  __int64 v26; // rax
  _QWORD *v27; // rax
  _BYTE v28[32]; // [rsp+40h] [rbp-C0h] BYREF
  _QWORD v29[4]; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v30[32]; // [rsp+80h] [rbp-80h] BYREF
  _QWORD v31[4]; // [rsp+A0h] [rbp-60h] BYREF
  _BYTE v32[208]; // [rsp+C0h] [rbp-40h] BYREF

  v4 = (_OWORD *)sub_1E5DD09C5B0(32);
  v5 = (void *)sub_1E5DD09C5B0(32);
  v6 = a2;
  if ( a2[3] > 0xFu )
    v6 = (_QWORD *)*a2;
  v7 = sub_1E5DD055EC0(v32, v6, a2[2]);
  v8 = v7 != 0;
  if ( v7 )
    goto LABEL_11;
  v9 = a2;
  if ( a2[3] > 0xFu )
    v9 = (_QWORD *)*a2;
  v10 = sub_1E5DD056200(v32, v9, a2[2]);
  v8 = v10 != 0;
  if ( v10 )
    goto LABEL_12;
  v11 = sub_1E5DD055E40(v32, v5);
  v8 = v11 != 0;
  v12 = v4;
  if ( v11 )
  {
LABEL_13:
    operator_delete(v12);
    operator_delete(v5);
    v25 = sub_1E5DCC17160(v31, v8);
    v26 = sub_1E5DCC0CA20((__int64)v30, (__int64)"sodium.aead.chachapoly.key: Couldn't hmac final - ");
    v27 = (_QWORD *)sub_1E5DCC5FA60((__int64)v29, v26, (__int64)v25);
    sub_1E5DCC2E900((__int64)v28, v27);
    sub_1E5DD0BE040(v28, &_TI2_AVruntime_error_std__);
    JUMPOUT(0x1E5DCD55607LL);
  }
  v13 = sub_1E5DD05BDA0((_DWORD)v4, 32, 0, 0, (__int64)v5, 32);
  v8 = v13 != 0;
  if ( v13 )
  {
    operator_delete(v4);
    operator_delete(v5);
    v16 = sub_1E5DCC17160(v31, v8);
    v17 = sub_1E5DCC0CA20((__int64)v30, (__int64)"sodium.aead.chachapoly.key: Couldn't salt - ");
    v18 = (_QWORD *)sub_1E5DCC5FA60((__int64)v29, v17, (__int64)v16);
    sub_1E5DCC2E900((__int64)v28, v18);
    sub_1E5DD0BE040(v28, &_TI2_AVruntime_error_std__);
LABEL_11:
    operator_delete(v4);
    operator_delete(v5);
    v19 = sub_1E5DCC17160(v29, v8);
    v20 = sub_1E5DCC0CA20((__int64)v30, (__int64)"sodium.aead.chachapoly.key: Couldn't hmac init - ");
    v21 = (_QWORD *)sub_1E5DCC5FA60((__int64)v31, v20, (__int64)v19);
    sub_1E5DCC2E900((__int64)v28, v21);
    sub_1E5DD0BE040(v28, &_TI2_AVruntime_error_std__);
LABEL_12:
    operator_delete(v4);
    operator_delete(v5);
    v22 = sub_1E5DCC17160(v31, v8);
    v23 = sub_1E5DCC0CA20((__int64)v30, (__int64)"sodium.aead.chachapoly.key: Couldn't hmac update - ");
    v24 = (_QWORD *)sub_1E5DCC5FA60((__int64)v29, v23, (__int64)v22);
    sub_1E5DCC2E900((__int64)v28, v24);
    sub_1E5DD0BE040(v28, &_TI2_AVruntime_error_std__);
    goto LABEL_13;
  }
  *(_OWORD *)a1 = 0;
  *(_QWORD *)(a1 + 16) = 0;
  *(_QWORD *)(a1 + 24) = 0;
  v14 = operator_new(0x30u);
  *(_QWORD *)a1 = v14;
  *(_QWORD *)(a1 + 16) = 32;
  *(_QWORD *)(a1 + 24) = 47;
  *(_OWORD *)v14 = *v4;
  *(_OWORD *)(v14 + 16) = v4[1];
  *(_BYTE *)(v14 + 32) = 0;
  operator_delete(v4);
  operator_delete(v5);
  std::string::_Tidy_deallocate((__int64)a2);
  return a1;
}

