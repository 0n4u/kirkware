// RVA 0x968F0  EA 0x1E5DCC968F0  size 3736
// name sub_1E5DCC968F0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

double __fastcall sub_1E5DCC968F0(__int64 a1)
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
  __int64 v16; // r8
  __int64 v17; // r9
  bool v18; // [rsp+20h] [rbp-678h]
  bool v19; // [rsp+21h] [rbp-677h]
  bool v20; // [rsp+22h] [rbp-676h]
  bool v21; // [rsp+23h] [rbp-675h]
  bool v22; // [rsp+24h] [rbp-674h]
  bool v23; // [rsp+25h] [rbp-673h]
  bool v24; // [rsp+26h] [rbp-672h]
  bool v25; // [rsp+27h] [rbp-671h]
  __int64 v26; // [rsp+48h] [rbp-650h]
  __int64 v27; // [rsp+50h] [rbp-648h]
  __int64 v28; // [rsp+58h] [rbp-640h]
  __int64 v29; // [rsp+60h] [rbp-638h]
  __int64 v30; // [rsp+68h] [rbp-630h]
  __int64 v31; // [rsp+70h] [rbp-628h]
  __int64 v32; // [rsp+78h] [rbp-620h]
  __int64 v33; // [rsp+80h] [rbp-618h]
  __int64 *v34; // [rsp+B0h] [rbp-5E8h]
  _QWORD *v35; // [rsp+B8h] [rbp-5E0h]
  _QWORD *v36; // [rsp+C0h] [rbp-5D8h]
  __int64 *v37; // [rsp+110h] [rbp-588h]
  _QWORD *v38; // [rsp+118h] [rbp-580h]
  _QWORD *v39; // [rsp+120h] [rbp-578h]
  __int64 *v40; // [rsp+170h] [rbp-528h]
  _QWORD *v41; // [rsp+178h] [rbp-520h]
  _QWORD *v42; // [rsp+180h] [rbp-518h]
  __int64 *v43; // [rsp+1D0h] [rbp-4C8h]
  _QWORD *v44; // [rsp+1D8h] [rbp-4C0h]
  _QWORD *v45; // [rsp+1E0h] [rbp-4B8h]
  __int64 *v46; // [rsp+230h] [rbp-468h]
  _QWORD *v47; // [rsp+238h] [rbp-460h]
  _QWORD *v48; // [rsp+240h] [rbp-458h]
  __int64 *v49; // [rsp+290h] [rbp-408h]
  _QWORD *v50; // [rsp+298h] [rbp-400h]
  _QWORD *v51; // [rsp+2A0h] [rbp-3F8h]
  __int64 *v52; // [rsp+2F0h] [rbp-3A8h]
  _QWORD *v53; // [rsp+2F8h] [rbp-3A0h]
  _QWORD *v54; // [rsp+300h] [rbp-398h]
  __int64 *v55; // [rsp+350h] [rbp-348h]
  _QWORD *v56; // [rsp+358h] [rbp-340h]
  _QWORD *v57; // [rsp+360h] [rbp-338h]
  _BYTE v58[32]; // [rsp+388h] [rbp-310h] BYREF
  _BYTE v59[32]; // [rsp+3A8h] [rbp-2F0h] BYREF
  _BYTE v60[32]; // [rsp+3C8h] [rbp-2D0h] BYREF
  _BYTE v61[32]; // [rsp+3E8h] [rbp-2B0h] BYREF
  _BYTE v62[32]; // [rsp+408h] [rbp-290h] BYREF
  _BYTE v63[32]; // [rsp+428h] [rbp-270h] BYREF
  _BYTE v64[32]; // [rsp+448h] [rbp-250h] BYREF
  _BYTE v65[32]; // [rsp+468h] [rbp-230h] BYREF
  _BYTE v66[32]; // [rsp+488h] [rbp-210h] BYREF
  _BYTE v67[32]; // [rsp+4A8h] [rbp-1F0h] BYREF
  _BYTE v68[32]; // [rsp+4C8h] [rbp-1D0h] BYREF
  _BYTE v69[32]; // [rsp+4E8h] [rbp-1B0h] BYREF
  _BYTE v70[32]; // [rsp+508h] [rbp-190h] BYREF
  _BYTE v71[32]; // [rsp+528h] [rbp-170h] BYREF
  _BYTE v72[32]; // [rsp+548h] [rbp-150h] BYREF
  _BYTE v73[32]; // [rsp+568h] [rbp-130h] BYREF
  _BYTE v74[32]; // [rsp+588h] [rbp-110h] BYREF
  _BYTE v75[32]; // [rsp+5A8h] [rbp-F0h] BYREF
  _BYTE v76[32]; // [rsp+5C8h] [rbp-D0h] BYREF
  _BYTE v77[32]; // [rsp+5E8h] [rbp-B0h] BYREF
  _BYTE v78[32]; // [rsp+608h] [rbp-90h] BYREF
  _BYTE v79[32]; // [rsp+628h] [rbp-70h] BYREF
  _BYTE v80[32]; // [rsp+648h] [rbp-50h] BYREF
  _BYTE v81[48]; // [rsp+668h] [rbp-30h] BYREF

  v34 = (__int64 *)sub_1E5DCC0CA20((__int64)v66, (__int64)"GetNWVarTable");
  v35 = (_QWORD *)sub_1E5DCC0CA20((__int64)v67, (__int64)&dword_1E5DD24781C);
  v26 = sub_1E5DCC93D30(v35, v34);
  if ( v26 )
  {
    v36 = (_QWORD *)sub_1E5DCC572C0((__int64)v58, a1);
    v18 = !sub_1E5DCC29960(v36, (__int64)"client", v1, v2);
    sub_1E5DCC06530(v58);
    if ( v18 )
    {
      qword_1E5DD3EA470(a1, v26);
      qword_1E5DD3EA388(a1, sub_1E5DCC948D0, 1);
    }
    else
    {
      sub_1E5DCC55ED0(a1, v26);
    }
    result = qword_1E5DD3EA158(a1, 4294967294LL, "GetList");
  }
  v37 = (__int64 *)sub_1E5DCC0CA20((__int64)v68, (__int64)"GetNWBool");
  v38 = (_QWORD *)sub_1E5DCC0CA20((__int64)v69, (__int64)&dword_1E5DD24781C);
  v27 = sub_1E5DCC93D30(v38, v37);
  if ( v27 )
  {
    v39 = (_QWORD *)sub_1E5DCC572C0((__int64)v59, a1);
    v19 = !sub_1E5DCC29960(v39, (__int64)"client", v4, v5);
    sub_1E5DCC06530(v59);
    if ( v19 )
    {
      qword_1E5DD3EA470(a1, v27);
      qword_1E5DD3EA388(a1, sub_1E5DCC948D0, 1);
    }
    else
    {
      sub_1E5DCC55ED0(a1, v27);
    }
    result = qword_1E5DD3EA158(a1, 4294967294LL, "GetBool");
  }
  v40 = (__int64 *)sub_1E5DCC0CA20((__int64)v70, (__int64)"GetNWInt");
  v41 = (_QWORD *)sub_1E5DCC0CA20((__int64)v71, (__int64)&dword_1E5DD24781C);
  v28 = sub_1E5DCC93D30(v41, v40);
  if ( v28 )
  {
    v42 = (_QWORD *)sub_1E5DCC572C0((__int64)v60, a1);
    v20 = !sub_1E5DCC29960(v42, (__int64)"client", v6, v7);
    sub_1E5DCC06530(v60);
    if ( v20 )
    {
      qword_1E5DD3EA470(a1, v28);
      qword_1E5DD3EA388(a1, sub_1E5DCC948D0, 1);
    }
    else
    {
      sub_1E5DCC55ED0(a1, v28);
    }
    result = qword_1E5DD3EA158(a1, 4294967294LL, "GetInt");
  }
  v43 = (__int64 *)sub_1E5DCC0CA20((__int64)v72, (__int64)"GetNWFloat");
  v44 = (_QWORD *)sub_1E5DCC0CA20((__int64)v73, (__int64)&dword_1E5DD24781C);
  v29 = sub_1E5DCC93D30(v44, v43);
  if ( v29 )
  {
    v45 = (_QWORD *)sub_1E5DCC572C0((__int64)v61, a1);
    v21 = !sub_1E5DCC29960(v45, (__int64)"client", v8, v9);
    sub_1E5DCC06530(v61);
    if ( v21 )
    {
      qword_1E5DD3EA470(a1, v29);
      qword_1E5DD3EA388(a1, sub_1E5DCC948D0, 1);
    }
    else
    {
      sub_1E5DCC55ED0(a1, v29);
    }
    result = qword_1E5DD3EA158(a1, 4294967294LL, "GetFloat");
  }
  v46 = (__int64 *)sub_1E5DCC0CA20((__int64)v74, (__int64)&qword_1E5DD25FAF0);
  v47 = (_QWORD *)sub_1E5DCC0CA20((__int64)v75, (__int64)&dword_1E5DD24781C);
  v30 = sub_1E5DCC93D30(v47, v46);
  if ( v30 )
  {
    v48 = (_QWORD *)sub_1E5DCC572C0((__int64)v62, a1);
    v22 = !sub_1E5DCC29960(v48, (__int64)"client", v10, v11);
    sub_1E5DCC06530(v62);
    if ( v22 )
    {
      qword_1E5DD3EA470(a1, v30);
      qword_1E5DD3EA388(a1, sub_1E5DCC948D0, 1);
    }
    else
    {
      sub_1E5DCC55ED0(a1, v30);
    }
    result = qword_1E5DD3EA158(a1, 4294967294LL, "GetString");
  }
  v49 = (__int64 *)sub_1E5DCC0CA20((__int64)v76, (__int64)"GetNWVector");
  v50 = (_QWORD *)sub_1E5DCC0CA20((__int64)v77, (__int64)&dword_1E5DD24781C);
  v31 = sub_1E5DCC93D30(v50, v49);
  if ( v31 )
  {
    v51 = (_QWORD *)sub_1E5DCC572C0((__int64)v63, a1);
    v23 = !sub_1E5DCC29960(v51, (__int64)"client", v12, v13);
    sub_1E5DCC06530(v63);
    if ( v23 )
    {
      qword_1E5DD3EA470(a1, v31);
      qword_1E5DD3EA388(a1, sub_1E5DCC948D0, 1);
    }
    else
    {
      sub_1E5DCC55ED0(a1, v31);
    }
    result = qword_1E5DD3EA158(a1, 4294967294LL, "GetVector");
  }
  v52 = (__int64 *)sub_1E5DCC0CA20((__int64)v78, (__int64)"GetNWAngle");
  v53 = (_QWORD *)sub_1E5DCC0CA20((__int64)v79, (__int64)&dword_1E5DD24781C);
  v32 = sub_1E5DCC93D30(v53, v52);
  if ( v32 )
  {
    v54 = (_QWORD *)sub_1E5DCC572C0((__int64)v64, a1);
    v24 = !sub_1E5DCC29960(v54, (__int64)"client", v14, v15);
    sub_1E5DCC06530(v64);
    if ( v24 )
    {
      qword_1E5DD3EA470(a1, v32);
      qword_1E5DD3EA388(a1, sub_1E5DCC948D0, 1);
    }
    else
    {
      sub_1E5DCC55ED0(a1, v32);
    }
    result = qword_1E5DD3EA158(a1, 4294967294LL, "GetAngle");
  }
  v55 = (__int64 *)sub_1E5DCC0CA20((__int64)v80, (__int64)"GetNWEntity");
  v56 = (_QWORD *)sub_1E5DCC0CA20((__int64)v81, (__int64)&dword_1E5DD24781C);
  v33 = sub_1E5DCC93D30(v56, v55);
  if ( v33 )
  {
    v57 = (_QWORD *)sub_1E5DCC572C0((__int64)v65, a1);
    v25 = !sub_1E5DCC29960(v57, (__int64)"client", v16, v17);
    sub_1E5DCC06530(v65);
    if ( v25 )
    {
      qword_1E5DD3EA470(a1, v33);
      qword_1E5DD3EA388(a1, sub_1E5DCC948D0, 1);
    }
    else
    {
      sub_1E5DCC55ED0(a1, v33);
    }
    return qword_1E5DD3EA158(a1, 4294967294LL, "GetEntity");
  }
  return result;
}

