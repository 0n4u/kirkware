// RVA 0x4e7418  size 339 B  kind function
// class -
// symbol sub_1E5DD0E7418  category crt-stl
// body is Hex-Rays output, unmodified: 004e7418.c
// RVA 0x4E7418  EA 0x1E5DD0E7418  size 339
// name sub_1E5DD0E7418
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0E7418(char *a1, unsigned __int16 **a2, unsigned __int64 a3, __int64 a4, __int64 a5)
{
  __int64 v5; // rax
  __int64 v6; // rsi
  unsigned __int16 *v7; // rdi
  char *v11; // rbx
  unsigned __int16 *v12; // rbp
  char *v13; // r13
  size_t v14; // rax
  size_t v15; // rsi
  __int64 result; // rax
  __int64 v17; // rbx
  __int64 v18; // [rsp+28h] [rbp-50h]
  char v19[8]; // [rsp+30h] [rbp-48h] BYREF

  v5 = a5;
  v6 = a4;
  v7 = *a2;
  v18 = a4;
  if ( a1 )
  {
    v11 = a1;
    v12 = v7;
    while ( 1 )
    {
      v13 = v19;
      if ( a3 >= 4 )
        v13 = v11;
      v14 = sub_1E5DD0E1C34(v13, *v7, v6, v5);
      v15 = v14;
      if ( v14 == -1 )
        break;
      if ( v13 != v11 )
      {
        if ( a3 < v14 )
          goto LABEL_15;
        memmove(v11, v13, v14);
      }
      if ( v15 )
      {
        if ( !v11[v15 - 1] )
        {
          v12 = nullptr;
          v11 = &v11[v15 - 1];
LABEL_15:
          *a2 = v12;
          return v11 - a1;
        }
        v12 = ++v7;
      }
      else
      {
        ++v7;
      }
      v5 = a5;
      a3 -= v15;
      v11 += v15;
      v6 = v18;
    }
    *a2 = v12;
    return -1;
  }
  else
  {
    v17 = 0;
    result = sub_1E5DD0E1C34(v19, *v7, a4, a5);
    if ( result != -1 )
    {
      while ( !result || v19[result - 1] )
      {
        ++v7;
        v17 += result;
        result = sub_1E5DD0E1C34(v19, *v7, v6, a5);
        if ( result == -1 )
          return result;
      }
      return v17 + result - 1;
    }
  }
  return result;
}

