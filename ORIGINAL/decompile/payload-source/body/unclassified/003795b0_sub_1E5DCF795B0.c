// RVA 0x3795b0  size 740 B  kind function
// class -
// symbol sub_1E5DCF795B0  category unclassified
// body is Hex-Rays output, unmodified: 003795b0.c
// RVA 0x3795B0  EA 0x1E5DCF795B0  size 740
// name sub_1E5DCF795B0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF795B0(__int64 a1, int *a2)
{
  __int64 v3; // rbx
  int v5; // edx
  int v6; // ecx
  int v7; // r8d
  __int64 v8; // rsi
  __int64 v9; // r14
  int v10; // edx
  int v11; // edx
  int v12; // edx
  int v13; // edi
  int v14; // eax
  int v15; // eax
  int v16; // r9d
  int v17; // r12d
  int v18; // r13d
  int v19; // edx
  int v20; // r8d
  int v22; // eax
  int v23; // esi
  int v24; // r14d
  __int64 v25; // rdx

  v3 = *(_QWORD *)(a1 + 128);
  if ( (*(_BYTE *)(a1 + 8) & 1) == 0 )
  {
    *(_DWORD *)(v3 + 24) = 0;
    *(_QWORD *)(v3 + 36) = 0;
    *(_QWORD *)(v3 + 44) = 0;
    *(_DWORD *)(v3 + 28) = 0x10000;
    *(_DWORD *)(v3 + 32) = 0x10000;
    return 0;
  }
  v5 = *a2;
  v6 = 0;
  v7 = 0;
  LODWORD(v8) = 0;
  LODWORD(v9) = 0;
  if ( !v5 )
  {
    v6 = *(unsigned __int16 *)(a1 + 104);
    goto LABEL_14;
  }
  v10 = v5 - 1;
  if ( !v10 )
  {
    v6 = *(__int16 *)(a1 + 106) - *(__int16 *)(a1 + 108);
LABEL_14:
    v7 = v6;
    goto LABEL_15;
  }
  v11 = v10 - 1;
  if ( v11 )
  {
    v12 = v11 - 1;
    if ( v12 )
    {
      if ( v12 == 1 )
      {
        v13 = a2[1];
        *(_DWORD *)(v3 + 28) = v13;
        v14 = a2[2];
        *(_DWORD *)(v3 + 32) = v14;
        if ( v13 )
        {
          if ( !v14 )
            *(_DWORD *)(v3 + 32) = v13;
          goto LABEL_41;
        }
        goto LABEL_40;
      }
    }
    else
    {
      v6 = *(__int16 *)(a1 + 112);
      v7 = *(__int16 *)(a1 + 106) - *(__int16 *)(a1 + 108);
    }
  }
  else
  {
    v6 = *(_DWORD *)(a1 + 96) - *(_DWORD *)(a1 + 88);
    v7 = *(_DWORD *)(a1 + 100) - *(_DWORD *)(a1 + 92);
  }
LABEL_15:
  v15 = a2[3];
  v16 = a2[1];
  v17 = -v6;
  if ( v6 > 0 )
    v17 = v6;
  v18 = -v7;
  if ( v7 > 0 )
    v18 = v7;
  if ( v15 )
    LODWORD(v8) = (v15 * v16 + 36) / 72;
  else
    LODWORD(v8) = a2[1];
  v19 = a2[4];
  v20 = a2[2];
  if ( v19 )
    LODWORD(v9) = (v19 * v20 + 36) / 72;
  else
    LODWORD(v9) = a2[2];
  if ( v20 || !v16 )
  {
    if ( !v18 )
      return 133;
    *(_DWORD *)(v3 + 32) = sub_1E5DCF753E0(v9, v18);
  }
  if ( a2[1] )
  {
    if ( !v17 )
      return 133;
    v13 = sub_1E5DCF753E0(v8, v17);
  }
  else
  {
    v22 = sub_1E5DCF77650(v9, v17, v18);
    v13 = *(_DWORD *)(v3 + 32);
    LODWORD(v8) = v22;
  }
  *(_DWORD *)(v3 + 28) = v13;
  if ( !a2[2] )
  {
    *(_DWORD *)(v3 + 32) = v13;
    LODWORD(v9) = sub_1E5DCF77650(v8, v18, v17);
  }
  if ( *a2 != 3 )
    goto LABEL_41;
  v14 = *(_DWORD *)(v3 + 32);
  if ( v14 <= v13 )
  {
LABEL_40:
    v13 = v14;
    *(_DWORD *)(v3 + 28) = v14;
    goto LABEL_41;
  }
  *(_DWORD *)(v3 + 32) = v13;
LABEL_41:
  if ( *a2 )
  {
    v8 = (__int64)(v13 * (unsigned __int64)*(unsigned __int16 *)(a1 + 104) + 0x8000) >> 16;
    v9 = (*(unsigned __int16 *)(a1 + 104) * (__int64)*(int *)(v3 + 32) + 0x8000) >> 16;
  }
  v23 = ((int)v8 + 32) >> 6;
  v24 = ((int)v9 + 32) >> 6;
  if ( v23 > 0xFFFF || v24 > 0xFFFF )
    return 23;
  v25 = *(int *)(v3 + 32);
  *(_WORD *)(v3 + 24) = v23;
  *(_WORD *)(v3 + 26) = v24;
  *(_DWORD *)(v3 + 36) = (((v25 * *(__int16 *)(a1 + 106) + 0x8000) >> 16) + 63) & 0xFFFFFFC0;
  *(_DWORD *)(v3 + 40) = ((v25 * *(__int16 *)(a1 + 108) + 0x8000) >> 16) & 0xFFFFFFC0;
  *(_DWORD *)(v3 + 44) = (((v25 * *(__int16 *)(a1 + 110) + 0x8000) >> 16) + 32) & 0xFFFFFFC0;
  *(_DWORD *)(v3 + 48) = (((v13 * (__int64)*(__int16 *)(a1 + 112) + 0x8000) >> 16) + 32) & 0xFFFFFFC0;
  return 0;
}

