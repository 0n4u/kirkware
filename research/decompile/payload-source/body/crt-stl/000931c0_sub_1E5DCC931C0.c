// RVA 0x931c0  size 255 B  kind function
// class -
// symbol sub_1E5DCC931C0  category crt-stl
// body is Hex-Rays output, unmodified: 000931c0.c
// RVA 0x931C0  EA 0x1E5DCC931C0  size 255
// name sub_1E5DCC931C0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void *__fastcall sub_1E5DCC931C0(_DWORD *a1, _OWORD *a2, size_t a3)
{
  unsigned int v4; // ebp
  unsigned int v5; // edx
  unsigned int v7; // eax
  unsigned int v8; // edx
  unsigned int v9; // r15d
  char *v10; // rcx
  const void *v11; // rdx
  _DWORD *v12; // rsi
  unsigned __int64 v13; // rbx

  v4 = a3;
  v5 = a1[4];
  v7 = v5 + 8 * a3;
  a1[4] = v7;
  if ( v7 < v5 )
    ++a1[5];
  a1[5] += (unsigned int)a3 >> 29;
  v8 = (v5 >> 3) & 0x3F;
  if ( v8 )
  {
    v9 = 64 - v8;
    v10 = (char *)a1 + v8 + 24;
    v11 = a2;
    if ( (unsigned int)a3 < v9 )
    {
      a3 = (unsigned int)a3;
      return memmove(v10, v11, a3);
    }
    memmove(v10, a2, v9);
    v12 = a1 + 6;
    sub_1E5DCC929A0(a1, a1 + 6);
    a2 = (_OWORD *)((char *)a2 + v9);
    v4 -= v9;
  }
  else
  {
    v12 = a1 + 6;
  }
  if ( v4 >= 0x40 )
  {
    v13 = (unsigned __int64)v4 >> 6;
    do
    {
      *(_OWORD *)v12 = *a2;
      *((_OWORD *)v12 + 1) = a2[1];
      *((_OWORD *)v12 + 2) = a2[2];
      *((_OWORD *)v12 + 3) = a2[3];
      sub_1E5DCC929A0(a1, v12);
      a2 += 4;
      v4 -= 64;
      --v13;
    }
    while ( v13 );
    v12 = a1 + 6;
  }
  a3 = v4;
  v11 = a2;
  v10 = (char *)v12;
  return memmove(v10, v11, a3);
}

