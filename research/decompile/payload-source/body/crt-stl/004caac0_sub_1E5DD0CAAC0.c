// RVA 0x4caac0  size 1164 B  kind function
// class -
// symbol sub_1E5DD0CAAC0  category crt-stl
// body is Hex-Rays output, unmodified: 004caac0.c
// RVA 0x4CAAC0  EA 0x1E5DD0CAAC0  size 1164
// name sub_1E5DD0CAAC0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0CAAC0(unsigned int *a1, unsigned int *a2)
{
  unsigned int v4; // edi
  __int64 v5; // r10
  __int64 v6; // rbp
  unsigned __int64 v7; // r12
  unsigned int v8; // ebp
  unsigned int v9; // ebx
  unsigned int v11; // ebx
  __int64 v12; // rdi
  unsigned __int64 v13; // r14
  __int64 v14; // rax
  unsigned __int64 v15; // rtt
  __int64 v16; // rdx
  int v17; // r8d
  int v18; // r9d
  signed __int64 v19; // r11
  unsigned int *v20; // rcx
  unsigned int v21; // r9d
  unsigned int v22; // r11d
  bool v23; // zf
  int v24; // eax
  int v25; // ebx
  char v26; // r14
  unsigned int v27; // eax
  unsigned int v28; // r9d
  unsigned int v29; // r11d
  int v30; // r12d
  __int64 v31; // r11
  __int64 v32; // r13
  unsigned int v33; // edx
  __int64 v34; // r11
  unsigned __int64 v35; // r8
  unsigned __int64 v36; // r9
  unsigned __int64 v37; // r8
  unsigned __int64 v38; // rax
  unsigned __int64 v39; // rax
  unsigned __int64 v40; // r10
  unsigned int v41; // r11d
  unsigned int *v42; // r14
  __int64 v43; // rax
  unsigned __int64 v44; // r10
  unsigned int v45; // r8d
  __int64 v46; // rcx
  unsigned int v47; // eax
  unsigned __int64 v48; // rdx
  unsigned int *v49; // r11
  unsigned int v50; // r10d
  unsigned __int64 v51; // r8
  __int64 v52; // rcx
  unsigned int *v53; // rdx
  unsigned __int64 v54; // r8
  unsigned int v55; // r10d
  unsigned int i; // ecx
  __int64 v57; // rax
  unsigned __int64 v58; // [rsp+20h] [rbp-238h]
  unsigned __int64 v59; // [rsp+28h] [rbp-230h]
  __int64 v60; // [rsp+30h] [rbp-228h]
  char v61; // [rsp+38h] [rbp-220h]
  _BYTE v62[468]; // [rsp+44h] [rbp-214h] BYREF
  char v63; // [rsp+260h] [rbp+8h]
  unsigned int v65; // [rsp+270h] [rbp+18h]
  unsigned int v66; // [rsp+278h] [rbp+20h]

  if ( !*a1 )
    return 0;
  v4 = *a2;
  if ( !*a2 )
    return 0;
  v5 = *a1 - 1;
  v6 = v4 - 1;
  if ( v4 == 1 )
  {
    v7 = a2[1];
    v8 = 0;
    if ( (_DWORD)v7 == 1 )
    {
      v9 = a1[1];
      *a1 = 0;
      sub_1E5DD0CAF4C(a1 + 1, 460, v62, 0);
      return v9;
    }
    else if ( *a1 == 1 )
    {
      v11 = a1[1];
      *a1 = 0;
      sub_1E5DD0CAF4C(a1 + 1, 460, v62, 0);
      a1[1] = v11 % (unsigned int)v7;
      LOBYTE(v8) = v11 % (unsigned int)v7 != 0;
      *a1 = v8;
      return v11 / (unsigned int)v7;
    }
    else
    {
      v12 = 0;
      v13 = 0;
      if ( *a1 )
      {
        do
        {
          v14 = a1[v5 + 1];
          v5 = (unsigned int)(v5 - 1);
          v15 = (v13 << 32) | v14;
          v13 = v15 % v7;
          v12 = (unsigned int)(v15 / v7) + (v12 << 32);
        }
        while ( (_DWORD)v5 != -1 );
      }
      *a1 = 0;
      sub_1E5DD0CAF4C(a1 + 1, 460, v62, 0);
      *(_QWORD *)(a1 + 1) = v13;
      LOBYTE(v8) = HIDWORD(v13) != 0;
      *a1 = v8 + 1;
      return v12;
    }
  }
  if ( (unsigned int)v6 > (unsigned int)v5 )
    return 0;
  v16 = (int)v5;
  v17 = v5 - v6;
  v18 = *a1 - 1;
  if ( (int)v5 < (__int64)((int)v5 - (int)v6) )
    goto LABEL_18;
  v19 = (char *)&a2[-v17] - (char *)a1;
  v20 = &a1[(int)v5 + 1];
  while ( *(unsigned int *)((char *)v20 + v19) == *v20 )
  {
    --v18;
    --v16;
    --v20;
    if ( v16 < v17 )
      goto LABEL_18;
  }
  if ( a2[v18 - v17 + 1] < a1[v18 + 1] )
LABEL_18:
    ++v17;
  if ( !v17 )
    return 0;
  v21 = a2[v6 + 1];
  v22 = a2[v4 - 1];
  v23 = !_BitScanReverse((unsigned int *)&v24, v21);
  v65 = v22;
  if ( v23 )
  {
    v25 = 32;
    v63 = 0;
    v26 = 0;
    goto LABEL_24;
  }
  v25 = 31 - v24;
  v26 = 32 - (31 - v24);
  v63 = v26;
  if ( v24 != 31 )
  {
LABEL_24:
    v27 = v21 << v25;
    v28 = v22 >> v26;
    v29 = v22 << v25;
    v21 = v27 | v28;
    v65 = v29;
    if ( v4 > 2 )
      v65 = (a2[v4 - 2] >> v26) | v29;
  }
  v30 = v17 - 1;
  v60 = 0;
  v31 = 0;
  if ( v17 - 1 >= 0 )
  {
    v61 = v26;
    v32 = v30 + v4;
    v59 = v21;
    do
    {
      if ( (unsigned int)v32 > (unsigned int)v5 )
        v33 = 0;
      else
        v33 = a1[v32 + 1];
      v66 = v33;
      v34 = a1[(unsigned int)(v32 - 2) + 1];
      LODWORD(v58) = a1[(unsigned int)(v32 - 1) + 1];
      HIDWORD(v58) = v33;
      if ( v25 )
      {
        v35 = (v58 << v25) | ((unsigned __int64)(unsigned int)v34 >> v61);
        v34 = (unsigned int)((_DWORD)v34 << v25);
        if ( (unsigned int)v32 >= 3 )
          v34 = (a1[(unsigned int)(v32 - 3) + 1] >> v26) | (unsigned int)v34;
      }
      else
      {
        v35 = v58;
      }
      v36 = v35 / v59;
      v37 = (unsigned int)(v35 % v59);
      if ( v36 > 0xFFFFFFFF )
      {
        v38 = v36 - 0xFFFFFFFF;
        v36 = 0xFFFFFFFFLL;
        v37 += v59 * v38;
      }
      if ( v37 <= 0xFFFFFFFF )
      {
        v39 = v36 * v65;
        do
        {
          if ( v39 <= (v34 | (v37 << 32)) )
            break;
          --v36;
          v39 -= v65;
          v37 += v59;
        }
        while ( v37 <= 0xFFFFFFFF );
        v26 = v63;
      }
      if ( v36 )
      {
        v40 = 0;
        v41 = 0;
        if ( v4 )
        {
          v42 = a2 + 1;
          do
          {
            v43 = *v42++;
            v44 = v36 * v43 + v40;
            v45 = v44;
            v46 = v41 + v30;
            v47 = a1[v46 + 1];
            v48 = HIDWORD(v44);
            v40 = HIDWORD(v44) + 1;
            if ( v47 >= v45 )
              v40 = v48;
            ++v41;
            a1[v46 + 1] = v47 - v45;
          }
          while ( v41 < v4 );
          v26 = v63;
        }
        v49 = a2 + 1;
        if ( v66 < v40 )
        {
          v50 = 0;
          if ( v4 )
          {
            v51 = 0;
            do
            {
              v52 = *v49;
              v53 = &a1[v50 + v30];
              ++v50;
              ++v49;
              v54 = v52 + v53[1] + v51;
              v53[1] = v54;
              v51 = HIDWORD(v54);
            }
            while ( v50 < v4 );
          }
          LODWORD(v36) = v36 - 1;
        }
        LODWORD(v5) = v32 - 1;
      }
      v32 = (unsigned int)(v32 - 1);
      v31 = (unsigned int)v36 + (v60 << 32);
      --v30;
      v60 = v31;
    }
    while ( v30 >= 0 );
  }
  v55 = v5 + 1;
  for ( i = v55; i < *a1; a1[v57 + 1] = 0 )
    v57 = i++;
  for ( *a1 = v55; v55; *a1 = v55 )
  {
    if ( a1[v55--] )
      break;
  }
  return v31;
}

