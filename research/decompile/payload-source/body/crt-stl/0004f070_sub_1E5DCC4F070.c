// RVA 0x4f070  size 355 B  kind function
// class -
// symbol sub_1E5DCC4F070  category crt-stl
// body is Hex-Rays output, unmodified: 0004f070.c
// RVA 0x4F070  EA 0x1E5DCC4F070  size 355
// name sub_1E5DCC4F070
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

unsigned int **__fastcall sub_1E5DCC4F070(unsigned int **a1, unsigned int **a2, __int128 *a3, __int64 a4, char *a5)
{
  __int64 v8; // rax
  __int128 v9; // xmm1
  unsigned __int64 v10; // rcx
  unsigned __int64 v11; // rsi
  unsigned int *v12; // r14
  unsigned __int64 v13; // rsi
  unsigned int *v14; // rdx
  unsigned int *v15; // rcx
  char v16; // r11
  unsigned int v17; // r8d
  int v18; // r9d
  int v19; // r10d
  int v20; // ebp
  __int128 v22; // [rsp+20h] [rbp-18h] BYREF

  v22 = *a3;
  v8 = sub_1E5DCC4F250(a1, &v22, a4);
  *a2 = *a1;
  a2[1] = nullptr;
  sub_1E5DCC50D10(a2, v8);
  if ( a4 )
  {
    v9 = *(_OWORD *)a2;
    v10 = (unsigned __int64)a2[1];
    if ( a4 >= 0 || v10 >= -a4 )
    {
      v11 = v10 + a4;
      v12 = (unsigned int *)(v9 + 4 * (v11 >> 5));
    }
    else
    {
      v11 = v10 + a4;
      v12 = (unsigned int *)(v9 - (4 * (~v11 >> 5) + 4));
    }
    v13 = v11 & 0x1F;
    v14 = *a2;
    v15 = a2[1];
    v16 = *a5;
    if ( *(_OWORD *)a2 != __PAIR128__(v13, (unsigned __int64)v12) )
    {
      v17 = *v14;
      v18 = -1 << (char)v15;
      v19 = ~(-1 << (char)v15);
      v20 = -(v16 != 0);
      if ( v14 == v12 )
      {
        *v14 = v18 & v20 & (0xFFFFFFFF >> (32 - v13)) | v17 & (v19 | ~(0xFFFFFFFF >> (32 - v13)));
      }
      else
      {
        *v14 = v18 & v20 | v19 & v17;
        memset(v14 + 1, (unsigned __int8)-(v16 != 0), (char *)v12 - (char *)(v14 + 1));
        if ( v13 )
          *v12 = v20 & (0xFFFFFFFF >> (32 - v13)) | *v12 & ~(0xFFFFFFFF >> (32 - v13));
      }
    }
  }
  return a2;
}

