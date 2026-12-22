// RVA 0x1dda00  size 587 B  kind function
// class -
// symbol sub_1E5DCDDDA00  category unclassified
// body is Hex-Rays output, unmodified: 001dda00.c
// RVA 0x1DDA00  EA 0x1E5DCDDDA00  size 587
// name sub_1E5DCDDDA00
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCDDDA00(const void *a1, size_t a2)
{
  __int64 v2; // r12
  size_t v3; // r15
  const void *v4; // rbp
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
  unsigned __int8 *v18; // rbp
  __int64 v19; // rax
  _BYTE *v20; // r14
  __int64 v21; // rdi
  __int64 v22; // rax
  __int64 v23; // rbx
  __int64 result; // rax
  __int64 k; // rdi
  size_t v27; // [rsp+78h] [rbp+10h]
  void *v28; // [rsp+88h] [rbp+20h]

  v27 = a2;
  v2 = qword_1E5DD3EA8C8;
  v3 = a2;
  v4 = a1;
  if ( !a2 )
  {
    v3 = -1;
    do
      ++v3;
    while ( *((_BYTE *)a1 + v3) );
    v27 = v3;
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
  v28 = v9;
  v10 = (unsigned __int64)v9 + v3;
  memmove(v9, v4, v3);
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
        if ( *v15 == 91 && j > v15 && *(j - 1) == 93 )
        {
          v18 = v15 + 1;
          *(j - 1) = 0;
          v19 = sub_1E5DD16BB50(v15 + 1, 93);
          v20 = (_BYTE *)v19;
          if ( v19 )
          {
            v21 = sub_1E5DD16BB50(v19 + 1, 91);
            if ( v21 )
            {
              *v20 = 0;
              v22 = sub_1E5DCDDD960(v18);
              v14 = v22;
              if ( v22 )
                v16 = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(v22 + 32))(v2, v22, v21 + 1);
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
    v3 = v27;
    v4 = a1;
    v9 = v28;
  }
  *(_BYTE *)(v2 + 24336) = 1;
  memmove(v9, v4, v3);
  v23 = *(_QWORD *)(v2 + 24368);
  result = *(int *)(v2 + 24360);
  for ( k = v23 + 72 * result; v23 != k; v23 += 72 )
  {
    result = *(_QWORD *)(v23 + 48);
    if ( result )
      result = ((__int64 (__fastcall *)(__int64, __int64))result)(v2, v23);
  }
  return result;
}

