// RVA 0x9a810  size 2521 B  kind function
// class -
// symbol sub_1E5DCC9A810  category unclassified
// body is Hex-Rays output, unmodified: 0009a810.c
// RVA 0x9A810  EA 0x1E5DCC9A810  size 2521
// name sub_1E5DCC9A810
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC9A810(__int64 a1, unsigned int a2)
{
  __int64 v3; // [rsp+30h] [rbp-338h]
  bool v4; // [rsp+3Ch] [rbp-32Ch]
  bool v5; // [rsp+3Eh] [rbp-32Ah]
  bool v6; // [rsp+40h] [rbp-328h]
  bool v7; // [rsp+42h] [rbp-326h]
  unsigned __int8 v8; // [rsp+44h] [rbp-324h]
  unsigned __int8 v9; // [rsp+45h] [rbp-323h]
  int k; // [rsp+48h] [rbp-320h]
  int m; // [rsp+4Ch] [rbp-31Ch]
  int i; // [rsp+50h] [rbp-318h]
  signed int v13; // [rsp+54h] [rbp-314h]
  int j; // [rsp+58h] [rbp-310h]
  signed int v15; // [rsp+5Ch] [rbp-30Ch]
  int v16; // [rsp+60h] [rbp-308h]
  signed int v17; // [rsp+64h] [rbp-304h]
  int v18; // [rsp+68h] [rbp-300h]
  signed int v19; // [rsp+6Ch] [rbp-2FCh]
  __int64 v20; // [rsp+70h] [rbp-2F8h]
  __int64 v21; // [rsp+78h] [rbp-2F0h]
  _QWORD v22[4]; // [rsp+90h] [rbp-2D8h] BYREF
  _QWORD *v23; // [rsp+B0h] [rbp-2B8h]
  __int64 (__fastcall *v24)(_QWORD, _QWORD); // [rsp+B8h] [rbp-2B0h]
  __int64 v25; // [rsp+C0h] [rbp-2A8h]
  __int64 v26; // [rsp+C8h] [rbp-2A0h]
  _BYTE *v27; // [rsp+D0h] [rbp-298h]
  __int64 v28; // [rsp+D8h] [rbp-290h]
  __int64 v29; // [rsp+E0h] [rbp-288h]
  __int64 (__fastcall *v30)(_QWORD, _QWORD); // [rsp+E8h] [rbp-280h]
  _BYTE *v31; // [rsp+F0h] [rbp-278h]
  __int64 v32; // [rsp+F8h] [rbp-270h]
  __int64 v33; // [rsp+100h] [rbp-268h]
  __int64 (__fastcall *v34)(_QWORD, _QWORD); // [rsp+108h] [rbp-260h]
  _BYTE *v35; // [rsp+110h] [rbp-258h]
  __int64 v36; // [rsp+118h] [rbp-250h]
  __int64 v37; // [rsp+120h] [rbp-248h]
  _BYTE *v38; // [rsp+128h] [rbp-240h]
  _QWORD *v39; // [rsp+130h] [rbp-238h]
  __int64 (__fastcall *v40)(_QWORD, _QWORD); // [rsp+138h] [rbp-230h]
  _BYTE *v41; // [rsp+140h] [rbp-228h]
  __int64 v42; // [rsp+148h] [rbp-220h]
  __int64 v43; // [rsp+150h] [rbp-218h]
  __int64 (__fastcall *v44)(_QWORD, _QWORD); // [rsp+158h] [rbp-210h]
  _BYTE *v45; // [rsp+160h] [rbp-208h]
  __int64 v46; // [rsp+168h] [rbp-200h]
  __int64 v47; // [rsp+170h] [rbp-1F8h]
  _BYTE *v48; // [rsp+178h] [rbp-1F0h]
  __int64 v49; // [rsp+180h] [rbp-1E8h]
  __int64 v50; // [rsp+188h] [rbp-1E0h]
  __int64 (__fastcall *v51)(_QWORD, _QWORD); // [rsp+190h] [rbp-1D8h]
  _BYTE *v52; // [rsp+198h] [rbp-1D0h]
  __int64 v53; // [rsp+1A0h] [rbp-1C8h]
  __int64 v54; // [rsp+1A8h] [rbp-1C0h]
  _BYTE *v55; // [rsp+1B0h] [rbp-1B8h]
  _QWORD *v56; // [rsp+1B8h] [rbp-1B0h]
  _BYTE *v57; // [rsp+1C0h] [rbp-1A8h]
  __int64 v58; // [rsp+1C8h] [rbp-1A0h]
  __int64 v59; // [rsp+1D0h] [rbp-198h]
  __int64 (__fastcall *v60)(_QWORD, _QWORD); // [rsp+1D8h] [rbp-190h]
  __int64 (__fastcall *v61)(_QWORD, _QWORD); // [rsp+1E0h] [rbp-188h]
  __int64 (__fastcall *v62)(_QWORD, _QWORD); // [rsp+1E8h] [rbp-180h]
  __int64 (__fastcall *v63)(_QWORD, _QWORD); // [rsp+1F0h] [rbp-178h]
  _BYTE v64[32]; // [rsp+1F8h] [rbp-170h] BYREF
  _BYTE v65[32]; // [rsp+218h] [rbp-150h] BYREF
  _BYTE v66[32]; // [rsp+238h] [rbp-130h] BYREF
  _BYTE v67[32]; // [rsp+258h] [rbp-110h] BYREF
  _BYTE v68[32]; // [rsp+278h] [rbp-F0h] BYREF
  _BYTE v69[32]; // [rsp+298h] [rbp-D0h] BYREF
  _BYTE v70[32]; // [rsp+2B8h] [rbp-B0h] BYREF
  _BYTE v71[32]; // [rsp+2D8h] [rbp-90h] BYREF
  _BYTE v72[32]; // [rsp+2F8h] [rbp-70h] BYREF
  _BYTE v73[32]; // [rsp+318h] [rbp-50h] BYREF
  _BYTE v74[48]; // [rsp+338h] [rbp-30h] BYREF

  if ( byte_1E5DD3EA0B8 )
  {
    byte_1E5DD3EA0B8 = 0;
    v22[3] = v64;
    v23 = (_QWORD *)sub_1E5DCC0CA20((__int64)v64, (__int64)"client");
    v20 = LookupStringKeyedValue(v23);
    if ( v20 )
    {
      sub_1E5DCC57020(v22);
      v21 = sub_1E5DCC0EAB0((__int64)v22);
      v25 = bxz::detail::bz_stream_wrapper::vfunc5((__int64)v22);
      while ( v21 != v25 )
      {
        v26 = v21;
        v3 = *(_QWORD *)(v21 + 32);
        if ( v3 == v20 )
        {
          v27 = v65;
          v28 = sub_1E5DCC0F400((__int64)v65, (__int64)qword_1E5DD2FA5C0);
          v29 = v28;
          if ( (unsigned __int8)sub_1E5DCD4CB00(qword_1E5DD7696C0, v3, v28) )
          {
            for ( i = 0; i < (int)a2; ++i )
            {
              v30 = qword_1E5DD3EA168;
              qword_1E5DD3EA168(v3, -a2);
            }
            v31 = v66;
            v32 = sub_1E5DCC0F400((__int64)v66, (__int64)qword_1E5DD2FA5C0);
            v33 = v32;
            v13 = sub_1E5DCD4D410(qword_1E5DD7696C0, v3, v32, a2, 1);
            if ( v13 > 0 )
            {
              if ( sub_1E5DCC55C00(v3, 0xFFFFFFFF) )
              {
                v34 = qword_1E5DD3EA160;
                v4 = (unsigned int)qword_1E5DD3EA160(v3, 0xFFFFFFFFLL) != 0;
                sub_1E5DCC55E80(v3, v13);
                sub_1E5DCC55E80(v3, a2 + 3);
                sub_1E5DCC0EAC0(v22);
                return v4;
              }
              sub_1E5DCC55E80(v3, v13);
            }
          }
          v35 = v67;
          v36 = sub_1E5DCC0CA20((__int64)v67, (__int64)"any");
          v37 = v36;
          if ( (unsigned __int8)sub_1E5DCD4CB00(qword_1E5DD7696C0, v3, v36) )
          {
            v38 = v68;
            v39 = (_QWORD *)sub_1E5DCC0F400((__int64)v68, (__int64)qword_1E5DD2FA5C0);
            sub_1E5DCC55850(v3, v39);
            for ( j = 0; j < (int)a2; ++j )
            {
              v40 = qword_1E5DD3EA168;
              qword_1E5DD3EA168(v3, -(a2 + 1));
            }
            v41 = v69;
            v42 = sub_1E5DCC0CA20((__int64)v69, (__int64)"any");
            v43 = v42;
            v15 = sub_1E5DCD4D410(qword_1E5DD7696C0, v3, v42, a2, 1);
            if ( v15 > 0 )
            {
              if ( sub_1E5DCC55C00(v3, 0xFFFFFFFF) )
              {
                v44 = qword_1E5DD3EA160;
                v5 = (unsigned int)qword_1E5DD3EA160(v3, 0xFFFFFFFFLL) != 0;
                sub_1E5DCC55E80(v3, v15);
                sub_1E5DCC55E80(v3, a2 + 3);
                sub_1E5DCC0EAC0(v22);
                return v5;
              }
              sub_1E5DCC55E80(v3, v15);
            }
          }
        }
        else
        {
          v45 = v70;
          v46 = sub_1E5DCC0F400((__int64)v70, (__int64)qword_1E5DD2FA5C0);
          v47 = v46;
          if ( (unsigned __int8)sub_1E5DCD4CB00(qword_1E5DD7696C0, v3, v46) )
          {
            v16 = 0;
            for ( k = 0; k < (int)a2; ++k )
            {
              if ( !(unsigned int)sub_1E5DCC58410(v20, v3, k - a2, 1u) )
                ++v16;
            }
            v48 = v71;
            v49 = sub_1E5DCC0F400((__int64)v71, (__int64)qword_1E5DD2FA5C0);
            v50 = v49;
            v17 = sub_1E5DCD4D410(qword_1E5DD7696C0, v3, v49, v16, 1);
            if ( v17 > 0 )
            {
              if ( sub_1E5DCC55C00(v3, 0xFFFFFFFF) )
              {
                v51 = qword_1E5DD3EA160;
                v6 = (unsigned int)qword_1E5DD3EA160(v3, 0xFFFFFFFFLL) != 0;
                sub_1E5DCC55E80(v3, v17);
                sub_1E5DCC55E80(v20, a2 + 3);
                sub_1E5DCC0EAC0(v22);
                return v6;
              }
              sub_1E5DCC55E80(v3, v17);
            }
          }
          v52 = v72;
          v53 = sub_1E5DCC0CA20((__int64)v72, (__int64)"any");
          v54 = v53;
          if ( (unsigned __int8)sub_1E5DCD4CB00(qword_1E5DD7696C0, v3, v53) )
          {
            v55 = v73;
            v56 = (_QWORD *)sub_1E5DCC0F400((__int64)v73, (__int64)qword_1E5DD2FA5C0);
            sub_1E5DCC55850(v3, v56);
            v18 = 0;
            for ( m = 0; m < (int)a2; ++m )
            {
              if ( !(unsigned int)sub_1E5DCC58410(v20, v3, m - a2, 1u) )
                ++v18;
            }
            v57 = v74;
            v58 = sub_1E5DCC0CA20((__int64)v74, (__int64)"any");
            v59 = v58;
            v19 = sub_1E5DCD4D410(qword_1E5DD7696C0, v3, v58, v18 + 1, 1);
            if ( v19 > 0 )
            {
              if ( sub_1E5DCC55C00(v3, 0xFFFFFFFF) )
              {
                v60 = qword_1E5DD3EA160;
                v7 = (unsigned int)qword_1E5DD3EA160(v3, 0xFFFFFFFFLL) != 0;
                sub_1E5DCC55E80(v3, v19);
                sub_1E5DCC55E80(v20, a2 + 3);
                sub_1E5DCC0EAC0(v22);
                return v7;
              }
              sub_1E5DCC55E80(v3, v19);
            }
          }
        }
        v21 += 40;
      }
      if ( sub_1E5DCC29960(qword_1E5DD2FA5C0, "InputMouseApply") )
      {
        v61 = qword_1E5DD3EA5B0;
        byte_1E5DD3D4A9D = qword_1E5DD3EA5B0(a1, a2);
        v8 = byte_1E5DD3D4A9D;
        sub_1E5DCC0EAC0(v22);
        return v8;
      }
      else
      {
        v62 = qword_1E5DD3EA5B0;
        v9 = qword_1E5DD3EA5B0(a1, a2);
        sub_1E5DCC0EAC0(v22);
        return v9;
      }
    }
    else
    {
      v24 = qword_1E5DD3EA5B0;
      return qword_1E5DD3EA5B0(a1, a2);
    }
  }
  else
  {
    v63 = qword_1E5DD3EA5B0;
    return qword_1E5DD3EA5B0(a1, a2);
  }
}

