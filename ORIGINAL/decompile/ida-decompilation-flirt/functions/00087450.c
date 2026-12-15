// RVA 0x87450  EA 0x1E5DCC87450  size 329
// name sub_1E5DCC87450
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

const void **__fastcall sub_1E5DCC87450(const void **Src, unsigned __int64 a2, __int64 a3, const void *a4, __int64 a5)
{
  const void *v5; // r15
  __int64 v6; // rbx
  char *v9; // rbp
  unsigned __int64 v10; // r14
  unsigned __int64 v11; // rdx
  unsigned __int64 v12; // rcx
  __int64 v13; // rcx
  _QWORD *v14; // rax
  _QWORD *v15; // rsi
  size_t v16; // r8
  char *v17; // rbp
  _WORD *v18; // r15
  size_t v19; // r12
  const void *v20; // rbx

  v5 = Src[2];
  v6 = 0x7FFFFFFFFFFFFFFELL;
  if ( 0x7FFFFFFFFFFFFFFELL - (__int64)v5 < a2 )
    sub_1E5DCC05CE0();
  v9 = (char *)v5 + a2;
  v10 = (unsigned __int64)Src[3];
  v11 = ((unsigned __int64)v5 + a2) | 7;
  if ( v11 > 0x7FFFFFFFFFFFFFFELL || (v12 = v10 >> 1, v10 > 0x7FFFFFFFFFFFFFFELL - (v10 >> 1)) )
  {
    v13 = 0x7FFFFFFFFFFFFFFFLL;
  }
  else
  {
    v6 = v11;
    if ( v11 < v10 + v12 )
      v6 = v10 + v12;
    v13 = v6 + 1;
    if ( (unsigned __int64)(v6 + 1) > 0x7FFFFFFFFFFFFFFFLL )
      __scrt_throw_std_bad_alloc();
  }
  v14 = sub_1E5DCC108E0(2 * v13);
  Src[2] = v9;
  v15 = v14;
  Src[3] = (const void *)v6;
  v16 = 2LL * (_QWORD)v5;
  v17 = (char *)v14 + 2 * (_QWORD)v5;
  v18 = (_WORD *)v14 + (_QWORD)v5 + a5;
  v19 = 2 * a5;
  if ( v10 <= 7 )
  {
    memcpy(v14, Src, v16);
    memcpy(v17, a4, v19);
    *v18 = 0;
  }
  else
  {
    v20 = *Src;
    memcpy(v14, *Src, v16);
    memcpy(v17, a4, v19);
    *v18 = 0;
    unknown_libname_86(Src, v20, v10);
  }
  *Src = v15;
  return Src;
}

