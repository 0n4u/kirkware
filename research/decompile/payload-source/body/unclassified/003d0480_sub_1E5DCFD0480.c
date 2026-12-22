// RVA 0x3d0480  size 722 B  kind function
// class -
// symbol sub_1E5DCFD0480  category unclassified
// body is Hex-Rays output, unmodified: 003d0480.c
// RVA 0x3D0480  EA 0x1E5DCFD0480  size 722
// name sub_1E5DCFD0480
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFD0480(
        _BYTE *a1,
        __int64 a2,
        unsigned int a3,
        unsigned int a4,
        __int64 a5,
        unsigned int *a6)
{
  int v6; // edi
  int v7; // r11d
  unsigned int v8; // esi
  unsigned int v9; // ebp
  _BYTE *v10; // r14
  unsigned int v11; // r9d
  _BYTE *v12; // r15
  unsigned __int8 v13; // al
  char v14; // r12
  int v15; // ecx
  unsigned int v16; // r13d
  char v17; // bl
  unsigned __int8 *v18; // r8
  int v19; // r10d
  int v20; // edx
  int v21; // eax
  bool v22; // zf
  char v23; // bp
  unsigned int v24; // r8d
  int v25; // edx
  int v26; // eax
  _BYTE *v27; // r14
  int v28; // r9d
  int v29; // r8d
  unsigned int v30; // ecx
  unsigned __int8 *v31; // r9
  int v32; // eax
  int v33; // edx
  unsigned int v35; // [rsp+0h] [rbp-58h]
  _BYTE *v36; // [rsp+60h] [rbp+8h]
  __int64 v37; // [rsp+68h] [rbp+10h]
  unsigned int v38; // [rsp+70h] [rbp+18h]

  v38 = a3;
  v37 = a2;
  v36 = a1;
  v6 = 0;
  v7 = 0;
  v8 = 0;
  v9 = a4;
  v10 = a1;
  if ( a4 > a3 )
    return 8;
  v11 = 0;
  v35 = 0;
  if ( v9 )
  {
    v12 = (_BYTE *)(a5 + 8);
    while ( 1 )
    {
      v13 = *v10 & 0x7F;
      v14 = (unsigned __int8)~*v10 >> 7;
      if ( v13 >= 0x54u )
      {
        if ( v13 >= 0x78u )
          v15 = 4 - (v13 < 0x7Cu);
        else
          v15 = 2;
      }
      else
      {
        v15 = 1;
      }
      v16 = v15 + v8;
      if ( v15 + v8 > a3 || v16 < v8 )
        return 8;
      v17 = *v10 & 1;
      v18 = (unsigned __int8 *)(a2 + v8);
      if ( v13 < 0xAu )
        break;
      if ( v13 >= 0x14u )
      {
        v23 = *v10 & 2;
        if ( v13 >= 0x54u )
        {
          v27 = (_BYTE *)(a2 + v8 + 1);
          if ( v13 >= 0x78u )
          {
            v31 = (unsigned __int8 *)(a2 + v8 + 2);
            if ( v13 >= 0x7Cu )
            {
              v19 = (unsigned __int8)*v27 + (*v18 << 8);
              if ( !v17 )
                v19 = -((unsigned __int8)*v27 + (*v18 << 8));
              v33 = *(unsigned __int8 *)(v8 + 3 + a2);
              v32 = *v31 << 8;
            }
            else
            {
              v19 = 16 * *v18 + ((unsigned __int8)*v27 >> 4);
              if ( !v17 )
                v19 = -(16 * *v18 + ((unsigned __int8)*v27 >> 4));
              v32 = *v31;
              v33 = (*v27 & 0xF) << 8;
            }
            v20 = v32 + v33;
            v21 = -v20;
          }
          else
          {
            v28 = v13 - 84;
            v29 = ((v28 / 12) << 8) + *v18;
            v19 = v29 + 1;
            if ( !v17 )
              v19 = ~v29;
            v30 = (((v28 % 12) & 0xFFFFFFFC) << 6) + (unsigned __int8)*v27;
            v21 = ~v30;
            v20 = v30 + 1;
          }
          v11 = v35;
          v22 = v23 == 0;
          v9 = a4;
          v10 = v36;
          goto LABEL_36;
        }
        v24 = *v18;
        v25 = ((v13 - 20) & 0x30) + (v24 >> 4);
        v19 = v25 + 1;
        if ( !v17 )
          v19 = ~v25;
        v22 = v23 == 0;
        v9 = a4;
        v26 = (v24 & 0xF) + 4 * ((v13 - 20) & 0xC);
        v11 = v35;
        v20 = v26 + 1;
        if ( v22 )
          v20 = ~v26;
      }
      else
      {
        v19 = *v18 + (((v13 << 7) + 895) & 0x700);
        if ( !v17 )
          v19 = -v19;
        v20 = 0;
      }
LABEL_38:
      v8 = v16;
      if ( v6 <= 0 )
      {
        if ( v6 < 0 && v19 < (int)(0x80000000 - v6) )
          return 8;
      }
      else if ( v19 > 0x7FFFFFFF - v6 )
      {
        return 8;
      }
      v6 += v19;
      if ( v7 <= 0 )
      {
        if ( v7 < 0 && v20 < (int)(0x80000000 - v7) )
          return 8;
      }
      else if ( v20 > 0x7FFFFFFF - v7 )
      {
        return 8;
      }
      a3 = v38;
      v7 += v20;
      a2 = v37;
      ++v11;
      ++v10;
      *((_DWORD *)v12 - 1) = v7;
      *((_DWORD *)v12 - 2) = v6;
      *v12 = v14;
      v12 += 12;
      v35 = v11;
      v36 = v10;
      if ( v11 >= v9 )
        goto LABEL_49;
    }
    v19 = 0;
    v20 = ((*v10 & 0xE) << 7) + *v18;
    v21 = -v20;
    v22 = v17 == 0;
LABEL_36:
    if ( v22 )
      v20 = v21;
    goto LABEL_38;
  }
LABEL_49:
  *a6 = v8;
  return 0;
}

