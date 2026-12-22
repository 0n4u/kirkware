// RVA 0x58410  size 2896 B  kind function
// class -
// symbol sub_1E5DCC58410  category unclassified
// body is Hex-Rays output, unmodified: 00058410.c
// RVA 0x58410  EA 0x1E5DCC58410  size 2896
// name sub_1E5DCC58410
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC58410(__int64 a1, __int64 a2, unsigned int a3, unsigned __int8 a4)
{
  unsigned int v4; // eax
  const char *v6; // rax
  const char *v7; // rax
  unsigned int j; // [rsp+20h] [rbp-508h]
  unsigned int i; // [rsp+24h] [rbp-504h]
  unsigned int v10; // [rsp+28h] [rbp-500h]
  unsigned int v11; // [rsp+30h] [rbp-4F8h]
  unsigned int v12; // [rsp+34h] [rbp-4F4h]
  unsigned int v13; // [rsp+38h] [rbp-4F0h]
  unsigned int v14; // [rsp+3Ch] [rbp-4ECh]
  unsigned __int64 v15; // [rsp+48h] [rbp-4E0h]
  __int64 v16; // [rsp+50h] [rbp-4D8h]
  __int64 v17; // [rsp+58h] [rbp-4D0h]
  double (__fastcall *v18)(__int64); // [rsp+80h] [rbp-4A8h]
  _QWORD *v19; // [rsp+90h] [rbp-498h]
  void (__fastcall *v20)(__int64, _QWORD); // [rsp+A0h] [rbp-488h]
  __int64 v21; // [rsp+E8h] [rbp-440h]
  __int64 v22; // [rsp+F0h] [rbp-438h]
  void **v23; // [rsp+108h] [rbp-420h]
  _BYTE *v24; // [rsp+120h] [rbp-408h]
  void **v25; // [rsp+128h] [rbp-400h]
  void **v26; // [rsp+138h] [rbp-3F0h]
  __int64 v27; // [rsp+148h] [rbp-3E0h]
  _QWORD *v28; // [rsp+158h] [rbp-3D0h]
  __int64 (*v29)(__int64, const char *, ...); // [rsp+160h] [rbp-3C8h]
  const void *v30; // [rsp+1D8h] [rbp-350h]
  void **v31; // [rsp+208h] [rbp-320h]
  _BYTE *v32; // [rsp+220h] [rbp-308h]
  void **v33; // [rsp+228h] [rbp-300h]
  _QWORD *v34; // [rsp+238h] [rbp-2F0h]
  __int64 (*v35)(__int64, const char *, ...); // [rsp+240h] [rbp-2E8h]
  _BYTE v36[32]; // [rsp+248h] [rbp-2E0h] BYREF
  _BYTE v37[32]; // [rsp+268h] [rbp-2C0h] BYREF
  _BYTE v38[32]; // [rsp+288h] [rbp-2A0h] BYREF
  __int64 v39; // [rsp+2A8h] [rbp-280h]
  _BYTE v40[32]; // [rsp+2B0h] [rbp-278h] BYREF
  _BYTE v41[32]; // [rsp+2D0h] [rbp-258h] BYREF
  _BYTE v42[32]; // [rsp+2F0h] [rbp-238h] BYREF
  _BYTE v43[32]; // [rsp+310h] [rbp-218h] BYREF
  _BYTE v44[32]; // [rsp+330h] [rbp-1F8h] BYREF
  _BYTE v45[32]; // [rsp+350h] [rbp-1D8h] BYREF
  _BYTE v46[32]; // [rsp+370h] [rbp-1B8h] BYREF
  _BYTE v47[32]; // [rsp+390h] [rbp-198h] BYREF
  _QWORD v48[4]; // [rsp+3B0h] [rbp-178h] BYREF
  _BYTE v49[32]; // [rsp+3D0h] [rbp-158h] BYREF
  _BYTE v50[32]; // [rsp+3F0h] [rbp-138h] BYREF
  _BYTE v51[44]; // [rsp+410h] [rbp-118h] BYREF
  int v52; // [rsp+43Ch] [rbp-ECh]
  _BYTE v53[44]; // [rsp+490h] [rbp-98h] BYREF
  int v54; // [rsp+4BCh] [rbp-6Ch]

  v10 = qword_1E5DD3EA548(a1, a3);
  switch ( v10 )
  {
    case 0u:
      qword_1E5DD3EA458(a2);
      return 0;
    case 1u:
      v20 = (void (__fastcall *)(__int64, _QWORD))qword_1E5DD3EA598;
      v4 = qword_1E5DD3EA160(a1, a3);
      v20(a2, v4);
      return 0;
    case 3u:
      v18 = qword_1E5DD3EA590;
      qword_1E5DD3EA128(a1, a3);
      v18(a2);
      return 0;
    case 4u:
      v19 = sub_1E5DCC557E0(v48, a1, a3);
      sub_1E5DCC55850(a2, v19);
      return 0;
    case 5u:
      if ( (unsigned int)qword_1E5DD3EA338(a1, a3) )
      {
        sub_1E5DCC55E80(a1, 1u);
        sub_1E5DCC55E50(a2);
        return 0;
      }
      v14 = sub_1E5DCC582C0(a1, a2, a3, a4);
      if ( !v14 )
        return 0;
      return v14;
    case 6u:
      v17 = *(_QWORD *)sub_1E5DCC55920(a1, a3) & 0x7FFFFFFFFFFFLL;
      if ( *(_BYTE *)(v17 + 0xA) )
      {
        LODWORD(v15) = 0;
        qword_1E5DD3EA168(a1, a3);
        if ( (unsigned int)qword_1E5DD3EA510(a1, ">u", v53) && v54 > 0 )
        {
          v15 = v54;
          for ( i = 1; (int)i <= v15 && qword_1E5DD3EA500(a1, a3, i); ++i )
          {
            v12 = sub_1E5DCC58410(a1, a2, 0xFFFFFFFFLL, a4);
            sub_1E5DCC55E80(a1, 1u);
            if ( v12 )
            {
              sub_1E5DCC55E80(a2, i);
              return v12;
            }
          }
        }
        qword_1E5DD3EA388(a2, *(_QWORD *)(v17 + 40), (unsigned int)v15);
      }
      else
      {
        sub_1E5DCC0CA20((__int64)v38, (__int64)&unk_1E5DD243C45);
        sub_1E5DCC53150((__int64)v37, a1, a3);
        v21 = sub_1E5DCC0F400((__int64)v49, (__int64)v38);
        v22 = sub_1E5DCC0F400((__int64)v50, (__int64)v37);
        sub_1E5DCC58FF0(v36, a2, v22, v21);
        if ( NetMessageWriteable::vfunc10((__int64)v36) )
        {
          if ( a4 )
          {
            std::string::_string(v36);
            std::string::_string(v37);
            std::string::_string(v38);
            return v10;
          }
          v29 = qword_1E5DD3EA218;
          v24 = (_BYTE *)qword_1E5DD3EA328(a1, v10);
          v23 = (void **)sub_1E5DCC0F4C0((__int64)v44);
          v25 = (void **)sub_1E5DCC35A60((__int64)v43, v23, "reflection transfer error: ");
          v26 = (void **)sub_1E5DCC35A60((__int64)v42, v25, v24);
          v27 = sub_1E5DCC35A60((__int64)v41, v26, " -> ");
          v28 = (_QWORD *)sub_1E5DCC5F9F0(v40, v27, v36);
          v6 = (const char *)sub_1E5DCC0F3C0(v28);
          v29(a2, v6);
          std::string::_string(v40);
          std::string::_string(v41);
          std::string::_string(v42);
          std::string::_string(v43);
          std::string::_string(v44);
          std::string::_string(v36);
          std::string::_string(v37);
          std::string::_string(v38);
        }
        else
        {
          qword_1E5DD3EA168(a1, a3);
          if ( (unsigned int)qword_1E5DD3EA510(a1, ">u", v51) && v52 > 0 )
          {
            for ( j = 1; (int)j <= v52 && qword_1E5DD3EA500(a1, a3, j); ++j )
            {
              v11 = sub_1E5DCC58410(a1, a2, 0xFFFFFFFFLL, a4);
              sub_1E5DCC55E80(a1, 1u);
              if ( v11 )
              {
                std::string::_string(v36);
                std::string::_string(v37);
                std::string::_string(v38);
                return v11;
              }
              qword_1E5DD3EA368(a2, 4294967294LL, j);
            }
          }
          std::string::_string(v36);
          std::string::_string(v37);
          std::string::_string(v38);
        }
      }
      return 0;
    case 7u:
      v16 = *(_QWORD *)sub_1E5DCC55920(a1, a3) & 0x7FFFFFFFFFFFLL;
      v13 = *(_DWORD *)(v16 + 0x18);
      v30 = (const void *)qword_1E5DD3EA490(a1, a3);
      qmemcpy((void *)((__int64 (__fastcall *)(__int64, _QWORD))qword_1E5DD3EA408)(a2, v13), v30, v13);
      *(_BYTE *)((*(_QWORD *)sub_1E5DCC55920(a2, -1) & 0x7FFFFFFFFFFFLL) + 0xA) = *(_BYTE *)(v16 + 10);
      return 0;
    case 9u:
      v39 = *(_QWORD *)sub_1E5DCC55920(a1, a3) & 0x7FFFFFFFFFFFLL;
      qword_1E5DD3EA458(a2);
      return 0;
    default:
      if ( a4 )
        return v10;
      v35 = qword_1E5DD3EA218;
      v32 = (_BYTE *)qword_1E5DD3EA328(a1, v10);
      v31 = (void **)sub_1E5DCC0F4C0((__int64)v47);
      v33 = (void **)sub_1E5DCC35A60((__int64)v46, v31, "reflection unsupported datatype: ");
      v34 = (_QWORD *)sub_1E5DCC35A60((__int64)v45, v33, v32);
      v7 = (const char *)sub_1E5DCC0F3C0(v34);
      v35(a2, v7);
      std::string::_string(v45);
      std::string::_string(v46);
      std::string::_string(v47);
      return 0;
  }
}

