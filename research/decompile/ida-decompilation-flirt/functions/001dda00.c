// RVA 0x1DDA00  EA 0x1E5DCDDDA00  size 587
// name sub_1E5DCDDDA00
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCDDDA00(_BYTE *Src, size_t Size)
{
  __int64 v2; // r12
  size_t v3; // r15
  _BYTE *v4; // rbp
  int v5; // ecx
  int v6; // ebx
  int v7; // eax
  __int64 v8; // rdx
  void *v9; // r14
  unsigned __int64 v10; // rsi
  __int64 v11; // rbx
  __int64 i; // rdi
  void (__fastcall *v13)(__int64, __int64); // rax
  __int64 v14; // r13
  _BYTE *v15; // rcx
  __int64 v16; // r15
  _BYTE *j; // rbx
  _BYTE *v18; // rdi
  void *v19; // rbp
  char *v20; // rax
  _BYTE *v21; // r14
  void *v22; // rdi
  __int64 v23; // rax
  __int64 v24; // rbx
  __int64 result; // rax
  __int64 k; // rdi
  size_t v28; // [rsp+78h] [rbp+10h]
  void *v29; // [rsp+88h] [rbp+20h]

  v28 = Size;
  v2 = qword_1E5DD3EA8C8;
  v3 = Size;
  v4 = Src;
  if ( !Size )
  {
    v3 = -1;
    do
      ++v3;
    while ( Src[v3] );
    v28 = v3;
  }
  v5 = *(_DWORD *)(qword_1E5DD3EA8C8 + 24348);
  v6 = v3 + 1;
  if ( (int)v3 + 1 > v5 )
  {
    if ( v5 )
      v7 = v5 + v5 / 2;
    else
      v7 = 8;
    v8 = (unsigned int)v6;
    if ( v7 > v6 )
      v8 = (unsigned int)v7;
    sub_1E5DCDDF410(qword_1E5DD3EA8C8 + 24344, v8);
  }
  *(_DWORD *)(v2 + 24344) = v6;
  v9 = *(void **)(v2 + 24352);
  v29 = v9;
  v10 = (unsigned __int64)v9 + v3;
  memcpy(v9, v4, v3);
  *((_BYTE *)v9 + v3) = 0;
  v11 = *(_QWORD *)(v2 + 24368);
  for ( i = v11 + 72LL * *(int *)(v2 + 24360); v11 != i; v11 += 72 )
  {
    v13 = *(void (__fastcall **)(__int64, __int64))(v11 + 24);
    if ( v13 )
      v13(v2, v11);
  }
  v14 = 0;
  v15 = v9;
  if ( (unsigned __int64)v9 < v10 )
  {
    v16 = 0;
    do
    {
      while ( *v15 == 10 || *v15 == 13 )
        ++v15;
      for ( j = v15; (unsigned __int64)j < v10; ++j )
      {
        if ( *j == 10 )
          break;
        if ( *j == 13 )
          break;
      }
      *j = 0;
      if ( *v15 != 59 )
      {
        if ( *v15 == 91 && j > v15 && (v18 = j - 1, *(j - 1) == 93) )
        {
          v19 = v15 + 1;
          *v18 = 0;
          v20 = (char *)memchr(v19, 93, v18 - (_BYTE *)v19);
          v21 = v20;
          if ( v20 )
          {
            v22 = memchr(v20 + 1, 91, v18 - (v20 + 1));
            if ( v22 )
            {
              *v21 = 0;
              v23 = sub_1E5DCDDD960((unsigned __int8 *)v19);
              v14 = v23;
              if ( v23 )
                v16 = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(v23 + 32))(v2, v23, (__int64)v22 + 1);
              else
                v16 = 0;
            }
          }
        }
        else if ( v14 && v16 )
        {
          (*(void (__fastcall **)(__int64, __int64, __int64, _BYTE *))(v14 + 40))(v2, v14, v16, v15);
        }
      }
      v15 = j + 1;
    }
    while ( (unsigned __int64)(j + 1) < v10 );
    v3 = v28;
    v4 = Src;
    v9 = v29;
  }
  *(_BYTE *)(v2 + 24336) = 1;
  memcpy(v9, v4, v3);
  v24 = *(_QWORD *)(v2 + 24368);
  result = *(int *)(v2 + 24360);
  for ( k = v24 + 72 * result; v24 != k; v24 += 72 )
  {
    result = *(_QWORD *)(v24 + 48);
    if ( result )
      result = ((__int64 (__fastcall *)(__int64, __int64))result)(v2, v24);
  }
  return result;
}

