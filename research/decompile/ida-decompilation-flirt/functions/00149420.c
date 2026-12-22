// RVA 0x149420  EA 0x1E5DCD49420  size 289
// name sub_1E5DCD49420
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char *__fastcall sub_1E5DCD49420(char **a1, char *a2, __int64 a3)
{
  char *v3; // rbx
  size_t v4; // rdi
  unsigned __int64 v5; // r8
  size_t v8; // rbp
  unsigned __int64 v9; // rcx
  char *v10; // rax
  _QWORD *v11; // rbx
  size_t v13; // r14

  v3 = *a1;
  v4 = a3 - (_QWORD)a2;
  v5 = a1[2] - *a1;
  if ( v4 <= v5 )
  {
    v13 = a1[1] - v3;
    if ( v4 <= v13 )
    {
      memcpy(v3, a2, v4);
    }
    else
    {
      memcpy(v3, a2, v13);
      v3 = a1[1];
      v4 -= v13;
      memcpy(v3, &a2[v13], v4);
    }
    a1[1] = &v3[v4];
    return &v3[v4];
  }
  else
  {
    v8 = 0x7FFFFFFFFFFFFFFFLL;
    if ( v4 > 0x7FFFFFFFFFFFFFFFLL )
      unknown_libname_69();
    v9 = v5 >> 1;
    if ( v5 <= 0x7FFFFFFFFFFFFFFFLL - (v5 >> 1) )
    {
      v8 = v5 + v9;
      if ( v5 + v9 < v4 )
        v8 = v4;
    }
    if ( v3 )
    {
      std::allocator<char>::deallocate((__int64)a1, v3, v5);
      *a1 = nullptr;
      a1[1] = nullptr;
      a1[2] = nullptr;
    }
    v10 = (char *)sub_1E5DCC108E0(v8);
    *a1 = v10;
    a1[1] = v10;
    v11 = v10;
    a1[2] = &v10[v8];
    memcpy(v10, a2, v4);
    a1[1] = (char *)v11 + v4;
    return (char *)v11 + v4;
  }
}

