// RVA 0x968f0  size 3736 B  kind function
// class -
// symbol sub_1E5DCC968F0  category unclassified
// body is Hex-Rays output, unmodified: 000968f0.c
// RVA 0x968F0  EA 0x1E5DCC968F0  size 3736
// name sub_1E5DCC968F0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

double __fastcall sub_1E5DCC968F0(__int64 a1)
{
  double result; // xmm0_8
  bool v2; // [rsp+20h] [rbp-678h]
  bool v3; // [rsp+21h] [rbp-677h]
  bool v4; // [rsp+22h] [rbp-676h]
  bool v5; // [rsp+23h] [rbp-675h]
  bool v6; // [rsp+24h] [rbp-674h]
  bool v7; // [rsp+25h] [rbp-673h]
  bool v8; // [rsp+26h] [rbp-672h]
  bool v9; // [rsp+27h] [rbp-671h]
  __int64 v10; // [rsp+48h] [rbp-650h]
  __int64 v11; // [rsp+50h] [rbp-648h]
  __int64 v12; // [rsp+58h] [rbp-640h]
  __int64 v13; // [rsp+60h] [rbp-638h]
  __int64 v14; // [rsp+68h] [rbp-630h]
  __int64 v15; // [rsp+70h] [rbp-628h]
  __int64 v16; // [rsp+78h] [rbp-620h]
  __int64 v17; // [rsp+80h] [rbp-618h]
  __int64 *v18; // [rsp+B0h] [rbp-5E8h]
  _QWORD *v19; // [rsp+B8h] [rbp-5E0h]
  _QWORD *v20; // [rsp+C0h] [rbp-5D8h]
  __int64 *v21; // [rsp+110h] [rbp-588h]
  _QWORD *v22; // [rsp+118h] [rbp-580h]
  _QWORD *v23; // [rsp+120h] [rbp-578h]
  __int64 *v24; // [rsp+170h] [rbp-528h]
  _QWORD *v25; // [rsp+178h] [rbp-520h]
  _QWORD *v26; // [rsp+180h] [rbp-518h]
  __int64 *v27; // [rsp+1D0h] [rbp-4C8h]
  _QWORD *v28; // [rsp+1D8h] [rbp-4C0h]
  _QWORD *v29; // [rsp+1E0h] [rbp-4B8h]
  __int64 *v30; // [rsp+230h] [rbp-468h]
  _QWORD *v31; // [rsp+238h] [rbp-460h]
  _QWORD *v32; // [rsp+240h] [rbp-458h]
  __int64 *v33; // [rsp+290h] [rbp-408h]
  _QWORD *v34; // [rsp+298h] [rbp-400h]
  _QWORD *v35; // [rsp+2A0h] [rbp-3F8h]
  __int64 *v36; // [rsp+2F0h] [rbp-3A8h]
  _QWORD *v37; // [rsp+2F8h] [rbp-3A0h]
  _QWORD *v38; // [rsp+300h] [rbp-398h]
  __int64 *v39; // [rsp+350h] [rbp-348h]
  _QWORD *v40; // [rsp+358h] [rbp-340h]
  _QWORD *v41; // [rsp+360h] [rbp-338h]
  _BYTE v42[32]; // [rsp+388h] [rbp-310h] BYREF
  _BYTE v43[32]; // [rsp+3A8h] [rbp-2F0h] BYREF
  _BYTE v44[32]; // [rsp+3C8h] [rbp-2D0h] BYREF
  _BYTE v45[32]; // [rsp+3E8h] [rbp-2B0h] BYREF
  _BYTE v46[32]; // [rsp+408h] [rbp-290h] BYREF
  _BYTE v47[32]; // [rsp+428h] [rbp-270h] BYREF
  _BYTE v48[32]; // [rsp+448h] [rbp-250h] BYREF
  _BYTE v49[32]; // [rsp+468h] [rbp-230h] BYREF
  _BYTE v50[32]; // [rsp+488h] [rbp-210h] BYREF
  _BYTE v51[32]; // [rsp+4A8h] [rbp-1F0h] BYREF
  _BYTE v52[32]; // [rsp+4C8h] [rbp-1D0h] BYREF
  _BYTE v53[32]; // [rsp+4E8h] [rbp-1B0h] BYREF
  _BYTE v54[32]; // [rsp+508h] [rbp-190h] BYREF
  _BYTE v55[32]; // [rsp+528h] [rbp-170h] BYREF
  _BYTE v56[32]; // [rsp+548h] [rbp-150h] BYREF
  _BYTE v57[32]; // [rsp+568h] [rbp-130h] BYREF
  _BYTE v58[32]; // [rsp+588h] [rbp-110h] BYREF
  _BYTE v59[32]; // [rsp+5A8h] [rbp-F0h] BYREF
  _BYTE v60[32]; // [rsp+5C8h] [rbp-D0h] BYREF
  _BYTE v61[32]; // [rsp+5E8h] [rbp-B0h] BYREF
  _BYTE v62[32]; // [rsp+608h] [rbp-90h] BYREF
  _BYTE v63[32]; // [rsp+628h] [rbp-70h] BYREF
  _BYTE v64[32]; // [rsp+648h] [rbp-50h] BYREF
  _BYTE v65[48]; // [rsp+668h] [rbp-30h] BYREF

  v18 = (__int64 *)sub_1E5DCC0CA20((__int64)v50, (__int64)"GetNWVarTable");
  v19 = (_QWORD *)sub_1E5DCC0CA20((__int64)v51, (__int64)&dword_1E5DD24781C);
  v10 = sub_1E5DCC93D30(v19, v18);
  if ( v10 )
  {
    v20 = (_QWORD *)sub_1E5DCC572C0((__int64)v42, a1);
    v2 = !sub_1E5DCC29960(v20, "client");
    std::string::_string(v42);
    if ( v2 )
    {
      qword_1E5DD3EA470(a1, v10);
      qword_1E5DD3EA388(a1, sub_1E5DCC948D0, 1);
    }
    else
    {
      sub_1E5DCC55ED0(a1, v10);
    }
    result = qword_1E5DD3EA158(a1, 4294967294LL, "GetList");
  }
  v21 = (__int64 *)sub_1E5DCC0CA20((__int64)v52, (__int64)"GetNWBool");
  v22 = (_QWORD *)sub_1E5DCC0CA20((__int64)v53, (__int64)&dword_1E5DD24781C);
  v11 = sub_1E5DCC93D30(v22, v21);
  if ( v11 )
  {
    v23 = (_QWORD *)sub_1E5DCC572C0((__int64)v43, a1);
    v3 = !sub_1E5DCC29960(v23, "client");
    std::string::_string(v43);
    if ( v3 )
    {
      qword_1E5DD3EA470(a1, v11);
      qword_1E5DD3EA388(a1, sub_1E5DCC948D0, 1);
    }
    else
    {
      sub_1E5DCC55ED0(a1, v11);
    }
    result = qword_1E5DD3EA158(a1, 4294967294LL, "GetBool");
  }
  v24 = (__int64 *)sub_1E5DCC0CA20((__int64)v54, (__int64)"GetNWInt");
  v25 = (_QWORD *)sub_1E5DCC0CA20((__int64)v55, (__int64)&dword_1E5DD24781C);
  v12 = sub_1E5DCC93D30(v25, v24);
  if ( v12 )
  {
    v26 = (_QWORD *)sub_1E5DCC572C0((__int64)v44, a1);
    v4 = !sub_1E5DCC29960(v26, "client");
    std::string::_string(v44);
    if ( v4 )
    {
      qword_1E5DD3EA470(a1, v12);
      qword_1E5DD3EA388(a1, sub_1E5DCC948D0, 1);
    }
    else
    {
      sub_1E5DCC55ED0(a1, v12);
    }
    result = qword_1E5DD3EA158(a1, 4294967294LL, "GetInt");
  }
  v27 = (__int64 *)sub_1E5DCC0CA20((__int64)v56, (__int64)"GetNWFloat");
  v28 = (_QWORD *)sub_1E5DCC0CA20((__int64)v57, (__int64)&dword_1E5DD24781C);
  v13 = sub_1E5DCC93D30(v28, v27);
  if ( v13 )
  {
    v29 = (_QWORD *)sub_1E5DCC572C0((__int64)v45, a1);
    v5 = !sub_1E5DCC29960(v29, "client");
    std::string::_string(v45);
    if ( v5 )
    {
      qword_1E5DD3EA470(a1, v13);
      qword_1E5DD3EA388(a1, sub_1E5DCC948D0, 1);
    }
    else
    {
      sub_1E5DCC55ED0(a1, v13);
    }
    result = qword_1E5DD3EA158(a1, 4294967294LL, "GetFloat");
  }
  v30 = (__int64 *)sub_1E5DCC0CA20((__int64)v58, (__int64)&qword_1E5DD25FAF0);
  v31 = (_QWORD *)sub_1E5DCC0CA20((__int64)v59, (__int64)&dword_1E5DD24781C);
  v14 = sub_1E5DCC93D30(v31, v30);
  if ( v14 )
  {
    v32 = (_QWORD *)sub_1E5DCC572C0((__int64)v46, a1);
    v6 = !sub_1E5DCC29960(v32, "client");
    std::string::_string(v46);
    if ( v6 )
    {
      qword_1E5DD3EA470(a1, v14);
      qword_1E5DD3EA388(a1, sub_1E5DCC948D0, 1);
    }
    else
    {
      sub_1E5DCC55ED0(a1, v14);
    }
    result = qword_1E5DD3EA158(a1, 4294967294LL, "GetString");
  }
  v33 = (__int64 *)sub_1E5DCC0CA20((__int64)v60, (__int64)"GetNWVector");
  v34 = (_QWORD *)sub_1E5DCC0CA20((__int64)v61, (__int64)&dword_1E5DD24781C);
  v15 = sub_1E5DCC93D30(v34, v33);
  if ( v15 )
  {
    v35 = (_QWORD *)sub_1E5DCC572C0((__int64)v47, a1);
    v7 = !sub_1E5DCC29960(v35, "client");
    std::string::_string(v47);
    if ( v7 )
    {
      qword_1E5DD3EA470(a1, v15);
      qword_1E5DD3EA388(a1, sub_1E5DCC948D0, 1);
    }
    else
    {
      sub_1E5DCC55ED0(a1, v15);
    }
    result = qword_1E5DD3EA158(a1, 4294967294LL, "GetVector");
  }
  v36 = (__int64 *)sub_1E5DCC0CA20((__int64)v62, (__int64)"GetNWAngle");
  v37 = (_QWORD *)sub_1E5DCC0CA20((__int64)v63, (__int64)&dword_1E5DD24781C);
  v16 = sub_1E5DCC93D30(v37, v36);
  if ( v16 )
  {
    v38 = (_QWORD *)sub_1E5DCC572C0((__int64)v48, a1);
    v8 = !sub_1E5DCC29960(v38, "client");
    std::string::_string(v48);
    if ( v8 )
    {
      qword_1E5DD3EA470(a1, v16);
      qword_1E5DD3EA388(a1, sub_1E5DCC948D0, 1);
    }
    else
    {
      sub_1E5DCC55ED0(a1, v16);
    }
    result = qword_1E5DD3EA158(a1, 4294967294LL, "GetAngle");
  }
  v39 = (__int64 *)sub_1E5DCC0CA20((__int64)v64, (__int64)"GetNWEntity");
  v40 = (_QWORD *)sub_1E5DCC0CA20((__int64)v65, (__int64)&dword_1E5DD24781C);
  v17 = sub_1E5DCC93D30(v40, v39);
  if ( v17 )
  {
    v41 = (_QWORD *)sub_1E5DCC572C0((__int64)v49, a1);
    v9 = !sub_1E5DCC29960(v41, "client");
    std::string::_string(v49);
    if ( v9 )
    {
      qword_1E5DD3EA470(a1, v17);
      qword_1E5DD3EA388(a1, sub_1E5DCC948D0, 1);
    }
    else
    {
      sub_1E5DCC55ED0(a1, v17);
    }
    return qword_1E5DD3EA158(a1, 4294967294LL, "GetEntity");
  }
  return result;
}

