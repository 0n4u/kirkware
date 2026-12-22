// RVA 0xA9460  EA 0x1E5DCCA9460  size 1268
// name sub_1E5DCCA9460
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCA9460(__int64 a1)
{
  _QWORD *v1; // rax
  unsigned __int64 jumpbuf_sp; // rax
  void *v4; // rdi
  __int64 v5; // rax
  _QWORD *v6; // rax
  bool v7; // [rsp+30h] [rbp-3F8h]
  char v8; // [rsp+31h] [rbp-3F7h] BYREF
  unsigned __int8 v9; // [rsp+32h] [rbp-3F6h]
  _BYTE v10[5]; // [rsp+33h] [rbp-3F5h] BYREF
  unsigned __int64 v11; // [rsp+38h] [rbp-3F0h]
  int v12; // [rsp+40h] [rbp-3E8h] BYREF
  int v13; // [rsp+44h] [rbp-3E4h] BYREF
  int v14; // [rsp+48h] [rbp-3E0h] BYREF
  unsigned int v15; // [rsp+4Ch] [rbp-3DCh]
  unsigned int v16; // [rsp+50h] [rbp-3D8h]
  __int64 v17; // [rsp+58h] [rbp-3D0h]
  __int64 v18; // [rsp+60h] [rbp-3C8h]
  __int64 (__fastcall *v19)(_QWORD, _QWORD); // [rsp+68h] [rbp-3C0h]
  double (__fastcall *v20)(_QWORD, _QWORD); // [rsp+70h] [rbp-3B8h]
  _BYTE *v21; // [rsp+78h] [rbp-3B0h]
  __int64 v22; // [rsp+80h] [rbp-3A8h]
  __m128 (__fastcall *v23)(_QWORD, _QWORD); // [rsp+88h] [rbp-3A0h]
  char *v24; // [rsp+90h] [rbp-398h]
  _QWORD *v25; // [rsp+98h] [rbp-390h]
  __int64 v26; // [rsp+A0h] [rbp-388h]
  _QWORD *v27; // [rsp+A8h] [rbp-380h]
  unsigned __int64 v28; // [rsp+B0h] [rbp-378h]
  __int64 v29; // [rsp+B8h] [rbp-370h]
  __int64 v30; // [rsp+C0h] [rbp-368h]
  _QWORD *v31; // [rsp+C8h] [rbp-360h]
  __m128 (__fastcall *v32)(_QWORD, _QWORD); // [rsp+D0h] [rbp-358h]
  _QWORD *v33; // [rsp+D8h] [rbp-350h]
  _QWORD *v34; // [rsp+E0h] [rbp-348h]
  char *v35; // [rsp+E8h] [rbp-340h]
  _QWORD *v36; // [rsp+F0h] [rbp-338h]
  _QWORD v37[3]; // [rsp+F8h] [rbp-330h] BYREF
  _QWORD v38[4]; // [rsp+110h] [rbp-318h] BYREF
  _QWORD v39[4]; // [rsp+130h] [rbp-2F8h] BYREF
  _QWORD v40[4]; // [rsp+150h] [rbp-2D8h] BYREF
  _QWORD v41[4]; // [rsp+170h] [rbp-2B8h] BYREF
  _BYTE v42[32]; // [rsp+190h] [rbp-298h] BYREF
  _QWORD v43[4]; // [rsp+1B0h] [rbp-278h] BYREF
  _QWORD v44[4]; // [rsp+1D0h] [rbp-258h] BYREF
  char v45; // [rsp+1F0h] [rbp-238h]
  _QWORD v46[13]; // [rsp+1F8h] [rbp-230h] BYREF
  int v47; // [rsp+260h] [rbp-1C8h]
  _QWORD v48[4]; // [rsp+2A0h] [rbp-188h] BYREF
  char v49; // [rsp+2C0h] [rbp-168h] BYREF
  char v50; // [rsp+2E0h] [rbp-148h] BYREF
  _BYTE v51[296]; // [rsp+300h] [rbp-128h] BYREF

  sub_1E5DCCA54E0(a1);
  sub_1E5DCC52D50(v41, a1, 1u);
  sub_1E5DCC52D50(v38, a1, 2u);
  v19 = qword_1E5DD3EA130;
  if ( (unsigned int)qword_1E5DD3EA130(a1, 3) )
  {
    v12 = 0x2000;
    v13 = 16;
    v20 = qword_1E5DD3EA128;
    v14 = (int)qword_1E5DD3EA128(a1, 3);
    v17 = *sub_1E5DCC14FF0(&v14, &v13, &v12);
  }
  else
  {
    v17 = 1024;
  }
  v11 = v17;
  sub_1E5DCCA58C0((__int64)v39, a1, v41, (__int64)"input");
  if ( byte_1E5DD43C64D )
  {
    sub_1E5DCC0F400((__int64)v40, (__int64)v38);
    v7 = sub_1E5DCCA1440((_DWORD *)qword_1E5DD769650, (__int64)qword_1E5DD2FA650, v39, v40, v38);
    sub_1E5DCCA8280((__int64)v43);
    sub_1E5DCC2A060(v43, qword_1E5DD2FA650);
    v45 = 16;
    sub_1E5DCC2A060(v44, v39);
    sub_1E5DCC2A060(v46, v41);
    sub_1E5DCC2A060(v48, v40);
    v47 = v11;
    v21 = v51;
    v22 = sub_1E5DCCA2320((__int64)v51, (__int64)v43);
    sub_1E5DCCA2260(v22);
    v23 = qword_1E5DD3EA598;
    qword_1E5DD3EA598(a1, v7);
    v24 = &v49;
    v1 = sub_1E5DCC0F3C0(v40);
    v25 = (_QWORD *)sub_1E5DCC0CA20((__int64)v24, (__int64)v1);
    sub_1E5DCC55850(a1, v25);
    v15 = 2;
    sub_1E5DCCA2070((__int64)v43);
    sub_1E5DCC06530(v40);
    sub_1E5DCC06530(v39);
    sub_1E5DCC06530(v38);
    sub_1E5DCC06530(v41);
    return v15;
  }
  else
  {
    v26 = sub_1E5DCC05B00((__int64)v10);
    v8 = 0;
    sub_1E5DCCCCC30(v37, v11 + 1, &v8, v26);
    jumpbuf_sp = _except_get_jumpbuf_sp((__int64)v38);
    if ( jumpbuf_sp >= v11 )
      v18 = v11;
    else
      v18 = _except_get_jumpbuf_sp((__int64)v38);
    v28 = v18;
    v27 = sub_1E5DCC0F3C0(v38);
    v4 = (void *)sub_1E5DCC0EAB0((__int64)v37);
    qmemcpy(v4, v27, v28);
    v29 = sub_1E5DCC8D9A0(v37);
    v30 = sub_1E5DCC0EAB0((__int64)v37);
    v31 = sub_1E5DCC0F3C0(v39);
    v9 = sub_1E5DCE12B70((_DWORD)v31, v30, v29, 0, 0, 0);
    v32 = qword_1E5DD3EA598;
    qword_1E5DD3EA598(a1, v9);
    v35 = &v50;
    v5 = sub_1E5DCC0EAB0((__int64)v37);
    v33 = (_QWORD *)sub_1E5DCC0CA20((__int64)v42, v5);
    v34 = v33;
    v6 = sub_1E5DCC0F3C0(v33);
    v36 = (_QWORD *)sub_1E5DCC0CA20((__int64)v35, (__int64)v6);
    sub_1E5DCC55850(a1, v36);
    sub_1E5DCC06530(v42);
    v16 = 2;
    sub_1E5DCC0E8A0(v37);
    sub_1E5DCC06530(v39);
    sub_1E5DCC06530(v38);
    sub_1E5DCC06530(v41);
    return v16;
  }
}

