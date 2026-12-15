// RVA 0x525340  size 214 B  kind function
// class -
// symbol sub_1E5DD125340  category unclassified
// body is Hex-Rays output, unmodified: 00525340.c
// RVA 0x525340  EA 0x1E5DD125340  size 214
// name sub_1E5DD125340
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD125340(unsigned int *a1, char *a2, size_t a3)
{
  size_t v3; // rbx
  char *v4; // rdi
  unsigned int v6; // ebp
  size_t v7; // r14
  unsigned int v8; // eax
  __int64 result; // rax

  v3 = a3;
  v4 = a2;
  if ( !a3 )
    return 0;
  v6 = *a1 & 0x3F;
  v7 = 64 - v6;
  v8 = a3 + *a1;
  *a1 = v8;
  if ( v8 < (unsigned int)a3 )
    ++a1[1];
  if ( v6 && a3 >= v7 )
  {
    memmove((char *)a1 + v6 + 28, a2, 64 - v6);
    result = sub_1E5DD123A90(a1, a1 + 7);
    if ( (_DWORD)result )
      return result;
    v4 += v7;
    v3 -= v7;
    v6 = 0;
  }
  if ( v3 < 0x40 )
  {
LABEL_11:
    if ( v3 )
      memmove((char *)a1 + v6 + 28, v4, v3);
    return 0;
  }
  while ( 1 )
  {
    result = sub_1E5DD123A90(a1, (unsigned int *)v4);
    if ( (_DWORD)result )
      return result;
    v4 += 64;
    v3 -= 64LL;
    if ( v3 < 0x40 )
      goto LABEL_11;
  }
}

