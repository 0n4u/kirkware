// RVA 0xf6eb0  size 724 B  kind function
// class -
// symbol sub_1E5DCCF6EB0  category unclassified
// body is Hex-Rays output, unmodified: 000f6eb0.c
// RVA 0xF6EB0  EA 0x1E5DCCF6EB0  size 724
// name sub_1E5DCCF6EB0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCF6EB0(__int64 a1)
{
  int v2; // [rsp+20h] [rbp-158h]
  __int64 v3; // [rsp+28h] [rbp-150h]
  _QWORD *v4; // [rsp+38h] [rbp-140h] BYREF
  __int64 v5; // [rsp+40h] [rbp-138h]
  _BYTE *v6; // [rsp+48h] [rbp-130h]
  __int64 v7; // [rsp+50h] [rbp-128h]
  __int64 v8; // [rsp+58h] [rbp-120h]
  __int64 v9; // [rsp+60h] [rbp-118h]
  _QWORD *v10; // [rsp+68h] [rbp-110h]
  _QWORD *v11; // [rsp+70h] [rbp-108h]
  __int64 v12; // [rsp+78h] [rbp-100h]
  __int64 v13; // [rsp+80h] [rbp-F8h]
  _QWORD v14[3]; // [rsp+88h] [rbp-F0h] BYREF
  __int64 v15; // [rsp+A0h] [rbp-D8h]
  _BYTE *v16; // [rsp+A8h] [rbp-D0h]
  __int64 v17; // [rsp+B0h] [rbp-C8h]
  __int64 v18; // [rsp+B8h] [rbp-C0h]
  _BYTE *v19; // [rsp+C0h] [rbp-B8h]
  __int64 v20; // [rsp+C8h] [rbp-B0h]
  __int64 v21; // [rsp+D0h] [rbp-A8h]
  __int64 v22; // [rsp+D8h] [rbp-A0h]
  double (__fastcall *v23)(_QWORD, _QWORD); // [rsp+E0h] [rbp-98h]
  _QWORD v24[4]; // [rsp+E8h] [rbp-90h] BYREF
  __int64 v25; // [rsp+108h] [rbp-70h] BYREF
  __int64 v26; // [rsp+110h] [rbp-68h] BYREF
  _BYTE v27[16]; // [rsp+118h] [rbp-60h] BYREF
  _BYTE v28[32]; // [rsp+128h] [rbp-50h] BYREF
  _BYTE v29[48]; // [rsp+148h] [rbp-30h] BYREF

  v6 = v28;
  v7 = sub_1E5DCC0CA20((__int64)v28, (__int64)"serve");
  v3 = sub_1E5DCC580A0(a1, 1u, v7);
  sub_1E5DCC52D50(v24, a1, 2u);
  v8 = v3 + 16;
  v11 = sub_1E5DCC0EDE0(v3 + 16, &v25, v24);
  v9 = v3 + 16;
  v10 = sub_1E5DCC0E870(v3 + 16, &v26);
  if ( sub_1E5DCC0E860(v11, v10) )
  {
    std::string::_string(v24);
    return 0;
  }
  else
  {
    v12 = v3 + 16;
    v13 = sub_1E5DCD012B0(v3 + 16, v24);
    sub_1E5DCC55E50(a1);
    v2 = 1;
    v5 = v13;
    sub_1E5DCC0F250(v13, &v4);
    sub_1E5DCC0E870(v5, v14);
    while ( !sub_1E5DCC0E860(&v4, v14) )
    {
      v15 = sub_1E5DCC0F240(&v4);
      v14[2] = qword_1E5DD3EA590;
      *(double *)&v14[1] = (double)v2++;
      qword_1E5DD3EA590(a1);
      v16 = v27;
      v17 = sub_1E5DCD03480(v27, v15 + 8);
      v18 = v17;
      v21 = v17;
      v19 = v29;
      v20 = sub_1E5DCC0F400((__int64)v29, (__int64)v24);
      v22 = v20;
      sub_1E5DCCF5C80(a1, v20, v3, v21);
      v23 = qword_1E5DD3EA468;
      qword_1E5DD3EA468(a1, 4294967293LL);
      sub_1E5DCC0F230(&v4);
    }
    std::string::_string(v24);
    return 1;
  }
}

