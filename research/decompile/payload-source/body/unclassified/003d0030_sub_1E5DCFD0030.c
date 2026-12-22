// RVA 0x3d0030  size 474 B  kind function
// class -
// symbol sub_1E5DCFD0030  category unclassified
// body is Hex-Rays output, unmodified: 003d0030.c
// RVA 0x3D0030  EA 0x1E5DCFD0030  size 474
// name sub_1E5DCFD0030
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFD0030(
        unsigned int *a1,
        unsigned int a2,
        __int16 a3,
        _DWORD *a4,
        __int64 *a5,
        int *a6,
        unsigned int *a7,
        __int64 a8)
{
  __int64 v8; // r14
  unsigned __int8 *v9; // rsi
  __int64 v12; // r12
  __int64 v14; // r13
  int v15; // r15d
  unsigned int v16; // r15d
  __int64 v17; // rax
  __int64 v18; // r8
  __int64 v19; // r9
  unsigned int v20; // ecx
  int v21; // eax
  unsigned int v22; // edx
  unsigned int v23; // eax
  int v24; // eax
  unsigned int v25; // ebx
  __int64 v26; // rbp
  int *v27; // rdi
  int v29; // [rsp+78h] [rbp+10h] BYREF
  unsigned int v30; // [rsp+80h] [rbp+18h] BYREF
  _DWORD *v31; // [rsp+88h] [rbp+20h]

  v31 = a4;
  v8 = a8;
  v9 = nullptr;
  v12 = *a5;
  v14 = *a7;
  v30 = 0;
  if ( (a2 & 0x3FFFFFFF) != a2 )
    goto LABEL_17;
  v15 = 2;
  if ( a3 )
    v15 = 4;
  v16 = a2 * v15;
  v17 = sub_1E5DCF7CD20(a8, v16, (int *)&v30);
  v9 = (unsigned __int8 *)v17;
  if ( !v30 )
  {
    v18 = v17;
    if ( a2 )
    {
      v19 = a2;
      if ( a3 )
      {
        do
        {
          v20 = *a1;
          v18 += 4;
          v21 = *a1++;
          *(_BYTE *)(v18 - 4) = HIBYTE(v21);
          *(_BYTE *)(v18 - 3) = BYTE2(v20);
          *(_BYTE *)(v18 - 2) = BYTE1(v20);
          *(_BYTE *)(v18 - 1) = v20;
          --v19;
        }
        while ( v19 );
      }
      else
      {
        do
        {
          v22 = *a1;
          v18 += 2;
          v23 = *a1++;
          *(_BYTE *)(v18 - 2) = v23 >> 9;
          *(_BYTE *)(v18 - 1) = v22 >> 1;
          --v19;
        }
        while ( v19 );
      }
    }
    v24 = sub_1E5DCFCB7E0(v9, v16);
    v25 = v16 + v14;
    v29 = 0;
    v26 = v12;
    *v31 = v24;
    if ( v16 + (unsigned int)v14 <= 0x1E00000 )
    {
      v27 = a6;
      if ( v25 <= *a6 )
        goto LABEL_14;
      v26 = sub_1E5DCF7CD80(v8, 1, *a6, v25, v12, &v29);
      if ( !v29 )
      {
        *v27 = v25;
LABEL_14:
        memmove((void *)(v26 + v14), v9, v16);
        if ( !v29 )
        {
          *a5 = v26;
          *a7 = v25;
          goto LABEL_18;
        }
      }
    }
    if ( v30 )
      goto LABEL_18;
LABEL_17:
    v30 = 8;
  }
LABEL_18:
  sub_1E5DCF7CD10(v8, (__int64)v9);
  return v30;
}

