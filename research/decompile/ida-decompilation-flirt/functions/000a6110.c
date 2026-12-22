// RVA 0xA6110  EA 0x1E5DCCA6110  size 618
// name sub_1E5DCCA6110
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCA6110(__int64 a1)
{
  signed int v1; // eax
  _QWORD *v2; // rax
  __int64 v3; // rax
  __int64 v4; // rax
  signed int i; // [rsp+20h] [rbp-228h]
  unsigned int v7; // [rsp+24h] [rbp-224h]
  int v8; // [rsp+28h] [rbp-220h]
  signed int v9; // [rsp+2Ch] [rbp-21Ch]
  _QWORD v10[2]; // [rsp+38h] [rbp-210h] BYREF
  __int64 v11; // [rsp+48h] [rbp-200h]
  _Mtx_t v12; // [rsp+50h] [rbp-1F8h] BYREF
  _QWORD v13[4]; // [rsp+58h] [rbp-1F0h] BYREF
  __int64 v14; // [rsp+78h] [rbp-1D0h] BYREF
  _QWORD v15[4]; // [rsp+80h] [rbp-1C8h] BYREF
  _BYTE v16[32]; // [rsp+A0h] [rbp-1A8h] BYREF
  _QWORD v17[4]; // [rsp+C0h] [rbp-188h] BYREF
  __int64 v18[4]; // [rsp+E0h] [rbp-168h] BYREF
  char v19[328]; // [rsp+100h] [rbp-148h] BYREF

  sub_1E5DCC52D50(v13, a1, 1u);
  sub_1E5DCC52D50(v15, a1, 2u);
  v7 = 0;
  v8 = 0;
  v10[1] = qword_1E5DD3EA140;
  qword_1E5DD3EA140(a1);
  v9 = v1;
  for ( i = 3; i <= v9; ++i )
  {
    if ( sub_1E5DCC55CA0(a1, i) )
    {
      v7 = i;
    }
    else if ( sub_1E5DCC55B50(a1, i, 6) )
    {
      v8 = i;
    }
  }
  sub_1E5DCCA6380(v17);
  sub_1E5DCC2A060(v17, v13);
  sub_1E5DCC2A060(v18, v15);
  v11 = sub_1E5DCC572C0((__int64)v16, a1);
  sub_1E5DCC1EB30((__int64)v19, v11);
  sub_1E5DCC06530(v16);
  if ( v7 )
    sub_1E5DCCA5070(a1, v7, (__int64)v17);
  std::lock_guard<std::mutex>::lock_guard<std::mutex>(&v12, dword_1E5DD2FA600);
  sub_1E5DCC0EDE0((__int64)&unk_1E5DD769610, v10, v13);
  v2 = sub_1E5DCC0E870((__int64)&unk_1E5DD769610, &v14);
  if ( unknown_libname_63(v10, v2) )
  {
    sub_1E5DCC29BB0(&unk_1E5DD76B3E0, v13);
  }
  else
  {
    v3 = sub_1E5DCC0F240(v10);
    sub_1E5DCCA26D0(v3 + 96, (__int64)v13);
  }
  if ( v8 )
    sub_1E5DCCA3250(a1, (__int64)v13, v8);
  v4 = sub_1E5DCCCE630(&unk_1E5DD769610, v13);
  sub_1E5DCCA6790(v4, v17);
  std::lock_guard<std::mutex>::~lock_guard<std::mutex>(&v12);
  sub_1E5DCCA6710(v17);
  sub_1E5DCC06530(v15);
  sub_1E5DCC06530(v13);
  return 0;
}

