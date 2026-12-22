// RVA 0x5c170  size 1413 B  kind function
// class -
// symbol sub_1E5DCC5C170  category unclassified
// body is Hex-Rays output, unmodified: 0005c170.c
// RVA 0x5C170  EA 0x1E5DCC5C170  size 1413
// name sub_1E5DCC5C170
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC5C170(__int64 a1)
{
  const char *v2; // rax
  unsigned int j; // [rsp+20h] [rbp-308h]
  unsigned int i; // [rsp+24h] [rbp-304h]
  __int64 v5; // [rsp+28h] [rbp-300h]
  unsigned int v6; // [rsp+30h] [rbp-2F8h]
  unsigned int v7; // [rsp+34h] [rbp-2F4h]
  unsigned __int64 v8; // [rsp+40h] [rbp-2E8h]
  __int64 v9; // [rsp+48h] [rbp-2E0h]
  __int64 v10; // [rsp+88h] [rbp-2A0h]
  __int64 v11; // [rsp+90h] [rbp-298h]
  void **v12; // [rsp+A0h] [rbp-288h]
  __int64 v13; // [rsp+B0h] [rbp-278h]
  _QWORD *v14; // [rsp+C0h] [rbp-268h]
  __int64 (*v15)(__int64, const char *, ...); // [rsp+C8h] [rbp-260h]
  _QWORD v16[4]; // [rsp+120h] [rbp-208h] BYREF
  _BYTE v17[32]; // [rsp+140h] [rbp-1E8h] BYREF
  _BYTE v18[32]; // [rsp+160h] [rbp-1C8h] BYREF
  _BYTE v19[32]; // [rsp+180h] [rbp-1A8h] BYREF
  _BYTE v20[32]; // [rsp+1A0h] [rbp-188h] BYREF
  _BYTE v21[32]; // [rsp+1C0h] [rbp-168h] BYREF
  _BYTE v22[32]; // [rsp+1E0h] [rbp-148h] BYREF
  _BYTE v23[32]; // [rsp+200h] [rbp-128h] BYREF
  _BYTE v24[44]; // [rsp+220h] [rbp-108h] BYREF
  int v25; // [rsp+24Ch] [rbp-DCh]
  _BYTE v26[44]; // [rsp+2A0h] [rbp-88h] BYREF
  int v27; // [rsp+2CCh] [rbp-5Ch]

  v5 = sub_1E5DCC5B0C0(a1);
  if ( !v5 )
    return 0;
  sub_1E5DCC52E20(a1, 2u);
  v9 = *(_QWORD *)sub_1E5DCC55920(a1, 2) & 0x7FFFFFFFFFFFLL;
  if ( *(_BYTE *)(v9 + 0xA) )
  {
    LODWORD(v8) = 0;
    qword_1E5DD3EA168(a1, 2);
    if ( (unsigned int)qword_1E5DD3EA510(a1, ">u", v26) && v27 > 0 )
    {
      v8 = v27;
      for ( i = 1; (int)i <= v8 && qword_1E5DD3EA500(a1, 2, i); ++i )
      {
        v7 = sub_1E5DCC58410(a1, v5, 0xFFFFFFFF, 0);
        sub_1E5DCC55E80(a1, 1u);
        if ( v7 )
        {
          sub_1E5DCC55E80(v5, i);
          return v7;
        }
      }
    }
    qword_1E5DD3EA388(v5, *(_QWORD *)(v9 + 40), (unsigned int)v8);
  }
  else
  {
    sub_1E5DCC0CA20((__int64)v18, (__int64)&unk_1E5DD243C45);
    sub_1E5DCC53150((__int64)v17, a1, 2u);
    v10 = sub_1E5DCC0F400((__int64)v22, (__int64)v18);
    v11 = sub_1E5DCC0F400((__int64)v23, (__int64)v17);
    sub_1E5DCC58FF0(v16, v5, v11, v10);
    if ( NetMessageWriteable::vfunc10((__int64)v16) )
    {
      v15 = qword_1E5DD3EA218;
      v12 = (void **)sub_1E5DCC0F4C0((__int64)v21);
      v13 = sub_1E5DCC35A60((__int64)v20, v12, "reflection transfer error: ");
      v14 = (_QWORD *)sub_1E5DCC5F9F0(v19, v13, v16);
      v2 = (const char *)sub_1E5DCC0F3C0(v14);
      v15(v5, v2);
      std::string::_string(v19);
      std::string::_string(v20);
      std::string::_string(v21);
      std::string::_string(v16);
      std::string::_string(v17);
      std::string::_string(v18);
      return 0;
    }
    qword_1E5DD3EA168(a1, 2);
    if ( (unsigned int)qword_1E5DD3EA510(a1, ">u", v24) && v25 > 0 )
    {
      for ( j = 1; (int)j <= v25 && qword_1E5DD3EA500(a1, 2, j); ++j )
      {
        v6 = sub_1E5DCC58410(a1, v5, 0xFFFFFFFF, 0);
        sub_1E5DCC55E80(a1, 1u);
        if ( v6 )
        {
          std::string::_string(v16);
          std::string::_string(v17);
          std::string::_string(v18);
          return v6;
        }
        qword_1E5DD3EA368(v5, 4294967294LL, j);
      }
    }
    std::string::_string(v16);
    std::string::_string(v17);
    std::string::_string(v18);
  }
  return 0;
}

