// RVA 0x368e50  size 806 B  kind function
// class -
// symbol sub_1E5DCF68E50  category unclassified
// body is Hex-Rays output, unmodified: 00368e50.c
// RVA 0x368E50  EA 0x1E5DCF68E50  size 806
// name sub_1E5DCF68E50
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF68E50(__int64 a1, double a2)
{
  __int64 v3; // rsi
  int v4; // ebp
  int v5; // ebx
  int v6; // esi
  unsigned __int64 v7; // r9
  unsigned __int64 v8; // r10
  unsigned __int64 v9; // rdx
  unsigned __int64 v10; // r9
  unsigned __int64 v11; // rax
  int v12; // r13d
  __int64 v13; // r9
  unsigned __int64 v14; // rbx
  int v15; // r11d
  int v16; // r12d
  __int64 v17; // rbp
  unsigned __int64 v18; // r10
  bool v19; // cl
  unsigned __int64 v20; // r14
  unsigned int v21; // r10d
  unsigned __int64 v22; // rsi
  unsigned int v23; // r10d
  unsigned __int64 v24; // r8
  unsigned __int64 v25; // rbx
  char v26; // dl
  unsigned __int64 v27; // rbx
  __int128 v29; // [rsp+20h] [rbp-68h] BYREF
  _BYTE v30[8]; // [rsp+30h] [rbp-58h] BYREF
  unsigned __int64 v31; // [rsp+38h] [rbp-50h]
  unsigned __int8 v32; // [rsp+90h] [rbp+8h]
  __int64 v33; // [rsp+98h] [rbp+10h]

  v3 = *(_QWORD *)&a2 & 0xFFFFFFFFFFFFFLL;
  if ( ((*(_QWORD *)&a2 >> 52) & 0x7FF) == 0 )
  {
    if ( !v3 )
    {
      *(_QWORD *)a1 = 0;
      *(_DWORD *)(a1 + 8) = 0;
      return a1;
    }
    v4 = -1074;
LABEL_17:
    v32 = ~(_BYTE)v3;
    v12 = (315653 * v4) >> 20;
    sub_1E5DCF72F10(&v29, (unsigned int)(2 - v12));
    v13 = 2 * v3;
    v14 = *((_QWORD *)&v29 + 1);
    v15 = 0;
    v33 = 2 * v3;
    v16 = v4 + ((1741647 * (2 - v12)) >> 19);
    v17 = *((_QWORD *)&v29 + 1) >> (63 - ((unsigned __int8)v4 + (unsigned __int8)((1741647 * (2 - v12)) >> 19)));
    v18 = ((((((2 * v3) | 1uLL) << v16) * (unsigned __int128)(unsigned __int64)v29) >> 64)
         + (((2 * v3) | 1uLL) << v16) * (unsigned __int128)*((unsigned __int64 *)&v29 + 1)) >> 64;
    v19 = (v29 * (unsigned __int128)(((2 * v3) | 1uLL) << v16)) >> 64 == 0;
    v20 = (unsigned __int64)((v18 * (unsigned __int128)0x20C49BA5E353F7CFuLL) >> 64) >> 7;
    *(_QWORD *)a1 = v20;
    v21 = v18 - 1000 * v20;
    if ( v21 >= (unsigned int)v17 )
    {
      if ( v21 > (unsigned int)v17 )
        goto LABEL_21;
      v22 = v29;
      if ( !(((unsigned __int64)((__PAIR128__(v14, v29) * (unsigned __int64)(v13 - 1)) >> 64) >> (64
                                                                                                - (unsigned __int8)v16))
           & 1
           | v32
           & ((((unsigned __int64)((v13 - 1) * v29) >> (64 - (unsigned __int8)v16))
             | (unsigned __int64)((__PAIR128__(v14, v29) * (unsigned __int64)(v13 - 1)) >> 64 << v16)) == 0)) )
      {
LABEL_22:
        *(_DWORD *)(a1 + 8) = v12;
        v23 = v21 - ((unsigned int)v17 >> 1) + 50;
        v24 = ((unsigned __int64)(656 * v23) >> 16) + 10 * v20;
        *(_QWORD *)a1 = v24;
        if ( (unsigned __int16)(656 * v23) >= 0x290u )
          return a1;
        v25 = (__PAIR128__(v14, v22) * (unsigned __int64)v33) >> 64;
        v26 = (v25 >> (64 - (unsigned __int8)v16)) & 1;
        v27 = ((v33 * v22) >> (64 - (unsigned __int8)v16)) | (v25 << v16);
        if ( v26 == (v23 & 1) )
        {
          LOBYTE(v15) = v27 == 0;
          if ( (v15 & (unsigned int)v24) == 0 )
            return a1;
        }
        v11 = v24 - 1;
LABEL_26:
        *(_QWORD *)a1 = v11;
        return a1;
      }
    }
    else if ( !v21 && ((unsigned __int8)v3 & v19) != 0 )
    {
      v21 = 1000;
      --v20;
LABEL_21:
      v22 = v29;
      goto LABEL_22;
    }
    *(_DWORD *)(a1 + 8) = v12 + 1;
    *(_DWORD *)(a1 + 8) += sub_1E5DCF73BF0(a1);
    return a1;
  }
  v4 = ((*(_QWORD *)&a2 >> 52) & 0x7FF) - 1075;
  if ( v3 )
  {
    v3 |= 0x10000000000000uLL;
    goto LABEL_17;
  }
  v5 = (631305 * v4 - 261663) >> 21;
  v6 = v4 + ((-1741647 * v5) >> 19);
  sub_1E5DCF72F10(v30, (unsigned int)-v5);
  v7 = v31;
  v8 = ((v31 - (v31 >> 54)) >> (11 - ((unsigned __int8)(*(_QWORD *)&a2 >> 52) - 51 + ((-1741647 * v5) >> 19)))) + 1;
  if ( (unsigned int)((*(_QWORD *)&a2 >> 52) & 0x7FF) - 1077 <= 1 )
    v8 = (v31 - (v31 >> 54)) >> (11 - (unsigned __int8)v6);
  v9 = ((v31 + (v31 >> 53)) >> (11 - (unsigned __int8)v6)) / 0xA;
  *(_QWORD *)a1 = v9;
  if ( 10 * v9 >= v8 )
  {
    *(_DWORD *)(a1 + 8) = v5 + 1;
    *(_DWORD *)(a1 + 8) += sub_1E5DCF73BF0(a1);
    return a1;
  }
  *(_DWORD *)(a1 + 8) = v5;
  v10 = ((v7 >> (10 - (unsigned __int8)v6)) + 1) >> 1;
  *(_QWORD *)a1 = v10;
  if ( ((*(_QWORD *)&a2 >> 52) & 0x7FF) != 0x3E6 )
  {
    if ( v10 >= v8 )
      return a1;
    v11 = v10 + 1;
    goto LABEL_26;
  }
  if ( (v10 & 1) != 0 )
    --v10;
  *(_QWORD *)a1 = v10;
  return a1;
}

