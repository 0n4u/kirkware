// RVA 0x50f710  size 290 B  kind function
// class -
// symbol sub_1E5DD10F710  category unclassified
// body is Hex-Rays output, unmodified: 0050f710.c
// RVA 0x50F710  EA 0x1E5DD10F710  size 290
// name sub_1E5DD10F710
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD10F710(__int64 a1, __int64 a2, __int64 a3, unsigned __int8 a4, unsigned __int8 a5)
{
  unsigned __int8 v5; // bl
  unsigned __int8 v8; // r12
  __int64 v9; // r14
  __int64 result; // rax
  __int64 v11; // rdi
  int v12; // ebp
  unsigned int v13; // ebx
  unsigned __int8 v14; // r8
  _BYTE v15[72]; // [rsp+20h] [rbp-48h] BYREF
  __int64 v17; // [rsp+80h] [rbp+18h]

  v17 = a3;
  v5 = 0;
  v8 = (a5 >> 1) & 0x3F;
  if ( a4 )
  {
    while ( 1 )
    {
      v9 = a3 + 48LL * v5;
      result = sub_1E5DD10AD30(a2, v9, v5 == v8);
      if ( (_DWORD)result )
        break;
      v11 = a2 + 16;
      result = sub_1E5DD10AD30(a2 + 16, v9 + 16, v5 == v8);
      if ( (_DWORD)result )
        break;
      a3 = v17;
      if ( ++v5 >= a4 )
        goto LABEL_7;
    }
  }
  else
  {
    v11 = a2 + 16;
LABEL_7:
    sub_1E5DD108220((__int64)v15);
    v12 = sub_1E5DD105390(v11, 0);
    v13 = sub_1E5DD10B510((__int64)v15, a1 + 8, v11);
    if ( !v13 )
    {
      v14 = 0;
      if ( v12 )
        v14 = a5 >> 7;
      v13 = sub_1E5DD10AD30(v11, (__int64)v15, v14);
    }
    sub_1E5DD107710((__int64)v15);
    if ( v13 )
      return v13;
    else
      return sub_1E5DD10A240(a2 + 32, 1);
  }
  return result;
}

