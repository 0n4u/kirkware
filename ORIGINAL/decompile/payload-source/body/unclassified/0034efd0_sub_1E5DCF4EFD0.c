// RVA 0x34efd0  size 1232 B  kind function
// class -
// symbol sub_1E5DCF4EFD0  category unclassified
// body is Hex-Rays output, unmodified: 0034efd0.c
// RVA 0x34EFD0  EA 0x1E5DCF4EFD0  size 1232
// name sub_1E5DCF4EFD0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF4EFD0(unsigned __int8 **a1, int a2)
{
  unsigned __int8 *v2; // r13
  unsigned __int8 *v3; // r8
  __int64 v4; // rax
  unsigned __int8 *v5; // rsi
  int v6; // ecx
  __int64 v7; // r9
  unsigned int v8; // r14d
  unsigned __int8 *v9; // r15
  unsigned int v10; // ebx
  unsigned __int8 *v11; // rdi
  unsigned int v12; // r11d
  __int64 v13; // r12
  int v14; // r10d
  unsigned int v15; // edx
  int v16; // ebx
  unsigned int v17; // r10d
  char v18; // dl
  unsigned int v19; // r10d
  unsigned int v20; // edx
  int v21; // eax
  int v22; // eax
  unsigned int v23; // edx
  int v24; // ebx
  unsigned int v25; // edi
  char v26; // dl
  unsigned int v27; // edi
  unsigned int v28; // edx
  int v29; // eax
  int v30; // eax
  unsigned int v31; // edi
  int v32; // eax
  unsigned int v33; // edx
  unsigned __int8 *v34; // r9
  unsigned __int8 v35; // al
  unsigned int v36; // eax
  unsigned int v37; // edx
  __int64 v38; // r9
  unsigned int v39; // ecx
  unsigned __int8 v40; // al
  unsigned __int8 v41; // al
  __int64 v42; // rcx
  unsigned __int8 v43; // al
  unsigned __int8 *v44; // rcx
  unsigned __int8 v45; // al
  unsigned __int8 **v46; // rcx
  const char *v47; // rax
  __int64 v48; // rax
  unsigned __int8 *v49; // rsi
  int v50; // r11d
  __int64 result; // rax
  unsigned int v52; // [rsp+0h] [rbp-78h]
  int i; // [rsp+4h] [rbp-74h]
  unsigned __int8 *v54; // [rsp+8h] [rbp-70h]
  __int64 v55; // [rsp+10h] [rbp-68h]
  unsigned __int8 *v56; // [rsp+18h] [rbp-60h]
  int v57; // [rsp+20h] [rbp-58h]
  int v59; // [rsp+88h] [rbp+10h]
  unsigned __int8 v60; // [rsp+92h] [rbp+1Ah]
  int v61; // [rsp+98h] [rbp+20h]

  v2 = a1[5];
  v3 = a1[2];
  v4 = (unsigned int)(*((_DWORD *)a1 + 2) - 5);
  v5 = *a1;
  v6 = *((_DWORD *)a1 + 6);
  v7 = *((_QWORD *)v2 + 13);
  v8 = *((_DWORD *)v2 + 15);
  v9 = *((unsigned __int8 **)v2 + 8);
  v10 = *((_DWORD *)v2 + 18);
  v11 = &v3[v6 - 257];
  v12 = *((_DWORD *)v2 + 19);
  v13 = *((_QWORD *)v2 + 12);
  v56 = &v5[v4];
  v14 = (1 << *((_DWORD *)v2 + 28)) - 1;
  v59 = *((_DWORD *)v2 + 13);
  v52 = *((_DWORD *)v2 + 14);
  v57 = (_DWORD)v3 - (a2 - v6);
  v61 = (1 << *((_DWORD *)v2 + 29)) - 1;
  v54 = v11;
  v55 = v7;
  for ( i = v14; ; v14 = i )
  {
    if ( v12 < 0xF )
    {
      v15 = v10 + (*v5 << v12);
      v16 = v5[1] << (v12 + 8);
      v5 += 2;
      v10 = v15 + v16;
      v12 += 16;
    }
    v17 = *(_DWORD *)(v13 + 4LL * (v10 & v14));
    v10 >>= SBYTE1(v17);
    v12 -= BYTE1(v17);
    v60 = BYTE2(v17);
    v18 = v17;
    if ( (_BYTE)v17 )
      break;
LABEL_8:
    *v3++ = v60;
LABEL_55:
    if ( v5 >= v56 || v3 >= v11 )
    {
      v46 = a1;
      goto LABEL_65;
    }
  }
  while ( 1 )
  {
    if ( (v18 & 0x10) != 0 )
    {
      v19 = HIWORD(v17);
      v20 = v18 & 0xF;
      if ( v20 )
      {
        if ( v12 < v20 )
        {
          v21 = *v5++ << v12;
          v10 += v21;
          v12 += 8;
        }
        v22 = v10 & ((1 << v20) - 1);
        v10 >>= v20;
        v19 += v22;
        v12 -= v20;
      }
      if ( v12 < 0xF )
      {
        v23 = v10 + (*v5 << v12);
        v24 = v5[1] << (v12 + 8);
        v5 += 2;
        v10 = v23 + v24;
        v12 += 16;
      }
      v25 = *(_DWORD *)(v7 + 4LL * (v10 & v61));
      v10 >>= SBYTE1(v25);
      v12 -= BYTE1(v25);
      v26 = v25;
      if ( (v25 & 0x10) == 0 )
      {
        while ( (v26 & 0x40) == 0 )
        {
          v25 = *(_DWORD *)(v7 + 4LL * (HIWORD(v25) + (v10 & ((1 << v26) - 1))));
          v10 >>= SBYTE1(v25);
          v12 -= BYTE1(v25);
          v26 = v25;
          if ( (v25 & 0x10) != 0 )
            goto LABEL_18;
        }
        v47 = "invalid distance code";
LABEL_63:
        v46 = a1;
        a1[4] = (unsigned __int8 *)v47;
        *((_DWORD *)v2 + 2) = 16209;
LABEL_65:
        LODWORD(v11) = (_DWORD)v54;
        goto LABEL_66;
      }
LABEL_18:
      v27 = HIWORD(v25);
      v28 = v26 & 0xF;
      if ( v12 < v28 )
      {
        v29 = *v5 << v12;
        v12 += 8;
        v10 += v29;
        ++v5;
        if ( v12 < v28 )
        {
          v10 += *v5++ << v12;
          v12 += 8;
        }
      }
      v12 -= v28;
      v30 = v10 & ((1 << v28) - 1);
      v10 >>= v28;
      v31 = v30 + v27;
      v32 = (_DWORD)v3 - v57;
      if ( v31 <= (int)v3 - v57 )
      {
        v44 = &v3[-v31];
        do
        {
          v45 = *v44;
          v44 += 3;
          *v3 = v45;
          v19 -= 3;
          v3[1] = *(v44 - 2);
          v3[2] = *(v44 - 1);
          v3 += 3;
        }
        while ( v19 > 2 );
        if ( !v19 )
          goto LABEL_54;
        v11 = v54;
        *v3++ = *v44;
        if ( v19 > 1 )
          *v3++ = v44[1];
        goto LABEL_55;
      }
      v33 = v31 - v32;
      if ( v31 - v32 > v52 && *((_DWORD *)v2 + 1784) )
      {
        v47 = "invalid distance too far back";
        goto LABEL_63;
      }
      if ( v8 )
      {
        v36 = v8 - v33;
        if ( v8 < v33 )
        {
          v37 = v33 - v8;
          v34 = &v9[v36 + v59];
          if ( v37 >= v19 )
            goto LABEL_41;
          v19 -= v37;
          v38 = v34 - v3;
          do
          {
            *v3 = v3[v38];
            ++v3;
            --v37;
          }
          while ( v37 );
          v34 = v9;
          if ( v8 >= v19 )
            goto LABEL_41;
          v39 = v8;
          v19 -= v8;
          do
          {
            v40 = *v34++;
            *v3++ = v40;
            --v39;
          }
          while ( v39 );
          goto LABEL_40;
        }
        v34 = &v9[v36];
        if ( v33 < v19 )
        {
          v19 -= v33;
          do
          {
            v41 = *v34++;
            *v3++ = v41;
            --v33;
          }
          while ( v33 );
          goto LABEL_40;
        }
      }
      else
      {
        v34 = &v9[v59 - v33];
        if ( v33 < v19 )
        {
          v19 -= v33;
          do
          {
            v35 = *v34++;
            *v3++ = v35;
            --v33;
          }
          while ( v33 );
LABEL_40:
          v34 = &v3[-v31];
        }
      }
LABEL_41:
      if ( v19 > 2 )
      {
        v42 = (v19 - 3) / 3 + 1;
        do
        {
          v19 -= 3;
          *v3 = *v34;
          v3[1] = v34[1];
          v43 = v34[2];
          v34 += 3;
          v3[2] = v43;
          v3 += 3;
          --v42;
        }
        while ( v42 );
      }
      if ( !v19 )
      {
        v7 = v55;
LABEL_54:
        v11 = v54;
        goto LABEL_55;
      }
      v11 = v54;
      *v3++ = *v34;
      if ( v19 > 1 )
        *v3++ = v34[1];
      v7 = v55;
      goto LABEL_55;
    }
    if ( (v18 & 0x40) != 0 )
      break;
    v17 = *(_DWORD *)(v13 + 4LL * (HIWORD(v17) + (v10 & ((1 << v18) - 1))));
    v10 >>= SBYTE1(v17);
    v12 -= BYTE1(v17);
    v60 = BYTE2(v17);
    v18 = v17;
    if ( !(_BYTE)v17 )
      goto LABEL_8;
  }
  v46 = a1;
  if ( (v18 & 0x20) != 0 )
  {
    *((_DWORD *)v2 + 2) = 16191;
  }
  else
  {
    a1[4] = "invalid literal/length code";
    *((_DWORD *)v2 + 2) = 16209;
  }
LABEL_66:
  v46[2] = v3;
  v48 = v12 >> 3;
  v49 = &v5[-v48];
  *v46 = v49;
  *((_DWORD *)v46 + 6) = (_DWORD)v11 - (_DWORD)v3 + 257;
  v50 = v12 - 8 * v48;
  result = (unsigned int)((_DWORD)v56 - (_DWORD)v49 + 5);
  *((_DWORD *)v46 + 2) = result;
  *((_DWORD *)v2 + 19) = v50;
  *((_DWORD *)v2 + 18) = v10 & ((1 << v50) - 1);
  return result;
}

