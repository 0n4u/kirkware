// RVA 0xCC410  EA 0x1E5DCCCC410  size 1360
// name sub_1E5DCCCC410
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCCC410(__int64 a1)
{
  __int64 v1; // r8
  __int64 v2; // r9
  __int64 v3; // r8
  __int64 v4; // r9
  __int64 v5; // r8
  __int64 v6; // r9
  __int64 v7; // r8
  __int64 v8; // r9
  __int64 v9; // r8
  __int64 v10; // r9
  _DWORD *v11; // rax
  __int64 v12; // r8
  __int64 v13; // r9
  float v14; // xmm0_4
  __int64 v15; // r8
  __int64 v16; // r9
  float v17; // xmm0_4
  __int64 v18; // r8
  __int64 v19; // r9
  float v20; // xmm0_4
  __int64 v21; // r8
  __int64 v22; // r9
  __int64 v23; // r8
  __int64 v24; // r9
  unsigned __int8 v26; // al
  __int64 v27; // r8
  __int64 v28; // r9
  __int64 v29; // [rsp+20h] [rbp-128h]
  int v30; // [rsp+28h] [rbp-120h]
  int v31; // [rsp+2Ch] [rbp-11Ch]
  int v32; // [rsp+30h] [rbp-118h]
  __int64 v33; // [rsp+38h] [rbp-110h]
  float v34; // [rsp+40h] [rbp-108h] BYREF
  float v35; // [rsp+44h] [rbp-104h]
  float v36; // [rsp+48h] [rbp-100h]
  int v37; // [rsp+50h] [rbp-F8h]
  int v38; // [rsp+58h] [rbp-F0h]
  unsigned int v39; // [rsp+5Ch] [rbp-ECh]
  __int64 v40[5]; // [rsp+60h] [rbp-E8h] BYREF
  __int64 v41; // [rsp+88h] [rbp-C0h]
  __int64 v42; // [rsp+90h] [rbp-B8h]
  double (__fastcall *v43)(_QWORD, _QWORD); // [rsp+98h] [rbp-B0h]
  double (__fastcall *v44)(_QWORD, _QWORD); // [rsp+A0h] [rbp-A8h]
  double (__fastcall *v45)(_QWORD, _QWORD); // [rsp+A8h] [rbp-A0h]
  void (__fastcall *v46)(__int64, __int64, __int64); // [rsp+B0h] [rbp-98h]
  __int64 (__fastcall *v47)(__int64, __int64); // [rsp+B8h] [rbp-90h]
  double (__fastcall *v48)(_QWORD, _QWORD); // [rsp+C0h] [rbp-88h]
  double (__fastcall *v49)(_QWORD, _QWORD); // [rsp+C8h] [rbp-80h]
  double (__fastcall *v50)(_QWORD, _QWORD); // [rsp+D0h] [rbp-78h]
  double (__fastcall *v51)(_QWORD, _QWORD); // [rsp+D8h] [rbp-70h]
  double (__fastcall *v52)(_QWORD, _QWORD); // [rsp+E0h] [rbp-68h]
  double (__fastcall *v53)(_QWORD, _QWORD); // [rsp+E8h] [rbp-60h]
  double (__fastcall *v54)(_QWORD, _QWORD); // [rsp+F0h] [rbp-58h]
  float v55[3]; // [rsp+F8h] [rbp-50h] BYREF
  float v56[3]; // [rsp+104h] [rbp-44h] BYREF
  _BYTE v57[56]; // [rsp+110h] [rbp-38h] BYREF

  v40[4] = (__int64)v57;
  v41 = sub_1E5DCC0CA20((__int64)v57, (__int64)"cusercmd");
  v29 = sub_1E5DCC580A0(a1, 1u, v41);
  sub_1E5DCC52D50(v40, a1, 2u);
  v42 = a1;
  v33 = *(_QWORD *)(a1 + 120);
  if ( sub_1E5DCC29960(v40, (__int64)"buttons", v1, v2) )
  {
    v43 = qword_1E5DD3EA108;
    *(_DWORD *)(v29 + 32) = (int)qword_1E5DD3EA108(a1, 3);
  }
  else if ( sub_1E5DCC29960(v40, (__int64)"command", v3, v4) )
  {
    v44 = qword_1E5DD3EA108;
    *(_DWORD *)v29 = (int)qword_1E5DD3EA108(a1, 3);
  }
  else if ( sub_1E5DCC29960(v40, (__int64)"tick", v5, v6) )
  {
    v45 = qword_1E5DD3EA108;
    *(_DWORD *)(v29 + 4) = (int)qword_1E5DD3EA108(a1, 3);
  }
  else if ( sub_1E5DCC29960(v40, (__int64)"angles", v7, v8) )
  {
    v46 = *(void (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v33 + 152LL);
    v46(v33, 3, 11);
    v47 = *(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v33 + 368LL);
    v11 = (_DWORD *)v47(v33, 3);
    sub_1E5DCC934A0(&v34, v11);
    qmemcpy((void *)(v29 + 8), sub_1E5DCC05BF0(v55, v34, v35, v36), 0xCu);
    LOBYTE(word_1E5DD3D4A80) = 1;
    qmemcpy(&qword_1E5DD3D4A68, sub_1E5DCC05BF0(v56, v34, v35, v36), 0xCu);
  }
  else if ( sub_1E5DCC29960(v40, (__int64)"forward", v9, v10) )
  {
    v48 = qword_1E5DD3EA108;
    v14 = qword_1E5DD3EA108(a1, 3);
    *(float *)(v29 + 20) = v14;
  }
  else if ( sub_1E5DCC29960(v40, (__int64)"side", v12, v13) )
  {
    v49 = qword_1E5DD3EA108;
    v17 = qword_1E5DD3EA108(a1, 3);
    *(float *)(v29 + 24) = v17;
  }
  else if ( sub_1E5DCC29960(v40, (__int64)"up", v15, v16) )
  {
    v50 = qword_1E5DD3EA108;
    v20 = qword_1E5DD3EA108(a1, 3);
    *(float *)(v29 + 28) = v20;
  }
  else if ( sub_1E5DCC29960(v40, (__int64)"impulse", v18, v19) )
  {
    v51 = qword_1E5DD3EA108;
    *(_BYTE *)(v29 + 53) = (int)qword_1E5DD3EA108(a1, 3);
  }
  else if ( sub_1E5DCC29960(v40, (__int64)"seed", v21, v22) )
  {
    v52 = qword_1E5DD3EA108;
    v37 = (int)qword_1E5DD3EA108(a1, 3);
    v38 = (unsigned __int8)sub_1E5DCC932C0(v37);
    v31 = 0;
    v32 = 0;
    v30 = *(_DWORD *)v29 + 1;
    while ( !v32 )
    {
      if ( ++v31 > 1000 )
      {
        sub_1E5DCC06530(v40);
        return 0;
      }
      v26 = sub_1E5DCC932C0(v30);
      if ( v26 )
      {
        if ( v26 == v38 )
          v32 = v30;
      }
      ++v30;
    }
    *(_DWORD *)v29 = v32;
  }
  else if ( sub_1E5DCC29960(v40, (__int64)"mousex", v23, v24) )
  {
    v53 = qword_1E5DD3EA108;
    *(_WORD *)(v29 + 48) = (int)qword_1E5DD3EA108(a1, 3);
  }
  else if ( sub_1E5DCC29960(v40, (__int64)"mousey", v27, v28) )
  {
    v54 = qword_1E5DD3EA108;
    *(_WORD *)(v29 + 50) = (int)qword_1E5DD3EA108(a1, 3);
  }
  v39 = 0;
  sub_1E5DCC06530(v40);
  return v39;
}

