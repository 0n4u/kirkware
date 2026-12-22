// RVA 0x273A30  EA 0x1E5DCE73A30  size 269
// name sub_1E5DCE73A30
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char *__fastcall sub_1E5DCE73A30(void **a1, size_t a2, unsigned __int8 *a3)
{
  char *v3; // rbx
  unsigned __int64 v6; // r8
  size_t v8; // rbp
  unsigned __int64 v9; // rcx
  _QWORD *v10; // rax
  void *v11; // rcx
  int v12; // edx
  char *result; // rax
  _BYTE *v14; // rbp
  size_t v15; // rbp
  char *v16; // rbx
  size_t v17; // rsi

  v3 = (char *)*a1;
  v6 = (_BYTE *)a1[2] - (_BYTE *)*a1;
  if ( a2 <= v6 )
  {
    v14 = a1[1];
    v11 = *a1;
    v15 = v14 - v3;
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
      unknown_libname_69();
    v9 = v6 >> 1;
    if ( v6 <= 0x7FFFFFFFFFFFFFFFLL - (v6 >> 1) )
    {
      v8 = v6 + v9;
      if ( v6 + v9 < a2 )
        v8 = a2;
    }
    if ( v3 )
    {
      std::allocator<char>::deallocate((__int64)a1, v3, v6);
      *a1 = nullptr;
      a1[1] = nullptr;
      a1[2] = nullptr;
    }
    v10 = sub_1E5DCC108E0(v8);
    *a1 = v10;
    v3 = (char *)v10;
    a1[1] = v10;
    a1[2] = (char *)v10 + v8;
    v11 = v10;
    v12 = *a3;
  }
  memset(v11, v12, a2);
  result = &v3[a2];
LABEL_10:
  a1[1] = result;
  return result;
}

