// RVA 0x3d0210  size 614 B  kind function
// class -
// symbol sub_1E5DCFD0210  category unclassified
// body is Hex-Rays output, unmodified: 003d0210.c
// RVA 0x3D0210  EA 0x1E5DCFD0210  size 614
// name sub_1E5DCFD0210
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFD0210(
        unsigned int a1,
        int *a2,
        unsigned __int16 a3,
        unsigned __int16 a4,
        char a5,
        __int64 a6,
        unsigned int a7,
        _DWORD *a8)
{
  int v8; // ebp
  int v10; // eax
  unsigned int v11; // edx
  char v12; // r9
  char v13; // r12
  int v14; // r10d
  int v15; // ebx
  unsigned int v16; // r11d
  int v17; // edi
  unsigned int v18; // r15d
  __int64 v19; // rax
  char v20; // r8
  int v21; // edx
  int v22; // r10d
  char v23; // cl
  char v24; // cl
  unsigned int v25; // ecx
  __int64 v26; // r10
  int v27; // ecx
  __int64 v28; // rdi
  int v29; // ebx
  int v30; // r11d
  int v31; // edx
  int v32; // r8d
  int v33; // ecx
  int v34; // ecx
  __int64 v36; // [rsp+8h] [rbp-40h]

  v8 = 0;
  v10 = a4;
  v11 = a1;
  v12 = 0;
  v13 = -1;
  v14 = 0;
  v15 = 0;
  v16 = 0;
  v17 = 0;
  v18 = 0;
  v19 = v10 + 2 * (unsigned int)a3 + 12;
  if ( !a1 )
    goto LABEL_31;
  do
  {
    v20 = LOBYTE(a2[3 * v18 + 2]) != 0;
    v36 = *(_QWORD *)&a2[3 * v18];
    v21 = v36 - v14;
    v22 = HIDWORD(v36) - v15;
    if ( !v18 && a5 )
      v20 |= 0x40u;
    if ( v21 )
    {
      if ( (unsigned int)(v21 + 255) > 0x1FE )
      {
        v16 += 2;
      }
      else
      {
        v23 = 2;
        if ( v21 > 0 )
          v23 = 18;
        v20 |= v23;
        ++v16;
      }
    }
    else
    {
      v20 |= 0x10u;
    }
    if ( v22 )
    {
      if ( (unsigned int)(v22 + 255) > 0x1FE )
      {
        v17 += 2;
      }
      else
      {
        v24 = 4;
        if ( v22 > 0 )
          v24 = 36;
        v20 |= v24;
        ++v17;
      }
    }
    else
    {
      v20 |= 0x20u;
    }
    if ( v20 == v13 )
    {
      if ( v12 != -1 )
      {
        *(_BYTE *)((unsigned int)(v19 - 1) + a6) |= 8u;
        ++v12;
        goto LABEL_27;
      }
LABEL_23:
      if ( (unsigned int)v19 >= a7 )
        return 8;
      *(_BYTE *)(v19 + a6) = v12;
      v19 = (unsigned int)(v19 + 1);
      goto LABEL_25;
    }
    if ( v12 )
      goto LABEL_23;
LABEL_25:
    if ( (unsigned int)v19 >= a7 )
      return 8;
    *(_BYTE *)(v19 + a6) = v20;
    v19 = (unsigned int)(v19 + 1);
    v12 = 0;
LABEL_27:
    v11 = a1;
    ++v18;
    v14 = v36;
    v13 = v20;
    v15 = HIDWORD(v36);
  }
  while ( v18 < a1 );
  if ( v12 )
  {
    if ( (unsigned int)v19 < a7 )
    {
      *(_BYTE *)(v19 + a6) = v12;
      v19 = (unsigned int)(v19 + 1);
      goto LABEL_31;
    }
    return 8;
  }
LABEL_31:
  if ( v17 + v16 < v16 )
    return 8;
  v25 = v19 + v17 + v16;
  if ( v25 < (unsigned int)v19 || v25 > a7 )
    return 8;
  v26 = v16 + (unsigned int)v19;
  v27 = 0;
  if ( v11 )
  {
    v28 = v11;
    do
    {
      v29 = a2[1];
      v30 = *a2;
      v31 = v29 - v27;
      v32 = *a2 - v8;
      if ( *a2 != v8 )
      {
        if ( (unsigned int)(v32 + 255) > 0x1FE )
        {
          *(_BYTE *)(v19 + a6) = BYTE1(v32);
          *(_BYTE *)(v19 + a6 + 1) = v32;
          v19 = (unsigned int)(v19 + 2);
        }
        else
        {
          v33 = v8 - *a2;
          if ( v32 > 0 )
            LOBYTE(v33) = *(_BYTE *)a2 - v8;
          *(_BYTE *)(v19 + a6) = v33;
          v19 = (unsigned int)(v19 + 1);
        }
      }
      v8 = v30;
      if ( v31 )
      {
        if ( (unsigned int)(v31 + 255) > 0x1FE )
        {
          *(_BYTE *)(v26 + a6) = BYTE1(v31);
          *(_BYTE *)(v26 + a6 + 1) = v31;
          v26 = (unsigned int)(v26 + 2);
        }
        else
        {
          v34 = -v31;
          if ( v31 > 0 )
            LOBYTE(v34) = v31;
          *(_BYTE *)(v26 + a6) = v34;
          v26 = (unsigned int)(v26 + 1);
        }
      }
      a2 += 3;
      v27 = v29;
      --v28;
    }
    while ( v28 );
  }
  *a8 = v26;
  return 0;
}

