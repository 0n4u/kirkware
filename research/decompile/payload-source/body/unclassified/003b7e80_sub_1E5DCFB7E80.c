// RVA 0x3b7e80  size 423 B  kind function
// class -
// symbol sub_1E5DCFB7E80  category unclassified
// body is Hex-Rays output, unmodified: 003b7e80.c
// RVA 0x3B7E80  EA 0x1E5DCFB7E80  size 423
// name sub_1E5DCFB7E80
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFB7E80(__int64 a1, int a2, int a3, int a4, int a5, int *a6, _DWORD *a7)
{
  __int64 result; // rax
  int v8; // r9d
  int v10; // r11d
  char v12; // r10
  int v13; // r8d
  int v14; // ecx
  int v15; // edx
  int v16; // ecx
  int v17; // r9d
  int v18; // edx
  int v19; // ecx

  result = *(_QWORD *)a1;
  v8 = a4 - a2;
  v10 = a5 - a3;
  v12 = *(_BYTE *)(*(_QWORD *)a1 + 308LL);
  v13 = a3 - a5;
  if ( !v12 )
    v13 = v10;
  v14 = -v8;
  if ( !v12 )
    v14 = v8;
  *a7 = 0;
  *a6 = 0;
  if ( *(_BYTE *)(a1 + 18646) )
  {
    *(_DWORD *)(*(_QWORD *)(a1 + 8) + 32LL) += (a2 >> 16) * (v10 >> 16) - (a3 >> 16) * (v8 >> 16);
    if ( v14 >= 0 )
    {
      if ( v13 < 0 )
      {
        result = (unsigned int)(-2 * v13);
        if ( v14 <= (int)result )
        {
          v15 = *(_DWORD *)(a1 + 18688);
          result = (unsigned int)(2 * v14);
          if ( -v13 <= (int)result )
          {
            v16 = -45874;
            goto LABEL_17;
          }
          v15 = -v15;
LABEL_15:
          *a6 = v15;
          *a7 = *(_DWORD *)(a1 + 18692);
          return result;
        }
      }
      else
      {
        result = (unsigned int)(2 * v13);
        if ( v14 <= (int)result )
        {
          v15 = *(_DWORD *)(a1 + 18688);
          result = (unsigned int)(2 * v14);
          if ( v13 <= (int)result )
          {
            v16 = 45875;
LABEL_17:
            *a6 = sub_1E5DCF77760(v16, v15);
            result = sub_1E5DCF77760(19661, *(_DWORD *)(a1 + 18692));
            *a7 = result;
            return result;
          }
          goto LABEL_15;
        }
      }
      *a6 = 0;
      *a7 = 0;
      return result;
    }
    v17 = -v14;
    if ( v13 < 0 )
    {
      if ( v17 > -2 * v13 )
        goto LABEL_20;
      v18 = *(_DWORD *)(a1 + 18688);
      if ( -v13 <= -2 * v14 )
      {
        v19 = -45874;
        goto LABEL_28;
      }
      v18 = -v18;
    }
    else
    {
      if ( v17 > 2 * v13 )
      {
LABEL_20:
        *a6 = 0;
        result = (unsigned int)(2 * *(_DWORD *)(a1 + 18692));
LABEL_29:
        *a7 = result;
        return result;
      }
      v18 = *(_DWORD *)(a1 + 18688);
      if ( v13 <= -2 * v14 )
      {
        v19 = 45875;
LABEL_28:
        *a6 = sub_1E5DCF77760(v19, v18);
        result = sub_1E5DCF77760(111411, *(_DWORD *)(a1 + 18692));
        goto LABEL_29;
      }
    }
    *a6 = v18;
    result = *(unsigned int *)(a1 + 18692);
    goto LABEL_29;
  }
  return result;
}

