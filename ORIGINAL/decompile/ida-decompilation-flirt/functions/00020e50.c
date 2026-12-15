// RVA 0x20E50  EA 0x1E5DCC20E50  size 455
// name sub_1E5DCC20E50
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

const void **__fastcall sub_1E5DCC20E50(const void **Src, size_t Size, char *a3, size_t a4)
{
  size_t v4; // rsi
  const void **v8; // rdi
  unsigned __int64 v9; // r15
  char *v10; // r15
  size_t v11; // rbx
  __int64 v12; // rbx
  unsigned __int64 v13; // rdx
  unsigned __int64 v14; // rcx
  _QWORD *v15; // r13
  char *v16; // rbx
  size_t v17; // rsi
  char *v18; // rbx

  v4 = (size_t)Src[2];
  v8 = Src;
  if ( v4 < Size )
    unknown_libname_68();
  v9 = (unsigned __int64)Src[3];
  if ( a4 > v9 - v4 )
  {
    v12 = 0x7FFFFFFFFFFFFFFFLL;
    if ( 0x7FFFFFFFFFFFFFFFLL - v4 < a4 )
      sub_1E5DCC05CE0();
    v13 = (v4 + a4) | 0xF;
    if ( v13 <= 0x7FFFFFFFFFFFFFFFLL )
    {
      v14 = v9 >> 1;
      if ( v9 <= 0x7FFFFFFFFFFFFFFFLL - (v9 >> 1) )
      {
        v12 = (v4 + a4) | 0xF;
        if ( v13 < v9 + v14 )
          v12 = v9 + v14;
      }
    }
    v15 = sub_1E5DCC108E0(v12 + 1);
    v8[3] = (const void *)v12;
    v16 = (char *)v15 + Size;
    v8[2] = (const void *)(v4 + a4);
    v17 = v4 - Size;
    if ( v9 <= 0xF )
    {
      memcpy(v15, v8, Size);
      memcpy(v16, a3, a4);
      memcpy(&v16[a4], (char *)v8 + Size, v17 + 1);
    }
    else
    {
      v18 = (char *)*v8;
      memcpy(v15, *v8, Size);
      memcpy((char *)v15 + Size, a3, a4);
      memcpy((char *)v15 + Size + a4, &v18[Size], v17 + 1);
      std::string::_Deallocate_for_capacity((__int64)v8, v18, v9);
    }
    *v8 = v15;
  }
  else
  {
    Src[2] = (const void *)(v4 + a4);
    if ( v9 > 0xF )
      Src = (const void **)*Src;
    v10 = (char *)Src + Size;
    if ( &a3[a4] <= (char *)Src + Size || a3 > (char *)Src + v4 )
    {
      v11 = a4;
    }
    else if ( v10 > a3 )
    {
      v11 = v10 - a3;
    }
    else
    {
      v11 = 0;
    }
    memcpy(&v10[a4], v10, v4 - Size + 1);
    memcpy(v10, a3, v11);
    memcpy(&v10[v11], &a3[v11 + a4], a4 - v11);
  }
  return v8;
}

