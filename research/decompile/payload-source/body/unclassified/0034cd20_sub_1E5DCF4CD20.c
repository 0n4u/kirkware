// RVA 0x34cd20  size 652 B  kind function
// class -
// symbol sub_1E5DCF4CD20  category unclassified
// body is Hex-Rays output, unmodified: 0034cd20.c
// RVA 0x34CD20  EA 0x1E5DCF4CD20  size 652
// name sub_1E5DCF4CD20
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCF4CD20(__int64 a1)
{
  __int64 v2; // r14
  unsigned int v3; // edx
  unsigned int v4; // edi
  __int64 v5; // rsi
  unsigned int v6; // ecx
  void *v7; // rbp
  int v8; // ecx
  int v9; // eax
  int v10; // r11d
  unsigned int v11; // r9d
  __int64 v12; // rdx
  __int64 v13; // r10
  int v14; // ecx
  int v15; // r8d
  __int64 v16; // r11
  __int64 v17; // rdx
  int v18; // r8d
  unsigned int v19; // r9d
  __int64 v20; // rcx
  __int64 v21; // r9
  int v22; // ecx
  __int64 v23; // rdx
  unsigned int v24; // edi
  unsigned int v25; // esi
  unsigned int v26; // edi
  unsigned int v27; // edi

  v2 = *(unsigned int *)(a1 + 68);
  do
  {
    v3 = *(_DWORD *)(a1 + 148);
    v4 = *(_DWORD *)(a1 + 88) - v3 - *(_DWORD *)(a1 + 156);
    if ( v3 >= (int)v2 + *(_DWORD *)(a1 + 68) - 262 )
    {
      memmove(*(void **)(a1 + 80), (const void *)(*(_QWORD *)(a1 + 80) + v2), (unsigned int)v2 - v4);
      *(_DWORD *)(a1 + 152) -= v2;
      *(_DWORD *)(a1 + 148) -= v2;
      *(_DWORD *)(a1 + 132) -= v2;
      sub_1E5DCF4B8F0(a1);
      v4 += v2;
    }
    v5 = *(_QWORD *)a1;
    v6 = *(_DWORD *)(*(_QWORD *)a1 + 8LL);
    if ( !v6 )
      break;
    v7 = (void *)(*(_QWORD *)(a1 + 80) + *(unsigned int *)(a1 + 156) + (unsigned __int64)*(unsigned int *)(a1 + 148));
    if ( v6 <= v4 )
      v4 = *(_DWORD *)(*(_QWORD *)a1 + 8LL);
    if ( !v4 )
      goto LABEL_16;
    *(_DWORD *)(v5 + 8) = v6 - v4;
    memmove(v7, *(const void **)v5, v4);
    v8 = *(_DWORD *)(*(_QWORD *)(v5 + 40) + 44LL);
    if ( v8 == 1 )
    {
      v9 = sub_1E5DCF4E310(*(unsigned int *)(v5 + 76), v7);
LABEL_14:
      *(_DWORD *)(v5 + 76) = v9;
      goto LABEL_15;
    }
    if ( v8 == 2 )
    {
      if ( v7 )
        v9 = sub_1E5DCF4E700(*(unsigned int *)(v5 + 76));
      else
        v9 = 0;
      goto LABEL_14;
    }
LABEL_15:
    *(_QWORD *)v5 += v4;
    *(_DWORD *)(v5 + 12) += v4;
LABEL_16:
    v10 = *(_DWORD *)(a1 + 5900);
    v11 = v4 + *(_DWORD *)(a1 + 156);
    *(_DWORD *)(a1 + 156) = v11;
    if ( v10 + v11 >= 3 )
    {
      v12 = *(_QWORD *)(a1 + 80);
      v13 = (unsigned int)(*(_DWORD *)(a1 + 148) - v10);
      v14 = *(_DWORD *)(a1 + 128);
      v15 = *(unsigned __int8 *)(v13 + v12);
      *(_DWORD *)(a1 + 112) = v15;
      *(_DWORD *)(a1 + 112) = *(_DWORD *)(a1 + 124)
                            & ((v15 << v14)
                             ^ *(unsigned __int8 *)((unsigned int)(v13 + 1) + v12));
      if ( v10 )
      {
        v16 = (unsigned int)(v13 + 2);
        do
        {
          v17 = *(_QWORD *)(a1 + 104);
          v18 = *(_DWORD *)(a1 + 76);
          v19 = *(unsigned __int8 *)(v16 + *(_QWORD *)(a1 + 80));
          v16 = (unsigned int)(v16 + 1);
          v20 = *(_QWORD *)(a1 + 96);
          v21 = *(_DWORD *)(a1 + 124) & ((*(_DWORD *)(a1 + 112) << *(_DWORD *)(a1 + 128)) ^ v19);
          *(_DWORD *)(a1 + 112) = v21;
          *(_WORD *)(v20 + 2LL * ((unsigned int)v13 & v18)) = *(_WORD *)(v17 + 2 * v21);
          *(_WORD *)(*(_QWORD *)(a1 + 104) + 2LL * *(unsigned int *)(a1 + 112)) = v13;
          LODWORD(v13) = v13 + 1;
          v11 = *(_DWORD *)(a1 + 156);
          v22 = *(_DWORD *)(a1 + 5900) - 1;
          *(_DWORD *)(a1 + 5900) = v22;
        }
        while ( v22 + v11 >= 3 && v22 );
      }
    }
  }
  while ( v11 < 0x106 && *(_DWORD *)(*(_QWORD *)a1 + 8LL) );
  v23 = *(unsigned int *)(a1 + 5912);
  v24 = *(_DWORD *)(a1 + 88);
  if ( (unsigned int)v23 < v24 )
  {
    v25 = *(_DWORD *)(a1 + 148) + *(_DWORD *)(a1 + 156);
    if ( (unsigned int)v23 >= v25 )
    {
      if ( (unsigned int)v23 < v25 + 258 )
      {
        v27 = v24 - v23;
        if ( v25 - (unsigned int)v23 + 258 <= v27 )
          v27 = v25 - v23 + 258;
        memset((void *)(*(_QWORD *)(a1 + 80) + v23), 0, v27);
        *(_DWORD *)(a1 + 5912) += v27;
      }
    }
    else
    {
      v26 = v24 - v25;
      if ( v26 > 0x102 )
        v26 = 258;
      memset((void *)(*(_QWORD *)(a1 + 80) + v25), 0, v26);
      *(_DWORD *)(a1 + 5912) = v26 + v25;
    }
  }
}

