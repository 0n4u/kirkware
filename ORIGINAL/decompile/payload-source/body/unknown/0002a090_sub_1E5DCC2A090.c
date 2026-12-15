// RVA 0x2a090  size 360 B  kind function
// class -
// symbol sub_1E5DCC2A090  category unknown
// body is Hex-Rays output, unmodified: 0002a090.c
// RVA 0x2A090  EA 0x1E5DCC2A090  size 360
// name sub_1E5DCC2A090
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC2A090(_QWORD *a1, __int64 a2)
{
  __int64 v4; // rcx
  __int64 v5; // rsi
  __int64 result; // rax
  __int64 v7; // rdi
  unsigned __int64 v8; // r12
  unsigned __int64 v9; // rcx
  unsigned __int64 v10; // rdx
  unsigned __int64 v11; // rbp
  unsigned __int64 v12; // r14
  __int64 v13; // r13
  unsigned __int64 v14; // rdi
  __int64 v15; // rdx
  __int64 v16; // rcx
  _QWORD *v17; // [rsp+20h] [rbp-58h] BYREF
  unsigned __int64 v18; // [rsp+28h] [rbp-50h]
  unsigned __int64 v19; // [rsp+30h] [rbp-48h]
  unsigned __int64 v20; // [rsp+38h] [rbp-40h]
  __int64 v21; // [rsp+40h] [rbp-38h]

  v4 = a1[2];
  v5 = a1[1];
  if ( v5 == v4 )
  {
    v7 = (v5 - *a1) >> 5;
    if ( v7 == 0x7FFFFFFFFFFFFFFLL )
      sub_1E5DCC21F50();
    v8 = v7 + 1;
    v9 = (v4 - *a1) >> 5;
    v10 = v9 >> 1;
    if ( v9 <= 0x7FFFFFFFFFFFFFFLL - (v9 >> 1) )
    {
      v11 = v7 + 1;
      if ( v10 + v9 >= v8 )
        v11 = v10 + v9;
      if ( v11 > 0x7FFFFFFFFFFFFFFLL )
        sub_1E5DCC05B10(v9, v10);
    }
    else
    {
      v11 = 0x7FFFFFFFFFFFFFFLL;
    }
    v12 = operator_new(32 * v11);
    v13 = 32 * v7 + v12;
    v14 = v13 + 32;
    v17 = a1;
    v18 = v12;
    v19 = v11;
    v21 = v13 + 32;
    sub_1E5DCC0F400(v13, a2);
    v20 = v13;
    v15 = a1[1];
    v16 = *a1;
    if ( v5 == v15 )
    {
      v14 = v12;
    }
    else
    {
      sub_1E5DCC2AE10(v16, v5, v12, a1, v17, v18, v19, v20, v21);
      v20 = v12;
      v16 = v5;
      v15 = a1[1];
    }
    sub_1E5DCC2AE10(v16, v15, v14, a1, v17, v18, v19, v20, v21);
    v18 = 0;
    sub_1E5DCC2AFE0(a1, v12, v8, v11);
    sub_1E5DCC2AF40(&v17);
    return v13;
  }
  else
  {
    sub_1E5DCC0F400(a1[1], a2);
    result = a1[1];
    a1[1] = result + 32;
  }
  return result;
}

