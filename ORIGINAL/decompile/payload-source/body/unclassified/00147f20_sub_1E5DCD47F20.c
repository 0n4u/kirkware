// RVA 0x147f20  size 1065 B  kind function
// class -
// symbol sub_1E5DCD47F20  category unclassified
// body is Hex-Rays output, unmodified: 00147f20.c
// RVA 0x147F20  EA 0x1E5DCD47F20  size 1065
// name sub_1E5DCD47F20
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD47F20(__int64 a1)
{
  unsigned __int64 v1; // rax
  const char *v2; // rax
  float v4; // xmm0_4
  float v5; // xmm0_4
  _BYTE v6[4]; // [rsp+20h] [rbp-238h] BYREF
  float v7; // [rsp+24h] [rbp-234h]
  float v8; // [rsp+28h] [rbp-230h]
  int v9; // [rsp+2Ch] [rbp-22Ch] BYREF
  char v10[4]; // [rsp+30h] [rbp-228h] BYREF
  int v11; // [rsp+38h] [rbp-220h] BYREF
  int v12; // [rsp+3Ch] [rbp-21Ch]
  float v13; // [rsp+40h] [rbp-218h]
  int v14; // [rsp+44h] [rbp-214h]
  float v15; // [rsp+48h] [rbp-210h]
  unsigned int v16; // [rsp+4Ch] [rbp-20Ch]
  __int64 v17; // [rsp+50h] [rbp-208h]
  int *v18; // [rsp+58h] [rbp-200h]
  int v19; // [rsp+60h] [rbp-1F8h]
  _QWORD *v20; // [rsp+88h] [rbp-1D0h]
  __int64 v21; // [rsp+90h] [rbp-1C8h]
  void **v22; // [rsp+A0h] [rbp-1B8h]
  __int64 (*v23)(__int64, const char *, ...); // [rsp+A8h] [rbp-1B0h]
  __int64 (__fastcall *v24)(_QWORD, _QWORD); // [rsp+B0h] [rbp-1A8h]
  double (__fastcall *v25)(_QWORD, _QWORD); // [rsp+B8h] [rbp-1A0h]
  int *v26; // [rsp+C0h] [rbp-198h]
  __int64 (__fastcall *v27)(_QWORD, _QWORD); // [rsp+C8h] [rbp-190h]
  double (__fastcall *v28)(_QWORD, _QWORD); // [rsp+D0h] [rbp-188h]
  __int64 v29; // [rsp+D8h] [rbp-180h]
  __int64 v30; // [rsp+E0h] [rbp-178h] BYREF
  _QWORD v31[3]; // [rsp+E8h] [rbp-170h] BYREF
  _BYTE v32[16]; // [rsp+100h] [rbp-158h] BYREF
  _QWORD v33[4]; // [rsp+110h] [rbp-148h] BYREF
  int v34; // [rsp+130h] [rbp-128h] BYREF
  char v35[24]; // [rsp+138h] [rbp-120h] BYREF
  char v36[92]; // [rsp+150h] [rbp-108h] BYREF
  float v37; // [rsp+1ACh] [rbp-ACh]
  char v38; // [rsp+1B0h] [rbp-A8h]
  int v39; // [rsp+1B1h] [rbp-A7h]
  float v40; // [rsp+1B8h] [rbp-A0h]
  __int64 v41; // [rsp+1D0h] [rbp-88h] BYREF
  _BYTE v42[32]; // [rsp+1E0h] [rbp-78h] BYREF
  _BYTE v43[32]; // [rsp+200h] [rbp-58h] BYREF
  _QWORD v44[7]; // [rsp+220h] [rbp-38h] BYREF

  v19 = 0;
  sub_1E5DCD47A10(v31, a1, 1u);
  if ( (unsigned __int64)sub_1E5DCD49F00(v31) >= 3 )
  {
    v12 = sub_1E5DCD40B60(a1, 2u);
    v24 = qword_1E5DD3EA130;
    if ( (unsigned int)qword_1E5DD3EA130(a1, 3) )
    {
      v25 = qword_1E5DD3EA108;
      v4 = qword_1E5DD3EA108(a1, 3);
      v7 = v4;
    }
    else
    {
      v7 = 1.0;
    }
    v13 = v7;
    if ( sub_1E5DCC55CA0(a1, 4u) )
    {
      v11 = sub_1E5DCD40B60(a1, 4u);
      v18 = &v11;
    }
    else
    {
      v6[0] = 0;
      v6[1] = 0;
      v6[2] = 0;
      v6[3] = -1;
      v18 = (int *)v6;
    }
    v26 = v18;
    v14 = *v18;
    v27 = qword_1E5DD3EA130;
    if ( (unsigned int)qword_1E5DD3EA130(a1, 5) )
    {
      v28 = qword_1E5DD3EA108;
      v5 = qword_1E5DD3EA108(a1, 5);
      v8 = v5;
    }
    else
    {
      v8 = 0.0;
    }
    v15 = v8;
    sub_1E5DCD3D3A0((__int64)&v34);
    v34 = 11;
    sub_1E5DCD4A020(v35, v31);
    v9 = v12;
    qmemcpy(v32, sub_1E5DCC7E580(&v41, (__int64)&v9, (__int64)v10), sizeof(v32));
    sub_1E5DCD49DB0(v36, v32);
    v38 = 0;
    v37 = v13;
    v39 = v14;
    v40 = v15;
    v17 = qword_1E5DD769870;
    sub_1E5DCC29AA0(&v30, qword_1E5DD769870);
    v29 = v17 + 80;
    sub_1E5DCD498C0(v17 + 80, &v34);
    sub_1E5DCC29A90(&v30);
    v16 = 0;
    sub_1E5DCD3D200((__int64)&v34);
    sub_1E5DCC3DF20(v31);
    return v16;
  }
  else
  {
    v1 = sub_1E5DCD49F00(v31);
    v20 = sub_1E5DCC28FC0(v44, v1);
    v21 = sub_1E5DCC0CA20((__int64)v43, (__int64)"paint.poly.hollow: need at least 3 vertices (got ");
    v22 = (void **)sub_1E5DCC5FA60((__int64)v42, v21, (__int64)v20);
    sub_1E5DCC35A60((__int64)v33, v22, ")");
    std::string::_string(v42);
    std::string::_string(v43);
    std::string::_string(v44);
    v23 = qword_1E5DD3EA218;
    v2 = (const char *)sub_1E5DCC0F3C0(v33);
    v23(a1, v2);
    std::string::_string(v33);
    sub_1E5DCC3DF20(v31);
    return 0;
  }
}

