// RVA 0x50d9f0  size 574 B  kind function
// class -
// symbol sub_1E5DD10D9F0  category unclassified
// body is Hex-Rays output, unmodified: 0050d9f0.c
// RVA 0x50D9F0  EA 0x1E5DD10D9F0  size 574
// name sub_1E5DD10D9F0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD10D9F0(
        _QWORD *a1,
        LPVOID *a2,
        __int64 a3,
        int a4,
        unsigned __int8 a5,
        unsigned __int8 a6,
        unsigned __int64 a7,
        __int64 a8,
        __int64 a9)
{
  unsigned __int64 v9; // rsi
  __int64 result; // rax
  unsigned int v14; // ebx
  unsigned __int8 v15[8]; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v16; // [rsp+38h] [rbp-C8h]
  _BYTE v17[16]; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE v18[16]; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v19[16]; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v20[16]; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v21[16]; // [rsp+80h] [rbp-80h] BYREF
  _BYTE v22[16]; // [rsp+90h] [rbp-70h] BYREF
  _BYTE v23[16]; // [rsp+A0h] [rbp-60h] BYREF
  char v24[272]; // [rsp+B0h] [rbp-50h] BYREF

  v9 = a7;
  v16 = a9;
  result = sub_1E5DD10CC40((__int64)a1, a3, v24, a7, a6, v15);
  if ( !(_DWORD)result )
  {
    sub_1E5DD108220((__int64)v17);
    sub_1E5DD108220((__int64)v18);
    sub_1E5DD108220((__int64)v19);
    sub_1E5DD108220((__int64)v20);
    sub_1E5DD108220((__int64)v21);
    sub_1E5DD108220((__int64)v22);
    sub_1E5DD108220((__int64)v23);
    v14 = sub_1E5DD10F710((_DWORD)a1, (_DWORD)a2, a4, a5, v24[a7]);
    if ( !v14 && (!a8 || (v14 = sub_1E5DD10F030(a1, a2, a8, v16)) == 0) )
    {
      if ( a7 )
      {
        do
        {
          --v9;
          v14 = sub_1E5DD10D140(a1, (__int64)a2, a2, (__int64)v20);
          if ( v14 )
            break;
          v14 = sub_1E5DD10F710((_DWORD)a1, (unsigned int)v17, a4, a5, v24[v9]);
          if ( v14 )
            break;
          v14 = sub_1E5DD10C940((__int64)a1, (__int64)a2, (__int64)a2, (__int64)v17, (__int64)v20);
          if ( v14 )
            break;
        }
        while ( v9 );
      }
    }
    sub_1E5DD107710((__int64)v17);
    sub_1E5DD107710((__int64)v18);
    sub_1E5DD107710((__int64)v19);
    sub_1E5DD107710((__int64)v20);
    sub_1E5DD107710((__int64)v21);
    sub_1E5DD107710((__int64)v22);
    sub_1E5DD107710((__int64)v23);
    if ( v14 )
    {
      return v14;
    }
    else
    {
      result = sub_1E5DD10F680(a1, a2, v15[0]);
      if ( !(_DWORD)result )
      {
        if ( !a8 )
          return sub_1E5DD10E020(a1, a2);
        result = sub_1E5DD10F030(a1, a2, a8, v16);
        if ( !(_DWORD)result )
          return sub_1E5DD10E020(a1, a2);
      }
    }
  }
  return result;
}

