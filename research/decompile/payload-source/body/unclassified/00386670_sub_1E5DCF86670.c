// RVA 0x386670  size 542 B  kind function
// class -
// symbol sub_1E5DCF86670  category unclassified
// body is Hex-Rays output, unmodified: 00386670.c
// RVA 0x386670  EA 0x1E5DCF86670  size 542
// name sub_1E5DCF86670
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF86670(__int64 a1, __int64 a2, int a3)
{
  _DWORD *v4; // rbx
  __int64 v5; // rax
  int v6; // edx
  int v7; // edi
  int v9; // ebp
  int v10; // esi
  int v11; // r13d
  int v12; // r14d
  int v13; // r15d
  unsigned int v14; // ebx
  unsigned int v15; // ecx
  unsigned int v16; // eax
  int v17; // ecx
  int v18; // ecx
  int v19; // r8d
  int v20; // ecx
  int v21; // ebx
  int v22; // ebx
  int v23; // ebx
  int v24; // ebx
  int v25; // esi
  int v26; // ecx
  int v27; // ebx
  int v28; // [rsp+20h] [rbp-48h]
  int v29; // [rsp+70h] [rbp+8h]
  int v30; // [rsp+78h] [rbp+10h]
  int v31; // [rsp+88h] [rbp+20h]

  v4 = *(_DWORD **)(*(_QWORD *)(a1 + 8) + 752LL);
  v5 = *(_QWORD *)(a2 + 128);
  v6 = *(unsigned __int16 *)(a2 + 104);
  v7 = *(unsigned __int16 *)(v5 + 24) << 16;
  if ( v7 < 0x40000 )
    v7 = 0x40000;
  v28 = sub_1E5DCF753E0(65536000, v6 << 16);
  if ( v28 < 655 )
    return 0;
  v9 = v4[16];
  v10 = v4[10];
  v11 = v4[14];
  v31 = v4[9];
  v12 = v4[13];
  v29 = v4[11];
  v13 = v4[12];
  v30 = v4[15];
  if ( a3 > 0 )
    v14 = sub_1E5DCF77760(a3 << 16, v28);
  else
    v14 = 4915200;
  _BitScanReverse(&v15, v14);
  _BitScanReverse(&v16, v7);
  if ( (int)(v15 + v16) < 46 )
    v17 = sub_1E5DCF77760(v14, v7);
  else
    v17 = v30 << 16;
  if ( v17 < v31 << 16 )
  {
    v18 = v10 << 16;
LABEL_24:
    v22 = sub_1E5DCF753E0(v18, v7);
    return sub_1E5DCF753E0(v22, v28);
  }
  v19 = v29;
  if ( v17 >= v29 << 16 )
  {
    if ( v17 >= v12 << 16 )
    {
      if ( v17 >= v30 << 16 )
        goto LABEL_23;
      goto LABEL_18;
    }
LABEL_21:
    v25 = v12 - v19;
    v26 = v14 - sub_1E5DCF753E0(v29 << 16, v7);
    if ( v25 )
    {
      v27 = sub_1E5DCF77650(v26, v11 - v13, v25);
      v22 = sub_1E5DCF753E0(v13 << 16, v7) + v27;
      return sub_1E5DCF753E0(v22, v28);
    }
LABEL_18:
    v23 = v14 - sub_1E5DCF753E0(v12 << 16, v7);
    if ( v30 != v12 )
    {
      v24 = sub_1E5DCF77650(v23, v9 - v11, v30 - v12);
      v22 = sub_1E5DCF753E0(v11 << 16, v7) + v24;
      return sub_1E5DCF753E0(v22, v28);
    }
LABEL_23:
    v18 = v9 << 16;
    goto LABEL_24;
  }
  v20 = v14 - sub_1E5DCF753E0(v31 << 16, v7);
  if ( v29 == v31 )
  {
    v19 = v29;
    goto LABEL_21;
  }
  v21 = sub_1E5DCF77650(v20, v13 - v10, v29 - v31);
  v22 = sub_1E5DCF753E0(v10 << 16, v7) + v21;
  return sub_1E5DCF753E0(v22, v28);
}

