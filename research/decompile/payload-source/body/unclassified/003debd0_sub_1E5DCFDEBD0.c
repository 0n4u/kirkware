// RVA 0x3debd0  size 468 B  kind function
// class -
// symbol sub_1E5DCFDEBD0  category unclassified
// body is Hex-Rays output, unmodified: 003debd0.c
// RVA 0x3DEBD0  EA 0x1E5DCFDEBD0  size 468
// name sub_1E5DCFDEBD0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFDEBD0(_QWORD *a1, __int64 a2)
{
  __int64 v4; // r15
  __int64 result; // rax
  __int64 v6; // rax
  unsigned int v7; // edi
  __int64 v8; // rsi
  unsigned int v9; // [rsp+50h] [rbp+8h] BYREF
  char v10; // [rsp+60h] [rbp+18h] BYREF
  char v11; // [rsp+61h] [rbp+19h]
  char v12; // [rsp+62h] [rbp+1Ah]

  if ( !a1 || !a2 )
    return 40;
  v4 = *(_QWORD *)(a2 + 48);
  result = sub_1E5DCFDEDD0(a2);
  v9 = result;
  if ( !(_DWORD)result )
  {
    *a1 = 0;
    a1[1] = 0;
    a1[2] = 0;
    a1[3] = 0;
    a1[4] = 0;
    a1[5] = 0;
    a1[7] = 0;
    a1[8] = 0;
    a1[6] = v4;
    v6 = sub_1E5DCF7CD20(v4, 8328, (int *)&v9);
    v7 = v9;
    v8 = v6;
    if ( !v9 )
    {
      *(_QWORD *)(v6 + 8) = a1;
      *(_QWORD *)v6 = a2;
      *(_QWORD *)(v6 + 16) = a1[6];
      *(_QWORD *)(v6 + 8312) = v6 + 8296;
      *(_QWORD *)(v6 + 8304) = v6 + 8296;
      *(_DWORD *)(v6 + 8296) = 0;
      *(_BYTE *)(v6 + 8320) = 0;
      v7 = sub_1E5DCF7AAD0(a2, 0);
      if ( !v7 )
      {
        v7 = sub_1E5DCF7A320(a2, &v10, 4u);
        if ( !v7 )
        {
          if ( v10 != 66
            || v11 != 90
            || v12 != 104
            || (v7 = sub_1E5DCF7AAD0(a2, 0)) == 0
            && ((*(_QWORD *)(v8 + 80) = sub_1E5DCFDEDB0,
                 *(_QWORD *)(v8 + 88) = sub_1E5DCFDDD50,
                 *(_QWORD *)(v8 + 96) = *(_QWORD *)(v8 + 16),
                 *(_QWORD *)(v8 + 24) = v8 + 4200,
                 *(_DWORD *)(v8 + 32) = 0,
                 (unsigned int)sub_1E5DCF51680((_QWORD *)(v8 + 24), 0, 0))
             || !*(_QWORD *)(v8 + 24)) )
          {
            v9 = 3;
LABEL_17:
            sub_1E5DCF7CD10(v4, v8);
            return v9;
          }
        }
      }
      v9 = v7;
      if ( v7 )
        goto LABEL_17;
      a1[2] = v8;
    }
    a1[1] = 0x7FFFFFFF;
    a1[4] = sub_1E5DCFDF150;
    a1[5] = sub_1E5DCFDF0C0;
    *a1 = 0;
    return v7;
  }
  return result;
}

