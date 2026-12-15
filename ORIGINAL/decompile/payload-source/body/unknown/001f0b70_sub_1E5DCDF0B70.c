// RVA 0x1f0b70  size 631 B  kind function
// class -
// symbol sub_1E5DCDF0B70  category unknown
// body is Hex-Rays output, unmodified: 001f0b70.c
// RVA 0x1F0B70  EA 0x1E5DCDF0B70  size 631
// name sub_1E5DCDF0B70
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCDF0B70(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 (__fastcall ***v5)(_QWORD, __int64 *); // rcx
  char v6; // r14
  unsigned __int8 v7; // dl
  __int64 v8; // rcx
  __int64 v9; // rdx
  unsigned __int8 v10; // dl
  __int64 v11; // rcx
  unsigned __int8 v12; // dl
  __int64 v13; // rcx
  void *v14; // rcx
  __int64 v15; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v16; // [rsp+40h] [rbp-C0h] BYREF
  __int128 v17; // [rsp+48h] [rbp-B8h]
  __int128 v18; // [rsp+58h] [rbp-A8h]
  char v19; // [rsp+68h] [rbp-98h]
  char v20; // [rsp+69h] [rbp-97h]
  __int64 v21; // [rsp+78h] [rbp-88h]
  char v22[8]; // [rsp+80h] [rbp-80h] BYREF
  char v23[24]; // [rsp+88h] [rbp-78h] BYREF
  char v24[32]; // [rsp+A0h] [rbp-60h] BYREF
  _BYTE v25[48]; // [rsp+C0h] [rbp-40h] BYREF
  char v26; // [rsp+F0h] [rbp-10h] BYREF
  char *v27; // [rsp+128h] [rbp+28h]
  unsigned __int8 v28; // [rsp+138h] [rbp+38h]
  __int64 v29[2]; // [rsp+140h] [rbp+40h] BYREF

  v5 = *(__int64 (__fastcall ****)(_QWORD, __int64 *))(a1 + 56);
  v6 = *(_BYTE *)(a1 + 224);
  if ( !v5 )
  {
    v16 = a3;
    v17 = 0;
    v18 = 0;
    v19 = 0;
    v20 = v6;
    sub_1E5DCDF2910(a1, &v16);
    if ( v19 )
    {
      sub_1E5DCC4A610(&v15, 9);
      v12 = *(_BYTE *)a3;
      *(_BYTE *)a3 = 9;
      v13 = *(_QWORD *)(a3 + 8);
      *(_QWORD *)(a3 + 8) = v15;
      v15 = v13;
      sub_1E5DCC454C0(&v15, v12);
      v14 = (void *)v17;
      if ( !(_QWORD)v17 )
        return;
      if ( (((_QWORD)v18 - (_QWORD)v17) & 0xFFFFFFFFFFFFFFF8uLL) < 0x1000 )
        goto LABEL_14;
      v14 = *(void **)(v17 - 8);
      if ( (unsigned __int64)(v17 - (_QWORD)v14 - 8) <= 0x1F )
        goto LABEL_14;
    }
    else
    {
      v14 = (void *)v17;
      if ( !(_QWORD)v17 )
        return;
      if ( (((_QWORD)v18 - (_QWORD)v17) & 0xFFFFFFFFFFFFFFF8uLL) < 0x1000
        || (v14 = *(void **)(v17 - 8), (unsigned __int64)(v17 - (_QWORD)v14 - 8) <= 0x1F) )
      {
LABEL_14:
        operator_delete(v14);
        return;
      }
    }
    invalid_parameter_noinfo_noreturn();
  }
  v21 = 0;
  v21 = (**v5)(v5, &v16);
  sub_1E5DCC48740((__int64)v22, a3, (__int64)&v16, v6);
  sub_1E5DCDF1D70(a1, v22);
  if ( v25[40] )
  {
    sub_1E5DCC4A610(&v15, 9);
    v7 = *(_BYTE *)a3;
    *(_BYTE *)a3 = 9;
    v8 = *(_QWORD *)(a3 + 8);
    *(_QWORD *)(a3 + 8) = v15;
    v15 = v8;
    sub_1E5DCC454C0(&v15, v7);
    sub_1E5DCC454C0(v29, v28);
  }
  else
  {
    if ( *(_BYTE *)a3 == 9 )
    {
      sub_1E5DCC4A610(&v15, 0);
      v10 = *(_BYTE *)a3;
      *(_BYTE *)a3 = 0;
      v11 = *(_QWORD *)(a3 + 8);
      *(_QWORD *)(a3 + 8) = v15;
      v15 = v11;
      sub_1E5DCC454C0(&v15, v10);
    }
    sub_1E5DCC454C0(v29, v28);
  }
  if ( v27 )
  {
    LOBYTE(v9) = v27 != &v26;
    (*(void (__fastcall **)(char *, __int64))(*(_QWORD *)v27 + 32LL))(v27, v9);
    v27 = nullptr;
  }
  sub_1E5DCC2E490((__int64)v25);
  sub_1E5DCC2E490((__int64)v24);
  sub_1E5DCC0E9C0((__int64)v23);
}

