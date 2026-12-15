// RVA 0x9b1f0  size 2446 B  kind function
// class -
// symbol sub_1E5DCC9B1F0  category unclassified
// body is Hex-Rays output, unmodified: 0009b1f0.c
// RVA 0x9B1F0  EA 0x1E5DCC9B1F0  size 2446
// name sub_1E5DCC9B1F0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC9B1F0(__int64 a1, signed int a2, unsigned __int8 a3)
{
  __int64 v4; // [rsp+30h] [rbp-328h]
  bool v5; // [rsp+3Ch] [rbp-31Ch]
  bool v6; // [rsp+3Eh] [rbp-31Ah]
  bool v7; // [rsp+40h] [rbp-318h]
  bool v8; // [rsp+42h] [rbp-316h]
  unsigned __int8 v9; // [rsp+44h] [rbp-314h]
  int k; // [rsp+48h] [rbp-310h]
  int m; // [rsp+4Ch] [rbp-30Ch]
  int i; // [rsp+50h] [rbp-308h]
  signed int v13; // [rsp+54h] [rbp-304h]
  int j; // [rsp+58h] [rbp-300h]
  signed int v15; // [rsp+5Ch] [rbp-2FCh]
  int v16; // [rsp+60h] [rbp-2F8h]
  signed int v17; // [rsp+64h] [rbp-2F4h]
  int v18; // [rsp+68h] [rbp-2F0h]
  signed int v19; // [rsp+6Ch] [rbp-2ECh]
  __int64 v20; // [rsp+70h] [rbp-2E8h]
  __int64 v21; // [rsp+78h] [rbp-2E0h]
  _QWORD v22[4]; // [rsp+90h] [rbp-2C8h] BYREF
  _QWORD *v23; // [rsp+B0h] [rbp-2A8h]
  __int64 (__fastcall *v24)(_QWORD, _QWORD, _QWORD); // [rsp+B8h] [rbp-2A0h]
  __int64 v25; // [rsp+C0h] [rbp-298h]
  __int64 v26; // [rsp+C8h] [rbp-290h]
  _BYTE *v27; // [rsp+D0h] [rbp-288h]
  __int64 v28; // [rsp+D8h] [rbp-280h]
  __int64 v29; // [rsp+E0h] [rbp-278h]
  __int64 (__fastcall *v30)(_QWORD, _QWORD); // [rsp+E8h] [rbp-270h]
  _BYTE *v31; // [rsp+F0h] [rbp-268h]
  __int64 v32; // [rsp+F8h] [rbp-260h]
  __int64 v33; // [rsp+100h] [rbp-258h]
  __int64 (__fastcall *v34)(_QWORD, _QWORD); // [rsp+108h] [rbp-250h]
  _BYTE *v35; // [rsp+110h] [rbp-248h]
  __int64 v36; // [rsp+118h] [rbp-240h]
  __int64 v37; // [rsp+120h] [rbp-238h]
  _BYTE *v38; // [rsp+128h] [rbp-230h]
  _QWORD *v39; // [rsp+130h] [rbp-228h]
  __int64 (__fastcall *v40)(_QWORD, _QWORD); // [rsp+138h] [rbp-220h]
  _BYTE *v41; // [rsp+140h] [rbp-218h]
  __int64 v42; // [rsp+148h] [rbp-210h]
  __int64 v43; // [rsp+150h] [rbp-208h]
  __int64 (__fastcall *v44)(_QWORD, _QWORD); // [rsp+158h] [rbp-200h]
  _BYTE *v45; // [rsp+160h] [rbp-1F8h]
  __int64 v46; // [rsp+168h] [rbp-1F0h]
  __int64 v47; // [rsp+170h] [rbp-1E8h]
  _BYTE *v48; // [rsp+178h] [rbp-1E0h]
  __int64 v49; // [rsp+180h] [rbp-1D8h]
  __int64 v50; // [rsp+188h] [rbp-1D0h]
  __int64 (__fastcall *v51)(_QWORD, _QWORD); // [rsp+190h] [rbp-1C8h]
  _BYTE *v52; // [rsp+198h] [rbp-1C0h]
  __int64 v53; // [rsp+1A0h] [rbp-1B8h]
  __int64 v54; // [rsp+1A8h] [rbp-1B0h]
  _BYTE *v55; // [rsp+1B0h] [rbp-1A8h]
  _QWORD *v56; // [rsp+1B8h] [rbp-1A0h]
  _BYTE *v57; // [rsp+1C0h] [rbp-198h]
  __int64 v58; // [rsp+1C8h] [rbp-190h]
  __int64 v59; // [rsp+1D0h] [rbp-188h]
  __int64 (__fastcall *v60)(_QWORD, _QWORD); // [rsp+1D8h] [rbp-180h]
  __int64 (__fastcall *v61)(_QWORD, _QWORD, _QWORD); // [rsp+1E0h] [rbp-178h]
  __int64 (__fastcall *v62)(_QWORD, _QWORD, _QWORD); // [rsp+1E8h] [rbp-170h]
  _BYTE v63[32]; // [rsp+1F0h] [rbp-168h] BYREF
  _BYTE v64[32]; // [rsp+210h] [rbp-148h] BYREF
  _BYTE v65[32]; // [rsp+230h] [rbp-128h] BYREF
  _BYTE v66[32]; // [rsp+250h] [rbp-108h] BYREF
  _BYTE v67[32]; // [rsp+270h] [rbp-E8h] BYREF
  _BYTE v68[32]; // [rsp+290h] [rbp-C8h] BYREF
  _BYTE v69[32]; // [rsp+2B0h] [rbp-A8h] BYREF
  _BYTE v70[32]; // [rsp+2D0h] [rbp-88h] BYREF
  _BYTE v71[32]; // [rsp+2F0h] [rbp-68h] BYREF
  _BYTE v72[32]; // [rsp+310h] [rbp-48h] BYREF
  _BYTE v73[40]; // [rsp+330h] [rbp-28h] BYREF

  if ( byte_1E5DD3EA0B8 )
  {
    byte_1E5DD3EA0B8 = 0;
    v22[3] = v63;
    v23 = (_QWORD *)sub_1E5DCC0CA20((__int64)v63, (__int64)"client");
    v20 = LookupStringKeyedValue(v23);
    if ( v20 )
    {
      sub_1E5DCC57020(v22);
      v21 = sub_1E5DCC0EAB0((__int64)v22);
      v25 = bxz::detail::bz_stream_wrapper::vfunc5((__int64)v22);
      while ( v21 != v25 )
      {
        v26 = v21;
        v4 = *(_QWORD *)(v21 + 32);
        if ( v4 == v20 )
        {
          v27 = v64;
          v28 = sub_1E5DCC0F400((__int64)v64, (__int64)qword_1E5DD2FA5C0);
          v29 = v28;
          if ( (unsigned __int8)sub_1E5DCD4CB00(qword_1E5DD7696C0, v4, v28) )
          {
            for ( i = 0; i < a2; ++i )
            {
              v30 = qword_1E5DD3EA168;
              qword_1E5DD3EA168(v4, (unsigned int)-a2);
            }
            v31 = v65;
            v32 = sub_1E5DCC0F400((__int64)v65, (__int64)qword_1E5DD2FA5C0);
            v33 = v32;
            v13 = sub_1E5DCD4D410(qword_1E5DD7696C0, v4, v32, a2, 1);
            if ( v13 > 0 )
            {
              if ( sub_1E5DCC55C00(v4, 0xFFFFFFFF) )
              {
                v34 = qword_1E5DD3EA160;
                v5 = (unsigned int)qword_1E5DD3EA160(v4, 0xFFFFFFFFLL) != 0;
                sub_1E5DCC55E80(v4, v13);
                sub_1E5DCC55E80(v4, a2 + 3);
                sub_1E5DCC0EAC0(v22);
                return v5;
              }
              sub_1E5DCC55E80(v4, v13);
            }
          }
          v35 = v66;
          v36 = sub_1E5DCC0CA20((__int64)v66, (__int64)"any");
          v37 = v36;
          if ( (unsigned __int8)sub_1E5DCD4CB00(qword_1E5DD7696C0, v4, v36) )
          {
            v38 = v67;
            v39 = (_QWORD *)sub_1E5DCC0F400((__int64)v67, (__int64)qword_1E5DD2FA5C0);
            sub_1E5DCC55850(v4, v39);
            for ( j = 0; j < a2; ++j )
            {
              v40 = qword_1E5DD3EA168;
              qword_1E5DD3EA168(v4, (unsigned int)-(a2 + 1));
            }
            v41 = v68;
            v42 = sub_1E5DCC0CA20((__int64)v68, (__int64)"any");
            v43 = v42;
            v15 = sub_1E5DCD4D410(qword_1E5DD7696C0, v4, v42, a2, 1);
            if ( v15 > 0 )
            {
              if ( sub_1E5DCC55C00(v4, 0xFFFFFFFF) )
              {
                v44 = qword_1E5DD3EA160;
                v6 = (unsigned int)qword_1E5DD3EA160(v4, 0xFFFFFFFFLL) != 0;
                sub_1E5DCC55E80(v4, v15);
                sub_1E5DCC55E80(v4, a2 + 3);
                sub_1E5DCC0EAC0(v22);
                return v6;
              }
              sub_1E5DCC55E80(v4, v15);
            }
          }
        }
        else
        {
          v45 = v69;
          v46 = sub_1E5DCC0F400((__int64)v69, (__int64)qword_1E5DD2FA5C0);
          v47 = v46;
          if ( (unsigned __int8)sub_1E5DCD4CB00(qword_1E5DD7696C0, v4, v46) )
          {
            v16 = 0;
            for ( k = 0; k < a2; ++k )
            {
              if ( !(unsigned int)sub_1E5DCC58410(v20, v4, k - a2, 1u) )
                ++v16;
            }
            v48 = v70;
            v49 = sub_1E5DCC0F400((__int64)v70, (__int64)qword_1E5DD2FA5C0);
            v50 = v49;
            v17 = sub_1E5DCD4D410(qword_1E5DD7696C0, v4, v49, v16, 1);
            if ( v17 > 0 )
            {
              if ( sub_1E5DCC55C00(v4, 0xFFFFFFFF) )
              {
                v51 = qword_1E5DD3EA160;
                v7 = (unsigned int)qword_1E5DD3EA160(v4, 0xFFFFFFFFLL) != 0;
                sub_1E5DCC55E80(v4, v17);
                sub_1E5DCC55E80(v20, a2 + 3);
                sub_1E5DCC0EAC0(v22);
                return v7;
              }
              sub_1E5DCC55E80(v4, v17);
            }
          }
          v52 = v71;
          v53 = sub_1E5DCC0CA20((__int64)v71, (__int64)"any");
          v54 = v53;
          if ( (unsigned __int8)sub_1E5DCD4CB00(qword_1E5DD7696C0, v4, v53) )
          {
            v55 = v72;
            v56 = (_QWORD *)sub_1E5DCC0F400((__int64)v72, (__int64)qword_1E5DD2FA5C0);
            sub_1E5DCC55850(v4, v56);
            v18 = 0;
            for ( m = 0; m < a2; ++m )
            {
              if ( !(unsigned int)sub_1E5DCC58410(v20, v4, m - a2, 1u) )
                ++v18;
            }
            v57 = v73;
            v58 = sub_1E5DCC0CA20((__int64)v73, (__int64)"any");
            v59 = v58;
            v19 = sub_1E5DCD4D410(qword_1E5DD7696C0, v4, v58, v18 + 1, 1);
            if ( v19 > 0 )
            {
              if ( sub_1E5DCC55C00(v4, 0xFFFFFFFF) )
              {
                v60 = qword_1E5DD3EA160;
                v8 = (unsigned int)qword_1E5DD3EA160(v4, 0xFFFFFFFFLL) != 0;
                sub_1E5DCC55E80(v4, v19);
                sub_1E5DCC55E80(v20, a2 + 3);
                sub_1E5DCC0EAC0(v22);
                return v8;
              }
              sub_1E5DCC55E80(v4, v19);
            }
          }
        }
        v21 += 40;
      }
      v61 = qword_1E5DD3EA5C0;
      v9 = qword_1E5DD3EA5C0(a1, (unsigned int)a2, a3);
      sub_1E5DCC0EAC0(v22);
      return v9;
    }
    else
    {
      v24 = qword_1E5DD3EA5C0;
      return qword_1E5DD3EA5C0(a1, (unsigned int)a2, a3);
    }
  }
  else
  {
    v62 = qword_1E5DD3EA5C0;
    return qword_1E5DD3EA5C0(a1, (unsigned int)a2, a3);
  }
}

