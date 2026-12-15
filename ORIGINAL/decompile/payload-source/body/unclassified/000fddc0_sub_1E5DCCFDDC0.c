// RVA 0xfddc0  size 454 B  kind function
// class -
// symbol sub_1E5DCCFDDC0  category unclassified
// body is Hex-Rays output, unmodified: 000fddc0.c
// RVA 0xFDDC0  EA 0x1E5DCCFDDC0  size 454
// name sub_1E5DCCFDDC0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCFDDC0(__int64 a1)
{
  __int64 result; // rax
  void *lpMem; // [rsp+20h] [rbp-78h]
  _QWORD *v3; // [rsp+28h] [rbp-70h] BYREF
  _QWORD *v4; // [rsp+30h] [rbp-68h] BYREF
  _QWORD *v5; // [rsp+38h] [rbp-60h]
  _QWORD *v6; // [rsp+40h] [rbp-58h]
  _QWORD *v7; // [rsp+48h] [rbp-50h]
  __int64 v8; // [rsp+50h] [rbp-48h]
  __int64 v9; // [rsp+58h] [rbp-40h] BYREF
  __int64 v10; // [rsp+60h] [rbp-38h]
  _QWORD v11[3]; // [rsp+68h] [rbp-30h] BYREF
  void *v12; // [rsp+80h] [rbp-18h]
  __int64 v13; // [rsp+88h] [rbp-10h] BYREF

  v10 = sub_1E5DCC57130(a1);
  result = NetMessageWriteable::vfunc10((__int64)qword_1E5DD769710);
  if ( result )
  {
    v6 = qword_1E5DD769710;
    sub_1E5DCC0F250((__int64)qword_1E5DD769710, &v3);
    sub_1E5DCC0E870((__int64)v6, &v9);
    while ( !sub_1E5DCC0E860(&v3, &v9) )
    {
      v5 = (_QWORD *)sub_1E5DCC0F240(&v3);
      if ( *v5 == v10 )
      {
        v7 = v5 + 1;
        sub_1E5DCC0F250((__int64)(v5 + 1), &v4);
        sub_1E5DCC0E870((__int64)v7, v11);
        while ( !sub_1E5DCC0E860(&v4, v11) )
        {
          v8 = sub_1E5DCC0F240(&v4);
          v11[1] = v5 + 1;
          sub_1E5DCD01BA0(v5 + 1, v8);
          lpMem = *(void **)(v8 + 8);
          if ( lpMem )
          {
            sub_1E5DCCEFC30((__int64)lpMem);
            operator_delete(lpMem);
            v11[2] = lpMem;
            v12 = lpMem;
          }
          else
          {
            v12 = nullptr;
          }
          sub_1E5DCC0F230(&v4);
        }
      }
      sub_1E5DCC0F230(&v3);
    }
    v13 = sub_1E5DCC57130(a1);
    return sub_1E5DCD01D00(qword_1E5DD769710, &v13);
  }
  return result;
}

