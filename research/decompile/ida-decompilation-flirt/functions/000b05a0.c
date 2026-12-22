// RVA 0xB05A0  EA 0x1E5DCCB05A0  size 910
// name sub_1E5DCCB05A0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCB05A0(__int64 a1)
{
  float v1; // xmm0_4
  float v2; // xmm0_4
  float v3; // xmm0_4
  float v4; // xmm0_4
  float v6; // xmm0_4
  _OWORD *v7; // rax
  float *v8; // rax
  float *v9; // rax
  float v10; // [rsp+30h] [rbp-308h]
  float v11; // [rsp+34h] [rbp-304h]
  float v12; // [rsp+38h] [rbp-300h]
  float v13; // [rsp+3Ch] [rbp-2FCh]
  float v14; // [rsp+40h] [rbp-2F8h]
  int v15; // [rsp+4Ch] [rbp-2ECh]
  float v16; // [rsp+50h] [rbp-2E8h] BYREF
  double (__fastcall *v17)(_QWORD, _QWORD); // [rsp+58h] [rbp-2E0h]
  double (__fastcall *v18)(_QWORD, _QWORD); // [rsp+60h] [rbp-2D8h]
  double (__fastcall *v19)(_QWORD, _QWORD); // [rsp+68h] [rbp-2D0h]
  double (__fastcall *v20)(_QWORD, _QWORD); // [rsp+70h] [rbp-2C8h]
  __int64 (*v21)(_QWORD, const char *, ...); // [rsp+78h] [rbp-2C0h]
  __int64 (__fastcall *v22)(_QWORD, _QWORD); // [rsp+80h] [rbp-2B8h]
  double (__fastcall *v23)(_QWORD, _QWORD); // [rsp+88h] [rbp-2B0h]
  _BYTE *v24; // [rsp+90h] [rbp-2A8h]
  __int64 v25; // [rsp+98h] [rbp-2A0h]
  float *v26; // [rsp+A0h] [rbp-298h]
  float *v27; // [rsp+A8h] [rbp-290h]
  __int64 v28; // [rsp+B0h] [rbp-288h]
  float v29[4]; // [rsp+B8h] [rbp-280h] BYREF
  float v30; // [rsp+C8h] [rbp-270h] BYREF
  float v31; // [rsp+D0h] [rbp-268h] BYREF
  float v32; // [rsp+D8h] [rbp-260h] BYREF
  float v33; // [rsp+E0h] [rbp-258h] BYREF
  __int128 v34; // [rsp+E8h] [rbp-250h] BYREF
  _QWORD v35[8]; // [rsp+100h] [rbp-238h] BYREF
  char v36; // [rsp+140h] [rbp-1F8h]
  float v37; // [rsp+1A4h] [rbp-194h]
  float v38; // [rsp+1BCh] [rbp-17Ch]
  float v39; // [rsp+1C0h] [rbp-178h]
  _BYTE v40[16]; // [rsp+1CCh] [rbp-16Ch] BYREF
  float v41; // [rsp+1E4h] [rbp-154h]
  float v42; // [rsp+1E8h] [rbp-150h]
  _BYTE v43[296]; // [rsp+210h] [rbp-128h] BYREF

  sub_1E5DCCA54E0(a1);
  v17 = qword_1E5DD3EA108;
  v1 = qword_1E5DD3EA108(a1, 1);
  v11 = v1;
  v18 = qword_1E5DD3EA108;
  v2 = qword_1E5DD3EA108(a1, 2);
  v10 = v2;
  v19 = qword_1E5DD3EA108;
  v3 = qword_1E5DD3EA108(a1, 3);
  v14 = v3;
  v20 = qword_1E5DD3EA108;
  v4 = qword_1E5DD3EA108(a1, 4);
  v13 = v4;
  sub_1E5DCC19040((__int64)v29, 1.0, 1.0, 1.0, 1065353216);
  if ( sub_1E5DCCA3B60(a1, 5u, v29) )
  {
    v22 = qword_1E5DD3EA130;
    if ( (unsigned int)qword_1E5DD3EA130(a1, 6) )
    {
      v23 = qword_1E5DD3EA128;
      v6 = qword_1E5DD3EA128(a1, 6);
      v12 = v6;
    }
    else
    {
      v12 = 0.0;
    }
    if ( byte_1E5DD43C64D )
    {
      sub_1E5DCCA8280((__int64)v35);
      sub_1E5DCC2A060(v35, qword_1E5DD2FA650);
      v36 = 30;
      v38 = v11;
      v39 = v10;
      v41 = v14;
      v42 = v13;
      v37 = v12;
      qmemcpy(v40, v29, sizeof(v40));
      v24 = v43;
      v25 = sub_1E5DCCA2320((__int64)v43, (__int64)v35);
      sub_1E5DCCA2260(v25);
      sub_1E5DCCA2070((__int64)v35);
    }
    else
    {
      v28 = sub_1E5DCDD3920();
      sub_1E5DCDD3590(&v16);
      v7 = sub_1E5DCC93480(&v34, v29);
      v15 = sub_1E5DCC93490(v7);
      v8 = sub_1E5DCC3E330(&v30, v11 + v14, v10 + v13);
      v26 = sub_1E5DCC93450(&v31, &v16, v8);
      v9 = sub_1E5DCC3E330(&v32, v11, v10);
      v27 = sub_1E5DCC93450(&v33, &v16, v9);
      sub_1E5DCDF9FB0(v28, (_DWORD)v27, (_DWORD)v26, v15, LODWORD(v12), 0);
    }
    return 0;
  }
  else
  {
    v21 = qword_1E5DD3EA218;
    qword_1E5DD3EA218(a1, "expected color table for draw_rect_filled");
    return 0;
  }
}

