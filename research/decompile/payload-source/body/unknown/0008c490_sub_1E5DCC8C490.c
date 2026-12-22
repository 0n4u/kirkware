// RVA 0x8c490  size 567 B  kind function
// class -
// symbol sub_1E5DCC8C490  category unknown
// body is Hex-Rays output, unmodified: 0008c490.c
// RVA 0x8C490  EA 0x1E5DCC8C490  size 567
// name sub_1E5DCC8C490
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC8C490(__int64 a1, __int64 a2)
{
  _BYTE *v4; // rbx
  __int64 *v5; // r14
  unsigned __int8 v6; // bl
  __int64 v8; // r12
  __int64 i; // rsi
  __int64 v10; // r15
  __int64 v11; // [rsp+20h] [rbp-39h] BYREF
  _BYTE v12[24]; // [rsp+28h] [rbp-31h] BYREF
  __int64 v13; // [rsp+40h] [rbp-19h]
  __int64 v14; // [rsp+48h] [rbp-11h] BYREF
  __int64 v15; // [rsp+50h] [rbp-9h]
  unsigned __int8 *v16; // [rsp+60h] [rbp+7h] BYREF
  _BYTE v17[24]; // [rsp+68h] [rbp+Fh] BYREF
  __int64 v18; // [rsp+80h] [rbp+27h]
  _QWORD v19[3]; // [rsp+88h] [rbp+2Fh] BYREF

  sub_1E5DCC8CC80(&v11, a1);
  if ( a2 )
  {
    v4 = (_BYTE *)(a1 + 8);
    v5 = (__int64 *)(a1 + 40);
    while ( 1 )
    {
      *(_QWORD *)a1 = v11;
      if ( v4 != v12 )
      {
        sub_1E5DCC8D9B0(a1 + 8, v12);
        *(_QWORD *)(a1 + 32) = v13;
      }
      if ( v5 != &v14 )
        sub_1E5DCC8D0C0(a1 + 40, v14, (v15 - v14) >> 4);
      if ( sub_1E5DCC8AF00((unsigned __int8 **)a1, *(_QWORD *)(a2 + 16)) )
        break;
      a2 = *(_QWORD *)(a2 + 40);
      if ( !a2 )
        goto LABEL_9;
    }
    if ( *(_BYTE *)(a1 + 200) )
    {
      sub_1E5DCC8CC80(&v16, a1);
      v8 = *(_QWORD *)a1 - v11;
      for ( i = *(_QWORD *)(a2 + 40); i; i = *(_QWORD *)(i + 40) )
      {
        *(_QWORD *)a1 = v11;
        if ( v4 != v12 )
        {
          sub_1E5DCC8D9B0(a1 + 8, v12);
          *(_QWORD *)(a1 + 32) = v13;
        }
        if ( v5 != &v14 )
          sub_1E5DCC8D0C0(a1 + 40, v14, (v15 - v14) >> 4);
        if ( sub_1E5DCC8AF00((unsigned __int8 **)a1, *(_QWORD *)(i + 16)) )
        {
          v10 = *(_QWORD *)a1 - v11;
          if ( v8 < v10 )
          {
            v16 = *(unsigned __int8 **)a1;
            if ( v17 != v4 )
            {
              sub_1E5DCC8D9B0(v17, a1 + 8);
              v18 = *(_QWORD *)(a1 + 32);
            }
            if ( v19 != v5 )
              sub_1E5DCC8D0C0(v19, *v5, (__int64)(*(_QWORD *)(a1 + 48) - *(_QWORD *)(a1 + 40)) >> 4);
            v8 = v10;
          }
        }
      }
      *(_QWORD *)a1 = v16;
      if ( (_BYTE *)(a1 + 8) != v17 )
      {
        sub_1E5DCC8D9B0(a1 + 8, v17);
        *(_QWORD *)(a1 + 32) = v18;
      }
      if ( (_QWORD *)(a1 + 40) != v19 )
        sub_1E5DCC8D0C0(a1 + 40, v19[0], (__int64)(v19[1] - v19[0]) >> 4);
      v6 = 1;
      sub_1E5DCC20360((__int64)v19);
      sub_1E5DCC2E490((__int64)v17);
    }
    else
    {
      v6 = 1;
    }
  }
  else
  {
LABEL_9:
    v6 = 0;
  }
  sub_1E5DCC20360((__int64)&v14);
  sub_1E5DCC2E490((__int64)v12);
  return v6;
}

