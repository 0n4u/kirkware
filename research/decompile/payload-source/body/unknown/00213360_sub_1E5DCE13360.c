// RVA 0x213360  size 333 B  kind function
// class -
// symbol sub_1E5DCE13360  category unknown
// body is Hex-Rays output, unmodified: 00213360.c
// RVA 0x213360  EA 0x1E5DCE13360  size 333
// name sub_1E5DCE13360
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCE13360(__int64 a1, float a2, float a3)
{
  int v3; // esi
  int v4; // edi
  int v5; // ebx
  float v6; // xmm6_4
  float v7; // xmm3_4
  int v9; // r10d
  __int64 result; // rax
  float v11; // xmm0_4
  float v12; // [rsp+20h] [rbp-58h] BYREF
  float v13; // [rsp+24h] [rbp-54h]
  float v14; // [rsp+28h] [rbp-50h]
  __int64 v15; // [rsp+2Ch] [rbp-4Ch]
  int v16; // [rsp+34h] [rbp-44h]

  v3 = *(_DWORD *)(a1 + 12);
  v4 = 0;
  v5 = 0;
  v6 = 0.0;
  v7 = 0.0;
  v15 = 0;
  v13 = 0.0;
  v12 = 0.0;
  v16 = 0;
  v9 = 0;
  if ( v3 > 0 )
  {
    while ( 1 )
    {
      sub_1E5DCE12C70((__int64)&v12, a1, v5);
      v9 = v16;
      if ( v16 <= 0 )
        return (unsigned int)v3;
      if ( !v5 && (float)(*(float *)&v15 + v6) > a3 )
        return 0;
      if ( (float)(*((float *)&v15 + 1) + v6) > a3 )
      {
        v6 = v13;
        v7 = v12;
        break;
      }
      v6 = v6 + v14;
      v5 += v16;
      if ( v5 >= v3 )
        return (unsigned int)v3;
    }
  }
  if ( v5 >= v3 )
    return (unsigned int)v3;
  if ( v7 > a2 )
    return (unsigned int)v5;
  if ( v6 <= a2 || v9 <= 0 )
  {
LABEL_18:
    result = (unsigned int)(v9 + v5);
    if ( *(_WORD *)(*(_QWORD *)(a1 + 32) + 2LL * (int)result - 2) == 10 )
      return (unsigned int)(result - 1);
  }
  else
  {
    while ( 1 )
    {
      v11 = sub_1E5DCE12C00((_QWORD *)a1, v5, v4);
      if ( (float)(v11 + v7) > a2 )
        break;
      ++v4;
      v7 = v11 + v7;
      if ( v4 >= v9 )
        goto LABEL_18;
    }
    result = (unsigned int)(v4 + v5 + 1);
    if ( (float)((float)(v11 * 0.5) + v7) > a2 )
      return (unsigned int)(v4 + v5);
  }
  return result;
}

