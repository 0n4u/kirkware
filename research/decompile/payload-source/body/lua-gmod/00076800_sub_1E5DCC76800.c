// RVA 0x76800  size 1756 B  kind function
// class -
// symbol sub_1E5DCC76800  category lua-gmod
// body is Hex-Rays output, unmodified: 00076800.c
// RVA 0x76800  EA 0x1E5DCC76800  size 1756
// name sub_1E5DCC76800
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC76800(__int64 a1, __int64 a2)
{
  __int64 v3; // rdx
  __int64 v4; // rdx
  char v5; // [rsp+20h] [rbp-128h]
  __int64 v6; // [rsp+28h] [rbp-120h]
  char v7; // [rsp+30h] [rbp-118h]
  _QWORD *v8; // [rsp+40h] [rbp-108h]
  __int64 v9; // [rsp+48h] [rbp-100h]
  __int64 v10; // [rsp+50h] [rbp-F8h]
  __int64 v11; // [rsp+58h] [rbp-F0h]
  __int64 v12; // [rsp+60h] [rbp-E8h]
  __int64 v13; // [rsp+68h] [rbp-E0h]
  __int64 v14; // [rsp+70h] [rbp-D8h]
  __int64 v15; // [rsp+88h] [rbp-C0h]
  char *v16; // [rsp+B8h] [rbp-90h]
  char *v17; // [rsp+E8h] [rbp-60h]
  _QWORD v18[4]; // [rsp+F8h] [rbp-50h] BYREF
  _QWORD v19[6]; // [rsp+118h] [rbp-30h] BYREF

  if ( !sub_1E5DCC55CA0(a1, 0xFFFFFFFF) )
  {
    sub_1E5DCC55E80(a1, 1u);
    return 0;
  }
  v6 = *(_QWORD *)sub_1E5DCC55920(a1, -1) & 0x7FFFFFFFFFFFLL;
  sub_1E5DCC55E80(a1, 1u);
  v8 = (_QWORD *)sub_1E5DCC0EAB0(a2);
  v15 = bxz::detail::bz_stream_wrapper::vfunc5(a2);
  while ( v8 != (_QWORD *)v15 )
  {
    v5 = 0;
    v7 = *(_BYTE *)sub_1E5DCC0F3C0(v8);
    if ( v7 != 67 )
    {
      if ( v7 == 77 )
      {
        sub_1E5DCC558B0(a1, v6, 0);
        if ( (unsigned int)qword_1E5DD3EA338(a1, 0xFFFFFFFFLL) )
        {
          qword_1E5DD3EA138(a1, 4294967294LL);
          sub_1E5DCC559B0(a1, -1, (__int64)"__index");
          qword_1E5DD3EA138(a1, 4294967294LL);
          if ( sub_1E5DCC55CA0(a1, 0xFFFFFFFF) || sub_1E5DCC55CF0(a1, 0xFFFFFFFF) )
            goto LABEL_13;
        }
      }
      else
      {
        if ( v7 != 85 )
        {
          v5 = 1;
          goto LABEL_39;
        }
        sub_1E5DCC558B0(a1, v6, 0);
        if ( sub_1E5DCC55CF0(a1, 0xFFFFFFFF) )
        {
          v11 = 0;
          LOBYTE(v3) = 46;
          v10 = sub_1E5DCC794B0(v8, v3, 0);
          if ( v10 != -1 && v10 + 1 < (unsigned __int64)NetMessageWriteable::vfunc10((__int64)v8) )
          {
            v16 = (char *)sub_1E5DCC36AE0(v8, v18, v10 + 1, 0xFFFFFFFFFFFFFFFFuLL);
            v11 = (unsigned int)sub_1E5DCC6BBD0(v16, nullptr, 0xAu);
            std::string::_string(v18);
          }
          if ( v11 )
          {
            if ( qword_1E5DD3EA500(a1, 0xFFFFFFFFLL, (unsigned int)v11) )
            {
              qword_1E5DD3EA138(a1, 4294967294LL);
              if ( sub_1E5DCC55CA0(a1, 0xFFFFFFFF) || sub_1E5DCC55CF0(a1, 0xFFFFFFFF) )
              {
LABEL_13:
                v6 = *(_QWORD *)sub_1E5DCC55920(a1, -1) & 0x7FFFFFFFFFFFLL;
                sub_1E5DCC55E80(a1, 1u);
                goto LABEL_39;
              }
            }
          }
        }
      }
LABEL_37:
      sub_1E5DCC55E80(a1, 1u);
      v5 = 1;
      goto LABEL_39;
    }
    sub_1E5DCC558B0(a1, v6, 0);
    if ( !sub_1E5DCC55D40(a1, 0xFFFFFFFF) )
      goto LABEL_37;
    sub_1E5DCC55E80(a1, 1u);
    v9 = 0;
    LOBYTE(v4) = 46;
    v12 = sub_1E5DCC794B0(v8, v4, 0);
    if ( v12 != -1 && v12 + 1 < (unsigned __int64)NetMessageWriteable::vfunc10((__int64)v8) )
    {
      v17 = (char *)sub_1E5DCC36AE0(v8, v19, v12 + 1, 0xFFFFFFFFFFFFFFFFuLL);
      v9 = (unsigned int)sub_1E5DCC6BBD0(v17, nullptr, 0xAu);
      std::string::_string(v19);
    }
    if ( !v9 )
    {
      v5 = 1;
      goto LABEL_39;
    }
    v13 = *(_QWORD *)(v6 + 32) - 104LL;
    if ( v9 - 1 > (unsigned __int64)*(unsigned int *)(v13 + 48) )
    {
      v5 = 1;
      goto LABEL_39;
    }
    v14 = *(_QWORD *)(*(_QWORD *)(v13 + 32) - 8LL * *(unsigned int *)(v13 + 48) + 8 * v9 - 8);
    if ( !v14 )
    {
      v5 = 1;
      goto LABEL_39;
    }
    sub_1E5DCC558B0(a1, v14, 0);
    if ( !sub_1E5DCC55CA0(a1, 0xFFFFFFFF) && !sub_1E5DCC55CF0(a1, 0xFFFFFFFF) )
      goto LABEL_37;
    sub_1E5DCC55E80(a1, 1u);
    v6 = v14;
LABEL_39:
    if ( v5 )
      return 0;
    v8 += 4;
  }
  return v6;
}

