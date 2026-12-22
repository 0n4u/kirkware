// RVA 0xA68E0  EA 0x1E5DCCA68E0  size 483
// name sub_1E5DCCA68E0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCA68E0(__int64 a1)
{
  _QWORD *v1; // rax
  _QWORD *v2; // rax
  __int64 v4; // rax
  __int64 v5; // rax
  __int64 v6; // rax
  __int64 v7; // [rsp+20h] [rbp-A8h] BYREF
  unsigned int v8; // [rsp+28h] [rbp-A0h]
  unsigned int v9; // [rsp+2Ch] [rbp-9Ch]
  _Mtx_t v10[2]; // [rsp+30h] [rbp-98h] BYREF
  void (*v11)(__int64, const char *, ...); // [rsp+40h] [rbp-88h]
  __int64 v12; // [rsp+48h] [rbp-80h]
  __int64 v13; // [rsp+50h] [rbp-78h]
  _QWORD v14[4]; // [rsp+58h] [rbp-70h] BYREF
  _QWORD v15[4]; // [rsp+78h] [rbp-50h] BYREF
  __int64 v16; // [rsp+98h] [rbp-30h] BYREF
  _BYTE v17[40]; // [rsp+A0h] [rbp-28h] BYREF

  sub_1E5DCC52D50(v14, a1, 1u);
  v10[1] = (_Mtx_t)qword_1E5DD3EA278;
  qword_1E5DD3EA278(a1, 2, 6);
  unknown_libname_65((__int64)v15);
  std::lock_guard<std::mutex>::lock_guard<std::mutex>(v10, dword_1E5DD2FA600);
  sub_1E5DCC0EDE0((__int64)&unk_1E5DD769610, &v7, v14);
  v1 = sub_1E5DCC0E870((__int64)&unk_1E5DD769610, &v16);
  if ( unknown_libname_63(&v7, v1) )
  {
    v11 = (void (*)(__int64, const char *, ...))qword_1E5DD3EA218;
    v2 = sub_1E5DCC0F3C0(v14);
    v11(a1, "ui.window_bind_draw: window '%s' is not registered", v2);
    v8 = 0;
    std::lock_guard<std::mutex>::~lock_guard<std::mutex>(v10);
    sub_1E5DCC06530(v15);
    sub_1E5DCC06530(v14);
    return v8;
  }
  else
  {
    v4 = sub_1E5DCC0F240(&v7);
    sub_1E5DCC2A060(v15, (_QWORD *)(v4 + 96));
    sub_1E5DCCA26D0((__int64)v15, (__int64)v14);
    v12 = sub_1E5DCC572C0((__int64)v17, a1);
    v13 = v12;
    v5 = sub_1E5DCC0F240(&v7);
    sub_1E5DCC1EB30(v5 + 96, v13);
    sub_1E5DCC06530(v17);
    v6 = sub_1E5DCC0F240(&v7);
    sub_1E5DCC2A060(v15, (_QWORD *)(v6 + 96));
    std::lock_guard<std::mutex>::~lock_guard<std::mutex>(v10);
    sub_1E5DCCA3250(a1, (__int64)v14, 2);
    v9 = 0;
    sub_1E5DCC06530(v15);
    sub_1E5DCC06530(v14);
    return v9;
  }
}

