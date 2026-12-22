// RVA 0x4a000  size 317 B  kind function
// class -
// symbol sub_1E5DCC4A000  category unknown
// body is Hex-Rays output, unmodified: 0004a000.c
// RVA 0x4A000  EA 0x1E5DCC4A000  size 317
// name sub_1E5DCC4A000
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DCC4A000(_QWORD *a1, __int64 a2)
{
  __int64 v4; // rbx
  __int64 v5; // rdx
  __int64 v6; // rcx
  char v7; // bl
  __int64 v8; // rdi
  __int64 v9; // rbx
  char v10; // dl
  __int64 v11; // r8
  unsigned __int8 v13[8]; // [rsp+20h] [rbp-38h] BYREF
  __int64 v14; // [rsp+28h] [rbp-30h] BYREF
  _QWORD v15[5]; // [rsp+30h] [rbp-28h] BYREF
  _QWORD *v16; // [rsp+70h] [rbp+18h] BYREF
  int v17; // [rsp+78h] [rbp+20h] BYREF

  v14 = 0;
  sub_1E5DCC454C0(&v14, 0);
  v13[0] = 3;
  v4 = sub_1E5DD09BEE4(32);
  v15[0] = &v16;
  v15[1] = v4;
  sub_1E5DCC0F400(v4, a2);
  v14 = v4;
  LOBYTE(v16) = 4;
  v17 = (__int64)(a1[2] - a1[1]) >> 3;
  v6 = a1[21];
  if ( !v6 )
  {
    sub_1E5DD09D5FC(0, v5);
    JUMPOUT(0x1E5DCC4A13DLL);
  }
  v7 = (*(__int64 (__fastcall **)(__int64, int *, _QWORD **, unsigned __int8 *))(*(_QWORD *)v6 + 16LL))(
         v6,
         &v17,
         &v16,
         v13);
  LOBYTE(v16) = v7;
  sub_1E5DCC4AD50(a1 + 8, &v16);
  if ( v7 && *(_QWORD *)(a1[2] - 8LL) )
  {
    v16 = v15;
    v8 = sub_1E5DCC4E7C0(v15, a1 + 23);
    v9 = sub_1E5DCC4E680(*(_QWORD *)(*(_QWORD *)(a1[2] - 8LL) + 8LL), a2);
    v10 = *(_BYTE *)v9;
    *(_BYTE *)v9 = *(_BYTE *)v8;
    *(_BYTE *)v8 = v10;
    v11 = *(_QWORD *)(v9 + 8);
    *(_QWORD *)(v9 + 8) = *(_QWORD *)(v8 + 8);
    *(_QWORD *)(v8 + 8) = v11;
    sub_1E5DCC454C0((__int64 *)(v8 + 8), *(_BYTE *)v8);
    a1[12] = v9;
  }
  sub_1E5DCC454C0(&v14, v13[0]);
  return 1;
}

