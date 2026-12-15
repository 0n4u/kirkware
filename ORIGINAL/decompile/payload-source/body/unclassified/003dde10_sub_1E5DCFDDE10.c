// RVA 0x3dde10  size 541 B  kind function
// class -
// symbol sub_1E5DCFDDE10  category unclassified
// body is Hex-Rays output, unmodified: 003dde10.c
// RVA 0x3DDE10  EA 0x1E5DCFDDE10  size 541
// name sub_1E5DCFDDE10
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFDDE10(_QWORD *a1, __int64 a2)
{
  __int64 v4; // r15
  __int64 result; // rax
  __int64 v6; // rax
  unsigned int v7; // esi
  __int64 v8; // r14
  char v9; // [rsp+50h] [rbp+8h] BYREF
  char v10; // [rsp+51h] [rbp+9h]
  unsigned int v11; // [rsp+60h] [rbp+18h] BYREF

  if ( !a1 || !a2 )
    return 40;
  v4 = *(_QWORD *)(a2 + 48);
  result = sub_1E5DCF7AAD0(a2, 0);
  if ( !(_DWORD)result )
  {
    result = sub_1E5DCF7A320(a2, &v9, 2u);
    if ( !(_DWORD)result && (v9 != 31 || v10 != -99) )
      return 3;
  }
  v11 = result;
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
    v6 = sub_1E5DCF7CD20(v4, 4360, (int *)&v11);
    v7 = v11;
    v8 = v6;
    if ( !v11 )
    {
      *(_QWORD *)(v6 + 8) = a1;
      *(_QWORD *)v6 = a2;
      *(_QWORD *)(v6 + 16) = a1[6];
      *(_QWORD *)(v6 + 4352) = v6 + 4336;
      *(_QWORD *)(v6 + 4344) = v6 + 4336;
      *(_DWORD *)(v6 + 4336) = 0;
      v7 = sub_1E5DCF7AAD0(a2, 0);
      if ( !v7 )
      {
        v7 = sub_1E5DCF7A320(a2, &v9, 2u);
        if ( !v7 )
        {
          if ( v9 == 31 && v10 == -99 )
          {
            memset((void *)(v8 + 24), 0, 0xD8u);
            *(_QWORD *)(v8 + 224) = a2;
            *(_QWORD *)(v8 + 232) = *(_QWORD *)(a2 + 48);
            *(_QWORD *)(v8 + 136) = v8 + 160;
            *(_QWORD *)(v8 + 112) = 0;
            *(_QWORD *)(v8 + 120) = 0;
            *(_DWORD *)(v8 + 128) = 0;
            *(_QWORD *)(v8 + 152) = 64;
            *(_QWORD *)(v8 + 24) = 0;
            *(_QWORD *)(v8 + 48) = 0;
            *(_BYTE *)(v8 + 56) = 0;
            *(_QWORD *)(v8 + 64) = 0;
            *(_DWORD *)(v8 + 144) = 0;
            *(_DWORD *)(v8 + 84) = 9;
            a1[2] = v8;
            goto LABEL_15;
          }
          v7 = 3;
        }
      }
      v11 = v7;
      sub_1E5DCF7CD10(v4, v8);
      return v11;
    }
LABEL_15:
    a1[1] = 0x7FFFFFFF;
    a1[4] = sub_1E5DCFDE4C0;
    a1[5] = sub_1E5DCFDE3F0;
    result = v7;
    *a1 = 0;
  }
  return result;
}

