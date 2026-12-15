// RVA 0xa1f10  size 167 B  kind function
// class -
// symbol sub_1E5DCCA1F10  category unclassified
// body is Hex-Rays output, unmodified: 000a1f10.c
// RVA 0xA1F10  EA 0x1E5DCCA1F10  size 167
// name sub_1E5DCCA1F10
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_BOOL8 __fastcall sub_1E5DCCA1F10(_QWORD **a1, __int64 a2)
{
  _QWORD *v2; // rax
  _BOOL8 result; // rax
  _QWORD *v4; // [rsp+20h] [rbp-38h] BYREF
  _QWORD *v5; // [rsp+28h] [rbp-30h]
  _QWORD *v6; // [rsp+30h] [rbp-28h]
  __int64 v7; // [rsp+38h] [rbp-20h] BYREF
  _BYTE v8[24]; // [rsp+40h] [rbp-18h] BYREF

  sub_1E5DCC0F250(a2, &v4);
  while ( 1 )
  {
    v2 = sub_1E5DCC0E870(a2, &v7);
    result = sub_1E5DCC0E860(&v4, v2);
    if ( result )
      break;
    v6 = (_QWORD *)sub_1E5DCC0F240(&v4);
    v5 = *a1;
    if ( sub_1E5DCC856F0(v6, v5, 0) )
      sub_1E5DCC0F230(&v4);
    else
      v4 = *(_QWORD **)sub_1E5DCCCD2E0(a2, v8, v4);
  }
  return result;
}

