// RVA 0x97790  size 3261 B  kind function
// class -
// symbol sub_1E5DCC97790  category unclassified
// body is Hex-Rays output, unmodified: 00097790.c
// RVA 0x97790  EA 0x1E5DCC97790  size 3261
// name sub_1E5DCC97790
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

double __fastcall sub_1E5DCC97790(__int64 a1)
{
  double result; // xmm0_8
  bool v2; // [rsp+20h] [rbp-5A8h]
  bool v3; // [rsp+21h] [rbp-5A7h]
  bool v4; // [rsp+22h] [rbp-5A6h]
  bool v5; // [rsp+23h] [rbp-5A5h]
  bool v6; // [rsp+24h] [rbp-5A4h]
  bool v7; // [rsp+25h] [rbp-5A3h]
  bool v8; // [rsp+26h] [rbp-5A2h]
  __int64 v9; // [rsp+48h] [rbp-580h]
  __int64 v10; // [rsp+50h] [rbp-578h]
  __int64 v11; // [rsp+58h] [rbp-570h]
  __int64 v12; // [rsp+60h] [rbp-568h]
  __int64 v13; // [rsp+68h] [rbp-560h]
  __int64 v14; // [rsp+70h] [rbp-558h]
  __int64 v15; // [rsp+78h] [rbp-550h]
  __int64 *v16; // [rsp+A8h] [rbp-520h]
  _QWORD *v17; // [rsp+B0h] [rbp-518h]
  _QWORD *v18; // [rsp+B8h] [rbp-510h]
  __int64 *v19; // [rsp+108h] [rbp-4C0h]
  _QWORD *v20; // [rsp+110h] [rbp-4B8h]
  _QWORD *v21; // [rsp+118h] [rbp-4B0h]
  __int64 *v22; // [rsp+168h] [rbp-460h]
  _QWORD *v23; // [rsp+170h] [rbp-458h]
  _QWORD *v24; // [rsp+178h] [rbp-450h]
  __int64 *v25; // [rsp+1C8h] [rbp-400h]
  _QWORD *v26; // [rsp+1D0h] [rbp-3F8h]
  _QWORD *v27; // [rsp+1D8h] [rbp-3F0h]
  __int64 *v28; // [rsp+228h] [rbp-3A0h]
  _QWORD *v29; // [rsp+230h] [rbp-398h]
  _QWORD *v30; // [rsp+238h] [rbp-390h]
  __int64 *v31; // [rsp+288h] [rbp-340h]
  _QWORD *v32; // [rsp+290h] [rbp-338h]
  _QWORD *v33; // [rsp+298h] [rbp-330h]
  __int64 *v34; // [rsp+2E8h] [rbp-2E0h]
  _QWORD *v35; // [rsp+2F0h] [rbp-2D8h]
  _QWORD *v36; // [rsp+2F8h] [rbp-2D0h]
  _BYTE v37[32]; // [rsp+320h] [rbp-2A8h] BYREF
  _BYTE v38[32]; // [rsp+340h] [rbp-288h] BYREF
  _BYTE v39[32]; // [rsp+360h] [rbp-268h] BYREF
  _BYTE v40[32]; // [rsp+380h] [rbp-248h] BYREF
  _BYTE v41[32]; // [rsp+3A0h] [rbp-228h] BYREF
  _BYTE v42[32]; // [rsp+3C0h] [rbp-208h] BYREF
  _BYTE v43[32]; // [rsp+3E0h] [rbp-1E8h] BYREF
  _BYTE v44[32]; // [rsp+400h] [rbp-1C8h] BYREF
  _BYTE v45[32]; // [rsp+420h] [rbp-1A8h] BYREF
  _BYTE v46[32]; // [rsp+440h] [rbp-188h] BYREF
  _BYTE v47[32]; // [rsp+460h] [rbp-168h] BYREF
  _BYTE v48[32]; // [rsp+480h] [rbp-148h] BYREF
  _BYTE v49[32]; // [rsp+4A0h] [rbp-128h] BYREF
  _BYTE v50[32]; // [rsp+4C0h] [rbp-108h] BYREF
  _BYTE v51[32]; // [rsp+4E0h] [rbp-E8h] BYREF
  _BYTE v52[32]; // [rsp+500h] [rbp-C8h] BYREF
  _BYTE v53[32]; // [rsp+520h] [rbp-A8h] BYREF
  _BYTE v54[32]; // [rsp+540h] [rbp-88h] BYREF
  _BYTE v55[32]; // [rsp+560h] [rbp-68h] BYREF
  _BYTE v56[32]; // [rsp+580h] [rbp-48h] BYREF
  _BYTE v57[40]; // [rsp+5A0h] [rbp-28h] BYREF

  v16 = (__int64 *)sub_1E5DCC0CA20((__int64)v44, (__int64)"GetDTBool");
  v17 = (_QWORD *)sub_1E5DCC0CA20((__int64)v45, (__int64)&dword_1E5DD24781C);
  v9 = sub_1E5DCC93D30(v17, v16);
  if ( v9 )
  {
    v18 = (_QWORD *)sub_1E5DCC572C0((__int64)v37, a1);
    v2 = !sub_1E5DCC29960(v18, "client");
    std::string::_string(v37);
    if ( v2 )
    {
      qword_1E5DD3EA470(a1, v9);
      qword_1E5DD3EA388(a1, sub_1E5DCC948D0, 1);
    }
    else
    {
      sub_1E5DCC55ED0(a1, v9);
    }
    result = qword_1E5DD3EA158(a1, 4294967294LL, "GetBool");
  }
  v19 = (__int64 *)sub_1E5DCC0CA20((__int64)v46, (__int64)"GetDTInt");
  v20 = (_QWORD *)sub_1E5DCC0CA20((__int64)v47, (__int64)&dword_1E5DD24781C);
  v10 = sub_1E5DCC93D30(v20, v19);
  if ( v10 )
  {
    v21 = (_QWORD *)sub_1E5DCC572C0((__int64)v38, a1);
    v3 = !sub_1E5DCC29960(v21, "client");
    std::string::_string(v38);
    if ( v3 )
    {
      qword_1E5DD3EA470(a1, v10);
      qword_1E5DD3EA388(a1, sub_1E5DCC948D0, 1);
    }
    else
    {
      sub_1E5DCC55ED0(a1, v10);
    }
    result = qword_1E5DD3EA158(a1, 4294967294LL, "GetInt");
  }
  v22 = (__int64 *)sub_1E5DCC0CA20((__int64)v48, (__int64)"GetDTFloat");
  v23 = (_QWORD *)sub_1E5DCC0CA20((__int64)v49, (__int64)&dword_1E5DD24781C);
  v11 = sub_1E5DCC93D30(v23, v22);
  if ( v11 )
  {
    v24 = (_QWORD *)sub_1E5DCC572C0((__int64)v39, a1);
    v4 = !sub_1E5DCC29960(v24, "client");
    std::string::_string(v39);
    if ( v4 )
    {
      qword_1E5DD3EA470(a1, v11);
      qword_1E5DD3EA388(a1, sub_1E5DCC948D0, 1);
    }
    else
    {
      sub_1E5DCC55ED0(a1, v11);
    }
    result = qword_1E5DD3EA158(a1, 4294967294LL, "GetFloat");
  }
  v25 = (__int64 *)sub_1E5DCC0CA20((__int64)v50, (__int64)"GetDTString");
  v26 = (_QWORD *)sub_1E5DCC0CA20((__int64)v51, (__int64)&dword_1E5DD24781C);
  v12 = sub_1E5DCC93D30(v26, v25);
  if ( v12 )
  {
    v27 = (_QWORD *)sub_1E5DCC572C0((__int64)v40, a1);
    v5 = !sub_1E5DCC29960(v27, "client");
    std::string::_string(v40);
    if ( v5 )
    {
      qword_1E5DD3EA470(a1, v12);
      qword_1E5DD3EA388(a1, sub_1E5DCC948D0, 1);
    }
    else
    {
      sub_1E5DCC55ED0(a1, v12);
    }
    result = qword_1E5DD3EA158(a1, 4294967294LL, "GetString");
  }
  v28 = (__int64 *)sub_1E5DCC0CA20((__int64)v52, (__int64)"GetDTVector");
  v29 = (_QWORD *)sub_1E5DCC0CA20((__int64)v53, (__int64)&dword_1E5DD24781C);
  v13 = sub_1E5DCC93D30(v29, v28);
  if ( v13 )
  {
    v30 = (_QWORD *)sub_1E5DCC572C0((__int64)v41, a1);
    v6 = !sub_1E5DCC29960(v30, "client");
    std::string::_string(v41);
    if ( v6 )
    {
      qword_1E5DD3EA470(a1, v13);
      qword_1E5DD3EA388(a1, sub_1E5DCC948D0, 1);
    }
    else
    {
      sub_1E5DCC55ED0(a1, v13);
    }
    result = qword_1E5DD3EA158(a1, 4294967294LL, "GetVector");
  }
  v31 = (__int64 *)sub_1E5DCC0CA20((__int64)v54, (__int64)"GetDTAngle");
  v32 = (_QWORD *)sub_1E5DCC0CA20((__int64)v55, (__int64)&dword_1E5DD24781C);
  v14 = sub_1E5DCC93D30(v32, v31);
  if ( v14 )
  {
    v33 = (_QWORD *)sub_1E5DCC572C0((__int64)v42, a1);
    v7 = !sub_1E5DCC29960(v33, "client");
    std::string::_string(v42);
    if ( v7 )
    {
      qword_1E5DD3EA470(a1, v14);
      qword_1E5DD3EA388(a1, sub_1E5DCC948D0, 1);
    }
    else
    {
      sub_1E5DCC55ED0(a1, v14);
    }
    result = qword_1E5DD3EA158(a1, 4294967294LL, "GetAngle");
  }
  v34 = (__int64 *)sub_1E5DCC0CA20((__int64)v56, (__int64)"GetDTEntity");
  v35 = (_QWORD *)sub_1E5DCC0CA20((__int64)v57, (__int64)&dword_1E5DD24781C);
  v15 = sub_1E5DCC93D30(v35, v34);
  if ( v15 )
  {
    v36 = (_QWORD *)sub_1E5DCC572C0((__int64)v43, a1);
    v8 = !sub_1E5DCC29960(v36, "client");
    std::string::_string(v43);
    if ( v8 )
    {
      qword_1E5DD3EA470(a1, v15);
      qword_1E5DD3EA388(a1, sub_1E5DCC948D0, 1);
    }
    else
    {
      sub_1E5DCC55ED0(a1, v15);
    }
    return qword_1E5DD3EA158(a1, 4294967294LL, "GetEntity");
  }
  return result;
}

