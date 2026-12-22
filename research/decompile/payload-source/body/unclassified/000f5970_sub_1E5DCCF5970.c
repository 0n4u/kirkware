// RVA 0xf5970  size 778 B  kind function
// class -
// symbol sub_1E5DCCF5970  category unclassified
// body is Hex-Rays output, unmodified: 000f5970.c
// RVA 0xF5970  EA 0x1E5DCCF5970  size 778
// name sub_1E5DCCF5970
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCF5970(__int64 a1)
{
  __int64 v2; // rax
  __int64 v3; // rax
  unsigned __int64 v4; // rax
  _QWORD *v5; // [rsp+20h] [rbp-1B8h]
  _QWORD *v6; // [rsp+30h] [rbp-1A8h]
  __int64 v7; // [rsp+48h] [rbp-190h]
  _QWORD *v8; // [rsp+60h] [rbp-178h]
  _QWORD *v9; // [rsp+68h] [rbp-170h]
  __int64 v10; // [rsp+78h] [rbp-160h] BYREF
  _QWORD *v11; // [rsp+80h] [rbp-158h]
  _QWORD *v12; // [rsp+88h] [rbp-150h]
  _QWORD *v13; // [rsp+90h] [rbp-148h]
  _QWORD *v14; // [rsp+98h] [rbp-140h]
  const void **v15; // [rsp+A0h] [rbp-138h]
  const void **v16; // [rsp+A8h] [rbp-130h]
  void **v17; // [rsp+B0h] [rbp-128h]
  void **v18; // [rsp+B8h] [rbp-120h]
  __int64 v19; // [rsp+C0h] [rbp-118h]
  __int64 v20; // [rsp+C8h] [rbp-110h]
  _QWORD *v21; // [rsp+D0h] [rbp-108h]
  __int64 v22; // [rsp+D8h] [rbp-100h]
  char *v23; // [rsp+E0h] [rbp-F8h]
  _QWORD *v24; // [rsp+E8h] [rbp-F0h]
  __int64 v25; // [rsp+F0h] [rbp-E8h] BYREF
  __int64 v26; // [rsp+F8h] [rbp-E0h] BYREF
  __int64 v27; // [rsp+100h] [rbp-D8h] BYREF
  __int64 v28; // [rsp+108h] [rbp-D0h] BYREF
  _BYTE v29[32]; // [rsp+110h] [rbp-C8h] BYREF
  _BYTE v30[32]; // [rsp+130h] [rbp-A8h] BYREF
  _QWORD v31[4]; // [rsp+150h] [rbp-88h] BYREF
  _QWORD v32[4]; // [rsp+170h] [rbp-68h] BYREF
  _BYTE v33[32]; // [rsp+190h] [rbp-48h] BYREF
  char v34; // [rsp+1B0h] [rbp-28h] BYREF

  v7 = sub_1E5DCC0CA20((__int64)v33, (__int64)"serve.socket");
  v5 = (_QWORD *)sub_1E5DCC580A0(a1, 1u, v7);
  v9 = sub_1E5DCC0EDE0(v5[4] + 16LL, &v25, v5);
  v8 = sub_1E5DCC0E870(v5[4] + 16LL, &v26);
  if ( sub_1E5DCC0E860(v9, v8) )
    return 0;
  v6 = (_QWORD *)sub_1E5DCD012B0(v5[4] + 16LL, v5);
  v2 = sub_1E5DCC0EAB0((__int64)(v5 + 5));
  v10 = sub_1E5DCCE6380(v2);
  v12 = sub_1E5DCC60C00(v6, &v27, (unsigned __int8 *)&v10);
  v11 = sub_1E5DCC0E870((__int64)v6, &v28);
  if ( sub_1E5DCC0E860(v12, v11) )
    return 0;
  v23 = &v34;
  v3 = sub_1E5DCC0EAB0((__int64)(v5 + 5));
  v4 = sub_1E5DCCE6380(v3);
  v13 = sub_1E5DCC28FC0(v32, v4);
  v14 = v13;
  v21 = v13;
  v15 = (const void **)sub_1E5DCC17160(v31, *(unsigned __int16 *)(v5[4] + 152LL));
  v16 = v15;
  v17 = (void **)sub_1E5DCC6ABC0((__int64)v30, "serve.socket: ", v15);
  v18 = v17;
  v19 = sub_1E5DCC35A60((__int64)v29, v17, " #");
  v20 = v19;
  v22 = v19;
  v24 = (_QWORD *)sub_1E5DCC5FA60((__int64)v23, v19, (__int64)v21);
  sub_1E5DCC55850(a1, v24);
  std::string::_string(v29);
  std::string::_string(v30);
  std::string::_string(v31);
  std::string::_string(v32);
  return 1;
}

