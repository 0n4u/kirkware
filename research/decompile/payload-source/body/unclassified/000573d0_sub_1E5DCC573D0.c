// RVA 0x573d0  size 371 B  kind function
// class -
// symbol sub_1E5DCC573D0  category unclassified
// body is Hex-Rays output, unmodified: 000573d0.c
// RVA 0x573D0  EA 0x1E5DCC573D0  size 371
// name sub_1E5DCC573D0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC573D0(__int64 a1, _QWORD *a2, char a3)
{
  __int64 v3; // r8
  __int64 v4; // r9
  __int64 v6; // [rsp+20h] [rbp-88h] BYREF
  __int64 v7; // [rsp+28h] [rbp-80h]
  __int64 v8; // [rsp+30h] [rbp-78h]
  _QWORD *v9; // [rsp+38h] [rbp-70h]
  _QWORD *v10; // [rsp+40h] [rbp-68h]
  __int64 v11; // [rsp+48h] [rbp-60h] BYREF
  __int64 v12; // [rsp+50h] [rbp-58h] BYREF
  _BYTE v13[8]; // [rsp+58h] [rbp-50h] BYREF
  __int64 v14; // [rsp+60h] [rbp-48h] BYREF
  _BYTE v15[16]; // [rsp+68h] [rbp-40h] BYREF
  _BYTE v16[16]; // [rsp+78h] [rbp-30h] BYREF
  _BYTE v17[32]; // [rsp+88h] [rbp-20h] BYREF
  char v19; // [rsp+C0h] [rbp+18h] BYREF

  v19 = a3;
  v6 = a1;
  if ( NetMessageWriteable::vfunc10((__int64)a2) )
  {
    ((void (__fastcall *)(_QWORD *, _BYTE *, __int64 *, _QWORD *))sub_1E5DCC5FB00)(qword_1E5DD769470, v15, &v6, a2);
    ((void (__fastcall *)(void *, _BYTE *, _QWORD *, __int64 *))sub_1E5DCC5FC40)(&unk_1E5DD769500, v16, a2, &v6);
    ((void (__fastcall *)(void *, _BYTE *, __int64 *, char *))sub_1E5DCC5FD80)(&unk_1E5DD7694F0, v17, &v6, &v19);
    if ( !NetMessageWriteable::vfunc10((__int64)qword_1E5DD2FA5A0) )
      sub_1E5DCC2A060(qword_1E5DD2FA5A0, a2, v3, v4);
  }
  v7 = *sub_1E5DCC0E870((__int64)qword_1E5DD76B338, &v11);
  v8 = *sub_1E5DCC0E880(qword_1E5DD76B338, &v12);
  v10 = (_QWORD *)sub_1E5DCC5FA90(v13, v8, v7, &v6);
  v9 = sub_1E5DCC0E870((__int64)qword_1E5DD76B338, &v14);
  if ( sub_1E5DCC0E860(v10, v9) )
    std::vector_unsigned___int64_::push_back((const void **)qword_1E5DD76B338, &v6);
  return std::string::_string(a2);
}

