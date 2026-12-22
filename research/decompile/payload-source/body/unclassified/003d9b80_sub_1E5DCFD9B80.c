// RVA 0x3d9b80  size 608 B  kind function
// class -
// symbol sub_1E5DCFD9B80  category unclassified
// body is Hex-Rays output, unmodified: 003d9b80.c
// RVA 0x3D9B80  EA 0x1E5DCFD9B80  size 608
// name sub_1E5DCFD9B80
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFD9B80(__int64 a1, int a2, int a3, int a4, int a5)
{
  __int64 v5; // rdx
  int v6; // r13d
  int v7; // edi
  int v8; // r12d
  int v9; // r14d
  int v10; // esi
  int v11; // r15d
  int v12; // ebp
  int v13; // ebx
  int v14; // ebp
  int v15; // ecx
  int v16; // edi
  int v17; // esi
  int v18; // eax
  int v19; // eax
  int v20; // eax
  int v21; // eax
  int v22; // ebx
  int v23; // eax
  int v24; // eax
  int v25; // eax
  int v26; // eax
  int v28[4]; // [rsp+20h] [rbp-38h] BYREF
  int v29; // [rsp+68h] [rbp+10h]

  *(_QWORD *)v28 = 0;
  if ( a2 > 0 && a2 < a4 - 1 && a3 > 0 && a3 < a5 - 1 )
  {
    v5 = 16LL * a4;
    v6 = *(unsigned __int8 *)(a1 + 16LL * ~a4 + 12) << 8;
    v7 = *(unsigned __int8 *)(a1 + 28) << 8;
    v8 = *(unsigned __int8 *)(a1 - v5 + 12) << 8;
    v29 = *(unsigned __int8 *)(a1 + 12) << 8;
    v9 = *(unsigned __int8 *)(v5 + a1 + 12) << 8;
    v10 = *(unsigned __int8 *)(a1 + v5 - 4) << 8;
    v11 = *(unsigned __int8 *)(a1 + 16LL * (1 - a4) + 12) << 8;
    v12 = *(unsigned __int8 *)(a1 + v5 + 28) << 8;
    v13 = v11 + v12 - v10 - v6 - sub_1E5DCF77760(*(unsigned __int8 *)(a1 - 4) << 8, 92681);
    v28[0] = v13 + sub_1E5DCF77760(v7, 92681);
    v14 = v10 + v12 - v6 - v11 - sub_1E5DCF77760(v8, 92681);
    v28[1] = v14 + sub_1E5DCF77760(v9, 92681);
    sub_1E5DCF7AD20(v28);
    v15 = v28[0];
    if ( v28[0] && v28[1] )
    {
      v16 = -v28[0];
      if ( v28[0] > 0 )
        v16 = v28[0];
      v17 = -v28[1];
      if ( v28[1] > 0 )
        v17 = v28[1];
      if ( v16 < v17 )
      {
        v18 = v16;
        v16 = v17;
        v17 = v18;
      }
      v19 = sub_1E5DCF753E0(v17, v16);
      if ( v29 >= v19 / 2 )
      {
        if ( v29 >= 0x10000 - v19 / 2 )
        {
          v24 = sub_1E5DCF77760(v17, 0x10000 - v29);
          v25 = sub_1E5DCF77760(v16, v24);
          v26 = sub_1E5DCF79DB0(2 * v25);
          v15 = v28[0];
          v22 = v26 - (v17 + v16) / 2;
        }
        else
        {
          v23 = sub_1E5DCF77760(0x8000 - v29, v16);
          v15 = v28[0];
          v22 = v23;
        }
      }
      else
      {
        v20 = sub_1E5DCF77760(v17, v29);
        v21 = sub_1E5DCF77760(v16, v20);
        v22 = (v17 + v16) / 2 - sub_1E5DCF79DB0(2 * v21);
        v15 = v28[0];
      }
    }
    else
    {
      v22 = 0x8000 - v29;
    }
    v28[0] = sub_1E5DCF77760(v15, v22);
    v28[1] = sub_1E5DCF77760(v28[1], v22);
  }
  return *(_QWORD *)v28;
}

