// RVA 0x242510  EA 0x1E5DCE42510  size 283
// name sub_1E5DCE42510
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

float *__fastcall sub_1E5DCE42510(char *Src, char *a2, char *a3, __int64 a4, __int64 a5, void *a6, __int64 a7, char a8)
{
  char *v9; // rbx
  float *result; // rax
  _QWORD *v12; // rcx
  __int64 v13; // r11
  char *v14; // rdi
  __int128 v15; // xmm6
  size_t v16; // rdi
  __int128 v17; // xmm6

  if ( a2 != a3 )
  {
    v9 = Src;
    if ( Src != a2 )
    {
      while ( 1 )
      {
        result = *((float **)v9 + 1);
        if ( result[13] > *(float *)(*((_QWORD *)a2 + 1) + 52LL) )
          break;
        v9 += 16;
        --a4;
        if ( v9 == a2 )
          return result;
      }
      do
      {
        v12 = a3;
        v13 = a5;
        v14 = a3;
        --a5;
        a3 -= 16;
        if ( a2 == a3 )
        {
          v17 = *(_OWORD *)a2;
          result = (float *)memcpy((char *)v12 - (a2 - v9), v9, a2 - v9);
          *(_OWORD *)v9 = v17;
          return result;
        }
      }
      while ( *(float *)(*((_QWORD *)a2 - 1) + 52LL) <= *(float *)(*((_QWORD *)a3 + 1) + 52LL) );
      if ( a4 == 1 )
      {
        v15 = *(_OWORD *)v9;
        v16 = v14 - a2;
        result = (float *)memcpy(v9, a2, v16);
        *(_OWORD *)&v9[v16] = v15;
      }
      else
      {
        return (float *)sub_1E5DCE435F0(v9, v13, a6, a7, a8);
      }
    }
  }
  return result;
}

