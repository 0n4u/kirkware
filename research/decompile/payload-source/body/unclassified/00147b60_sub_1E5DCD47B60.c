// RVA 0x147b60  size 949 B  kind function
// class -
// symbol sub_1E5DCD47B60  category unclassified
// body is Hex-Rays output, unmodified: 00147b60.c
// RVA 0x147B60  EA 0x1E5DCD47B60  size 949
// name sub_1E5DCD47B60
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD47B60(__int64 a1)
{
  unsigned __int64 v1; // rax
  const char *v2; // rax
  float v4; // xmm0_4
  _BYTE v5[4]; // [rsp+20h] [rbp-228h] BYREF
  float v6; // [rsp+24h] [rbp-224h]
  int v7; // [rsp+28h] [rbp-220h] BYREF
  char v8[4]; // [rsp+2Ch] [rbp-21Ch] BYREF
  int v9; // [rsp+34h] [rbp-214h] BYREF
  int v10; // [rsp+38h] [rbp-210h]
  int v11; // [rsp+3Ch] [rbp-20Ch]
  float v12; // [rsp+40h] [rbp-208h]
  unsigned int v13; // [rsp+44h] [rbp-204h]
  __int64 v14; // [rsp+48h] [rbp-200h]
  int *v15; // [rsp+50h] [rbp-1F8h]
  int v16; // [rsp+58h] [rbp-1F0h]
  _QWORD *v17; // [rsp+80h] [rbp-1C8h]
  __int64 v18; // [rsp+88h] [rbp-1C0h]
  void **v19; // [rsp+98h] [rbp-1B0h]
  __int64 (*v20)(__int64, const char *, ...); // [rsp+A0h] [rbp-1A8h]
  int *v21; // [rsp+A8h] [rbp-1A0h]
  __int64 (__fastcall *v22)(_QWORD, _QWORD); // [rsp+B0h] [rbp-198h]
  double (__fastcall *v23)(_QWORD, _QWORD); // [rsp+B8h] [rbp-190h]
  __int64 v24; // [rsp+C0h] [rbp-188h]
  __int64 v25; // [rsp+C8h] [rbp-180h] BYREF
  _QWORD v26[4]; // [rsp+D0h] [rbp-178h] BYREF
  _BYTE v27[16]; // [rsp+F0h] [rbp-158h] BYREF
  _QWORD v28[4]; // [rsp+100h] [rbp-148h] BYREF
  int v29; // [rsp+120h] [rbp-128h] BYREF
  char v30[24]; // [rsp+128h] [rbp-120h] BYREF
  char v31[92]; // [rsp+140h] [rbp-108h] BYREF
  int v32; // [rsp+19Ch] [rbp-ACh]
  char v33; // [rsp+1A0h] [rbp-A8h]
  int v34; // [rsp+1A1h] [rbp-A7h]
  float v35; // [rsp+1A8h] [rbp-A0h]
  __int64 v36; // [rsp+1C0h] [rbp-88h] BYREF
  _BYTE v37[32]; // [rsp+1D0h] [rbp-78h] BYREF
  _BYTE v38[32]; // [rsp+1F0h] [rbp-58h] BYREF
  _QWORD v39[7]; // [rsp+210h] [rbp-38h] BYREF

  v16 = 0;
  sub_1E5DCD47A10(v26, a1, 1u);
  if ( (unsigned __int64)sub_1E5DCD49F00(v26) >= 3 )
  {
    v10 = sub_1E5DCD40B60(a1, 2u);
    if ( sub_1E5DCC55CA0(a1, 3u) )
    {
      v9 = sub_1E5DCD40B60(a1, 3u);
      v15 = &v9;
    }
    else
    {
      v5[0] = 0;
      v5[1] = 0;
      v5[2] = 0;
      v5[3] = -1;
      v15 = (int *)v5;
    }
    v21 = v15;
    v11 = *v15;
    v22 = qword_1E5DD3EA130;
    if ( (unsigned int)qword_1E5DD3EA130(a1, 4) )
    {
      v23 = qword_1E5DD3EA108;
      v4 = qword_1E5DD3EA108(a1, 4);
      v6 = v4;
    }
    else
    {
      v6 = 0.0;
    }
    v12 = v6;
    sub_1E5DCD3D3A0((__int64)&v29);
    v29 = 11;
    sub_1E5DCD4A020(v30, v26);
    v7 = v10;
    qmemcpy(v27, sub_1E5DCC7E580(&v36, (__int64)&v7, (__int64)v8), sizeof(v27));
    sub_1E5DCD49DB0(v31, v27);
    v33 = 1;
    v32 = 1065353216;
    v34 = v11;
    v35 = v12;
    v14 = qword_1E5DD769870;
    sub_1E5DCC29AA0(&v25, qword_1E5DD769870);
    v24 = v14 + 80;
    sub_1E5DCD498C0(v14 + 80, &v29);
    sub_1E5DCC29A90(&v25);
    v13 = 0;
    sub_1E5DCD3D200((__int64)&v29);
    sub_1E5DCC3DF20(v26);
    return v13;
  }
  else
  {
    v1 = sub_1E5DCD49F00(v26);
    v17 = sub_1E5DCC28FC0(v39, v1);
    v18 = sub_1E5DCC0CA20((__int64)v38, (__int64)"paint.poly.filled: need at least 3 vertices (got ");
    v19 = (void **)sub_1E5DCC5FA60((__int64)v37, v18, (__int64)v17);
    sub_1E5DCC35A60((__int64)v28, v19, ")");
    std::string::_string(v37);
    std::string::_string(v38);
    std::string::_string(v39);
    v20 = qword_1E5DD3EA218;
    v2 = (const char *)sub_1E5DCC0F3C0(v28);
    v20(a1, v2);
    std::string::_string(v28);
    sub_1E5DCC3DF20(v26);
    return 0;
  }
}

