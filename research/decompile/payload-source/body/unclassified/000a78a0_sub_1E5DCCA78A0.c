// RVA 0xa78a0  size 1215 B  kind function
// class -
// symbol sub_1E5DCCA78A0  category unclassified
// body is Hex-Rays output, unmodified: 000a78a0.c
// RVA 0xA78A0  EA 0x1E5DCCA78A0  size 1215
// name sub_1E5DCCA78A0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCA78A0(__int64 a1)
{
  _QWORD *v1; // rax
  float v3; // xmm0_4
  float v4; // xmm0_4
  float v5; // xmm0_4
  float v6; // xmm0_4
  _QWORD *v7; // rax
  void *v8; // rax
  float v9; // [rsp+30h] [rbp-128h] BYREF
  float v10; // [rsp+34h] [rbp-124h] BYREF
  float v11; // [rsp+38h] [rbp-120h] BYREF
  float v12; // [rsp+3Ch] [rbp-11Ch] BYREF
  float v13; // [rsp+40h] [rbp-118h]
  int v14; // [rsp+44h] [rbp-114h] BYREF
  int v15; // [rsp+4Ch] [rbp-10Ch] BYREF
  int v16; // [rsp+50h] [rbp-108h] BYREF
  int v17; // [rsp+54h] [rbp-104h] BYREF
  int v18; // [rsp+58h] [rbp-100h] BYREF
  int v19; // [rsp+5Ch] [rbp-FCh] BYREF
  int v20; // [rsp+60h] [rbp-F8h] BYREF
  int v21; // [rsp+64h] [rbp-F4h] BYREF
  int v22; // [rsp+68h] [rbp-F0h] BYREF
  int v23; // [rsp+6Ch] [rbp-ECh]
  float v24; // [rsp+70h] [rbp-E8h]
  float v25; // [rsp+74h] [rbp-E4h]
  float v26; // [rsp+78h] [rbp-E0h]
  unsigned int v27; // [rsp+7Ch] [rbp-DCh]
  __int64 v28; // [rsp+80h] [rbp-D8h] BYREF
  void (*v29)(__int64, const char *, ...); // [rsp+88h] [rbp-D0h]
  double (__fastcall *v30)(_QWORD, _QWORD); // [rsp+90h] [rbp-C8h]
  double (__fastcall *v31)(_QWORD, _QWORD); // [rsp+98h] [rbp-C0h]
  double (__fastcall *v32)(_QWORD, _QWORD); // [rsp+A0h] [rbp-B8h]
  __int64 (__fastcall *v33)(_QWORD, _QWORD); // [rsp+A8h] [rbp-B0h]
  double (__fastcall *v34)(_QWORD, _QWORD); // [rsp+B0h] [rbp-A8h]
  __int64 v35; // [rsp+B8h] [rbp-A0h]
  __int64 v36; // [rsp+C0h] [rbp-98h] BYREF
  float v37[4]; // [rsp+C8h] [rbp-90h] BYREF
  _QWORD v38[4]; // [rsp+D8h] [rbp-80h] BYREF
  __int64 v39; // [rsp+F8h] [rbp-60h] BYREF
  _BYTE v40[16]; // [rsp+100h] [rbp-58h] BYREF
  _QWORD v41[4]; // [rsp+110h] [rbp-48h] BYREF
  _BYTE v42[40]; // [rsp+130h] [rbp-28h] BYREF

  sub_1E5DCC52D50(v41, a1, 1u);
  sub_1E5DCC52D50(v38, a1, 2u);
  v14 = sub_1E5DCCA4720(v38);
  if ( v14 >= 0 )
  {
    sub_1E5DCC19040((__int64)v37, 1.0, 1.0, 1.0, 1065353216);
    if ( sub_1E5DCC55CA0(a1, 3u) )
    {
      sub_1E5DCCA3B60(a1, 3u, v37);
    }
    else
    {
      v30 = qword_1E5DD3EA108;
      v3 = qword_1E5DD3EA108(a1, 3);
      v12 = v3;
      v31 = qword_1E5DD3EA108;
      v4 = qword_1E5DD3EA108(a1, 4);
      v11 = v4;
      v32 = qword_1E5DD3EA108;
      v5 = qword_1E5DD3EA108(a1, 5);
      v10 = v5;
      v33 = qword_1E5DD3EA130;
      if ( (unsigned int)qword_1E5DD3EA130(a1, 6) )
      {
        v34 = qword_1E5DD3EA128;
        v6 = qword_1E5DD3EA128(a1, 6);
        v13 = v6;
      }
      else
      {
        v13 = 255.0;
      }
      v9 = v13;
      if ( v12 > 1.0 || v11 > 1.0 || v10 > 1.0 || v9 > 1.0 )
      {
        v12 = v12 / 255.0;
        v11 = v11 / 255.0;
        v10 = v10 / 255.0;
        v9 = v9 / 255.0;
      }
      v15 = 1065353216;
      v16 = 0;
      v23 = *(_DWORD *)clamp_ref_e540(&v9, (float *)&v16, (float *)&v15);
      v17 = 1065353216;
      v18 = 0;
      v24 = *clamp_ref_e540(&v10, (float *)&v18, (float *)&v17);
      v19 = 1065353216;
      v20 = 0;
      v25 = *clamp_ref_e540(&v11, (float *)&v20, (float *)&v19);
      v21 = 1065353216;
      v22 = 0;
      v26 = *clamp_ref_e540(&v12, (float *)&v22, (float *)&v21);
      qmemcpy(v37, (const void *)sub_1E5DCC19040((__int64)v42, v26, v25, v24, v23), sizeof(v37));
    }
    sub_1E5DCC29AA0(&v36, (__int64)&unk_1E5DD2FA600);
    sub_1E5DCC0EDE0((__int64)&unk_1E5DD769610, &v28, v41);
    v7 = sub_1E5DCC0E870((__int64)&unk_1E5DD769610, &v39);
    if ( !sub_1E5DCC0E860(&v28, v7) )
    {
      qmemcpy(v40, v37, sizeof(v40));
      v35 = sub_1E5DCC0F240(&v28) + 352;
      v8 = (void *)sub_1E5DCCCE850(v35, &v14);
      qmemcpy(v8, v40, 0x10u);
    }
    v27 = 0;
    sub_1E5DCC29A90(&v36);
    std::string::_string(v38);
    std::string::_string(v41);
    return v27;
  }
  else
  {
    v29 = (void (*)(__int64, const char *, ...))qword_1E5DD3EA218;
    v1 = sub_1E5DCC0F3C0(v38);
    v29(a1, "unknown ui color: %s", v1);
    std::string::_string(v38);
    std::string::_string(v41);
    return 0;
  }
}

