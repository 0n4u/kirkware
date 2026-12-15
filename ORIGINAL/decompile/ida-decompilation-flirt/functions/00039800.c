// RVA 0x39800  EA 0x1E5DCC39800  size 397
// name sub_1E5DCC39800
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall sub_1E5DCC39800(_QWORD *Src, size_t Size, size_t a3, char a4)
{
  size_t v4; // rsi
  int v6; // r12d
  unsigned __int64 v9; // r15
  _QWORD *v10; // rax
  char *v11; // rbx
  __int64 v12; // rbx
  size_t v13; // r13
  unsigned __int64 v14; // rcx
  unsigned __int64 v15; // rdx
  _QWORD *v16; // rax
  size_t v17; // rsi
  _QWORD *v18; // r12
  char *v19; // r13
  _QWORD *v20; // rbx

  v4 = Src[2];
  v6 = a4;
  if ( v4 < Size )
    unknown_libname_68();
  v9 = Src[3];
  if ( a3 > v9 - v4 )
  {
    v12 = 0x7FFFFFFFFFFFFFFFLL;
    if ( 0x7FFFFFFFFFFFFFFFLL - v4 < a3 )
      sub_1E5DCC05CE0();
    v13 = v4 + a3;
    v14 = (v4 + a3) | 0xF;
    if ( v14 <= 0x7FFFFFFFFFFFFFFFLL )
    {
      v15 = v9 >> 1;
      if ( v9 <= 0x7FFFFFFFFFFFFFFFLL - (v9 >> 1) )
      {
        v12 = (v4 + a3) | 0xF;
        if ( v14 < v9 + v15 )
          v12 = v9 + v15;
      }
    }
    v16 = sub_1E5DCC108E0(v12 + 1);
    v17 = v4 - Size;
    Src[2] = v13;
    Src[3] = v12;
    v18 = v16;
    v19 = (char *)v16 + Size;
    if ( v9 <= 0xF )
    {
      memcpy(v16, Src, Size);
      memset(v19, a4, a3);
      memcpy(&v19[a3], (char *)Src + Size, v17 + 1);
    }
    else
    {
      v20 = (_QWORD *)*Src;
      memcpy(v16, (const void *)*Src, Size);
      memset(v19, a4, a3);
      memcpy(&v19[a3], (char *)v20 + Size, v17 + 1);
      std::string::_Deallocate_for_capacity((__int64)Src, v20, v9);
    }
    *Src = v18;
  }
  else
  {
    Src[2] = v4 + a3;
    v10 = Src;
    if ( v9 > 0xF )
      v10 = (_QWORD *)*Src;
    v11 = (char *)v10 + Size;
    memcpy((char *)v10 + Size + a3, (char *)v10 + Size, v4 - Size + 1);
    memset(v11, v6, a3);
  }
  return Src;
}

