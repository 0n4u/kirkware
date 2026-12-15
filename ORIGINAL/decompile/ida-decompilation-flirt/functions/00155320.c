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
  int v9; // eax
  BOOL v10; // r15d
  int v11; // eax
  BOOL v12; // r15d
  int v13; // eax
  BOOL v14; // r15d
  _QWORD *v15; // rax
  _QWORD *v17; // rbx
  __int64 v18; // rax
  _QWORD *v19; // rax
  _QWORD *v20; // rbx
  __int64 v21; // rax
  _QWORD *v22; // rax
  _QWORD *v23; // rbx
  __int64 v24; // rax
  _QWORD *v25; // rax
  _QWORD *v26; // rbx
  __int64 v27; // rax
  _QWORD *v28; // rax
  _BYTE pExceptionObject[32]; // [rsp+40h] [rbp-C0h] BYREF
  _QWORD v30[4]; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v31[32]; // [rsp+80h] [rbp-80h] BYREF
  _QWORD v32[4]; // [rsp+A0h] [rbp-60h] BYREF
  _BYTE v33[208]; // [rsp+C0h] [rbp-40h] BYREF

  v4 = operator new(0x20u);
  v5 = operator new(0x20u);
  v6 = a2;
  if ( a2[3] > 0xFu )
    v6 = (_QWORD *)*a2;
  v7 = sub_1E5DD055EC0(v33, v6, a2[2]);
  v8 = v7 != 0;
  if ( v7 )
  {
    j_j_j__free_base(v4);
    j_j_j__free_base(v5);
    v20 = sub_1E5DCC17160(v30, v8);
    v21 = sub_1E5DCC0CA20((__int64)v31, (__int64)"sodium.aead.chachapoly.key: Couldn't hmac init - ");
    v22 = (_QWORD *)sub_1E5DCC5FA60((__int64)v32, v21, (__int64)v20);
    std::domain_error::domain_error((__int64)pExceptionObject, v22);
    throw (std::runtime_error *)pExceptionObject;
  }
  v9 = post_pgo_initialization();
  v10 = v9 != 0;
  if ( v9 )
  {
    j_j_j__free_base(v4);
    j_j_j__free_base(v5);
    v23 = sub_1E5DCC17160(v32, v10);
    v24 = sub_1E5DCC0CA20((__int64)v31, (__int64)"sodium.aead.chachapoly.key: Couldn't hmac update - ");
    v25 = (_QWORD *)sub_1E5DCC5FA60((__int64)v30, v24, (__int64)v23);
    std::domain_error::domain_error((__int64)pExceptionObject, v25);
    throw (std::runtime_error *)pExceptionObject;
  }
  v11 = sub_1E5DD055E40(v33, v5);
  v12 = v11 != 0;
  if ( v11 )
  {
    j_j_j__free_base(v4);
    j_j_j__free_base(v5);
    v26 = sub_1E5DCC17160(v32, v12);
    v27 = sub_1E5DCC0CA20((__int64)v31, (__int64)"sodium.aead.chachapoly.key: Couldn't hmac final - ");
    v28 = (_QWORD *)sub_1E5DCC5FA60((__int64)v30, v27, (__int64)v26);
    std::domain_error::domain_error((__int64)pExceptionObject, v28);
    throw (std::runtime_error *)pExceptionObject;
  }
  v13 = sub_1E5DD05BDA0((_DWORD)v4, 32, 0, 0, (__int64)v5, 32);
  v14 = v13 != 0;
  if ( v13 )
  {
    j_j_j__free_base(v4);
    j_j_j__free_base(v5);
    v17 = sub_1E5DCC17160(v32, v14);
    v18 = sub_1E5DCC0CA20((__int64)v31, (__int64)"sodium.aead.chachapoly.key: Couldn't salt - ");
    v19 = (_QWORD *)sub_1E5DCC5FA60((__int64)v30, v18, (__int64)v17);
    std::domain_error::domain_error((__int64)pExceptionObject, v19);
    throw (std::runtime_error *)pExceptionObject;
  }
  *(_OWORD *)a1 = 0;
  *(_QWORD *)(a1 + 16) = 0;
  *(_QWORD *)(a1 + 24) = 0;
  v15 = sub_1E5DCC108E0(0x30u);
  *(_QWORD *)a1 = v15;
  *(_QWORD *)(a1 + 16) = 32;
  *(_QWORD *)(a1 + 24) = 47;
  *(_OWORD *)v15 = *v4;
  *((_OWORD *)v15 + 1) = v4[1];
  *((_BYTE *)v15 + 32) = 0;
  j_j_j__free_base(v4);
  j_j_j__free_base(v5);
  sub_1E5DCC10CE0((__int64)a2);
  return a1;
}

