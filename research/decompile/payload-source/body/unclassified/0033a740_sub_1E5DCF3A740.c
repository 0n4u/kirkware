// RVA 0x33a740  size 346 B  kind function
// class -
// symbol sub_1E5DCF3A740  category unclassified
// body is Hex-Rays output, unmodified: 0033a740.c
// RVA 0x33A740  EA 0x1E5DCF3A740  size 346
// name sub_1E5DCF3A740
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DCF3A740(__int64 *a1, __int64 a2, __int64 a3, _QWORD *a4, _QWORD *a5)
{
  _QWORD *v5; // rax
  _QWORD *v6; // rax
  __int64 v8; // rax
  __int64 v9; // r8
  __int64 v10; // r9
  __int64 v11; // rax
  __int64 v12; // r8
  __int64 v13; // r9
  __int64 v14; // [rsp+20h] [rbp-88h] BYREF
  __int64 v15; // [rsp+28h] [rbp-80h] BYREF
  __int64 v16; // [rsp+30h] [rbp-78h]
  __int64 v17; // [rsp+38h] [rbp-70h]
  __int64 v18; // [rsp+40h] [rbp-68h]
  __int64 v19; // [rsp+48h] [rbp-60h]
  __int64 v20; // [rsp+50h] [rbp-58h] BYREF
  __int64 v21; // [rsp+58h] [rbp-50h] BYREF
  _QWORD v22[4]; // [rsp+60h] [rbp-48h] BYREF
  _QWORD v23[5]; // [rsp+80h] [rbp-28h] BYREF

  v16 = *a1;
  sub_1E5DCC0CA20((__int64)v22, a2);
  sub_1E5DCC0EDE0(v16, &v14, v22);
  std::string::_string(v22);
  v17 = *a1;
  sub_1E5DCC0CA20((__int64)v23, a3);
  sub_1E5DCC0EDE0(v17, &v15, v23);
  std::string::_string(v23);
  v18 = *a1;
  v5 = sub_1E5DCC0E870(v18, &v20);
  if ( sub_1E5DCC0E860(&v14, v5) )
    return 0;
  v19 = *a1;
  v6 = sub_1E5DCC0E870(v19, &v21);
  if ( sub_1E5DCC0E860(&v15, v6) )
    return 0;
  v8 = sub_1E5DCC0F240(&v14);
  sub_1E5DCC2A060(a4, (_QWORD *)(v8 + 32), v9, v10);
  v11 = sub_1E5DCC0F240(&v15);
  sub_1E5DCC2A060(a5, (_QWORD *)(v11 + 32), v12, v13);
  return 1;
}

