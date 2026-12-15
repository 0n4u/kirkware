// RVA 0x242510  size 283 B  kind function
// class -
// symbol sub_1E5DCE42510  category unclassified
// body is Hex-Rays output, unmodified: 00242510.c
// RVA 0x242510  EA 0x1E5DCE42510  size 283
// name sub_1E5DCE42510
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

float *__fastcall sub_1E5DCE42510(
        char *a1,
        char *a2,
        char *a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        __int64 a11,
        __int64 a12)
{
  char *v13; // rbx
  float *result; // rax
  _QWORD *v16; // rcx
  __int64 v17; // r11
  char *v18; // rdi
  __int128 v19; // xmm6
  size_t v20; // rdi
  __int128 v21; // xmm6

  if ( a2 != a3 )
  {
    v13 = a1;
    if ( a1 != a2 )
    {
      while ( 1 )
      {
        result = *((float **)v13 + 1);
        if ( result[13] > *(float *)(*((_QWORD *)a2 + 1) + 52LL) )
          break;
        v13 += 16;
        --a4;
        if ( v13 == a2 )
          return result;
      }
      do
      {
        v16 = a3;
        v17 = a5;
        v18 = a3;
        --a5;
        a3 -= 16;
        if ( a2 == a3 )
        {
          v21 = *(_OWORD *)a2;
          result = (float *)memmove((char *)v16 - (a2 - v13), v13, a2 - v13);
          *(_OWORD *)v13 = v21;
          return result;
        }
      }
      while ( *(float *)(*((_QWORD *)a2 - 1) + 52LL) <= *(float *)(*((_QWORD *)a3 + 1) + 52LL) );
      if ( a4 == 1 )
      {
        v19 = *(_OWORD *)v13;
        v20 = v18 - a2;
        result = (float *)memmove(v13, a2, v20);
        *(_OWORD *)&v13[v20] = v19;
      }
      else
      {
        return (float *)sub_1E5DCE435F0((_DWORD)v13, (_DWORD)a2, (_DWORD)v18, a4, v17, a6, a7, a8, a9, a10, a11, a12);
      }
    }
  }
  return result;
}

