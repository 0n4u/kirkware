// RVA 0xa9460  size 1268 B  kind function
// class -
// symbol sub_1E5DCCA9460  category unclassified
// body is Hex-Rays output, unmodified: 000a9460.c
// RVA 0xA9460  EA 0x1E5DCCA9460  size 1268
// name sub_1E5DCCA9460
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCA9460(__int64 a1)
{
  __int64 v1; // r8
  __int64 v2; // r9
  __int64 v3; // r8
  __int64 v4; // r9
  __int64 v5; // r8
  __int64 v6; // r9
  __int64 v7; // r8
  __int64 v8; // r9
  _QWORD *v9; // rax
  unsigned __int64 v11; // rax
  void *v12; // rdi
  __int64 v13; // rax
  _QWORD *v14; // rax
  bool v15; // [rsp+30h] [rbp-3F8h]
  char v16; // [rsp+31h] [rbp-3F7h] BYREF
  unsigned __int8 v17; // [rsp+32h] [rbp-3F6h]
  _BYTE v18[5]; // [rsp+33h] [rbp-3F5h] BYREF
  unsigned __int64 v19; // [rsp+38h] [rbp-3F0h]
  int v20; // [rsp+40h] [rbp-3E8h] BYREF
  int v21; // [rsp+44h] [rbp-3E4h] BYREF
  int v22; // [rsp+48h] [rbp-3E0h] BYREF
  unsigned int v23; // [rsp+4Ch] [rbp-3DCh]
  unsigned int v24; // [rsp+50h] [rbp-3D8h]
  __int64 v25; // [rsp+58h] [rbp-3D0h]
  __int64 v26; // [rsp+60h] [rbp-3C8h]
  __int64 (__fastcall *v27)(_QWORD, _QWORD); // [rsp+68h] [rbp-3C0h]
  double (__fastcall *v28)(_QWORD, _QWORD); // [rsp+70h] [rbp-3B8h]
  _BYTE *v29; // [rsp+78h] [rbp-3B0h]
  __int64 v30; // [rsp+80h] [rbp-3A8h]
  __m128 (__fastcall *v31)(_QWORD, _QWORD); // [rsp+88h] [rbp-3A0h]
  char *v32; // [rsp+90h] [rbp-398h]
  _QWORD *v33; // [rsp+98h] [rbp-390h]
  __int64 v34; // [rsp+A0h] [rbp-388h]
  _QWORD *v35; // [rsp+A8h] [rbp-380h]
  unsigned __int64 v36; // [rsp+B0h] [rbp-378h]
  __int64 v37; // [rsp+B8h] [rbp-370h]
  __int64 v38; // [rsp+C0h] [rbp-368h]
  _QWORD *v39; // [rsp+C8h] [rbp-360h]
  __m128 (__fastcall *v40)(_QWORD, _QWORD); // [rsp+D0h] [rbp-358h]
  _QWORD *v41; // [rsp+D8h] [rbp-350h]
  _QWORD *v42; // [rsp+E0h] [rbp-348h]
  char *v43; // [rsp+E8h] [rbp-340h]
  _QWORD *v44; // [rsp+F0h] [rbp-338h]
  _QWORD v45[3]; // [rsp+F8h] [rbp-330h] BYREF
  _QWORD v46[4]; // [rsp+110h] [rbp-318h] BYREF
  _QWORD v47[4]; // [rsp+130h] [rbp-2F8h] BYREF
  _QWORD v48[4]; // [rsp+150h] [rbp-2D8h] BYREF
  _QWORD v49[4]; // [rsp+170h] [rbp-2B8h] BYREF
  _BYTE v50[32]; // [rsp+190h] [rbp-298h] BYREF
  _QWORD v51[4]; // [rsp+1B0h] [rbp-278h] BYREF
  _QWORD v52[4]; // [rsp+1D0h] [rbp-258h] BYREF
  char v53; // [rsp+1F0h] [rbp-238h]
  _QWORD v54[13]; // [rsp+1F8h] [rbp-230h] BYREF
  int v55; // [rsp+260h] [rbp-1C8h]
  _QWORD v56[4]; // [rsp+2A0h] [rbp-188h] BYREF
  char v57; // [rsp+2C0h] [rbp-168h] BYREF
  char v58; // [rsp+2E0h] [rbp-148h] BYREF
  _BYTE v59[296]; // [rsp+300h] [rbp-128h] BYREF

  sub_1E5DCCA54E0(a1);
  sub_1E5DCC52D50(v49, a1, 1u);
  sub_1E5DCC52D50(v46, a1, 2u);
  v27 = qword_1E5DD3EA130;
  if ( (unsigned int)qword_1E5DD3EA130(a1, 3) )
  {
    v20 = 0x2000;
    v21 = 16;
    v28 = qword_1E5DD3EA128;
    v22 = (int)qword_1E5DD3EA128(a1, 3);
    v25 = *sub_1E5DCC14FF0(&v22, &v21, &v20);
  }
  else
  {
    v25 = 1024;
  }
  v19 = v25;
  sub_1E5DCCA58C0((__int64)v47, a1, v49, (__int64)"input");
  if ( byte_1E5DD43C64D )
  {
    sub_1E5DCC0F400((__int64)v48, (__int64)v46);
    v15 = sub_1E5DCCA1440(qword_1E5DD769650, qword_1E5DD2FA650, v47, v48, v46);
    sub_1E5DCCA8280((__int64)v51);
    sub_1E5DCC2A060(v51, qword_1E5DD2FA650, v1, v2);
    v53 = 16;
    sub_1E5DCC2A060(v52, v47, v3, v4);
    sub_1E5DCC2A060(v54, v49, v5, v6);
    sub_1E5DCC2A060(v56, v48, v7, v8);
    v55 = v19;
    v29 = v59;
    v30 = sub_1E5DCCA2320((__int64)v59, (__int64)v51);
    sub_1E5DCCA2260(v30);
    v31 = qword_1E5DD3EA598;
    qword_1E5DD3EA598(a1, v15);
    v32 = &v57;
    v9 = sub_1E5DCC0F3C0(v48);
    v33 = (_QWORD *)sub_1E5DCC0CA20((__int64)v32, (__int64)v9);
    sub_1E5DCC55850(a1, v33);
    v23 = 2;
    sub_1E5DCCA2070((__int64)v51);
    std::string::_string(v48);
    std::string::_string(v47);
    std::string::_string(v46);
    std::string::_string(v49);
    return v23;
  }
  else
  {
    v34 = ax::NodeEditor::Detail::ContextMenuAction::vfunc14((__int64)v18);
    v16 = 0;
    sub_1E5DCCCCC30(v45, v19 + 1, &v16, v34);
    v11 = NetMessageWriteable::vfunc10((__int64)v46);
    if ( v11 >= v19 )
      v26 = v19;
    else
      v26 = NetMessageWriteable::vfunc10((__int64)v46);
    v36 = v26;
    v35 = sub_1E5DCC0F3C0(v46);
    v12 = (void *)sub_1E5DCC0EAB0((__int64)v45);
    qmemcpy(v12, v35, v36);
    v37 = sub_1E5DCC8D9A0(v45);
    v38 = sub_1E5DCC0EAB0((__int64)v45);
    v39 = sub_1E5DCC0F3C0(v47);
    v17 = sub_1E5DCE12B70((_DWORD)v39, v38, v37, 0, 0, 0);
    v40 = qword_1E5DD3EA598;
    qword_1E5DD3EA598(a1, v17);
    v43 = &v58;
    v13 = sub_1E5DCC0EAB0((__int64)v45);
    v41 = (_QWORD *)sub_1E5DCC0CA20((__int64)v50, v13);
    v42 = v41;
    v14 = sub_1E5DCC0F3C0(v41);
    v44 = (_QWORD *)sub_1E5DCC0CA20((__int64)v43, (__int64)v14);
    sub_1E5DCC55850(a1, v44);
    std::string::_string(v50);
    v24 = 2;
    sub_1E5DCC0E8A0(v45);
    std::string::_string(v47);
    std::string::_string(v46);
    std::string::_string(v49);
    return v24;
  }
}

