// RVA 0x489b00  size 468 B  kind function
// class -
// symbol sub_1E5DD089B00  category unclassified
// body is Hex-Rays output, unmodified: 00489b00.c
// RVA 0x489B00  EA 0x1E5DD089B00  size 468
// name sub_1E5DD089B00
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD089B00(_QWORD *a1, void *a2, __int64 a3)
{
  __int64 v5; // rbx
  char *v6; // r14
  const void **v7; // rdi
  __int64 v8; // rcx
  const void *v9; // rdx
  __int64 v10; // rax
  char *v11; // rsi
  void *v12; // rax
  __int64 v13; // rbx
  unsigned int v15; // esi
  _QWORD *v16; // rdi
  void *v17; // rcx
  _QWORD v18[10]; // [rsp+20h] [rbp-98h] BYREF

  if ( !a1 || !a2 )
    return 11;
  v5 = 0;
  if ( *a1 == -1 )
  {
LABEL_14:
    v13 = 2 * v5;
    v18[v13] = -1;
    v18[v13 + 1] = 0;
    memmove(a2, v18, v13 * 8 + 16);
    return 0;
  }
  v6 = (char *)((char *)v18 - (char *)a1);
  v7 = (const void **)(a1 + 1);
  v8 = 0x4000000000000001LL;
  while ( 1 )
  {
    if ( v5 == 4 )
    {
      v15 = 8;
      goto LABEL_21;
    }
    v9 = *(v7 - 1);
    *(const void **)((char *)v7 + (_QWORD)v6 - 8) = v9;
    if ( !*v7 )
    {
      *(const void **)((char *)v7 + (_QWORD)v6) = nullptr;
      goto LABEL_13;
    }
    v10 = 0;
    if ( v9 != (const void *)0x4000000000000001LL )
      break;
LABEL_11:
    v11 = (char *)&qword_1E5DD1CB600[3 * v10];
    v12 = (void *)sub_1E5DD087470(*((_QWORD *)v11 + 1), a3);
    *(const void **)((char *)v7 + (_QWORD)v6) = v12;
    if ( !v12 )
    {
      v15 = 5;
      goto LABEL_18;
    }
    memmove(v12, *v7, *((_QWORD *)v11 + 1));
    v8 = 0x4000000000000001LL;
LABEL_13:
    v7 += 2;
    ++v5;
    if ( *(v7 - 1) == (const void *)-1LL )
      goto LABEL_14;
  }
  while ( v8 != -1 )
  {
    ++v10;
    v8 = qword_1E5DD1CB600[3 * v10];
    if ( v9 == (const void *)v8 )
      goto LABEL_11;
  }
  v15 = 8;
LABEL_18:
  if ( !v5 )
    return v15;
LABEL_21:
  v16 = &v18[2 * v5 + 1];
  do
  {
    v17 = (void *)*(v16 - 2);
    v16 -= 2;
    sub_1E5DD087A50(v17, a3);
    --v5;
  }
  while ( v5 );
  return v15;
}

