// RVA 0x3952d0  size 503 B  kind function
// class -
// symbol sub_1E5DCF952D0  category unclassified
// body is Hex-Rays output, unmodified: 003952d0.c
// RVA 0x3952D0  EA 0x1E5DCF952D0  size 503
// name sub_1E5DCF952D0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_WORD *__fastcall sub_1E5DCF952D0(_WORD *a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v5; // r10
  _WORD *result; // rax
  __int64 v8; // r11
  int v9; // edi
  __int64 v10; // rbx
  int v11; // ebp
  __int64 v12; // rax
  __int64 v13; // rsi
  int v14; // r8d
  int v15; // ebp
  int v16; // r9d
  int v17; // edx
  __int64 v18; // rax
  __int64 i; // rcx
  int v20; // [rsp+30h] [rbp-58h]
  int v21; // [rsp+34h] [rbp-54h]
  int v22; // [rsp+38h] [rbp-50h]
  __int64 v23; // [rsp+40h] [rbp-48h]

  v5 = a3;
  result = a1;
  if ( *a1 )
  {
    v8 = 0;
    v23 = 0;
    v9 = 0;
    v10 = 0;
    while ( 1 )
    {
      v11 = v9;
      v21 = v9;
      v12 = *(unsigned __int16 *)(*((_QWORD *)result + 3) + 2LL * (__int16)v8);
      v22 = v12;
      v13 = (unsigned int)v12;
      if ( v10 <= v12 )
      {
        do
        {
          if ( *(_BYTE *)(v10 + a4) )
            break;
          ++v9;
          ++v10;
        }
        while ( v10 <= (unsigned int)v12 );
      }
      if ( v9 > (int)v12 )
        goto LABEL_15;
      v20 = v9;
      v14 = v9++;
      if ( ++v10 > (unsigned int)v12 )
        goto LABEL_18;
      do
      {
        if ( *(_BYTE *)(v10 + a4) )
        {
          sub_1E5DCF944F0(v14 + 1, v9 - 1, v14, v9, v5, a2);
          v5 = a3;
          v14 = v9;
        }
        ++v9;
        ++v10;
        v15 = v14;
      }
      while ( v10 <= v13 );
      if ( v14 == v20 )
        break;
      sub_1E5DCF944F0(v14 + 1, v22, v14, v20, v5, a2);
      if ( v20 > 0 )
        sub_1E5DCF944F0(v21, v20 - 1, v15, v20, a3, a2);
      v8 = v23;
      v5 = a3;
LABEL_15:
      LOWORD(v8) = v8 + 1;
      v23 = v8;
      result = a1;
      if ( (__int16)v8 >= (int)(unsigned __int16)*a1 )
        return result;
    }
    v8 = v23;
    v11 = v21;
LABEL_18:
    v16 = *(_DWORD *)(a2 + 8LL * v14) - *(_DWORD *)(v5 + 8LL * v14);
    v17 = *(_DWORD *)(a2 + 8LL * v14 + 4) - *(_DWORD *)(v5 + 8LL * v14 + 4);
    if ( *(_DWORD *)(a2 + 8LL * v14) != *(_DWORD *)(v5 + 8LL * v14) || v17 )
    {
      v18 = v11;
      if ( v11 < (__int64)v14 )
      {
        do
        {
          *(_DWORD *)(a2 + 8 * v18) += v16;
          *(_DWORD *)(a2 + 8 * v18++ + 4) += v17;
        }
        while ( v18 < v14 );
      }
      for ( i = v14 + 1; i <= v13; ++i )
      {
        *(_DWORD *)(a2 + 8 * i) += v16;
        *(_DWORD *)(a2 + 8 * i + 4) += v17;
      }
    }
    goto LABEL_15;
  }
  return result;
}

