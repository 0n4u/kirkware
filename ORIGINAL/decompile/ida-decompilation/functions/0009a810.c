// RVA 0x9A810  EA 0x1E5DCC9A810  size 2521
// name sub_1E5DCC9A810
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC9A810(__int64 a1, unsigned int a2)
{
  __int64 v3; // rdx
  __int64 v4; // r8
  __int64 v5; // r9
  __int64 v6; // r8
  __int64 v7; // r9
  __int64 v8; // [rsp+30h] [rbp-338h]
  bool v9; // [rsp+3Ch] [rbp-32Ch]
  bool v10; // [rsp+3Eh] [rbp-32Ah]
  bool v11; // [rsp+40h] [rbp-328h]
  bool v12; // [rsp+42h] [rbp-326h]
  unsigned __int8 v13; // [rsp+44h] [rbp-324h]
  unsigned __int8 v14; // [rsp+45h] [rbp-323h]
  int k; // [rsp+48h] [rbp-320h]
  int m; // [rsp+4Ch] [rbp-31Ch]
  int i; // [rsp+50h] [rbp-318h]
  signed int v18; // [rsp+54h] [rbp-314h]
  int j; // [rsp+58h] [rbp-310h]
  signed int v20; // [rsp+5Ch] [rbp-30Ch]
  int v21; // [rsp+60h] [rbp-308h]
  signed int v22; // [rsp+64h] [rbp-304h]
  int v23; // [rsp+68h] [rbp-300h]
  signed int v24; // [rsp+6Ch] [rbp-2FCh]
  __int64 v25; // [rsp+70h] [rbp-2F8h]
  __int64 v26; // [rsp+78h] [rbp-2F0h]
  _QWORD v27[4]; // [rsp+90h] [rbp-2D8h] BYREF
  _QWORD *v28; // [rsp+B0h] [rbp-2B8h]
  __int64 (__fastcall *v29)(_QWORD, _QWORD); // [rsp+B8h] [rbp-2B0h]
  __int64 v30; // [rsp+C0h] [rbp-2A8h]
  __int64 v31; // [rsp+C8h] [rbp-2A0h]
  _BYTE *v32; // [rsp+D0h] [rbp-298h]
  __int64 v33; // [rsp+D8h] [rbp-290h]
  __int64 v34; // [rsp+E0h] [rbp-288h]
  __int64 (__fastcall *v35)(_QWORD, _QWORD); // [rsp+E8h] [rbp-280h]
  _BYTE *v36; // [rsp+F0h] [rbp-278h]
  __int64 v37; // [rsp+F8h] [rbp-270h]
  __int64 v38; // [rsp+100h] [rbp-268h]
  __int64 (__fastcall *v39)(_QWORD, _QWORD); // [rsp+108h] [rbp-260h]
  _BYTE *v40; // [rsp+110h] [rbp-258h]
  __int64 v41; // [rsp+118h] [rbp-250h]
  __int64 v42; // [rsp+120h] [rbp-248h]
  _BYTE *v43; // [rsp+128h] [rbp-240h]
  _QWORD *v44; // [rsp+130h] [rbp-238h]
  __int64 (__fastcall *v45)(_QWORD, _QWORD); // [rsp+138h] [rbp-230h]
  _BYTE *v46; // [rsp+140h] [rbp-228h]
  __int64 v47; // [rsp+148h] [rbp-220h]
  __int64 v48; // [rsp+150h] [rbp-218h]
  __int64 (__fastcall *v49)(_QWORD, _QWORD); // [rsp+158h] [rbp-210h]
  _BYTE *v50; // [rsp+160h] [rbp-208h]
  __int64 v51; // [rsp+168h] [rbp-200h]
  __int64 v52; // [rsp+170h] [rbp-1F8h]
  _BYTE *v53; // [rsp+178h] [rbp-1F0h]
  __int64 v54; // [rsp+180h] [rbp-1E8h]
  __int64 v55; // [rsp+188h] [rbp-1E0h]
  __int64 (__fastcall *v56)(_QWORD, _QWORD); // [rsp+190h] [rbp-1D8h]
  _BYTE *v57; // [rsp+198h] [rbp-1D0h]
  __int64 v58; // [rsp+1A0h] [rbp-1C8h]
  __int64 v59; // [rsp+1A8h] [rbp-1C0h]
  _BYTE *v60; // [rsp+1B0h] [rbp-1B8h]
  _QWORD *v61; // [rsp+1B8h] [rbp-1B0h]
  _BYTE *v62; // [rsp+1C0h] [rbp-1A8h]
  __int64 v63; // [rsp+1C8h] [rbp-1A0h]
  __int64 v64; // [rsp+1D0h] [rbp-198h]
  __int64 (__fastcall *v65)(_QWORD, _QWORD); // [rsp+1D8h] [rbp-190h]
  __int64 (__fastcall *v66)(_QWORD, _QWORD); // [rsp+1E0h] [rbp-188h]
  __int64 (__fastcall *v67)(_QWORD, _QWORD); // [rsp+1E8h] [rbp-180h]
  __int64 (__fastcall *v68)(_QWORD, _QWORD); // [rsp+1F0h] [rbp-178h]
  _BYTE v69[32]; // [rsp+1F8h] [rbp-170h] BYREF
  _BYTE v70[32]; // [rsp+218h] [rbp-150h] BYREF
  _BYTE v71[32]; // [rsp+238h] [rbp-130h] BYREF
  _BYTE v72[32]; // [rsp+258h] [rbp-110h] BYREF
  _BYTE v73[32]; // [rsp+278h] [rbp-F0h] BYREF
  _BYTE v74[32]; // [rsp+298h] [rbp-D0h] BYREF
  _BYTE v75[32]; // [rsp+2B8h] [rbp-B0h] BYREF
  _BYTE v76[32]; // [rsp+2D8h] [rbp-90h] BYREF
  _BYTE v77[32]; // [rsp+2F8h] [rbp-70h] BYREF
  _BYTE v78[32]; // [rsp+318h] [rbp-50h] BYREF
  _BYTE v79[48]; // [rsp+338h] [rbp-30h] BYREF

  if ( byte_1E5DD3EA0B8 )
  {
    byte_1E5DD3EA0B8 = 0;
    v27[3] = v69;
    v28 = (_QWORD *)sub_1E5DCC0CA20((__int64)v69, (__int64)"client");
    v25 = sub_1E5DCC56F80(v28, v3, v4, v5);
    if ( v25 )
    {
      sub_1E5DCC57020(v27);
      v26 = sub_1E5DCC0EAB0((__int64)v27);
      v30 = sub_1E5DCC0EAA0((__int64)v27);
      while ( v26 != v30 )
      {
        v31 = v26;
        v8 = *(_QWORD *)(v26 + 32);
        if ( v8 == v25 )
        {
          v32 = v70;
          v33 = sub_1E5DCC0F400((__int64)v70, (__int64)qword_1E5DD2FA5C0);
          v34 = v33;
          if ( (unsigned __int8)sub_1E5DCD4CB00(qword_1E5DD7696C0, v8, v33) )
          {
            for ( i = 0; i < (int)a2; ++i )
            {
              v35 = qword_1E5DD3EA168;
              qword_1E5DD3EA168(v8, -a2);
            }
            v36 = v71;
            v37 = sub_1E5DCC0F400((__int64)v71, (__int64)qword_1E5DD2FA5C0);
            v38 = v37;
            v18 = sub_1E5DCD4D410(qword_1E5DD7696C0, v8, v37, a2, 1);
            if ( v18 > 0 )
            {
              if ( sub_1E5DCC55C00(v8, 0xFFFFFFFF) )
              {
                v39 = qword_1E5DD3EA160;
                v9 = (unsigned int)qword_1E5DD3EA160(v8, 0xFFFFFFFFLL) != 0;
                sub_1E5DCC55E80(v8, v18);
                sub_1E5DCC55E80(v8, a2 + 3);
                sub_1E5DCC0EAC0(v27);
                return v9;
              }
              sub_1E5DCC55E80(v8, v18);
            }
          }
          v40 = v72;
          v41 = sub_1E5DCC0CA20((__int64)v72, (__int64)"any");
          v42 = v41;
          if ( (unsigned __int8)sub_1E5DCD4CB00(qword_1E5DD7696C0, v8, v41) )
          {
            v43 = v73;
            v44 = (_QWORD *)sub_1E5DCC0F400((__int64)v73, (__int64)qword_1E5DD2FA5C0);
            sub_1E5DCC55850(v8, v44);
            for ( j = 0; j < (int)a2; ++j )
            {
              v45 = qword_1E5DD3EA168;
              qword_1E5DD3EA168(v8, -(a2 + 1));
            }
            v46 = v74;
            v47 = sub_1E5DCC0CA20((__int64)v74, (__int64)"any");
            v48 = v47;
            v20 = sub_1E5DCD4D410(qword_1E5DD7696C0, v8, v47, a2, 1);
            if ( v20 > 0 )
            {
              if ( sub_1E5DCC55C00(v8, 0xFFFFFFFF) )
              {
                v49 = qword_1E5DD3EA160;
                v10 = (unsigned int)qword_1E5DD3EA160(v8, 0xFFFFFFFFLL) != 0;
                sub_1E5DCC55E80(v8, v20);
                sub_1E5DCC55E80(v8, a2 + 3);
                sub_1E5DCC0EAC0(v27);
                return v10;
              }
              sub_1E5DCC55E80(v8, v20);
            }
          }
        }
        else
        {
          v50 = v75;
          v51 = sub_1E5DCC0F400((__int64)v75, (__int64)qword_1E5DD2FA5C0);
          v52 = v51;
          if ( (unsigned __int8)sub_1E5DCD4CB00(qword_1E5DD7696C0, v8, v51) )
          {
            v21 = 0;
            for ( k = 0; k < (int)a2; ++k )
            {
              if ( !(unsigned int)sub_1E5DCC58410(v25, v8, k - a2, 1u) )
                ++v21;
            }
            v53 = v76;
            v54 = sub_1E5DCC0F400((__int64)v76, (__int64)qword_1E5DD2FA5C0);
            v55 = v54;
            v22 = sub_1E5DCD4D410(qword_1E5DD7696C0, v8, v54, v21, 1);
            if ( v22 > 0 )
            {
              if ( sub_1E5DCC55C00(v8, 0xFFFFFFFF) )
              {
                v56 = qword_1E5DD3EA160;
                v11 = (unsigned int)qword_1E5DD3EA160(v8, 0xFFFFFFFFLL) != 0;
                sub_1E5DCC55E80(v8, v22);
                sub_1E5DCC55E80(v25, a2 + 3);
                sub_1E5DCC0EAC0(v27);
                return v11;
              }
              sub_1E5DCC55E80(v8, v22);
            }
          }
          v57 = v77;
          v58 = sub_1E5DCC0CA20((__int64)v77, (__int64)"any");
          v59 = v58;
          if ( (unsigned __int8)sub_1E5DCD4CB00(qword_1E5DD7696C0, v8, v58) )
          {
            v60 = v78;
            v61 = (_QWORD *)sub_1E5DCC0F400((__int64)v78, (__int64)qword_1E5DD2FA5C0);
            sub_1E5DCC55850(v8, v61);
            v23 = 0;
            for ( m = 0; m < (int)a2; ++m )
            {
              if ( !(unsigned int)sub_1E5DCC58410(v25, v8, m - a2, 1u) )
                ++v23;
            }
            v62 = v79;
            v63 = sub_1E5DCC0CA20((__int64)v79, (__int64)"any");
            v64 = v63;
            v24 = sub_1E5DCD4D410(qword_1E5DD7696C0, v8, v63, v23 + 1, 1);
            if ( v24 > 0 )
            {
              if ( sub_1E5DCC55C00(v8, 0xFFFFFFFF) )
              {
                v65 = qword_1E5DD3EA160;
                v12 = (unsigned int)qword_1E5DD3EA160(v8, 0xFFFFFFFFLL) != 0;
                sub_1E5DCC55E80(v8, v24);
                sub_1E5DCC55E80(v25, a2 + 3);
                sub_1E5DCC0EAC0(v27);
                return v12;
              }
              sub_1E5DCC55E80(v8, v24);
            }
          }
        }
        v26 += 40;
      }
      if ( sub_1E5DCC29960(qword_1E5DD2FA5C0, (__int64)"InputMouseApply", v6, v7) )
      {
        v66 = qword_1E5DD3EA5B0;
        byte_1E5DD3D4A9D = qword_1E5DD3EA5B0(a1, a2);
        v13 = byte_1E5DD3D4A9D;
        sub_1E5DCC0EAC0(v27);
        return v13;
      }
      else
      {
        v67 = qword_1E5DD3EA5B0;
        v14 = qword_1E5DD3EA5B0(a1, a2);
        sub_1E5DCC0EAC0(v27);
        return v14;
      }
    }
    else
    {
      v29 = qword_1E5DD3EA5B0;
      return qword_1E5DD3EA5B0(a1, a2);
    }
  }
  else
  {
    v68 = qword_1E5DD3EA5B0;
    return qword_1E5DD3EA5B0(a1, a2);
  }
}

