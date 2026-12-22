// RVA 0x3a7770  size 1552 B  kind function
// class -
// symbol sub_1E5DCFA7770  category unclassified
// body is Hex-Rays output, unmodified: 003a7770.c
// RVA 0x3A7770  EA 0x1E5DCFA7770  size 1552
// name sub_1E5DCFA7770
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFA7770(__int64 a1, char *a2, unsigned __int64 a3)
{
  __int64 *v3; // rax
  unsigned __int8 *v4; // rdi
  __int64 v7; // rcx
  char v8; // r14
  unsigned int v9; // r10d
  unsigned int v10; // r12d
  unsigned __int8 *v11; // rax
  unsigned int v12; // r12d
  unsigned int v13; // r8d
  unsigned int v14; // ebx
  __int64 result; // rax
  unsigned int v16; // r9d
  int v17; // edx
  __int64 v18; // r8
  unsigned __int8 *v19; // rcx
  unsigned __int8 *v20; // rax
  int v21; // eax
  int v22; // edx
  __int64 v23; // rbx
  unsigned __int64 v24; // rsi
  unsigned int v25; // r14d
  __int64 v26; // r8
  unsigned int v27; // r10d
  __int64 v28; // r14
  unsigned int v29; // ebx
  _DWORD *v30; // rdx
  unsigned int v31; // r9d
  unsigned __int8 *v32; // rcx
  int v33; // eax
  unsigned __int8 *v34; // rax
  __int64 v35; // rcx
  unsigned __int64 v36; // rcx
  int v37; // ecx
  unsigned __int8 *v38; // rax
  __int64 v39; // r14
  unsigned int v40; // r9d
  __int64 v41; // rcx
  __int64 v42; // r14
  __int64 v43; // r14
  __int64 v44; // rcx
  __int64 v45; // rax
  __int64 v46; // r8
  __int64 v47; // rdx
  unsigned int v48; // [rsp+30h] [rbp-30h] BYREF
  unsigned int v49; // [rsp+34h] [rbp-2Ch]
  _QWORD v50[3]; // [rsp+38h] [rbp-28h] BYREF
  unsigned __int64 v51; // [rsp+50h] [rbp-10h]

  v3 = *(__int64 **)(a1 + 40);
  v4 = (unsigned __int8 *)(a2 + 1);
  v48 = 0;
  v7 = *v3;
  if ( (unsigned __int64)(a2 + 1) > a3 )
    return 8;
  v8 = *a2;
  if ( *a2 < 0 )
    return 8;
  v9 = 0;
  v10 = 0;
  v49 = 0;
  if ( (v8 & 4) != 0 )
  {
    v11 = (unsigned __int8 *)(a2 + 2);
    if ( (unsigned __int64)(a2 + 2) > a3 )
      return 8;
    v12 = *v4;
    v9 = *v4 & 0xF;
    v49 = v9;
    v10 = v12 >> 4;
    goto LABEL_12;
  }
  if ( (v8 & 2) != 0 )
  {
    if ( (unsigned __int64)(a2 + 2) > a3 )
      return 8;
    v9 = *v4;
    v4 = (unsigned __int8 *)(a2 + 2);
    v49 = v9;
  }
  if ( (v8 & 1) != 0 )
  {
    v11 = v4 + 1;
    if ( (unsigned __int64)(v4 + 1) > a3 )
      return 8;
    v10 = *v4;
LABEL_12:
    v4 = v11;
  }
  v13 = *(_DWORD *)(a1 + 4);
  v14 = v10 + v9;
  if ( v10 + v9 > v13 )
  {
    *(_QWORD *)(a1 + 8) = sub_1E5DCF7CE50(v7, 4, v13, (v14 + 7) & 0xFFFFFFF8, *(_QWORD *)(a1 + 8), (int *)&v48);
    result = v48;
    if ( v48 )
      return result;
    v9 = v49;
    *(_DWORD *)(a1 + 4) = (v14 + 7) & 0xFFFFFFF8;
  }
  v16 = 0;
  v17 = 0;
  v18 = 0;
  for ( *(_QWORD *)(a1 + 16) = *(_QWORD *)(a1 + 8) + 4LL * v9; (unsigned int)v18 < v14; v18 = (unsigned int)(v18 + 1) )
  {
    if ( (v18 & 7) == 0 )
    {
      if ( (unsigned __int64)(v4 + 1) > a3 )
        return 8;
      v16 = *v4++;
    }
    v19 = v4;
    if ( (v16 & 1) != 0 )
    {
      v20 = v4 + 2;
      v4 = v20;
      if ( (unsigned __int64)v20 > a3 )
        return 8;
      v17 = *(v20 - 1) | (__int16)(*v19 << 8);
    }
    else
    {
      if ( (unsigned __int64)(v4 + 1) > a3 )
        return 8;
      v21 = *v4++;
      v17 += v21;
    }
    v16 >>= 1;
    *(_DWORD *)(*(_QWORD *)(a1 + 8) + 4 * v18) = v17;
  }
  if ( (v8 & 8) == 0 )
    goto LABEL_33;
  if ( (unsigned __int64)(v4 + 1) > a3 )
    return 8;
  v22 = *v4++;
  if ( !v22 )
  {
LABEL_32:
    v48 = 0;
LABEL_33:
    v50[0] = 0;
    v23 = 0;
    v51 = 0;
    LODWORD(v24) = 0;
    *(_BYTE *)(a1 + 48) = 0;
    if ( (unsigned __int64)(v4 + 1) <= a3 )
    {
      while ( 1 )
      {
        v25 = *v4;
        v26 = *v4++ & 0xF;
        switch ( v25 >> 4 )
        {
          case 0u:
            goto LABEL_71;
          case 1u:
          case 4u:
          case 5u:
            v27 = 1;
            goto LABEL_43;
          case 2u:
            if ( (unsigned int)v26 >= v9 )
              return 8;
            v28 = v25 >> 4;
            v50[0] = __PAIR64__(HIDWORD(v51), *(_DWORD *)(*(_QWORD *)(a1 + 8) + 4 * v26));
            v23 = v50[0];
            LODWORD(v24) = v50[0];
            v51 = v50[0];
            goto LABEL_72;
          case 3u:
            if ( (unsigned int)v26 >= v10 )
              return 8;
            LODWORD(v50[0]) = v51;
            v28 = v25 >> 4;
            HIDWORD(v50[0]) = *(_DWORD *)(*(_QWORD *)(a1 + 16) + 4 * v26);
            v23 = v50[0];
            LODWORD(v24) = v51;
            v51 = v50[0];
            goto LABEL_72;
          case 6u:
            LODWORD(v26) = 2958;
            v27 = 3;
            goto LABEL_43;
          case 7u:
            LODWORD(v26) = 3627;
            v27 = 3;
            goto LABEL_43;
          default:
            v27 = 4;
LABEL_43:
            v29 = v49;
            v30 = v50;
            v31 = 0;
            break;
        }
        do
        {
          while ( 1 )
          {
            v32 = v4;
            if ( (v26 & 3) != 0 )
            {
              if ( (v26 & 3) == 1 )
              {
                v34 = v4 + 2;
                v4 = v34;
                if ( (unsigned __int64)v34 > a3 )
                  return 8;
                LODWORD(v24) = *(v34 - 1) | (__int16)(*v32 << 8);
              }
              else if ( (v26 & 3) == 2 )
              {
                if ( (unsigned __int64)(v4 + 1) > a3 )
                  return 8;
                v33 = (char)*v4++;
                LODWORD(v24) = v33 + v24;
              }
            }
            else
            {
              if ( (unsigned __int64)(v4 + 1) > a3 )
                return 8;
              v35 = *v4++;
              if ( (unsigned int)v35 >= v29 )
                return 8;
              LODWORD(v24) = *(_DWORD *)(*(_QWORD *)(a1 + 8) + 4 * v35);
            }
            *v30 = v24;
            v36 = (unsigned __int64)v4;
            if ( (((unsigned int)v26 >> 2) & 3) != 0 )
            {
              if ( (((unsigned int)v26 >> 2) & 3) == 1 )
              {
                v38 = v4 + 2;
                v4 = v38;
                if ( (unsigned __int64)v38 > a3 )
                  return 8;
                LODWORD(v36) = *(v38 - 1) | (__int16)(*(unsigned __int8 *)v36 << 8);
              }
              else if ( (((unsigned int)v26 >> 2) & 3) == 2 )
              {
                if ( (unsigned __int64)(v4 + 1) > a3 )
                  return 8;
                v37 = (char)*v4++;
                LODWORD(v36) = HIDWORD(v51) + v37;
              }
              else
              {
                v36 = HIDWORD(v51);
              }
            }
            else
            {
              if ( (unsigned __int64)(v4 + 1) > a3 )
                return 8;
              v36 = *v4++;
              if ( (unsigned int)v36 >= v10 )
                return 8;
              LODWORD(v36) = *(_DWORD *)(*(_QWORD *)(a1 + 16) + 4 * v36);
            }
            v30[1] = v36;
            if ( v31 || v27 != 4 )
              break;
            if ( (unsigned __int64)(v4 + 1) > a3 )
              return 8;
            v24 = *(_QWORD *)v30;
            v27 = 3;
            LODWORD(v26) = *v4;
            v30 += 2;
            v31 = 1;
            v51 = v24;
            ++v4;
          }
          v24 = *(_QWORD *)v30;
          ++v31;
          v30 += 2;
          LODWORD(v26) = (unsigned int)v26 >> 4;
          v51 = v24;
        }
        while ( v31 < v27 );
        v23 = v50[0];
LABEL_71:
        v28 = v25 >> 4;
LABEL_72:
        switch ( v28 )
        {
          case 0LL:
            sub_1E5DCFA7220(a1);
            sub_1E5DCF75D30(*(_QWORD *)(a1 + 40));
            return v48;
          case 1LL:
          case 2LL:
          case 3LL:
            goto LABEL_73;
          case 4LL:
          case 5LL:
            v42 = *(_QWORD *)(a1 + 40);
            sub_1E5DCFA7220(a1);
            *(_BYTE *)(a1 + 48) = 1;
            if ( *(unsigned __int16 *)(v42 + 26) + (unsigned int)*(unsigned __int16 *)(v42 + 98) + 1 > *(_DWORD *)(v42 + 8)
              || *(unsigned __int16 *)(v42 + 24) + (unsigned int)*(unsigned __int16 *)(v42 + 96) + 1 > *(_DWORD *)(v42 + 12) )
            {
              v40 = sub_1E5DCF75E70(v42, 1, 1);
              if ( v40 )
                goto LABEL_89;
            }
LABEL_73:
            v39 = *(_QWORD *)(a1 + 40);
            if ( !*(_BYTE *)(a1 + 48) )
            {
              v40 = 8;
              goto LABEL_89;
            }
            if ( *(unsigned __int16 *)(v39 + 98) + (unsigned int)*(unsigned __int16 *)(v39 + 26) + 1 > *(_DWORD *)(v39 + 8) )
            {
              v40 = sub_1E5DCF75E70(*(_QWORD *)(a1 + 40), 1, 0);
              if ( v40 )
                goto LABEL_89;
            }
            else
            {
              v40 = 0;
            }
            v41 = *(unsigned __int16 *)(v39 + 98);
            *(_QWORD *)(*(_QWORD *)(v39 + 104) + 8 * v41) = v23;
            *(_BYTE *)(v41 + *(_QWORD *)(v39 + 112)) = 1;
            ++*(_WORD *)(v39 + 98);
            goto LABEL_89;
          default:
            v43 = *(_QWORD *)(a1 + 40);
            if ( !*(_BYTE *)(a1 + 48) )
            {
              v40 = 8;
              goto LABEL_89;
            }
            if ( *(unsigned __int16 *)(v43 + 98) + (unsigned int)*(unsigned __int16 *)(v43 + 26) + 3 > *(_DWORD *)(v43 + 8) )
            {
              v40 = sub_1E5DCF75E70(*(_QWORD *)(a1 + 40), 3, 0);
              if ( v40 )
                goto LABEL_89;
            }
            else
            {
              v40 = 0;
            }
            v44 = *(unsigned __int16 *)(v43 + 98);
            v45 = *(_QWORD *)(v43 + 104);
            v46 = *(_QWORD *)(v43 + 112);
            *(_QWORD *)(v45 + 8 * v44) = v23;
            v47 = v45 + 8 * v44;
            *(_QWORD *)(v47 + 8) = v50[1];
            *(_QWORD *)(v47 + 16) = v50[2];
            *(_WORD *)(v46 + v44) = 514;
            *(_BYTE *)(v46 + v44 + 2) = 1;
            *(_WORD *)(v43 + 98) += 3;
LABEL_89:
            v48 = v40;
            if ( v40 )
              return v40;
            if ( (unsigned __int64)(v4 + 1) > a3 )
              return 8;
            v9 = v49;
            break;
        }
      }
    }
    return 8;
  }
  while ( (unsigned __int64)(v4 + 2) <= a3 )
  {
    v4 += *v4 + 2;
    if ( (unsigned __int64)v4 > a3 )
      break;
    if ( !--v22 )
      goto LABEL_32;
  }
  return 8;
}

