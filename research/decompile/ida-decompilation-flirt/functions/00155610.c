// RVA 0x155610  EA 0x1E5DCD55610  size 763
// name sub_1E5DCD55610
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD55610(__int64 a1, _QWORD *a2, __int64 a3)
{
  _OWORD *v6; // r14
  void *v7; // rsi
  _QWORD *v8; // rdx
  int v9; // eax
  BOOL v10; // r12d
  int v11; // eax
  BOOL v12; // r12d
  int v13; // eax
  BOOL v14; // r12d
  int v15; // eax
  BOOL v16; // r12d
  _QWORD *v17; // rax
  _QWORD *v19; // rbx
  __int64 v20; // rax
  _QWORD *v21; // rax
  _QWORD *v22; // rbx
  __int64 v23; // rax
  _QWORD *v24; // rax
  _QWORD *v25; // rbx
  __int64 v26; // rax
  _QWORD *v27; // rax
  _QWORD *v28; // rbx
  __int64 v29; // rax
  _QWORD *v30; // rax
  _BYTE pExceptionObject[32]; // [rsp+40h] [rbp-C0h] BYREF
  _QWORD v32[4]; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v33[32]; // [rsp+80h] [rbp-80h] BYREF
  _QWORD v34[4]; // [rsp+A0h] [rbp-60h] BYREF
  _BYTE v35[256]; // [rsp+C0h] [rbp-40h] BYREF

  v6 = operator new(0x20u);
  v7 = operator new(0x20u);
  v8 = a2;
  if ( a2[3] > 0xFu )
    v8 = (_QWORD *)*a2;
  v9 = sub_1E5DD055EC0(v35, v8, a2[2]);
  v10 = v9 != 0;
  if ( v9 )
  {
    j_j_j__free_base(v6);
    j_j_j__free_base(v7);
    v22 = sub_1E5DCC17160(v32, v10);
    v23 = sub_1E5DCC0CA20((__int64)v33, (__int64)"sodium.aead.chachapoly.key: Couldn't hmac init - ");
    v24 = (_QWORD *)sub_1E5DCC5FA60((__int64)v34, v23, (__int64)v22);
    std::domain_error::domain_error((__int64)pExceptionObject, v24);
    throw (std::runtime_error *)pExceptionObject;
  }
  v11 = post_pgo_initialization();
  v12 = v11 != 0;
  if ( v11 )
  {
    j_j_j__free_base(v6);
    j_j_j__free_base(v7);
    v25 = sub_1E5DCC17160(v34, v12);
    v26 = sub_1E5DCC0CA20((__int64)v33, (__int64)"sodium.aead.chachapoly.key: Couldn't hmac update - ");
    v27 = (_QWORD *)sub_1E5DCC5FA60((__int64)v32, v26, (__int64)v25);
    std::domain_error::domain_error((__int64)pExceptionObject, v27);
    throw (std::runtime_error *)pExceptionObject;
  }
  v13 = sub_1E5DD055E40(v35, v7);
  v14 = v13 != 0;
  if ( v13 )
  {
    j_j_j__free_base(v6);
    j_j_j__free_base(v7);
    v28 = sub_1E5DCC17160(v34, v14);
    v29 = sub_1E5DCC0CA20((__int64)v33, (__int64)"sodium.aead.chachapoly.key: Couldn't hmac final - ");
    v30 = (_QWORD *)sub_1E5DCC5FA60((__int64)v32, v29, (__int64)v28);
    std::domain_error::domain_error((__int64)pExceptionObject, v30);
    throw (std::runtime_error *)pExceptionObject;
  }
  v15 = sub_1E5DD05BDA0((_DWORD)v6, 32, 0, 0, (__int64)v7, 32);
  v16 = v15 != 0;
  if ( v15 )
  {
    j_j_j__free_base(v6);
    j_j_j__free_base(v7);
    v19 = sub_1E5DCC17160(v34, v16);
    v20 = sub_1E5DCC0CA20((__int64)v33, (__int64)"sodium.aead.chachapoly.key: Couldn't salt - ");
    v21 = (_QWORD *)sub_1E5DCC5FA60((__int64)v32, v20, (__int64)v19);
    std::domain_error::domain_error((__int64)pExceptionObject, v21);
    throw (std::runtime_error *)pExceptionObject;
  }
  *(_OWORD *)a1 = 0;
  *(_QWORD *)(a1 + 16) = 0;
  *(_QWORD *)(a1 + 24) = 0;
  v17 = sub_1E5DCC108E0(0x30u);
  *(_QWORD *)a1 = v17;
  *(_QWORD *)(a1 + 16) = 32;
  *(_QWORD *)(a1 + 24) = 47;
  *(_OWORD *)v17 = *v6;
  *((_OWORD *)v17 + 1) = v6[1];
  *((_BYTE *)v17 + 32) = 0;
  j_j_j__free_base(v6);
  j_j_j__free_base(v7);
  sub_1E5DCC10CE0((__int64)a2);
  sub_1E5DCC10CE0(a3);
  return a1;
}

