// RVA 0xB0170  EA 0x1E5DCCB0170  size 1067
// name sub_1E5DCCB0170
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCB0170(__int64 a1)
{
  float v1; // xmm0_4
  float v2; // xmm0_4
  float v3; // xmm0_4
  float v4; // xmm0_4
  float v6; // xmm0_4
  float v7; // xmm0_4
  _OWORD *v8; // rax
  float *v9; // rax
  float *v10; // rax
  float v11; // [rsp+40h] [rbp-318h]
  float v12; // [rsp+44h] [rbp-314h]
  float v13; // [rsp+48h] [rbp-310h]
  float v14; // [rsp+4Ch] [rbp-30Ch]
  float v15; // [rsp+50h] [rbp-308h]
  float v16; // [rsp+54h] [rbp-304h]
  int v17; // [rsp+64h] [rbp-2F4h]
  float v18; // [rsp+68h] [rbp-2F0h] BYREF
  double (__fastcall *v19)(_QWORD, _QWORD); // [rsp+70h] [rbp-2E8h]
  double (__fastcall *v20)(_QWORD, _QWORD); // [rsp+78h] [rbp-2E0h]
  double (__fastcall *v21)(_QWORD, _QWORD); // [rsp+80h] [rbp-2D8h]
  double (__fastcall *v22)(_QWORD, _QWORD); // [rsp+88h] [rbp-2D0h]
  __int64 (*v23)(_QWORD, const char *, ...); // [rsp+90h] [rbp-2C8h]
  __int64 (__fastcall *v24)(_QWORD, _QWORD); // [rsp+98h] [rbp-2C0h]
  double (__fastcall *v25)(_QWORD, _QWORD); // [rsp+A0h] [rbp-2B8h]
  __int64 (__fastcall *v26)(_QWORD, _QWORD); // [rsp+A8h] [rbp-2B0h]
  double (__fastcall *v27)(_QWORD, _QWORD); // [rsp+B0h] [rbp-2A8h]
  _BYTE *v28; // [rsp+B8h] [rbp-2A0h]
  __int64 v29; // [rsp+C0h] [rbp-298h]
  float *v30; // [rsp+C8h] [rbp-290h]
  float *v31; // [rsp+D0h] [rbp-288h]
  __int64 v32; // [rsp+D8h] [rbp-280h]
  float v33[4]; // [rsp+E0h] [rbp-278h] BYREF
  float v34; // [rsp+F0h] [rbp-268h] BYREF
  float v35; // [rsp+F8h] [rbp-260h] BYREF
  float v36; // [rsp+100h] [rbp-258h] BYREF
  float v37; // [rsp+108h] [rbp-250h] BYREF
  __int128 v38; // [rsp+110h] [rbp-248h] BYREF
  _QWORD v39[8]; // [rsp+120h] [rbp-238h] BYREF
  char v40; // [rsp+160h] [rbp-1F8h]
  float v41; // [rsp+1C4h] [rbp-194h]
  float v42; // [rsp+1DCh] [rbp-17Ch]
  float v43; // [rsp+1E0h] [rbp-178h]
  float v44; // [rsp+1E4h] [rbp-174h]
  _BYTE v45[16]; // [rsp+1ECh] [rbp-16Ch] BYREF
  float v46; // [rsp+204h] [rbp-154h]
  float v47; // [rsp+208h] [rbp-150h]
  _BYTE v48[296]; // [rsp+230h] [rbp-128h] BYREF

  sub_1E5DCCA54E0(a1);
  v19 = qword_1E5DD3EA108;
  v1 = qword_1E5DD3EA108(a1, 1);
  v12 = v1;
  v20 = qword_1E5DD3EA108;
  v2 = qword_1E5DD3EA108(a1, 2);
  v11 = v2;
  v21 = qword_1E5DD3EA108;
  v3 = qword_1E5DD3EA108(a1, 3);
  v16 = v3;
  v22 = qword_1E5DD3EA108;
  v4 = qword_1E5DD3EA108(a1, 4);
  v15 = v4;
  sub_1E5DCC19040((__int64)v33, 1.0, 1.0, 1.0, 1065353216);
  if ( sub_1E5DCCA3B60(a1, 5u, v33) )
  {
    v24 = qword_1E5DD3EA130;
    if ( (unsigned int)qword_1E5DD3EA130(a1, 6) )
    {
      v25 = qword_1E5DD3EA128;
      v6 = qword_1E5DD3EA128(a1, 6);
      v13 = v6;
    }
    else
    {
      v13 = 0.0;
    }
    v26 = qword_1E5DD3EA130;
    if ( (unsigned int)qword_1E5DD3EA130(a1, 7) )
    {
      v27 = qword_1E5DD3EA128;
      v7 = qword_1E5DD3EA128(a1, 7);
      v14 = v7;
    }
    else
    {
      v14 = 1.0;
    }
    if ( byte_1E5DD43C64D )
    {
      sub_1E5DCCA8280((__int64)v39);
      sub_1E5DCC2A060(v39, qword_1E5DD2FA650);
      v40 = 29;
      v42 = v12;
      v43 = v11;
      v46 = v16;
      v47 = v15;
      v41 = v13;
      v44 = v14;
      qmemcpy(v45, v33, sizeof(v45));
      v28 = v48;
      v29 = sub_1E5DCCA2320((__int64)v48, (__int64)v39);
      sub_1E5DCCA2260(v29);
      sub_1E5DCCA2070((__int64)v39);
    }
    else
    {
      v32 = sub_1E5DCDD3920();
      sub_1E5DCDD3590(&v18);
      v8 = sub_1E5DCC93480(&v38, v33);
      v17 = sub_1E5DCC93490(v8);
      v9 = sub_1E5DCC3E330(&v37, v12 + v16, v11 + v15);
      v30 = sub_1E5DCC93450(&v34, &v18, v9);
      v10 = sub_1E5DCC3E330(&v35, v12, v11);
      v31 = sub_1E5DCC93450(&v36, &v18, v10);
      sub_1E5DCDF9EB0(v32, (_DWORD)v31, (_DWORD)v30, v17, LODWORD(v13), 0, LODWORD(v14));
    }
    return 0;
  }
  else
  {
    v23 = qword_1E5DD3EA218;
    qword_1E5DD3EA218(a1, "expected color table for draw_rect");
    return 0;
  }
}

