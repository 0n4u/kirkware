// RVA 0xeffd0  size 483 B  kind function
// class -
// symbol sub_1E5DCCEFFD0  category unclassified
// body is Hex-Rays output, unmodified: 000effd0.c
// RVA 0xEFFD0  EA 0x1E5DCCEFFD0  size 483
// name sub_1E5DCCEFFD0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCEFFD0(__int64 a1, _QWORD *a2, size_t *a3)
{
  _QWORD *v4; // rax
  _BYTE *v5; // [rsp+48h] [rbp-D0h]
  char *v6; // [rsp+50h] [rbp-C8h]
  char *v7; // [rsp+58h] [rbp-C0h]
  __int64 v8; // [rsp+88h] [rbp-90h]
  __int64 v9; // [rsp+90h] [rbp-88h]
  __int64 v10; // [rsp+B0h] [rbp-68h] BYREF
  __int64 v11; // [rsp+B8h] [rbp-60h] BYREF
  __int64 v12; // [rsp+C0h] [rbp-58h] BYREF
  __int64 v13; // [rsp+C8h] [rbp-50h] BYREF
  _BYTE v14[32]; // [rsp+D0h] [rbp-48h] BYREF
  _BYTE v15[40]; // [rsp+F0h] [rbp-28h] BYREF

  v5 = (_BYTE *)*sub_1E5DCC1EB10(a2, &v10);
  v6 = (char *)*sub_1E5DCC1EAF0(a2, &v11);
  v7 = (char *)*sub_1E5DCC1EB10(a2, &v12);
  sub_1E5DCC84CF0(&v13, v7, v6, v5, sub_1E5DD0C71B8);
  v8 = sub_1E5DCC0F400((__int64)v14, (__int64)a3);
  v9 = sub_1E5DCC0F400((__int64)v15, (__int64)a2);
  if ( (unsigned __int8)sub_1E5DCCF01C0(a1, v9, v8) )
  {
    v4 = (_QWORD *)sub_1E5DCD02BB0(a1 + 88, a2);
    sub_1E5DCCCE070(v4, a3);
  }
  std::string::_string(a2);
  return std::string::_string(a3);
}

