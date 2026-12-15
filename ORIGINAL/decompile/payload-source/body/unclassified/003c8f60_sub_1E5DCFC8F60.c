// RVA 0x3c8f60  size 1206 B  kind function
// class -
// symbol sub_1E5DCFC8F60  category unclassified
// body is Hex-Rays output, unmodified: 003c8f60.c
// RVA 0x3C8F60  EA 0x1E5DCFC8F60  size 1206
// name sub_1E5DCFC8F60
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFC8F60(__int64 a1, unsigned int a2, __int64 a3, _DWORD *a4)
{
  int v5; // ecx
  _DWORD *v6; // rsi
  __int64 v7; // rbx
  unsigned int v8; // ebp
  int v9; // ecx
  int v10; // edi
  unsigned int v11; // edi
  __int64 result; // rax
  int v13; // edx
  int v14; // edi
  int v15; // r10d
  int v16; // r13d
  int v17; // ecx
  int v18; // r11d
  int v19; // r12d
  int v20; // ecx
  int v21; // r8d
  int v22; // eax
  int v23; // r9d
  int v24; // r12d
  char *v25; // rdx
  char *v26; // rbp
  unsigned int v27; // r14d
  char *v28; // rdi
  __int64 v29; // rax
  char v30; // r13
  char v31; // dl
  unsigned __int8 v32; // r8
  unsigned __int8 v33; // r9
  __int64 v34; // rcx
  __int64 v35; // rax
  unsigned int v36; // r14d
  __int64 v37; // r15
  __int64 v38; // rbp
  unsigned int v39; // ecx
  __int64 v40; // r12
  __int64 v41; // r10
  unsigned int v42; // edi
  char v43; // [rsp+20h] [rbp-58h]
  unsigned __int8 v44; // [rsp+21h] [rbp-57h]
  unsigned __int8 v45; // [rsp+22h] [rbp-56h]
  int v46; // [rsp+24h] [rbp-54h]
  unsigned int v47; // [rsp+24h] [rbp-54h]
  int v48; // [rsp+28h] [rbp-50h]
  unsigned int v49; // [rsp+2Ch] [rbp-4Ch] BYREF
  __int64 v50; // [rsp+30h] [rbp-48h]
  char *v51; // [rsp+38h] [rbp-40h]

  v5 = a4[36];
  v6 = a4;
  v7 = a3;
  v8 = a2;
  if ( *(_QWORD *)(a3 + 120) )
  {
    v13 = *(_DWORD *)(a3 + 144);
    v14 = v13;
    v15 = *(_DWORD *)(a3 + 148);
    v16 = v15;
    if ( v13 >= v5 )
      v14 = a4[36];
    v17 = a4[27] + v5;
    v18 = v13 + *(_DWORD *)(a3 + 108);
    v46 = v14;
    v19 = v18;
    if ( v18 <= v17 )
      v19 = v17;
    v20 = a4[37];
    v21 = v15 - *(_DWORD *)(a3 + 104);
    v22 = v20 - a4[26];
    v23 = v21;
    if ( v21 >= v22 )
      v23 = v22;
    if ( v15 <= v20 )
      v16 = v20;
    if ( v14 != v13 || v19 != v18 || v23 != v21 || v16 != v15 )
    {
      v24 = v19 - v14;
      v48 = v16 - v23;
      v25 = (char *)sub_1E5DCF7CC10(*(_QWORD *)(a1 + 152), (v16 - v23) * 4 * v24, (int *)&v49);
      v51 = v25;
      result = v49;
      if ( v49 )
        return result;
      v26 = *(char **)(v7 + 120);
      v27 = 0;
      v28 = &v25[4 * (*(_DWORD *)(v7 + 144) - v14) + 4 * v24 * (v16 - *(_DWORD *)(v7 + 148))];
      if ( *(_DWORD *)(v7 + 104) )
      {
        v50 = (unsigned int)(4 * v24);
        do
        {
          memmove(v28, v26, (unsigned int)(4 * *(_DWORD *)(v7 + 108)));
          v28 += (unsigned int)(4 * v24);
          v26 += *(int *)(v7 + 112);
          ++v27;
        }
        while ( v27 < *(_DWORD *)(v7 + 104) );
        v6 = a4;
        v25 = v51;
      }
      sub_1E5DCF7C4A0((_QWORD *)v7, (__int64)v25);
      v8 = a2;
      *(_DWORD *)(v7 + 144) = v46;
      *(_DWORD *)(v7 + 104) = v48;
      *(_DWORD *)(v7 + 112) = 4 * v24;
      v29 = *(_QWORD *)(v7 + 240);
      *(_DWORD *)(v7 + 148) = v16;
      *(_DWORD *)(v7 + 108) = v24;
      *(_DWORD *)(v29 + 8) |= 1u;
      *(_DWORD *)(v7 + 96) = 1651078259;
    }
  }
  else
  {
    *(_DWORD *)(a3 + 144) = v5;
    *(_DWORD *)(a3 + 148) = a4[37];
    v9 = a4[27];
    *(_DWORD *)(a3 + 108) = v9;
    v10 = a4[26];
    *(_DWORD *)(a3 + 104) = v10;
    *(_BYTE *)(a3 + 130) = 7;
    *(_DWORD *)(a3 + 112) = 4 * v9;
    *(_WORD *)(a3 + 128) = 256;
    v11 = 4 * v9 * v10;
    result = sub_1E5DCF7BE70((_QWORD *)a3, v11);
    v49 = result;
    if ( (_DWORD)result )
      return result;
    memset(*(void **)(v7 + 120), 0, v11);
  }
  if ( v8 == 0xFFFF )
  {
    if ( *(_BYTE *)(a1 + 936) )
    {
      v30 = *(_BYTE *)(a1 + 937);
      v31 = *(_BYTE *)(a1 + 938);
      v32 = *(_BYTE *)(a1 + 939);
      v33 = *(_BYTE *)(a1 + 940);
    }
    else
    {
      v34 = *(_QWORD *)(a1 + 896);
      if ( v34 && (*(_BYTE *)(v34 + 2LL * *(unsigned __int16 *)(a1 + 920)) & 2) != 0 )
      {
        v30 = -1;
        v31 = -1;
        v32 = -1;
        v33 = -1;
      }
      else
      {
        v30 = 0;
        v31 = 0;
        v32 = 0;
        v33 = -1;
      }
    }
  }
  else
  {
    v35 = *(_QWORD *)(a1 + 928);
    v30 = *(_BYTE *)(v35 + 4LL * v8);
    v31 = *(_BYTE *)(v35 + 4LL * v8 + 1);
    v32 = *(_BYTE *)(v35 + 4LL * v8 + 2);
    v33 = *(_BYTE *)(v35 + 4LL * v8 + 3);
  }
  v36 = 0;
  v37 = *((_QWORD *)v6 + 15);
  v45 = v33;
  v44 = v32;
  v43 = v31;
  v47 = 0;
  v38 = *(_QWORD *)(v7 + 120)
      + 4 * (v6[36] - *(_DWORD *)(v7 + 144))
      + (__int64)(*(_DWORD *)(v7 + 112) * (*(_DWORD *)(v7 + 148) - v6[37]));
  if ( v6[26] )
  {
    v39 = v6[27];
    do
    {
      v40 = 0;
      if ( v39 )
      {
        LODWORD(v50) = v32;
        do
        {
          v41 = (unsigned int)(4 * v40);
          v42 = v33 * (unsigned int)*(unsigned __int8 *)(v40 + v37) / 0xFF;
          *(_BYTE *)(v41 + v38) = -(char)((-1 - v42) * *(_BYTE *)(v41 + v38)) - v42 * v30;
          *(_BYTE *)((unsigned int)(v41 + 1) + v38) = -(char)((-1 - v42) * *(_BYTE *)((unsigned int)(v41 + 1) + v38))
                                                    - v42 * v31;
          *(_BYTE *)((unsigned int)(v41 + 2) + v38) = -(char)((-1 - v42) * *(_BYTE *)((unsigned int)(v41 + 2) + v38))
                                                    - v42 * v50;
          v40 = (unsigned int)(v40 + 1);
          *(_BYTE *)((unsigned int)(v41 + 3) + v38) = v42
                                                    + (int)((255 - v42)
                                                          * *(unsigned __int8 *)((unsigned int)(v41 + 3) + v38))
                                                    / 255;
          v39 = v6[27];
        }
        while ( (unsigned int)v40 < v39 );
        v7 = a3;
        v36 = v47;
      }
      ++v36;
      v31 = v43;
      v37 += (int)v6[28];
      v32 = v44;
      v38 += *(int *)(v7 + 112);
      v33 = v45;
      v47 = v36;
    }
    while ( v36 < v6[26] );
  }
  return 0;
}

