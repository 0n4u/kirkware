// RVA 0x3b7c90  size 496 B  kind function
// class -
// symbol sub_1E5DCFB7C90  category unclassified
// body is Hex-Rays output, unmodified: 003b7c90.c
// RVA 0x3B7C90  EA 0x1E5DCFB7C90  size 496
// name sub_1E5DCFB7C90
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

bool __fastcall sub_1E5DCFB7C90(__int64 a1, int *a2, _DWORD *a3, int *a4, _DWORD *a5, _DWORD *a6)
{
  int v6; // eax
  int v10; // r11d
  int v12; // r10d
  int v14; // ebx
  int v15; // esi
  int v16; // edi
  int v17; // ebx
  int v18; // eax
  int v19; // eax
  int v20; // ebx
  int v21; // edi
  int v22; // ebx
  int v23; // r9d
  int v24; // r8d
  int v25; // ecx
  int v26; // edx
  int v27; // r8d
  int v28; // eax
  int v29; // r9d
  int v30; // ecx
  int v31; // edx
  int v32; // r9d
  int v33; // eax
  int v34; // r10d
  int v35; // eax
  int v36; // ecx
  int v37; // eax
  int v38; // eax
  int v39; // ecx
  int v40; // eax
  int v42; // [rsp+68h] [rbp+10h]
  int v43; // [rsp+70h] [rbp+18h]
  int v44; // [rsp+80h] [rbp+28h]
  int v45; // [rsp+80h] [rbp+28h]

  v6 = a4[1];
  v10 = 16 - a2[1];
  v12 = 16 - *a2;
  v14 = (v10 + a3[1]) >> 5;
  v42 = (v12 + *a4) >> 5;
  v15 = (a5[1] - v6 + 16) >> 5;
  v16 = (*a5 - *a4 + 16) >> 5;
  v43 = (v10 + v6) >> 5;
  v44 = sub_1E5DCF77760((v12 + *a3) >> 5, v15);
  v45 = v44 - sub_1E5DCF77760(v14, v16);
  if ( !v45 )
    return 0;
  v17 = sub_1E5DCF77760(v42, v15);
  v18 = sub_1E5DCF77760(v43, v16);
  v19 = sub_1E5DCF753E0(v17 - v18, v45);
  v20 = *a2;
  v21 = v19;
  *a6 = v20 + sub_1E5DCF77760(v19, *a3 - *a2);
  v22 = a2[1];
  v23 = sub_1E5DCF77760(v21, a3[1] - v22) + v22;
  a6[1] = v23;
  v24 = *a2;
  if ( *a2 == *a3 )
  {
    v25 = v24 - *a6;
    if ( *a6 - v24 >= 0 )
      v25 = *a6 - v24;
    if ( v25 < *(_DWORD *)(a1 + 18700) )
      *a6 = v24;
  }
  v26 = a2[1];
  v27 = v23;
  if ( v26 == a3[1] )
  {
    v28 = v26 - v23;
    if ( v23 - v26 >= 0 )
      v28 = v23 - v26;
    if ( v28 < *(_DWORD *)(a1 + 18700) )
    {
      a6[1] = v26;
      v27 = v26;
    }
  }
  v29 = *a4;
  if ( *a4 == *a5 )
  {
    v30 = v29 - *a6;
    if ( *a6 - v29 >= 0 )
      v30 = *a6 - v29;
    if ( v30 < *(_DWORD *)(a1 + 18700) )
      *a6 = v29;
  }
  v31 = a4[1];
  v32 = v27;
  if ( v31 == a5[1] )
  {
    v33 = v31 - v27;
    if ( v27 - v31 >= 0 )
      v33 = v27 - v31;
    if ( v33 < *(_DWORD *)(a1 + 18700) )
    {
      a6[1] = v31;
      v32 = v31;
    }
  }
  v34 = *(_DWORD *)(a1 + 18696);
  v35 = (*a4 + *a3) / 2;
  v36 = *a6 - v35;
  v37 = v35 - *a6;
  if ( v36 >= 0 )
    v37 = v36;
  if ( v37 > v34 )
    return 0;
  v38 = (a3[1] + a4[1]) / 2;
  v39 = v32 - v38;
  v40 = v38 - v32;
  if ( v39 >= 0 )
    v40 = v39;
  return v40 <= v34;
}

