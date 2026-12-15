// RVA 0xd1510  size 418 B  kind function
// class -
// symbol sub_1E5DCCD1510  category unclassified
// body is Hex-Rays output, unmodified: 000d1510.c
// RVA 0xD1510  EA 0x1E5DCCD1510  size 418
// name sub_1E5DCCD1510
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCD1510(_QWORD *a1, __int64 a2)
{
  __int64 v2; // r8
  __int64 v4; // rdi
  __int64 result; // rax
  __int64 v7; // r14
  unsigned __int64 v8; // r8
  unsigned __int64 v9; // r12
  unsigned __int64 v10; // rcx
  unsigned __int64 v11; // rsi
  unsigned __int64 v12; // rax
  __int64 v13; // r14
  unsigned __int64 v14; // rbp
  __int64 v15; // rdx
  __int64 v16; // r8
  __int64 v17; // rcx
  _QWORD *v18; // [rsp+20h] [rbp-58h] BYREF
  unsigned __int64 v19; // [rsp+30h] [rbp-48h]
  __int64 v20; // [rsp+38h] [rbp-40h]
  __int64 v21; // [rsp+40h] [rbp-38h]

  v2 = a1[2];
  v4 = a1[1];
  if ( v4 == v2 )
  {
    v7 = (v4 - *a1) / 416;
    if ( v7 == 0x9D89D89D89D89DLL )
      sub_1E5DCC21F50();
    v8 = 0x4EC4EC4EC4EC4EC5LL * ((v2 - *a1) >> 5);
    v9 = v7 + 1;
    v10 = v8 >> 1;
    if ( v8 <= 0x9D89D89D89D89DLL - (v8 >> 1) )
    {
      v11 = v7 + 1;
      if ( v10 + v8 >= v9 )
        v11 = v10 + v8;
      if ( v11 > 0x9D89D89D89D89DLL )
        sub_1E5DCC05B10(v10, 0x9D89D89D89D89DLL);
    }
    else
    {
      v11 = 0x9D89D89D89D89DLL;
    }
    v12 = operator_new(416 * v11);
    v18 = a1;
    v13 = v12 + 416 * v7;
    v19 = v11;
    v14 = v12;
    v21 = v13 + 416;
    sub_1E5DCCC15E0(v13, a2);
    v15 = a1[1];
    v16 = v14;
    v17 = *a1;
    v20 = v13;
    if ( v4 != v15 )
    {
      sub_1E5DCCD5120(v17, v4, v14);
      v15 = a1[1];
      v16 = v13 + 416;
      v17 = v4;
      v20 = v14;
    }
    sub_1E5DCCD5120(v17, v15, v16);
    sub_1E5DCCD5380(a1, v14, v9, v11, v18, 0, v19, v20, v21);
    sub_1E5DCCD5240(&v18);
    return v13;
  }
  else
  {
    sub_1E5DCCC15E0(a1[1], a2);
    result = a1[1];
    a1[1] = result + 416;
  }
  return result;
}

