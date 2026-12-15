// RVA 0x1511A0  EA 0x1E5DCD511A0  size 538
// name sub_1E5DCD511A0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD511A0(__int64 a1, __int64 a2)
{
  _OWORD *v4; // rdi
  _OWORD *v5; // rbx
  int v6; // eax
  BOOL v7; // esi
  _QWORD *v8; // rax
  _BYTE *v9; // rcx
  _QWORD *v10; // rax
  void *v11; // rcx
  _QWORD *v13; // rbx
  __int64 v14; // rax
  _QWORD *v15; // rax
  _QWORD *pExceptionObject; // [rsp+30h] [rbp-88h] BYREF
  __int64 v17; // [rsp+38h] [rbp-80h]
  __int64 v18; // [rsp+40h] [rbp-78h]
  unsigned __int64 v19; // [rsp+48h] [rbp-70h]
  __int64 v20[4]; // [rsp+50h] [rbp-68h] BYREF
  char v21[32]; // [rsp+70h] [rbp-48h] BYREF
  char v22[32]; // [rsp+90h] [rbp-28h] BYREF

  v4 = operator new(0x20u);
  v5 = operator new(0x40u);
  v6 = sub_1E5DD055BE0(v4, v5);
  v7 = v6 != 0;
  if ( v6 )
  {
    j_j_j__free_base(v4);
    j_j_j__free_base(v5);
    v13 = sub_1E5DCC17160(v20, v7);
    v14 = sub_1E5DCC0CA20((__int64)v21, (__int64)"sodium.signature.key: Couldn't generate - ");
    v15 = (_QWORD *)sub_1E5DCC5FA60((__int64)v22, v14, (__int64)v13);
    std::domain_error::domain_error((__int64)&pExceptionObject, v15);
    throw (std::runtime_error *)&pExceptionObject;
  }
  v17 = 0;
  v8 = sub_1E5DCC108E0(0x30u);
  pExceptionObject = v8;
  v18 = 32;
  v19 = 47;
  *(_OWORD *)v8 = *v4;
  *((_OWORD *)v8 + 1) = v4[1];
  *((_BYTE *)v8 + 32) = 0;
  sub_1E5DCC1EB30(a1, (__int64)&pExceptionObject);
  if ( v19 > 0xF )
  {
    v9 = pExceptionObject;
    if ( v19 + 1 >= 0x1000 )
    {
      v9 = (_BYTE *)*(pExceptionObject - 1);
      if ( (unsigned __int64)((char *)pExceptionObject - v9 - 8) > 0x1F )
        goto LABEL_11;
    }
    j_j_j__free_base(v9);
  }
  v17 = 0;
  v10 = sub_1E5DCC108E0(0x50u);
  pExceptionObject = v10;
  v18 = 64;
  v19 = 79;
  *(_OWORD *)v10 = *v5;
  *((_OWORD *)v10 + 1) = v5[1];
  *((_OWORD *)v10 + 2) = v5[2];
  *((_OWORD *)v10 + 3) = v5[3];
  *((_BYTE *)v10 + 64) = 0;
  sub_1E5DCC1EB30(a2, (__int64)&pExceptionObject);
  if ( v19 > 0xF )
  {
    v11 = pExceptionObject;
    if ( v19 + 1 < 0x1000
      || (v11 = (void *)*(pExceptionObject - 1), (unsigned __int64)((char *)pExceptionObject - (_BYTE *)v11 - 8) <= 0x1F) )
    {
      j_j_j__free_base(v11);
      goto LABEL_10;
    }
LABEL_11:
    invoke_watson(nullptr, nullptr, nullptr, 0, 0);
  }
LABEL_10:
  j_j_j__free_base(v4);
  return j_j_j__free_base(v5);
}

