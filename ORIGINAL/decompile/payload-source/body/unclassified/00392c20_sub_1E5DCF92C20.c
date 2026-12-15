// RVA 0x392c20  size 347 B  kind function
// class -
// symbol sub_1E5DCF92C20  category unclassified
// body is Hex-Rays output, unmodified: 00392c20.c
// RVA 0x392C20  EA 0x1E5DCF92C20  size 347
// name sub_1E5DCF92C20
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF92C20(_QWORD *a1, unsigned int a2)
{
  __int64 v2; // rsi
  __int64 v5; // r9
  char *v6; // r8
  unsigned int v7; // eax
  unsigned __int64 v8; // r10
  char v9; // r11
  unsigned int v10; // edx
  __int64 v11; // r10
  __int64 v12; // rcx
  unsigned int v13; // r10d
  __int64 v14; // r10
  __int16 v15; // cx
  int v16; // edx
  __int64 v17; // rcx
  __int64 v18; // r10
  int v19; // edx
  __int64 v20; // rcx
  int v22; // [rsp+40h] [rbp+8h] BYREF

  v2 = a1[6];
  v5 = sub_1E5DCF7CD80(v2, 4, 0, a2, 0, &v22);
  if ( !v22 )
  {
    v6 = (char *)a1[7];
    v7 = 0;
    if ( !a2 )
    {
LABEL_22:
      a1[7] = v6;
      return v5;
    }
    while ( 1 )
    {
      v8 = a1[8];
      if ( (unsigned __int64)v6 >= v8 )
        break;
      v9 = *v6;
      v10 = a2 - v7;
      ++v6;
      if ( (v9 & 0x3Fu) + 1 <= a2 - v7 )
        v10 = (v9 & 0x3F) + 1;
      if ( v9 >= 0 )
      {
        v13 = v8 - (_DWORD)v6;
        if ( (v9 & 0x40) != 0 )
        {
          if ( 2 * v10 > v13 )
            break;
          if ( v10 )
          {
            v14 = v10;
            do
            {
              v15 = (unsigned __int8)*v6;
              v6 += 2;
              v16 = (unsigned __int8)*(v6 - 1) | (__int16)(v15 << 8);
              v17 = v7++;
              *(_DWORD *)(v5 + 4 * v17) = v16 << 16;
              --v14;
            }
            while ( v14 );
          }
        }
        else
        {
          if ( v10 > v13 )
            break;
          if ( v10 )
          {
            v18 = v10;
            do
            {
              v19 = *v6++;
              v20 = v7++;
              *(_DWORD *)(v5 + 4 * v20) = v19 << 16;
              --v18;
            }
            while ( v18 );
          }
        }
      }
      else if ( v10 )
      {
        v11 = v10;
        do
        {
          v12 = v7++;
          *(_DWORD *)(v5 + 4 * v12) = 0;
          --v11;
        }
        while ( v11 );
      }
      if ( v7 >= a2 )
        goto LABEL_22;
    }
    sub_1E5DCF7CD10(v2, v5);
  }
  return 0;
}

