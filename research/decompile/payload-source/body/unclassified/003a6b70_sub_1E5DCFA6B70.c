// RVA 0x3a6b70  size 535 B  kind function
// class -
// symbol sub_1E5DCFA6B70  category unclassified
// body is Hex-Rays output, unmodified: 003a6b70.c
// RVA 0x3A6B70  EA 0x1E5DCFA6B70  size 535
// name sub_1E5DCFA6B70
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFA6B70(_BYTE *a1, unsigned __int64 a2, __int64 a3)
{
  unsigned int v3; // r9d
  __int64 v6; // r15
  unsigned int v7; // r8d
  unsigned __int8 *v8; // rbx
  char v9; // r14
  int v10; // esi
  __int64 v11; // rax
  __int64 v12; // r10
  int v13; // r11d
  int v14; // r12d
  int v15; // ecx
  int v16; // r13d
  int v17; // eax
  int v18; // esi
  int v19; // edx
  int v20; // r14d
  int v21; // eax
  int *v22; // r8
  __int64 v23; // r10
  int v24; // ecx
  __int64 v25; // rax
  unsigned __int8 *v26; // rdx
  int v27; // ecx
  __int64 v28; // rax
  unsigned __int8 *v29; // r9
  unsigned __int8 *v30; // rax
  int v31; // edx
  int v32; // ecx
  int v33; // ecx
  int v34; // edx
  unsigned __int8 *v35; // rax
  int v36; // edx
  __int64 v37; // rcx
  unsigned int v39; // [rsp+60h] [rbp+8h] BYREF

  v3 = 0;
  v39 = 0;
  if ( (unsigned __int64)(a1 + 5) <= a2 )
  {
    v6 = (unsigned __int8)a1[4];
    v7 = *(_DWORD *)(a3 + 120);
    v8 = a1 + 5;
    v9 = a1[3];
    if ( v7 + (unsigned int)v6 <= *(_DWORD *)(a3 + 124) )
    {
      v12 = *(_QWORD *)(a3 + 128);
    }
    else
    {
      v10 = (v7 + v6 + 3) & 0xFFFFFFFC;
      v11 = sub_1E5DCF7CE50(*(_QWORD *)a3, 40, v7, v10, *(_QWORD *)(a3 + 128), (int *)&v39);
      v3 = v39;
      v12 = v11;
      *(_QWORD *)(a3 + 128) = v11;
      if ( v3 )
        return v3;
      v7 = *(_DWORD *)(a3 + 120);
      *(_DWORD *)(a3 + 124) = v10;
    }
    v13 = v9 & 1;
    v14 = v9 & 2;
    v15 = v13 + 9;
    if ( (v9 & 2) == 0 )
      v15 = v13 + 8;
    v16 = v9 & 4;
    v17 = v15 + 1;
    if ( (v9 & 4) == 0 )
      v17 = v15;
    v18 = v9 & 8;
    v19 = v17 + 1;
    if ( (v9 & 8) == 0 )
      v19 = v17;
    v20 = v9 & 0x10;
    v21 = v19 + 1;
    if ( !v20 )
      v21 = v19;
    v22 = (int *)(v12 + 40LL * v7);
    if ( (unsigned __int64)&v8[(unsigned int)(v6 * v21)] <= a2 )
    {
      if ( (_DWORD)v6 )
      {
        v23 = v6;
        do
        {
          if ( v13 )
          {
            v24 = (*v8 << 8) | v8[1];
            v25 = 2;
          }
          else
          {
            v24 = *v8;
            v25 = 1;
          }
          *v22 = v24;
          v26 = &v8[v25];
          if ( v14 )
          {
            v27 = (*v26 << 8) | v26[1];
            v28 = 2;
          }
          else
          {
            v27 = *v26;
            v28 = 1;
          }
          v29 = &v26[v28];
          v22[1] = v27;
          v22[2] = v26[v28];
          v30 = &v26[v28 + 3];
          v31 = v29[2] | (v29[1] << 8);
          if ( v16 )
          {
            v32 = *v30;
            v30 = v29 + 4;
            v31 = v32 | (v31 << 8);
          }
          v22[5] = v31;
          v33 = *v30 << 8;
          v34 = v30[1];
          if ( v18 )
          {
            v35 = v30 + 3;
            v34 = (v33 | v34) << 8;
            v33 = *(v35 - 1);
          }
          else
          {
            v35 = v30 + 2;
          }
          v22[6] = v33 | v34;
          v36 = *v35;
          if ( v20 )
          {
            v36 = v35[1] | (v36 << 8);
            v37 = 2;
          }
          else
          {
            v37 = 1;
          }
          v22[7] = v36;
          v8 = &v35[v37];
          v22 += 10;
          --v23;
        }
        while ( v23 );
        v3 = v39;
      }
      *(_DWORD *)(a3 + 120) += v6;
      return v3;
    }
  }
  return 8;
}

