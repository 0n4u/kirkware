// RVA 0x3b6c70  size 588 B  kind function
// class -
// symbol sub_1E5DCFB6C70  category unclassified
// body is Hex-Rays output, unmodified: 003b6c70.c
// RVA 0x3B6C70  EA 0x1E5DCFB6C70  size 588
// name sub_1E5DCFB6C70
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFB6C70(int a1, unsigned int a2, int a3, int *a4, int a5, unsigned __int8 a6, int *a7)
{
  __int64 result; // rax
  int v9; // esi
  int v10; // ebp
  int v11; // ebx
  int v12; // r12d
  int v13; // r13d
  int v14; // r14d
  unsigned int v15; // eax
  unsigned int v16; // ecx
  int v17; // r15d
  int v18; // edx
  int v19; // ecx
  int v20; // eax
  int v21; // ecx
  int v22; // r8d
  int v23; // eax
  int v24; // ebx
  int v25; // ebx
  int v26; // r15d
  int v27; // ebx
  int v28; // esi
  int v29; // ecx
  int v30; // ebx
  int v31; // [rsp+20h] [rbp-48h]
  int v32; // [rsp+28h] [rbp-40h]

  *a4 = 0;
  result = a6;
  if ( (a5 || a6) && a1 >= 655 )
  {
    if ( a6 )
    {
      v9 = a7[1];
      v10 = a7[4];
      v11 = a7[7];
      v12 = a7[5];
      v13 = a7[6];
      v32 = *a7;
      v14 = a7[3];
      v31 = a7[2];
      v15 = sub_1E5DCF77760(a3 + a5, a1);
      _BitScanReverse(&v16, v15);
      v17 = v15;
      _BitScanReverse(&v15, a2);
      v18 = v13 << 16;
      if ( (int)(v16 + v15) < 46 )
      {
        v20 = sub_1E5DCF77760(v17, a2);
        v18 = v13 << 16;
        v19 = v20;
      }
      else
      {
        v19 = v13 << 16;
      }
      if ( v19 < v32 << 16 )
      {
        v21 = v9 << 16;
LABEL_21:
        v25 = sub_1E5DCF753E0(v21, a2);
        goto LABEL_22;
      }
      v22 = v31;
      if ( v19 >= v31 << 16 )
      {
        if ( v19 >= v10 << 16 )
        {
          if ( v19 >= v18 )
            goto LABEL_20;
          goto LABEL_15;
        }
      }
      else
      {
        v23 = sub_1E5DCF753E0(v32 << 16, a2);
        if ( v31 != v32 )
        {
          v24 = sub_1E5DCF77650(v17 - v23, v14 - v9, v31 - v32);
          v25 = sub_1E5DCF753E0(v9 << 16, a2) + v24;
LABEL_22:
          *a4 = v25;
          result = (unsigned int)sub_1E5DCF753E0(v25, 2 * a1) + a5 / 2;
          *a4 = result;
          return result;
        }
        v22 = v31;
      }
      v28 = v10 - v22;
      v29 = v17 - sub_1E5DCF753E0(v31 << 16, a2);
      if ( v28 )
      {
        v30 = sub_1E5DCF77650(v29, v12 - v14, v28);
        v25 = sub_1E5DCF753E0(v14 << 16, a2) + v30;
        goto LABEL_22;
      }
LABEL_15:
      v26 = v17 - sub_1E5DCF753E0(v10 << 16, a2);
      if ( v13 != v10 )
      {
        v27 = sub_1E5DCF77650(v26, v11 - v12, v13 - v10);
        v25 = sub_1E5DCF753E0(v12 << 16, a2) + v27;
        goto LABEL_22;
      }
LABEL_20:
      v21 = v11 << 16;
      goto LABEL_21;
    }
    result = (unsigned int)(a5 / 2);
    *a4 = result;
  }
  return result;
}

