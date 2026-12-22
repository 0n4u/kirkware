// RVA 0x273a30  size 269 B  kind function
// class -
// symbol sub_1E5DCE73A30  category unclassified
// body is Hex-Rays output, unmodified: 00273a30.c
// RVA 0x273A30  EA 0x1E5DCE73A30  size 269
// name sub_1E5DCE73A30
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char *__fastcall sub_1E5DCE73A30(unsigned __int64 *a1, size_t a2, unsigned __int8 *a3)
{
  char *v3; // rbx
  unsigned __int64 v6; // r8
  unsigned __int64 v8; // rbp
  unsigned __int64 v9; // rcx
  unsigned __int64 v10; // rax
  void *v11; // rcx
  int v12; // edx
  char *result; // rax
  unsigned __int64 v14; // rbp
  size_t v15; // rbp
  char *v16; // rbx
  size_t v17; // rsi

  v3 = (char *)*a1;
  v6 = a1[2] - *a1;
  if ( a2 <= v6 )
  {
    v14 = a1[1];
    v11 = (void *)*a1;
    v15 = v14 - (_QWORD)v3;
    v12 = *a3;
    if ( a2 > v15 )
    {
      memset(v11, v12, v15);
      v16 = (char *)a1[1];
      v17 = a2 - v15;
      memset(v16, *a3, v17);
      result = &v16[v17];
      goto LABEL_10;
    }
  }
  else
  {
    v8 = 0x7FFFFFFFFFFFFFFFLL;
    if ( a2 > 0x7FFFFFFFFFFFFFFFLL )
      sub_1E5DCC21F50();
    v9 = v6 >> 1;
    if ( v6 <= 0x7FFFFFFFFFFFFFFFLL - (v6 >> 1) )
    {
      v8 = v6 + v9;
      if ( v6 + v9 < a2 )
        v8 = a2;
    }
    if ( v3 )
    {
      sub_1E5DCC10E30((__int64)a1, v3, v6);
      *a1 = 0;
      a1[1] = 0;
      a1[2] = 0;
    }
    v10 = operator_new(v8);
    *a1 = v10;
    v3 = (char *)v10;
    a1[1] = v10;
    a1[2] = v10 + v8;
    v11 = (void *)v10;
    v12 = *a3;
  }
  memset(v11, v12, a2);
  result = &v3[a2];
LABEL_10:
  a1[1] = (unsigned __int64)result;
  return result;
}

