// RVA 0x3c7d90  size 632 B  kind function
// class -
// symbol sub_1E5DCFC7D90  category unclassified
// body is Hex-Rays output, unmodified: 003c7d90.c
// RVA 0x3C7D90  EA 0x1E5DCFC7D90  size 632
// name sub_1E5DCFC7D90
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFC7D90(__int64 a1, unsigned int a2, int a3, int a4, __int64 a5, __int64 a6, __int64 a7)
{
  int v10; // ecx
  int v11; // ecx
  unsigned int v12; // ebx
  unsigned int v13; // eax
  int v14; // r12d
  __int64 v15; // r15
  __int64 v16; // r8
  __int64 v17; // rdx
  __int64 v18; // rcx
  unsigned __int8 *v19; // rcx
  unsigned int v20; // r8d
  unsigned int v21; // r9d
  __int64 v22; // rbp
  __int64 v23; // rdx
  __int64 v25; // [rsp+40h] [rbp-68h] BYREF
  __int64 v26; // [rsp+48h] [rbp-60h]
  __int64 v27; // [rsp+50h] [rbp-58h]
  __int64 v28; // [rsp+58h] [rbp-50h]
  __int16 v29; // [rsp+60h] [rbp-48h]
  unsigned __int8 v30; // [rsp+62h] [rbp-46h]
  int v31; // [rsp+64h] [rbp-44h]
  int v32; // [rsp+68h] [rbp-40h]
  unsigned int v33; // [rsp+6Ch] [rbp-3Ch]
  unsigned int v34; // [rsp+70h] [rbp-38h]
  __int64 v35; // [rsp+78h] [rbp-30h]
  __int64 v36; // [rsp+80h] [rbp-28h]

  v10 = *(_DWORD *)(a1 + 1148) - 1;
  if ( v10 && (v11 = v10 - 1) != 0 )
  {
    if ( v11 != 1 )
      return 2;
    v13 = sub_1E5DCFD1D10(a1, a2, a3, a5, a6, a7, (a4 & 0x400000) != 0);
  }
  else
  {
    v12 = 142;
    v14 = *(_DWORD *)(*(_QWORD *)(a1 + 1160) + 4LL * a2);
    if ( *(_DWORD *)(a1 + 1244) )
    {
      v15 = *(_QWORD *)(a1 + 160);
      v12 = sub_1E5DCF7AAD0(v15, *(unsigned int *)(a1 + 1240));
      if ( !v12 )
      {
        v16 = *(_QWORD *)(a1 + 1136);
        v17 = *(unsigned int *)(a1 + 1144);
        v18 = (unsigned int)(48 * v14);
        v27 = *(_QWORD *)(a1 + 120) + 104LL;
        v28 = a7;
        v31 = *(_DWORD *)(a1 + 1240);
        v32 = *(_DWORD *)(a1 + 1244);
        v36 = v16 + v17;
        v25 = a1;
        v26 = v15;
        v29 = 0;
        v35 = v16;
        if ( (int)v18 + 55 > (unsigned int)v17 )
          return 3;
        v19 = (unsigned __int8 *)(v16 + v18);
        v20 = v19[11] | ((v19[10] | ((v19[9] | (v19[8] << 8)) << 8)) << 8);
        v33 = v20;
        v21 = v19[19] | ((v19[18] | ((v19[17] | (v19[16] << 8)) << 8)) << 8);
        v34 = v21;
        v30 = v19[54];
        if ( v20 > (unsigned int)v17 || v21 > ((unsigned int)v17 - v20) >> 3 )
          return 3;
      }
    }
    if ( v12 )
      return v12;
    v13 = sub_1E5DCFD2BC0((unsigned int)&v25, a3, 0, 0, 0, (a4 & 0x400000) != 0);
  }
  v12 = v13;
  if ( !v13 && (a4 & 0x500000) == 0 && *(_BYTE *)(a6 + 26) == 7 )
  {
    v22 = **(_QWORD **)(a1 + 120);
    sub_1E5DCFDCE30(&v25);
    v12 = sub_1E5DCFDC2F0(v22, a6, &v25, 1);
    if ( v12 )
    {
      sub_1E5DCFDC950(v22, &v25);
    }
    else
    {
      v23 = v27;
      *(_BYTE *)(a6 + 26) = BYTE2(v28);
      *(_DWORD *)(a6 + 8) = v26;
      *(_WORD *)(a6 + 24) = v28;
      sub_1E5DCF7C4A0(*(_QWORD **)(a1 + 120), v23);
      *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 120) + 240LL) + 8LL) |= 1u;
    }
  }
  return v12;
}

