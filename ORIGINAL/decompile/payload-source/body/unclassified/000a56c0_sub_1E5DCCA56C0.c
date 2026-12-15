// RVA 0xa56c0  size 498 B  kind function
// class -
// symbol sub_1E5DCCA56C0  category unclassified
// body is Hex-Rays output, unmodified: 000a56c0.c
// RVA 0xA56C0  EA 0x1E5DCCA56C0  size 498
// name sub_1E5DCCA56C0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCA56C0(__int64 a1, __int64 a2)
{
  __int64 v3; // [rsp+0h] [rbp-178h] BYREF
  int v4; // [rsp+20h] [rbp-158h]
  __int64 *v5; // [rsp+28h] [rbp-150h]
  __int64 *v6; // [rsp+30h] [rbp-148h]
  __int64 (__fastcall *v7)(_QWORD, _QWORD, _QWORD); // [rsp+38h] [rbp-140h]
  __int64 (__fastcall *v8)(_QWORD, _QWORD, _QWORD); // [rsp+40h] [rbp-138h]
  _QWORD *v9; // [rsp+48h] [rbp-130h]
  _QWORD *v10; // [rsp+50h] [rbp-128h]
  __int64 *v11; // [rsp+58h] [rbp-120h]
  void **v12; // [rsp+60h] [rbp-118h]
  void **v13; // [rsp+68h] [rbp-110h]
  __int64 v14; // [rsp+70h] [rbp-108h]
  __int64 v15; // [rsp+78h] [rbp-100h]
  _QWORD *v16; // [rsp+80h] [rbp-F8h]
  __int64 v17; // [rsp+88h] [rbp-F0h]
  _QWORD v18[16]; // [rsp+90h] [rbp-E8h] BYREF
  _BYTE v19[32]; // [rsp+110h] [rbp-68h] BYREF
  _BYTE v20[32]; // [rsp+130h] [rbp-48h] BYREF
  _QWORD v21[5]; // [rsp+150h] [rbp-28h] BYREF

  v4 = 0;
  memset(v18, 0, 0x78u);
  v7 = qword_1E5DD3EA360;
  if ( (unsigned int)qword_1E5DD3EA360(a2, 1, v18)
    && (v8 = qword_1E5DD3EA510, (unsigned int)qword_1E5DD3EA510(a2, "Sl", v18)) )
  {
    if ( &v3 == (__int64 *)-200LL )
    {
      if ( v18[4] )
        v5 = (__int64 *)v18[4];
      else
        v5 = &qword_1E5DD243FA0;
      v6 = v5;
    }
    else
    {
      v6 = &v18[7];
    }
    v11 = v6;
    v9 = sub_1E5DCC17160(v21, v18[5]);
    v10 = v9;
    v16 = v9;
    v12 = (void **)sub_1E5DCC0CA20((__int64)v20, (__int64)v11);
    v13 = v12;
    v14 = sub_1E5DCC35A60((__int64)v19, v12, ":");
    v15 = v14;
    v17 = v14;
    sub_1E5DCC5FA60(a1, v14, (__int64)v16);
    v4 |= 1u;
    std::string::_string(v19);
    std::string::_string(v20);
    std::string::_string(v21);
    return a1;
  }
  else
  {
    sub_1E5DCC0CA20(a1, (__int64)"unknown:0");
    return a1;
  }
}

