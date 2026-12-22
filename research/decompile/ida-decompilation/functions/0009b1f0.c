// RVA 0x9B1F0  EA 0x1E5DCC9B1F0  size 2446
// name sub_1E5DCC9B1F0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC9B1F0(__int64 a1, signed int a2, unsigned __int8 a3)
{
  __int64 v4; // rdx
  __int64 v5; // r8
  __int64 v6; // r9
  __int64 v7; // [rsp+30h] [rbp-328h]
  bool v8; // [rsp+3Ch] [rbp-31Ch]
  bool v9; // [rsp+3Eh] [rbp-31Ah]
  bool v10; // [rsp+40h] [rbp-318h]
  bool v11; // [rsp+42h] [rbp-316h]
  unsigned __int8 v12; // [rsp+44h] [rbp-314h]
  int k; // [rsp+48h] [rbp-310h]
  int m; // [rsp+4Ch] [rbp-30Ch]
  int i; // [rsp+50h] [rbp-308h]
  signed int v16; // [rsp+54h] [rbp-304h]
  int j; // [rsp+58h] [rbp-300h]
  signed int v18; // [rsp+5Ch] [rbp-2FCh]
  int v19; // [rsp+60h] [rbp-2F8h]
  signed int v20; // [rsp+64h] [rbp-2F4h]
  int v21; // [rsp+68h] [rbp-2F0h]
  signed int v22; // [rsp+6Ch] [rbp-2ECh]
  __int64 v23; // [rsp+70h] [rbp-2E8h]
  __int64 v24; // [rsp+78h] [rbp-2E0h]
  _QWORD v25[4]; // [rsp+90h] [rbp-2C8h] BYREF
  _QWORD *v26; // [rsp+B0h] [rbp-2A8h]
  __int64 (__fastcall *v27)(_QWORD, _QWORD, _QWORD); // [rsp+B8h] [rbp-2A0h]
  __int64 v28; // [rsp+C0h] [rbp-298h]
  __int64 v29; // [rsp+C8h] [rbp-290h]
  _BYTE *v30; // [rsp+D0h] [rbp-288h]
  __int64 v31; // [rsp+D8h] [rbp-280h]
  __int64 v32; // [rsp+E0h] [rbp-278h]
  __int64 (__fastcall *v33)(_QWORD, _QWORD); // [rsp+E8h] [rbp-270h]
  _BYTE *v34; // [rsp+F0h] [rbp-268h]
  __int64 v35; // [rsp+F8h] [rbp-260h]
  __int64 v36; // [rsp+100h] [rbp-258h]
  __int64 (__fastcall *v37)(_QWORD, _QWORD); // [rsp+108h] [rbp-250h]
  _BYTE *v38; // [rsp+110h] [rbp-248h]
  __int64 v39; // [rsp+118h] [rbp-240h]
  __int64 v40; // [rsp+120h] [rbp-238h]
  _BYTE *v41; // [rsp+128h] [rbp-230h]
  _QWORD *v42; // [rsp+130h] [rbp-228h]
  __int64 (__fastcall *v43)(_QWORD, _QWORD); // [rsp+138h] [rbp-220h]
  _BYTE *v44; // [rsp+140h] [rbp-218h]
  __int64 v45; // [rsp+148h] [rbp-210h]
  __int64 v46; // [rsp+150h] [rbp-208h]
  __int64 (__fastcall *v47)(_QWORD, _QWORD); // [rsp+158h] [rbp-200h]
  _BYTE *v48; // [rsp+160h] [rbp-1F8h]
  __int64 v49; // [rsp+168h] [rbp-1F0h]
  __int64 v50; // [rsp+170h] [rbp-1E8h]
  _BYTE *v51; // [rsp+178h] [rbp-1E0h]
  __int64 v52; // [rsp+180h] [rbp-1D8h]
  __int64 v53; // [rsp+188h] [rbp-1D0h]
  __int64 (__fastcall *v54)(_QWORD, _QWORD); // [rsp+190h] [rbp-1C8h]
  _BYTE *v55; // [rsp+198h] [rbp-1C0h]
  __int64 v56; // [rsp+1A0h] [rbp-1B8h]
  __int64 v57; // [rsp+1A8h] [rbp-1B0h]
  _BYTE *v58; // [rsp+1B0h] [rbp-1A8h]
  _QWORD *v59; // [rsp+1B8h] [rbp-1A0h]
  _BYTE *v60; // [rsp+1C0h] [rbp-198h]
  __int64 v61; // [rsp+1C8h] [rbp-190h]
  __int64 v62; // [rsp+1D0h] [rbp-188h]
  __int64 (__fastcall *v63)(_QWORD, _QWORD); // [rsp+1D8h] [rbp-180h]
  __int64 (__fastcall *v64)(_QWORD, _QWORD, _QWORD); // [rsp+1E0h] [rbp-178h]
  __int64 (__fastcall *v65)(_QWORD, _QWORD, _QWORD); // [rsp+1E8h] [rbp-170h]
  _BYTE v66[32]; // [rsp+1F0h] [rbp-168h] BYREF
  _BYTE v67[32]; // [rsp+210h] [rbp-148h] BYREF
  _BYTE v68[32]; // [rsp+230h] [rbp-128h] BYREF
  _BYTE v69[32]; // [rsp+250h] [rbp-108h] BYREF
  _BYTE v70[32]; // [rsp+270h] [rbp-E8h] BYREF
  _BYTE v71[32]; // [rsp+290h] [rbp-C8h] BYREF
  _BYTE v72[32]; // [rsp+2B0h] [rbp-A8h] BYREF
  _BYTE v73[32]; // [rsp+2D0h] [rbp-88h] BYREF
  _BYTE v74[32]; // [rsp+2F0h] [rbp-68h] BYREF
  _BYTE v75[32]; // [rsp+310h] [rbp-48h] BYREF
  _BYTE v76[40]; // [rsp+330h] [rbp-28h] BYREF

  if ( byte_1E5DD3EA0B8 )
  {
    byte_1E5DD3EA0B8 = 0;
    v25[3] = v66;
    v26 = (_QWORD *)sub_1E5DCC0CA20((__int64)v66, (__int64)"client");
    v23 = sub_1E5DCC56F80(v26, v4, v5, v6);
    if ( v23 )
    {
      sub_1E5DCC57020(v25);
      v24 = sub_1E5DCC0EAB0((__int64)v25);
      v28 = sub_1E5DCC0EAA0((__int64)v25);
      while ( v24 != v28 )
      {
        v29 = v24;
        v7 = *(_QWORD *)(v24 + 32);
        if ( v7 == v23 )
        {
          v30 = v67;
          v31 = sub_1E5DCC0F400((__int64)v67, (__int64)qword_1E5DD2FA5C0);
          v32 = v31;
          if ( (unsigned __int8)sub_1E5DCD4CB00(qword_1E5DD7696C0, v7, v31) )
          {
            for ( i = 0; i < a2; ++i )
            {
              v33 = qword_1E5DD3EA168;
              qword_1E5DD3EA168(v7, (unsigned int)-a2);
            }
            v34 = v68;
            v35 = sub_1E5DCC0F400((__int64)v68, (__int64)qword_1E5DD2FA5C0);
            v36 = v35;
            v16 = sub_1E5DCD4D410(qword_1E5DD7696C0, v7, v35, a2, 1);
            if ( v16 > 0 )
            {
              if ( sub_1E5DCC55C00(v7, 0xFFFFFFFF) )
              {
                v37 = qword_1E5DD3EA160;
                v8 = (unsigned int)qword_1E5DD3EA160(v7, 0xFFFFFFFFLL) != 0;
                sub_1E5DCC55E80(v7, v16);
                sub_1E5DCC55E80(v7, a2 + 3);
                sub_1E5DCC0EAC0(v25);
                return v8;
              }
              sub_1E5DCC55E80(v7, v16);
            }
          }
          v38 = v69;
          v39 = sub_1E5DCC0CA20((__int64)v69, (__int64)"any");
          v40 = v39;
          if ( (unsigned __int8)sub_1E5DCD4CB00(qword_1E5DD7696C0, v7, v39) )
          {
            v41 = v70;
            v42 = (_QWORD *)sub_1E5DCC0F400((__int64)v70, (__int64)qword_1E5DD2FA5C0);
            sub_1E5DCC55850(v7, v42);
            for ( j = 0; j < a2; ++j )
            {
              v43 = qword_1E5DD3EA168;
              qword_1E5DD3EA168(v7, (unsigned int)-(a2 + 1));
            }
            v44 = v71;
            v45 = sub_1E5DCC0CA20((__int64)v71, (__int64)"any");
            v46 = v45;
            v18 = sub_1E5DCD4D410(qword_1E5DD7696C0, v7, v45, a2, 1);
            if ( v18 > 0 )
            {
              if ( sub_1E5DCC55C00(v7, 0xFFFFFFFF) )
              {
                v47 = qword_1E5DD3EA160;
                v9 = (unsigned int)qword_1E5DD3EA160(v7, 0xFFFFFFFFLL) != 0;
                sub_1E5DCC55E80(v7, v18);
                sub_1E5DCC55E80(v7, a2 + 3);
                sub_1E5DCC0EAC0(v25);
                return v9;
              }
              sub_1E5DCC55E80(v7, v18);
            }
          }
        }
        else
        {
          v48 = v72;
          v49 = sub_1E5DCC0F400((__int64)v72, (__int64)qword_1E5DD2FA5C0);
          v50 = v49;
          if ( (unsigned __int8)sub_1E5DCD4CB00(qword_1E5DD7696C0, v7, v49) )
          {
            v19 = 0;
            for ( k = 0; k < a2; ++k )
            {
              if ( !(unsigned int)sub_1E5DCC58410(v23, v7, k - a2, 1u) )
                ++v19;
            }
            v51 = v73;
            v52 = sub_1E5DCC0F400((__int64)v73, (__int64)qword_1E5DD2FA5C0);
            v53 = v52;
            v20 = sub_1E5DCD4D410(qword_1E5DD7696C0, v7, v52, v19, 1);
            if ( v20 > 0 )
            {
              if ( sub_1E5DCC55C00(v7, 0xFFFFFFFF) )
              {
                v54 = qword_1E5DD3EA160;
                v10 = (unsigned int)qword_1E5DD3EA160(v7, 0xFFFFFFFFLL) != 0;
                sub_1E5DCC55E80(v7, v20);
                sub_1E5DCC55E80(v23, a2 + 3);
                sub_1E5DCC0EAC0(v25);
                return v10;
              }
              sub_1E5DCC55E80(v7, v20);
            }
          }
          v55 = v74;
          v56 = sub_1E5DCC0CA20((__int64)v74, (__int64)"any");
          v57 = v56;
          if ( (unsigned __int8)sub_1E5DCD4CB00(qword_1E5DD7696C0, v7, v56) )
          {
            v58 = v75;
            v59 = (_QWORD *)sub_1E5DCC0F400((__int64)v75, (__int64)qword_1E5DD2FA5C0);
            sub_1E5DCC55850(v7, v59);
            v21 = 0;
            for ( m = 0; m < a2; ++m )
            {
              if ( !(unsigned int)sub_1E5DCC58410(v23, v7, m - a2, 1u) )
                ++v21;
            }
            v60 = v76;
            v61 = sub_1E5DCC0CA20((__int64)v76, (__int64)"any");
            v62 = v61;
            v22 = sub_1E5DCD4D410(qword_1E5DD7696C0, v7, v61, v21 + 1, 1);
            if ( v22 > 0 )
            {
              if ( sub_1E5DCC55C00(v7, 0xFFFFFFFF) )
              {
                v63 = qword_1E5DD3EA160;
                v11 = (unsigned int)qword_1E5DD3EA160(v7, 0xFFFFFFFFLL) != 0;
                sub_1E5DCC55E80(v7, v22);
                sub_1E5DCC55E80(v23, a2 + 3);
                sub_1E5DCC0EAC0(v25);
                return v11;
              }
              sub_1E5DCC55E80(v7, v22);
            }
          }
        }
        v24 += 40;
      }
      v64 = qword_1E5DD3EA5C0;
      v12 = qword_1E5DD3EA5C0(a1, (unsigned int)a2, a3);
      sub_1E5DCC0EAC0(v25);
      return v12;
    }
    else
    {
      v27 = qword_1E5DD3EA5C0;
      return qword_1E5DD3EA5C0(a1, (unsigned int)a2, a3);
    }
  }
  else
  {
    v65 = qword_1E5DD3EA5C0;
    return qword_1E5DD3EA5C0(a1, (unsigned int)a2, a3);
  }
}

