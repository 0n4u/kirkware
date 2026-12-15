// RVA 0xb0170  size 1067 B  kind function
// class -
// symbol sub_1E5DCCB0170  category unclassified
// body is Hex-Rays output, unmodified: 000b0170.c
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
  __int64 v8; // r8
  __int64 v9; // r9
  _OWORD *v10; // rax
  float *v11; // rax
  float *v12; // rax
  float v13; // [rsp+40h] [rbp-318h]
  float v14; // [rsp+44h] [rbp-314h]
  float v15; // [rsp+48h] [rbp-310h]
  float v16; // [rsp+4Ch] [rbp-30Ch]
  float v17; // [rsp+50h] [rbp-308h]
  float v18; // [rsp+54h] [rbp-304h]
  int v19; // [rsp+64h] [rbp-2F4h]
  float v20; // [rsp+68h] [rbp-2F0h] BYREF
  double (__fastcall *v21)(_QWORD, _QWORD); // [rsp+70h] [rbp-2E8h]
  double (__fastcall *v22)(_QWORD, _QWORD); // [rsp+78h] [rbp-2E0h]
  double (__fastcall *v23)(_QWORD, _QWORD); // [rsp+80h] [rbp-2D8h]
  double (__fastcall *v24)(_QWORD, _QWORD); // [rsp+88h] [rbp-2D0h]
  __int64 (*v25)(_QWORD, const char *, ...); // [rsp+90h] [rbp-2C8h]
  __int64 (__fastcall *v26)(_QWORD, _QWORD); // [rsp+98h] [rbp-2C0h]
  double (__fastcall *v27)(_QWORD, _QWORD); // [rsp+A0h] [rbp-2B8h]
  __int64 (__fastcall *v28)(_QWORD, _QWORD); // [rsp+A8h] [rbp-2B0h]
  double (__fastcall *v29)(_QWORD, _QWORD); // [rsp+B0h] [rbp-2A8h]
  _BYTE *v30; // [rsp+B8h] [rbp-2A0h]
  __int64 v31; // [rsp+C0h] [rbp-298h]
  float *v32; // [rsp+C8h] [rbp-290h]
  float *v33; // [rsp+D0h] [rbp-288h]
  __int64 v34; // [rsp+D8h] [rbp-280h]
  float v35[4]; // [rsp+E0h] [rbp-278h] BYREF
  float v36; // [rsp+F0h] [rbp-268h] BYREF
  float v37; // [rsp+F8h] [rbp-260h] BYREF
  float v38; // [rsp+100h] [rbp-258h] BYREF
  float v39; // [rsp+108h] [rbp-250h] BYREF
  __int128 v40; // [rsp+110h] [rbp-248h] BYREF
  _QWORD v41[8]; // [rsp+120h] [rbp-238h] BYREF
  char v42; // [rsp+160h] [rbp-1F8h]
  float v43; // [rsp+1C4h] [rbp-194h]
  float v44; // [rsp+1DCh] [rbp-17Ch]
  float v45; // [rsp+1E0h] [rbp-178h]
  float v46; // [rsp+1E4h] [rbp-174h]
  _BYTE v47[16]; // [rsp+1ECh] [rbp-16Ch] BYREF
  float v48; // [rsp+204h] [rbp-154h]
  float v49; // [rsp+208h] [rbp-150h]
  _BYTE v50[296]; // [rsp+230h] [rbp-128h] BYREF

  sub_1E5DCCA54E0(a1);
  v21 = qword_1E5DD3EA108;
  v1 = qword_1E5DD3EA108(a1, 1);
  v14 = v1;
  v22 = qword_1E5DD3EA108;
  v2 = qword_1E5DD3EA108(a1, 2);
  v13 = v2;
  v23 = qword_1E5DD3EA108;
  v3 = qword_1E5DD3EA108(a1, 3);
  v18 = v3;
  v24 = qword_1E5DD3EA108;
  v4 = qword_1E5DD3EA108(a1, 4);
  v17 = v4;
  sub_1E5DCC19040((__int64)v35, 1.0, 1.0, 1.0, 1065353216);
  if ( sub_1E5DCCA3B60(a1, 5u, v35) )
  {
    v26 = qword_1E5DD3EA130;
    if ( (unsigned int)qword_1E5DD3EA130(a1, 6) )
    {
      v27 = qword_1E5DD3EA128;
      v6 = qword_1E5DD3EA128(a1, 6);
      v15 = v6;
    }
    else
    {
      v15 = 0.0;
    }
    v28 = qword_1E5DD3EA130;
    if ( (unsigned int)qword_1E5DD3EA130(a1, 7) )
    {
      v29 = qword_1E5DD3EA128;
      v7 = qword_1E5DD3EA128(a1, 7);
      v16 = v7;
    }
    else
    {
      v16 = 1.0;
    }
    if ( byte_1E5DD43C64D )
    {
      sub_1E5DCCA8280((__int64)v41);
      sub_1E5DCC2A060(v41, qword_1E5DD2FA650, v8, v9);
      v42 = 29;
      v44 = v14;
      v45 = v13;
      v48 = v18;
      v49 = v17;
      v43 = v15;
      v46 = v16;
      qmemcpy(v47, v35, sizeof(v47));
      v30 = v50;
      v31 = sub_1E5DCCA2320((__int64)v50, (__int64)v41);
      sub_1E5DCCA2260(v31);
      sub_1E5DCCA2070((__int64)v41);
    }
    else
    {
      v34 = sub_1E5DCDD3920();
      sub_1E5DCDD3590(&v20);
      v10 = sub_1E5DCC93480(&v40, v35);
      v19 = sub_1E5DCC93490(v10);
      v11 = sub_1E5DCC3E330(&v39, v14 + v18, v13 + v17);
      v32 = sub_1E5DCC93450(&v36, &v20, v11);
      v12 = sub_1E5DCC3E330(&v37, v14, v13);
      v33 = sub_1E5DCC93450(&v38, &v20, v12);
      sub_1E5DCDF9EB0(v34, (_DWORD)v33, (_DWORD)v32, v19, LODWORD(v15), 0, LODWORD(v16));
    }
    return 0;
  }
  else
  {
    v25 = qword_1E5DD3EA218;
    qword_1E5DD3EA218(a1, "expected color table for draw_rect");
    return 0;
  }
}

