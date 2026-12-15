// RVA 0xb05a0  size 910 B  kind function
// class -
// symbol sub_1E5DCCB05A0  category unclassified
// body is Hex-Rays output, unmodified: 000b05a0.c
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
  __int64 v7; // r8
  __int64 v8; // r9
  _OWORD *v9; // rax
  float *v10; // rax
  float *v11; // rax
  float v12; // [rsp+30h] [rbp-308h]
  float v13; // [rsp+34h] [rbp-304h]
  float v14; // [rsp+38h] [rbp-300h]
  float v15; // [rsp+3Ch] [rbp-2FCh]
  float v16; // [rsp+40h] [rbp-2F8h]
  int v17; // [rsp+4Ch] [rbp-2ECh]
  float v18; // [rsp+50h] [rbp-2E8h] BYREF
  double (__fastcall *v19)(_QWORD, _QWORD); // [rsp+58h] [rbp-2E0h]
  double (__fastcall *v20)(_QWORD, _QWORD); // [rsp+60h] [rbp-2D8h]
  double (__fastcall *v21)(_QWORD, _QWORD); // [rsp+68h] [rbp-2D0h]
  double (__fastcall *v22)(_QWORD, _QWORD); // [rsp+70h] [rbp-2C8h]
  __int64 (*v23)(_QWORD, const char *, ...); // [rsp+78h] [rbp-2C0h]
  __int64 (__fastcall *v24)(_QWORD, _QWORD); // [rsp+80h] [rbp-2B8h]
  double (__fastcall *v25)(_QWORD, _QWORD); // [rsp+88h] [rbp-2B0h]
  _BYTE *v26; // [rsp+90h] [rbp-2A8h]
  __int64 v27; // [rsp+98h] [rbp-2A0h]
  float *v28; // [rsp+A0h] [rbp-298h]
  float *v29; // [rsp+A8h] [rbp-290h]
  __int64 v30; // [rsp+B0h] [rbp-288h]
  float v31[4]; // [rsp+B8h] [rbp-280h] BYREF
  float v32; // [rsp+C8h] [rbp-270h] BYREF
  float v33; // [rsp+D0h] [rbp-268h] BYREF
  float v34; // [rsp+D8h] [rbp-260h] BYREF
  float v35; // [rsp+E0h] [rbp-258h] BYREF
  __int128 v36; // [rsp+E8h] [rbp-250h] BYREF
  _QWORD v37[8]; // [rsp+100h] [rbp-238h] BYREF
  char v38; // [rsp+140h] [rbp-1F8h]
  float v39; // [rsp+1A4h] [rbp-194h]
  float v40; // [rsp+1BCh] [rbp-17Ch]
  float v41; // [rsp+1C0h] [rbp-178h]
  _BYTE v42[16]; // [rsp+1CCh] [rbp-16Ch] BYREF
  float v43; // [rsp+1E4h] [rbp-154h]
  float v44; // [rsp+1E8h] [rbp-150h]
  _BYTE v45[296]; // [rsp+210h] [rbp-128h] BYREF

  sub_1E5DCCA54E0(a1);
  v19 = qword_1E5DD3EA108;
  v1 = qword_1E5DD3EA108(a1, 1);
  v13 = v1;
  v20 = qword_1E5DD3EA108;
  v2 = qword_1E5DD3EA108(a1, 2);
  v12 = v2;
  v21 = qword_1E5DD3EA108;
  v3 = qword_1E5DD3EA108(a1, 3);
  v16 = v3;
  v22 = qword_1E5DD3EA108;
  v4 = qword_1E5DD3EA108(a1, 4);
  v15 = v4;
  sub_1E5DCC19040((__int64)v31, 1.0, 1.0, 1.0, 1065353216);
  if ( sub_1E5DCCA3B60(a1, 5u, v31) )
  {
    v24 = qword_1E5DD3EA130;
    if ( (unsigned int)qword_1E5DD3EA130(a1, 6) )
    {
      v25 = qword_1E5DD3EA128;
      v6 = qword_1E5DD3EA128(a1, 6);
      v14 = v6;
    }
    else
    {
      v14 = 0.0;
    }
    if ( byte_1E5DD43C64D )
    {
      sub_1E5DCCA8280((__int64)v37);
      sub_1E5DCC2A060(v37, qword_1E5DD2FA650, v7, v8);
      v38 = 30;
      v40 = v13;
      v41 = v12;
      v43 = v16;
      v44 = v15;
      v39 = v14;
      qmemcpy(v42, v31, sizeof(v42));
      v26 = v45;
      v27 = sub_1E5DCCA2320((__int64)v45, (__int64)v37);
      sub_1E5DCCA2260(v27);
      sub_1E5DCCA2070((__int64)v37);
    }
    else
    {
      v30 = sub_1E5DCDD3920();
      sub_1E5DCDD3590(&v18);
      v9 = sub_1E5DCC93480(&v36, v31);
      v17 = sub_1E5DCC93490(v9);
      v10 = sub_1E5DCC3E330(&v32, v13 + v16, v12 + v15);
      v28 = sub_1E5DCC93450(&v33, &v18, v10);
      v11 = sub_1E5DCC3E330(&v34, v13, v12);
      v29 = sub_1E5DCC93450(&v35, &v18, v11);
      sub_1E5DCDF9FB0(v30, (_DWORD)v29, (_DWORD)v28, v17, LODWORD(v14), 0);
    }
    return 0;
  }
  else
  {
    v23 = qword_1E5DD3EA218;
    qword_1E5DD3EA218(a1, "expected color table for draw_rect_filled");
    return 0;
  }
}

