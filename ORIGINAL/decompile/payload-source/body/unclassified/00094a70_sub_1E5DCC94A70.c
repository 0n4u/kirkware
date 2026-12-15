// RVA 0x94a70  size 1092 B  kind function
// class -
// symbol sub_1E5DCC94A70  category unclassified
// body is Hex-Rays output, unmodified: 00094a70.c
// RVA 0x94A70  EA 0x1E5DCC94A70  size 1092
// name sub_1E5DCC94A70
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC94A70(__int64 a1)
{
  int i; // [rsp+20h] [rbp-148h]
  int j; // [rsp+24h] [rbp-144h]
  __int64 v4; // [rsp+28h] [rbp-140h]
  _QWORD *v5; // [rsp+38h] [rbp-130h]
  __int64 *v6; // [rsp+70h] [rbp-F8h]
  _QWORD *v7; // [rsp+78h] [rbp-F0h]
  _QWORD *v8; // [rsp+C8h] [rbp-A0h]
  _BYTE v9[32]; // [rsp+D8h] [rbp-90h] BYREF
  _BYTE v10[32]; // [rsp+F8h] [rbp-70h] BYREF
  _BYTE v11[32]; // [rsp+118h] [rbp-50h] BYREF
  _QWORD v12[6]; // [rsp+138h] [rbp-30h] BYREF

  v5 = (_QWORD *)sub_1E5DCC0CA20((__int64)v9, (__int64)"client");
  v4 = LookupStringKeyedValue(v5);
  if ( v4 )
  {
    sub_1E5DCC55E50(a1);
    if ( dword_1E5DD76E680 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)TlsIndex)
                                       + 16LL) )
    {
      sub_1E5DD09BE68(&dword_1E5DD76E680);
      if ( dword_1E5DD76E680 == -1 )
      {
        v6 = (__int64 *)sub_1E5DCC0CA20((__int64)v10, (__int64)"NetworkIDToString");
        v7 = (_QWORD *)sub_1E5DCC0CA20((__int64)v11, (__int64)"util");
        qword_1E5DD76E678 = sub_1E5DCC93C00(v7, v6);
        sub_1E5DD09BDFC(&dword_1E5DD76E680);
      }
    }
    if ( v4 == a1 )
    {
      for ( i = 1; i <= 8096; ++i )
      {
        sub_1E5DCC55ED0(a1, qword_1E5DD76E678);
        qword_1E5DD3EA590(a1);
        if ( (unsigned int)qword_1E5DD3EA4B0(a1, 1, 1, 0) || sub_1E5DCC55BA0(a1, 0xFFFFFFFF) )
        {
          sub_1E5DCC55E80(a1, 1u);
          return 1;
        }
        qword_1E5DD3EA590(a1);
        qword_1E5DD3EA168(a1, 4294967294LL);
        qword_1E5DD3EA468(a1, 4294967292LL);
        sub_1E5DCC55E80(a1, 1u);
      }
    }
    else
    {
      for ( j = 1; j <= 8096; ++j )
      {
        sub_1E5DCC55ED0(v4, qword_1E5DD76E678);
        qword_1E5DD3EA590(v4);
        sub_1E5DCC58280(1u);
        if ( (unsigned int)qword_1E5DD3EA4B0(v4, 1, 1, 0) )
        {
          sub_1E5DCC58280(0);
          sub_1E5DCC55E80(v4, 1u);
          return 1;
        }
        sub_1E5DCC58280(0);
        if ( sub_1E5DCC55BA0(v4, 0xFFFFFFFF) )
        {
          sub_1E5DCC55E80(v4, 1u);
          return 1;
        }
        qword_1E5DD3EA590(a1);
        v8 = sub_1E5DCC557E0(v12, v4, 0xFFFFFFFF);
        sub_1E5DCC55850(a1, v8);
        qword_1E5DD3EA468(a1, 4294967293LL);
        sub_1E5DCC55E80(v4, 1u);
      }
    }
    return 1;
  }
  else
  {
    qword_1E5DD3EA218(a1, "linker: couldn't find client-state, make sure you are in-game");
    return 0;
  }
}

