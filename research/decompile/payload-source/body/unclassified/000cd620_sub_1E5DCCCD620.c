// RVA 0xcd620  size 302 B  kind function
// class -
// symbol sub_1E5DCCCD620  category unclassified
// body is Hex-Rays output, unmodified: 000cd620.c
// RVA 0xCD620  EA 0x1E5DCCCD620  size 302
// name sub_1E5DCCCD620
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

size_t **__fastcall sub_1E5DCCCD620(size_t **a1, size_t *a2, size_t *a3, __int64 a4)
{
  size_t *v7; // rax
  size_t *v8; // rsi
  size_t *i; // rdi
  const void *v10; // rdx
  const void *v11; // rcx
  size_t v12; // r8
  unsigned __int64 v13; // rdx
  _QWORD *v14; // rcx

  v7 = sub_1E5DCC2E3F0(a2, a3, (const void **)a4);
  v8 = v7;
  if ( v7 != a3 )
  {
    for ( i = v7 + 4; i != a3; i += 4 )
    {
      v10 = (const void *)a4;
      if ( *(_QWORD *)(a4 + 24) > 0xFu )
        v10 = *(const void **)a4;
      v11 = i;
      v12 = i[2];
      if ( i[3] > 0xF )
        v11 = (const void *)*i;
      if ( v12 != *(_QWORD *)(a4 + 16) || v12 && memcmp(v11, v10, v12) )
      {
        if ( v8 != i )
        {
          v13 = v8[3];
          if ( v13 > 0xF )
          {
            v14 = (_QWORD *)*v8;
            if ( v13 + 1 >= 0x1000 )
            {
              if ( (unsigned __int64)v14 - *(v14 - 1) - 8 > 0x1F )
                invalid_parameter_noinfo_noreturn();
              v14 = (_QWORD *)*(v14 - 1);
            }
            operator_delete(v14);
          }
          v8[2] = 0;
          v8[3] = 15;
          *(_BYTE *)v8 = 0;
          *(_OWORD *)v8 = *(_OWORD *)i;
          *((_OWORD *)v8 + 1) = *((_OWORD *)i + 1);
          i[2] = 0;
          i[3] = 15;
          *(_BYTE *)i = 0;
        }
        v8 += 4;
      }
    }
  }
  *a1 = v8;
  return a1;
}

