// RVA 0x10f880  size 236 B  kind function
// class -
// symbol sub_1E5DCD0F880  category unclassified
// body is Hex-Rays output, unmodified: 0010f880.c
// RVA 0x10F880  EA 0x1E5DCD0F880  size 236
// name sub_1E5DCD0F880
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCD0F880(__int64 a1, __int64 a2, _QWORD *a3)
{
  char v5; // al
  char v6; // dh
  char v7; // dl
  __int64 v8; // rax
  void *v9; // rcx
  __int128 v10; // [rsp+30h] [rbp-48h] BYREF
  __int128 v11; // [rsp+40h] [rbp-38h]
  _BYTE v12[40]; // [rsp+50h] [rbp-28h] BYREF
  char v13; // [rsp+88h] [rbp+10h] BYREF
  char v14; // [rsp+89h] [rbp+11h]
  _QWORD *v15; // [rsp+90h] [rbp+18h]

  v15 = a3;
  v5 = (2 * sub_1E5DCD05420(7u)) | 1;
  v13 = v5 & v6;
  v14 = v7 & v5;
  v10 = 0;
  v11 = 0;
  std::string::string(&v10, &v13, 2u);
  v8 = sub_1E5DCC5F9F0((__int64)v12, (void **)&v10, a3);
  sub_1E5DCD11D30(a1, v8);
  if ( *((_QWORD *)&v11 + 1) > 0xFu )
  {
    v9 = (void *)v10;
    if ( (unsigned __int64)(*((_QWORD *)&v11 + 1) + 1LL) >= 0x1000 )
    {
      v9 = *(void **)(v10 - 8);
      if ( (unsigned __int64)(v10 - (_QWORD)v9 - 8) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    operator_delete(v9);
  }
  std::string::_Tidy_deallocate((__int64)a3);
}

