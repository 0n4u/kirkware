// RVA 0x146f00  size 938 B  kind function
// class -
// symbol sub_1E5DCD46F00  category unclassified
// body is Hex-Rays output, unmodified: 00146f00.c
// RVA 0x146F00  EA 0x1E5DCD46F00  size 938
// name sub_1E5DCD46F00
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD46F00(__int64 a1)
{
  int v1; // eax
  int v3; // [rsp+30h] [rbp-108h] BYREF
  int v4; // [rsp+34h] [rbp-104h] BYREF
  int v5; // [rsp+38h] [rbp-100h]
  unsigned int v6; // [rsp+3Ch] [rbp-FCh]
  int v7; // [rsp+48h] [rbp-F0h]
  int v8; // [rsp+4Ch] [rbp-ECh]
  unsigned int v9; // [rsp+50h] [rbp-E8h]
  int v10; // [rsp+54h] [rbp-E4h]
  int v11; // [rsp+58h] [rbp-E0h]
  unsigned int v12; // [rsp+5Ch] [rbp-DCh]
  __int64 v13; // [rsp+60h] [rbp-D8h]
  __int64 v14; // [rsp+68h] [rbp-D0h] BYREF
  __int64 v15[3]; // [rsp+70h] [rbp-C8h] BYREF
  __int64 v16; // [rsp+88h] [rbp-B0h] BYREF
  unsigned __int64 v17; // [rsp+90h] [rbp-A8h] BYREF
  unsigned __int64 v18; // [rsp+98h] [rbp-A0h]
  __int64 (__fastcall *v19)(_QWORD, _QWORD, _QWORD); // [rsp+A0h] [rbp-98h]
  __int64 v20; // [rsp+A8h] [rbp-90h]
  __m128 (__fastcall *v21)(_QWORD, _QWORD); // [rsp+B0h] [rbp-88h]
  double (__fastcall *v22)(_QWORD, _QWORD); // [rsp+B8h] [rbp-80h]
  double (__fastcall *v23)(_QWORD, _QWORD); // [rsp+C0h] [rbp-78h]
  __int64 (__fastcall *v24)(_QWORD, _QWORD, _QWORD); // [rsp+C8h] [rbp-70h]
  __m128 (__fastcall *v25)(_QWORD, _QWORD); // [rsp+D0h] [rbp-68h]
  __m128 (__fastcall *v26)(_QWORD, _QWORD); // [rsp+D8h] [rbp-60h]
  __int64 v27; // [rsp+E0h] [rbp-58h]
  __int64 (*v28)(_QWORD, const char *, ...); // [rsp+E8h] [rbp-50h]
  _QWORD *v29; // [rsp+F0h] [rbp-48h]
  __int64 *v30; // [rsp+F8h] [rbp-40h]
  __int64 *v31; // [rsp+100h] [rbp-38h]
  __int64 v32; // [rsp+108h] [rbp-30h]
  double (__fastcall *v33)(_QWORD); // [rsp+110h] [rbp-28h]
  _QWORD v34[4]; // [rsp+118h] [rbp-20h] BYREF

  v33 = qword_1E5DD3EA140;
  qword_1E5DD3EA140(a1);
  v5 = v1;
  v14 = 0;
  v4 = 0;
  v3 = 0;
  sub_1E5DCC29BD0(v15);
  if ( v5 == 1 )
  {
    v16 = 0;
    v19 = qword_1E5DD3EA2D8;
    v20 = qword_1E5DD3EA2D8(a1, 1, &v16);
    if ( !sub_1E5DCD46130(v20, v16, &v14, (unsigned int *)&v4, (unsigned int *)&v3, (__int64)v15) )
    {
      v21 = qword_1E5DD3EA598;
      qword_1E5DD3EA598(a1, 0);
      v6 = 1;
      sub_1E5DCC0E8A0(v15);
      return v6;
    }
  }
  else
  {
    if ( v5 != 3 )
    {
      v28 = qword_1E5DD3EA218;
      v9 = qword_1E5DD3EA218(a1, "paint.image.bake: expected (data) or (width, height, rgba_data)");
      sub_1E5DCC0E8A0(v15);
      return v9;
    }
    v22 = qword_1E5DD3EA108;
    v4 = (int)qword_1E5DD3EA108(a1, 1);
    v23 = qword_1E5DD3EA108;
    v3 = (int)qword_1E5DD3EA108(a1, 2);
    v17 = 0;
    v24 = qword_1E5DD3EA2D8;
    v13 = qword_1E5DD3EA2D8(a1, 3, &v17);
    if ( v4 <= 0 || v3 <= 0 )
    {
      v25 = qword_1E5DD3EA598;
      qword_1E5DD3EA598(a1, 0);
      sub_1E5DCC0E8A0(v15);
      return 1;
    }
    v18 = 4 * v3 * (__int64)v4;
    if ( !v13 || v17 < v18 )
    {
      v26 = qword_1E5DD3EA598;
      qword_1E5DD3EA598(a1, 0);
      sub_1E5DCC0E8A0(v15);
      return 1;
    }
    sub_1E5DCD49420(v15, v13, v18 + v13);
    v27 = sub_1E5DCC0EAB0((__int64)v15);
    v7 = v3;
    v8 = v4;
    v14 = sub_1E5DCE046F0((unsigned int)v4, (unsigned int)v3, v27);
  }
  v29 = v34;
  v30 = sub_1E5DCC852B0(v34, v15);
  v31 = v30;
  v10 = v3;
  v11 = v4;
  v32 = v14;
  v12 = sub_1E5DCD46BB0(a1, v14, v4, v3, v30);
  sub_1E5DCC0E8A0(v15);
  return v12;
}

