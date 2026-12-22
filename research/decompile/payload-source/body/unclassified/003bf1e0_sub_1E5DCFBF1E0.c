// RVA 0x3bf1e0  size 212 B  kind function
// class -
// symbol sub_1E5DCFBF1E0  category unclassified
// body is Hex-Rays output, unmodified: 003bf1e0.c
// RVA 0x3BF1E0  EA 0x1E5DCFBF1E0  size 212
// name sub_1E5DCFBF1E0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFBF1E0(__int64 a1, _DWORD *a2)
{
  unsigned int v2; // r10d
  unsigned int v3; // ebx
  __int64 v4; // rax
  unsigned int v5; // r9d
  __int64 v6; // r8
  __int64 v8; // rsi
  int v9; // edx
  __int64 v10; // r11
  unsigned int v11; // edx
  __int64 result; // rax
  __int64 v13; // rax
  int v14; // edx

  v2 = *(_DWORD *)(a1 + 24);
  v3 = 0;
  v4 = v2 >> 1;
  v5 = *a2 + 1;
  v6 = 0;
  if ( v2 )
  {
    v8 = *(_QWORD *)(a1 + 32);
    while ( 1 )
    {
      v9 = *(_DWORD *)(v8 + 8 * v4);
      v10 = v8 + 8 * v4;
      if ( v9 == v5 )
      {
        result = *(unsigned int *)(v10 + 4);
        *a2 = v5;
        return result;
      }
      v11 = v9 & 0x7FFFFFFF;
      if ( v11 == v5 )
        break;
      if ( v11 >= v5 )
        goto LABEL_6;
      v6 = (unsigned int)(v4 + 1);
LABEL_7:
      v4 = v5 - v11 + (unsigned int)v4;
      if ( (unsigned int)v4 >= v2 || (unsigned int)v4 < (unsigned int)v6 )
        v4 = (unsigned int)v6 + ((v2 - (unsigned int)v6) >> 1);
      if ( (unsigned int)v6 >= v2 )
      {
        if ( !v3 )
          goto LABEL_16;
        *a2 = v5;
        return v3;
      }
    }
    v3 = *(_DWORD *)(v10 + 4);
LABEL_6:
    v2 = v4;
    goto LABEL_7;
  }
LABEL_16:
  if ( (unsigned int)v6 >= *(_DWORD *)(a1 + 24) )
  {
    *a2 = 0;
    return v3;
  }
  v13 = *(_QWORD *)(a1 + 32);
  v14 = *(_DWORD *)(v13 + 8LL * (unsigned int)v6);
  result = *(unsigned int *)(v13 + 8 * v6 + 4);
  *a2 = v14 & 0x7FFFFFFF;
  return result;
}

