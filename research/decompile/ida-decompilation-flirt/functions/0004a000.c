// RVA 0x4A000  EA 0x1E5DCC4A000  size 316
// name sub_1E5DCC4A000
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DCC4A000(_QWORD *a1, __int64 a2)
{
  void *v4; // rbx
  __int64 v5; // rcx
  char v6; // bl
  __int64 v7; // rdi
  __int64 v8; // rbx
  char v9; // dl
  __int64 v10; // r8
  unsigned __int8 v12[8]; // [rsp+20h] [rbp-38h] BYREF
  void *v13; // [rsp+28h] [rbp-30h] BYREF
  _QWORD v14[5]; // [rsp+30h] [rbp-28h] BYREF
  _QWORD *v15; // [rsp+70h] [rbp+18h] BYREF
  int v16; // [rsp+78h] [rbp+20h] BYREF

  v13 = nullptr;
  sub_1E5DCC454C0((__int64 *)&v13, 0);
  v12[0] = 3;
  v4 = operator new(0x20u);
  v14[0] = &v15;
  v14[1] = v4;
  sub_1E5DCC0F400((__int64)v4, a2);
  v13 = v4;
  LOBYTE(v15) = 4;
  v16 = (__int64)(a1[2] - a1[1]) >> 3;
  v5 = a1[21];
  if ( !v5 )
    __scrt_throw_std_bad_alloc();
  v6 = (*(__int64 (__fastcall **)(__int64, int *, _QWORD **, unsigned __int8 *))(*(_QWORD *)v5 + 16LL))(
         v5,
         &v16,
         &v15,
         v12);
  LOBYTE(v15) = v6;
  sub_1E5DCC4AD50(a1 + 8, &v15);
  if ( v6 && *(_QWORD *)(a1[2] - 8LL) )
  {
    v15 = v14;
    v7 = sub_1E5DCC4E7C0(v14, a1 + 23);
    v8 = sub_1E5DCC4E680(*(_QWORD *)(*(_QWORD *)(a1[2] - 8LL) + 8LL), a2);
    v9 = *(_BYTE *)v8;
    *(_BYTE *)v8 = *(_BYTE *)v7;
    *(_BYTE *)v7 = v9;
    v10 = *(_QWORD *)(v8 + 8);
    *(_QWORD *)(v8 + 8) = *(_QWORD *)(v7 + 8);
    *(_QWORD *)(v7 + 8) = v10;
    sub_1E5DCC454C0((__int64 *)(v7 + 8), *(_BYTE *)v7);
    a1[12] = v8;
  }
  sub_1E5DCC454C0((__int64 *)&v13, v12[0]);
  return 1;
}

