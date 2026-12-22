// RVA 0xa68e0  size 483 B  kind function
// class -
// symbol sub_1E5DCCA68E0  category unclassified
// body is Hex-Rays output, unmodified: 000a68e0.c
// RVA 0xA68E0  EA 0x1E5DCCA68E0  size 483
// name sub_1E5DCCA68E0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCA68E0(__int64 a1)
{
  _QWORD *v1; // rax
  _QWORD *v2; // rax
  __int64 v4; // rax
  __int64 v5; // r8
  __int64 v6; // r9
  __int64 v7; // rax
  __int64 v8; // rax
  __int64 v9; // r8
  __int64 v10; // r9
  __int64 v11; // [rsp+20h] [rbp-A8h] BYREF
  unsigned int v12; // [rsp+28h] [rbp-A0h]
  unsigned int v13; // [rsp+2Ch] [rbp-9Ch]
  _QWORD v14[2]; // [rsp+30h] [rbp-98h] BYREF
  void (*v15)(__int64, const char *, ...); // [rsp+40h] [rbp-88h]
  __int64 v16; // [rsp+48h] [rbp-80h]
  __int64 v17; // [rsp+50h] [rbp-78h]
  _QWORD v18[4]; // [rsp+58h] [rbp-70h] BYREF
  _QWORD v19[4]; // [rsp+78h] [rbp-50h] BYREF
  __int64 v20; // [rsp+98h] [rbp-30h] BYREF
  _BYTE v21[40]; // [rsp+A0h] [rbp-28h] BYREF

  sub_1E5DCC52D50(v18, a1, 1u);
  v14[1] = qword_1E5DD3EA278;
  qword_1E5DD3EA278(a1, 2, 6);
  sub_1E5DCC0F4C0((__int64)v19);
  sub_1E5DCC29AA0(v14, (__int64)&unk_1E5DD2FA600);
  sub_1E5DCC0EDE0((__int64)&unk_1E5DD769610, &v11, v18);
  v1 = sub_1E5DCC0E870((__int64)&unk_1E5DD769610, &v20);
  if ( sub_1E5DCC0E860(&v11, v1) )
  {
    v15 = (void (*)(__int64, const char *, ...))qword_1E5DD3EA218;
    v2 = sub_1E5DCC0F3C0(v18);
    v15(a1, "ui.window_bind_draw: window '%s' is not registered", v2);
    v12 = 0;
    sub_1E5DCC29A90(v14);
    std::string::_string(v19);
    std::string::_string(v18);
    return v12;
  }
  else
  {
    v4 = sub_1E5DCC0F240(&v11);
    sub_1E5DCC2A060(v19, (_QWORD *)(v4 + 96), v5, v6);
    sub_1E5DCCA26D0((__int64)v19, (__int64)v18);
    v16 = sub_1E5DCC572C0((__int64)v21, a1);
    v17 = v16;
    v7 = sub_1E5DCC0F240(&v11);
    sub_1E5DCC1EB30(v7 + 96, v17);
    std::string::_string(v21);
    v8 = sub_1E5DCC0F240(&v11);
    sub_1E5DCC2A060(v19, (_QWORD *)(v8 + 96), v9, v10);
    sub_1E5DCC29A90(v14);
    sub_1E5DCCA3250(a1, (__int64)v18, 2);
    v13 = 0;
    std::string::_string(v19);
    std::string::_string(v18);
    return v13;
  }
}

