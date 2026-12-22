// RVA 0x97790  EA 0x1E5DCC97790  size 3261
// name sub_1E5DCC97790
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

double __fastcall sub_1E5DCC97790(__int64 a1)
{
  __int64 v1; // r8
  __int64 v2; // r9
  double result; // xmm0_8
  __int64 v4; // r8
  __int64 v5; // r9
  __int64 v6; // r8
  __int64 v7; // r9
  __int64 v8; // r8
  __int64 v9; // r9
  __int64 v10; // r8
  __int64 v11; // r9
  __int64 v12; // r8
  __int64 v13; // r9
  __int64 v14; // r8
  __int64 v15; // r9
  bool v16; // [rsp+20h] [rbp-5A8h]
  bool v17; // [rsp+21h] [rbp-5A7h]
  bool v18; // [rsp+22h] [rbp-5A6h]
  bool v19; // [rsp+23h] [rbp-5A5h]
  bool v20; // [rsp+24h] [rbp-5A4h]
  bool v21; // [rsp+25h] [rbp-5A3h]
  bool v22; // [rsp+26h] [rbp-5A2h]
  __int64 v23; // [rsp+48h] [rbp-580h]
  __int64 v24; // [rsp+50h] [rbp-578h]
  __int64 v25; // [rsp+58h] [rbp-570h]
  __int64 v26; // [rsp+60h] [rbp-568h]
  __int64 v27; // [rsp+68h] [rbp-560h]
  __int64 v28; // [rsp+70h] [rbp-558h]
  __int64 v29; // [rsp+78h] [rbp-550h]
  __int64 *v30; // [rsp+A8h] [rbp-520h]
  _QWORD *v31; // [rsp+B0h] [rbp-518h]
  _QWORD *v32; // [rsp+B8h] [rbp-510h]
  __int64 *v33; // [rsp+108h] [rbp-4C0h]
  _QWORD *v34; // [rsp+110h] [rbp-4B8h]
  _QWORD *v35; // [rsp+118h] [rbp-4B0h]
  __int64 *v36; // [rsp+168h] [rbp-460h]
  _QWORD *v37; // [rsp+170h] [rbp-458h]
  _QWORD *v38; // [rsp+178h] [rbp-450h]
  __int64 *v39; // [rsp+1C8h] [rbp-400h]
  _QWORD *v40; // [rsp+1D0h] [rbp-3F8h]
  _QWORD *v41; // [rsp+1D8h] [rbp-3F0h]
  __int64 *v42; // [rsp+228h] [rbp-3A0h]
  _QWORD *v43; // [rsp+230h] [rbp-398h]
  _QWORD *v44; // [rsp+238h] [rbp-390h]
  __int64 *v45; // [rsp+288h] [rbp-340h]
  _QWORD *v46; // [rsp+290h] [rbp-338h]
  _QWORD *v47; // [rsp+298h] [rbp-330h]
  __int64 *v48; // [rsp+2E8h] [rbp-2E0h]
  _QWORD *v49; // [rsp+2F0h] [rbp-2D8h]
  _QWORD *v50; // [rsp+2F8h] [rbp-2D0h]
  _BYTE v51[32]; // [rsp+320h] [rbp-2A8h] BYREF
  _BYTE v52[32]; // [rsp+340h] [rbp-288h] BYREF
  _BYTE v53[32]; // [rsp+360h] [rbp-268h] BYREF
  _BYTE v54[32]; // [rsp+380h] [rbp-248h] BYREF
  _BYTE v55[32]; // [rsp+3A0h] [rbp-228h] BYREF
  _BYTE v56[32]; // [rsp+3C0h] [rbp-208h] BYREF
  _BYTE v57[32]; // [rsp+3E0h] [rbp-1E8h] BYREF
  _BYTE v58[32]; // [rsp+400h] [rbp-1C8h] BYREF
  _BYTE v59[32]; // [rsp+420h] [rbp-1A8h] BYREF
  _BYTE v60[32]; // [rsp+440h] [rbp-188h] BYREF
  _BYTE v61[32]; // [rsp+460h] [rbp-168h] BYREF
  _BYTE v62[32]; // [rsp+480h] [rbp-148h] BYREF
  _BYTE v63[32]; // [rsp+4A0h] [rbp-128h] BYREF
  _BYTE v64[32]; // [rsp+4C0h] [rbp-108h] BYREF
  _BYTE v65[32]; // [rsp+4E0h] [rbp-E8h] BYREF
  _BYTE v66[32]; // [rsp+500h] [rbp-C8h] BYREF
  _BYTE v67[32]; // [rsp+520h] [rbp-A8h] BYREF
  _BYTE v68[32]; // [rsp+540h] [rbp-88h] BYREF
  _BYTE v69[32]; // [rsp+560h] [rbp-68h] BYREF
  _BYTE v70[32]; // [rsp+580h] [rbp-48h] BYREF
  _BYTE v71[40]; // [rsp+5A0h] [rbp-28h] BYREF

  v30 = (__int64 *)sub_1E5DCC0CA20((__int64)v58, (__int64)"GetDTBool");
  v31 = (_QWORD *)sub_1E5DCC0CA20((__int64)v59, (__int64)&dword_1E5DD24781C);
  v23 = sub_1E5DCC93D30(v31, v30);
  if ( v23 )
  {
    v32 = (_QWORD *)sub_1E5DCC572C0((__int64)v51, a1);
    v16 = !sub_1E5DCC29960(v32, (__int64)"client", v1, v2);
    sub_1E5DCC06530(v51);
    if ( v16 )
    {
      qword_1E5DD3EA470(a1, v23);
      qword_1E5DD3EA388(a1, sub_1E5DCC948D0, 1);
    }
    else
    {
      sub_1E5DCC55ED0(a1, v23);
    }
    result = qword_1E5DD3EA158(a1, 4294967294LL, "GetBool");
  }
  v33 = (__int64 *)sub_1E5DCC0CA20((__int64)v60, (__int64)"GetDTInt");
  v34 = (_QWORD *)sub_1E5DCC0CA20((__int64)v61, (__int64)&dword_1E5DD24781C);
  v24 = sub_1E5DCC93D30(v34, v33);
  if ( v24 )
  {
    v35 = (_QWORD *)sub_1E5DCC572C0((__int64)v52, a1);
    v17 = !sub_1E5DCC29960(v35, (__int64)"client", v4, v5);
    sub_1E5DCC06530(v52);
    if ( v17 )
    {
      qword_1E5DD3EA470(a1, v24);
      qword_1E5DD3EA388(a1, sub_1E5DCC948D0, 1);
    }
    else
    {
      sub_1E5DCC55ED0(a1, v24);
    }
    result = qword_1E5DD3EA158(a1, 4294967294LL, "GetInt");
  }
  v36 = (__int64 *)sub_1E5DCC0CA20((__int64)v62, (__int64)"GetDTFloat");
  v37 = (_QWORD *)sub_1E5DCC0CA20((__int64)v63, (__int64)&dword_1E5DD24781C);
  v25 = sub_1E5DCC93D30(v37, v36);
  if ( v25 )
  {
    v38 = (_QWORD *)sub_1E5DCC572C0((__int64)v53, a1);
    v18 = !sub_1E5DCC29960(v38, (__int64)"client", v6, v7);
    sub_1E5DCC06530(v53);
    if ( v18 )
    {
      qword_1E5DD3EA470(a1, v25);
      qword_1E5DD3EA388(a1, sub_1E5DCC948D0, 1);
    }
    else
    {
      sub_1E5DCC55ED0(a1, v25);
    }
    result = qword_1E5DD3EA158(a1, 4294967294LL, "GetFloat");
  }
  v39 = (__int64 *)sub_1E5DCC0CA20((__int64)v64, (__int64)"GetDTString");
  v40 = (_QWORD *)sub_1E5DCC0CA20((__int64)v65, (__int64)&dword_1E5DD24781C);
  v26 = sub_1E5DCC93D30(v40, v39);
  if ( v26 )
  {
    v41 = (_QWORD *)sub_1E5DCC572C0((__int64)v54, a1);
    v19 = !sub_1E5DCC29960(v41, (__int64)"client", v8, v9);
    sub_1E5DCC06530(v54);
    if ( v19 )
    {
      qword_1E5DD3EA470(a1, v26);
      qword_1E5DD3EA388(a1, sub_1E5DCC948D0, 1);
    }
    else
    {
      sub_1E5DCC55ED0(a1, v26);
    }
    result = qword_1E5DD3EA158(a1, 4294967294LL, "GetString");
  }
  v42 = (__int64 *)sub_1E5DCC0CA20((__int64)v66, (__int64)"GetDTVector");
  v43 = (_QWORD *)sub_1E5DCC0CA20((__int64)v67, (__int64)&dword_1E5DD24781C);
  v27 = sub_1E5DCC93D30(v43, v42);
  if ( v27 )
  {
    v44 = (_QWORD *)sub_1E5DCC572C0((__int64)v55, a1);
    v20 = !sub_1E5DCC29960(v44, (__int64)"client", v10, v11);
    sub_1E5DCC06530(v55);
    if ( v20 )
    {
      qword_1E5DD3EA470(a1, v27);
      qword_1E5DD3EA388(a1, sub_1E5DCC948D0, 1);
    }
    else
    {
      sub_1E5DCC55ED0(a1, v27);
    }
    result = qword_1E5DD3EA158(a1, 4294967294LL, "GetVector");
  }
  v45 = (__int64 *)sub_1E5DCC0CA20((__int64)v68, (__int64)"GetDTAngle");
  v46 = (_QWORD *)sub_1E5DCC0CA20((__int64)v69, (__int64)&dword_1E5DD24781C);
  v28 = sub_1E5DCC93D30(v46, v45);
  if ( v28 )
  {
    v47 = (_QWORD *)sub_1E5DCC572C0((__int64)v56, a1);
    v21 = !sub_1E5DCC29960(v47, (__int64)"client", v12, v13);
    sub_1E5DCC06530(v56);
    if ( v21 )
    {
      qword_1E5DD3EA470(a1, v28);
      qword_1E5DD3EA388(a1, sub_1E5DCC948D0, 1);
    }
    else
    {
      sub_1E5DCC55ED0(a1, v28);
    }
    result = qword_1E5DD3EA158(a1, 4294967294LL, "GetAngle");
  }
  v48 = (__int64 *)sub_1E5DCC0CA20((__int64)v70, (__int64)"GetDTEntity");
  v49 = (_QWORD *)sub_1E5DCC0CA20((__int64)v71, (__int64)&dword_1E5DD24781C);
  v29 = sub_1E5DCC93D30(v49, v48);
  if ( v29 )
  {
    v50 = (_QWORD *)sub_1E5DCC572C0((__int64)v57, a1);
    v22 = !sub_1E5DCC29960(v50, (__int64)"client", v14, v15);
    sub_1E5DCC06530(v57);
    if ( v22 )
    {
      qword_1E5DD3EA470(a1, v29);
      qword_1E5DD3EA388(a1, sub_1E5DCC948D0, 1);
    }
    else
    {
      sub_1E5DCC55ED0(a1, v29);
    }
    return qword_1E5DD3EA158(a1, 4294967294LL, "GetEntity");
  }
  return result;
}

