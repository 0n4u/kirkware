// RVA 0x3a7d80  size 636 B  kind function
// class -
// symbol sub_1E5DCFA7D80  category unclassified
// body is Hex-Rays output, unmodified: 003a7d80.c
// RVA 0x3A7D80  EA 0x1E5DCFA7D80  size 636
// name sub_1E5DCFA7D80
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFA7D80(
        __int64 a1,
        unsigned __int64 a2,
        int a3,
        int *a4,
        int *a5,
        unsigned int *a6,
        int *a7,
        int *a8,
        unsigned int *a9)
{
  _BYTE *v9; // rax
  unsigned __int8 *v14; // r10
  int v15; // edi
  int v16; // ebx
  unsigned int v17; // r9d
  int v18; // r8d
  int v19; // edx
  __int64 v20; // rcx
  unsigned int v21; // esi
  _BYTE *v22; // rcx
  int v23; // eax
  int v24; // r9d
  unsigned int v25; // r8d
  unsigned int v26; // esi
  unsigned __int8 *v27; // rbp
  unsigned __int8 *v28; // rax
  unsigned __int8 *v29; // rax
  int v30; // edx

  v9 = *(_BYTE **)a1;
  v14 = (unsigned __int8 *)(*(_QWORD *)a1 + 1LL);
  if ( (unsigned __int64)v14 > a2 )
    return 8;
  v15 = 0;
  v16 = 0;
  v17 = 0;
  v18 = 0;
  v19 = 0;
  switch ( *v9 & 3 )
  {
    case 0:
      v20 = *(_QWORD *)a1 + 2LL;
      if ( (unsigned __int64)(v14 + 1) > a2 )
        return 8;
      v15 = (char)*v14 >> 4;
      v16 = (char)(16 * *v14) >> 4;
LABEL_14:
      v14 = (unsigned __int8 *)v20;
      break;
    case 1:
      if ( *(_QWORD *)a1 + 3LL > a2 )
        return 8;
      v15 = (char)*v14;
      v16 = *(char *)(*(_QWORD *)a1 + 2LL);
      v14 = (unsigned __int8 *)(*(_QWORD *)a1 + 3LL);
      break;
    case 2:
      v20 = *(_QWORD *)a1 + 5LL;
      if ( (unsigned __int64)(v14 + 4) > a2 )
        return 8;
      v15 = v14[1] | (__int16)(*v14 << 8);
      v16 = v14[3] | (__int16)(v14[2] << 8);
      goto LABEL_14;
    case 3:
      v20 = *(_QWORD *)a1 + 7LL;
      if ( (unsigned __int64)(v14 + 6) > a2 )
        return 8;
      v15 = (v14[2] | (((*v14 << 8) | v14[1]) << 8)) << 8 >> 8;
      v16 = (v14[5] | ((v14[4] | (v14[3] << 8)) << 8)) << 8 >> 8;
      goto LABEL_14;
  }
  v21 = (unsigned __int8)*v9 >> 2;
  if ( (v21 & 3) != 0 )
  {
    switch ( v21 & 3 )
    {
      case 1u:
        if ( (unsigned __int64)(v14 + 1) > a2 )
          return 8;
        v25 = *v14++;
        v17 = v25 >> 4;
        v18 = v25 & 0xF;
        break;
      case 2u:
        if ( (unsigned __int64)(v14 + 2) > a2 )
          return 8;
        v17 = *v14;
        v18 = v14[1];
        v14 += 2;
        break;
      case 3u:
        v22 = v14 + 4;
        if ( (unsigned __int64)(v14 + 4) > a2 )
          return 8;
        v23 = v14[1];
        v24 = *v14;
        v14 += 4;
        v17 = v23 | (v24 << 8);
        v18 = (unsigned __int8)*(v22 - 1) | ((unsigned __int8)*(v22 - 2) << 8);
        break;
    }
  }
  v26 = v21 >> 2;
  v27 = v14;
  switch ( v26 & 3 )
  {
    case 0u:
      v19 = a3;
      goto LABEL_36;
    case 1u:
      if ( (unsigned __int64)(v14 + 1) <= a2 )
      {
        v30 = (char)*v14++;
        v19 = v30 << 8;
        goto LABEL_36;
      }
      break;
    case 2u:
      v29 = v14 + 2;
      v14 = v29;
      if ( (unsigned __int64)v29 <= a2 )
      {
        v19 = *(v29 - 1) | (__int16)(*v27 << 8);
        goto LABEL_36;
      }
      break;
    case 3u:
      v28 = v14 + 3;
      v14 = v28;
      if ( (unsigned __int64)v28 <= a2 )
      {
        v19 = (*(v28 - 1) | ((*(v28 - 2) | (*v27 << 8)) << 8)) << 8 >> 8;
        goto LABEL_36;
      }
      break;
    default:
LABEL_36:
      *a4 = v15;
      *a5 = v16;
      *a6 = v17;
      *a7 = v18;
      *a8 = v19;
      *a9 = v26 >> 2;
      *(_QWORD *)a1 = v14;
      return 0;
  }
  return 8;
}

