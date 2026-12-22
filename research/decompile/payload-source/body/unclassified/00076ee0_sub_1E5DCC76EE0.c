// RVA 0x76ee0  size 1756 B  kind function
// class -
// symbol sub_1E5DCC76EE0  category unclassified
// body is Hex-Rays output, unmodified: 00076ee0.c
// RVA 0x76EE0  EA 0x1E5DCC76EE0  size 1756
// name sub_1E5DCC76EE0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

// local variable allocation has failed, the output may be wrong!
__int64 __fastcall sub_1E5DCC76EE0(__int64 a1, double a2)
{
  __int128 v2; // xmm0
  __int64 v3; // rdx
  unsigned __int64 v4; // rax
  __int64 v5; // rdx
  unsigned __int64 v6; // rax
  char v8; // [rsp+20h] [rbp-168h]
  char v9; // [rsp+24h] [rbp-164h]
  __int64 i; // [rsp+28h] [rbp-160h]
  __int64 v11; // [rsp+30h] [rbp-158h]
  __int64 v12; // [rsp+40h] [rbp-148h]
  __int64 v13; // [rsp+48h] [rbp-140h]
  __int64 v14; // [rsp+50h] [rbp-138h]
  __int64 v15; // [rsp+58h] [rbp-130h]
  __int64 v16; // [rsp+60h] [rbp-128h]
  _QWORD v17[5]; // [rsp+68h] [rbp-120h] BYREF
  unsigned __int64 v18; // [rsp+90h] [rbp-F8h]
  double (__fastcall *v19)(__int64); // [rsp+98h] [rbp-F0h]
  __int64 (__fastcall *v20)(_QWORD, _QWORD); // [rsp+A0h] [rbp-E8h]
  __int64 (__fastcall *v21)(_QWORD, _QWORD); // [rsp+A8h] [rbp-E0h]
  __int64 (__fastcall *v22)(_QWORD, _QWORD); // [rsp+B0h] [rbp-D8h]
  __int64 (__fastcall *v23)(_QWORD, _QWORD); // [rsp+B8h] [rbp-D0h]
  __int64 (__fastcall *v24)(_QWORD, _QWORD); // [rsp+C0h] [rbp-C8h]
  unsigned __int64 v25; // [rsp+C8h] [rbp-C0h]
  char *v26; // [rsp+D0h] [rbp-B8h]
  char *v27; // [rsp+D8h] [rbp-B0h]
  __int64 (__fastcall *v28)(_QWORD, _QWORD, _QWORD); // [rsp+E0h] [rbp-A8h]
  __int64 (__fastcall *v30)(_QWORD, _QWORD); // [rsp+F0h] [rbp-98h]
  unsigned __int64 v31; // [rsp+F8h] [rbp-90h]
  char *v32; // [rsp+100h] [rbp-88h]
  char *v33; // [rsp+108h] [rbp-80h]
  _QWORD *v34; // [rsp+110h] [rbp-78h]
  __int64 v35; // [rsp+118h] [rbp-70h]
  __int64 (__fastcall *v36)(_QWORD, _QWORD); // [rsp+120h] [rbp-68h]
  __int64 (__fastcall *v37)(_QWORD, _QWORD); // [rsp+128h] [rbp-60h]
  int v38; // [rsp+130h] [rbp-58h]
  _QWORD v39[4]; // [rsp+138h] [rbp-50h] BYREF
  _QWORD v40[6]; // [rsp+158h] [rbp-30h] BYREF

  v38 = 0;
  sub_1E5DCC53020(a1, 1u);
  sub_1E5DCC53020(a1, 2u);
  v17[4] = qword_1E5DD3EA438;
  v18 = qword_1E5DD3EA438(a1, 2);
  for ( i = 1; i <= v18; ++i )
  {
    v19 = qword_1E5DD3EA590;
    if ( i < 0 )
      *((double *)&v2 + 1) = *(&a2 + 1);
    *(&a2 + 1) = *((double *)&v2 + 1);
    v19(a1);
    v20 = qword_1E5DD3EA478;
    qword_1E5DD3EA478(a1, 2);
    v21 = qword_1E5DD3EA118;
    if ( !(unsigned int)qword_1E5DD3EA118(a1, 0xFFFFFFFFLL) )
    {
      sub_1E5DCC55E80(a1, 1u);
      continue;
    }
    sub_1E5DCC557E0(v17, a1, 0xFFFFFFFF);
    sub_1E5DCC55E80(a1, 1u);
    v8 = 0;
    v9 = *(_BYTE *)sub_1E5DCC0F3C0(v17);
    switch ( v9 )
    {
      case 'C':
        if ( sub_1E5DCC55D40(a1, 1u) )
        {
          v11 = 0;
          LOBYTE(v5) = 46;
          v14 = sub_1E5DCC794B0(v17, v5, 0);
          if ( v14 != -1 )
          {
            v31 = v14 + 1;
            v6 = NetMessageWriteable::vfunc10((__int64)v17);
            if ( v31 < v6 )
            {
              v32 = (char *)sub_1E5DCC36AE0(v17, v40, v14 + 1, 0xFFFFFFFFFFFFFFFFuLL);
              v33 = v32;
              v11 = (unsigned int)sub_1E5DCC6BBD0(v32, nullptr, 0xAu);
              std::string::_string(v40);
            }
          }
          if ( v11 )
          {
            v34 = (_QWORD *)sub_1E5DCC55920(a1, 1);
            v15 = *(_QWORD *)((*v34 & 0x7FFFFFFFFFFFLL) + 0x20) - 104LL;
            if ( v11 - 1 <= (unsigned __int64)*(unsigned int *)(v15 + 48) )
            {
              v35 = *(_QWORD *)(v15 + 32) - 8LL * *(unsigned int *)(v15 + 48);
              v16 = *(_QWORD *)(v35 + 8 * v11 - 8);
              if ( v16 )
              {
                sub_1E5DCC558B0(a1, v16, 0);
                if ( sub_1E5DCC55CA0(a1, 0xFFFFFFFF) || sub_1E5DCC55CF0(a1, 0xFFFFFFFF) )
                {
                  v36 = qword_1E5DD3EA488;
                  qword_1E5DD3EA488(a1, 1);
                  break;
                }
LABEL_45:
                sub_1E5DCC55E80(a1, 1u);
                v8 = 1;
                break;
              }
              v8 = 1;
            }
            else
            {
              v8 = 1;
            }
          }
          else
          {
            v8 = 1;
          }
        }
        else
        {
          v8 = 1;
        }
        break;
      case 'M':
        if ( sub_1E5DCC55CA0(a1, 1u) )
        {
          v22 = qword_1E5DD3EA338;
          if ( (unsigned int)qword_1E5DD3EA338(a1, 1) )
          {
            sub_1E5DCC559B0(a1, -1, (__int64)"__index");
            v23 = qword_1E5DD3EA138;
            qword_1E5DD3EA138(a1, 4294967294LL);
            if ( !sub_1E5DCC55CA0(a1, 0xFFFFFFFF) && !sub_1E5DCC55CF0(a1, 0xFFFFFFFF) )
              goto LABEL_45;
            v24 = qword_1E5DD3EA488;
            qword_1E5DD3EA488(a1, 1);
          }
          else
          {
            v8 = 1;
          }
        }
        else
        {
          v8 = 1;
        }
        break;
      case 'U':
        if ( sub_1E5DCC55CF0(a1, 1u) )
        {
          v13 = 0;
          LOBYTE(v3) = 46;
          v12 = sub_1E5DCC794B0(v17, v3, 0);
          if ( v12 != -1 )
          {
            v25 = v12 + 1;
            v4 = NetMessageWriteable::vfunc10((__int64)v17);
            if ( v25 < v4 )
            {
              v26 = (char *)sub_1E5DCC36AE0(v17, v39, v12 + 1, 0xFFFFFFFFFFFFFFFFuLL);
              v27 = v26;
              v13 = (unsigned int)sub_1E5DCC6BBD0(v26, nullptr, 0xAu);
              std::string::_string(v39);
            }
          }
          if ( v13 )
          {
            v28 = qword_1E5DD3EA500;
            if ( qword_1E5DD3EA500(a1, 1, (unsigned int)v13) )
            {
              if ( !sub_1E5DCC55CA0(a1, 0xFFFFFFFF) && !sub_1E5DCC55CF0(a1, 0xFFFFFFFF) )
                goto LABEL_45;
              v30 = qword_1E5DD3EA488;
              qword_1E5DD3EA488(a1, 1);
            }
            else
            {
              v8 = 1;
            }
          }
          else
          {
            v8 = 1;
          }
        }
        else
        {
          v8 = 1;
        }
        break;
      default:
        v8 = 1;
        break;
    }
    if ( v8 )
    {
      std::string::_string(v17);
      return 0;
    }
    std::string::_string(v17);
  }
  v37 = qword_1E5DD3EA168;
  qword_1E5DD3EA168(a1, 1);
  return 1;
}

