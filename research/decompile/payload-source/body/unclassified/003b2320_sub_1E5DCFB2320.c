// RVA 0x3b2320  size 255 B  kind function
// class -
// symbol sub_1E5DCFB2320  category unclassified
// body is Hex-Rays output, unmodified: 003b2320.c
// RVA 0x3B2320  EA 0x1E5DCFB2320  size 255
// name sub_1E5DCFB2320
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFB2320(__int64 a1, int a2, const void *a3, unsigned int a4)
{
  size_t v4; // r15
  const void *v5; // rbp
  __int64 v6; // rsi
  unsigned __int64 v8; // rdx
  unsigned __int64 v9; // rcx
  __int64 v10; // rdi
  __int64 result; // rax
  __int64 v12; // rdx

  v4 = a4;
  v5 = a3;
  v6 = a2;
  if ( a2 < 0 || a2 >= *(_DWORD *)(a1 + 28) )
    return 6;
  v8 = *(_QWORD *)(a1 + 16);
  v9 = a4 + *(_QWORD *)(a1 + 8);
  if ( v9 <= v8 )
    goto LABEL_11;
  v10 = (__int64)a3 - *(_QWORD *)a1;
  if ( v10 < 0 || v10 >= v8 )
    v10 = -1;
  do
    v8 = ((v8 >> 2) + v8 + 1024) & 0xFFFFFFFFFFFFFC00uLL;
  while ( v8 < v9 );
  result = sub_1E5DCFBE650(a1);
  if ( !(_DWORD)result )
  {
    if ( v10 >= 0 )
      v5 = (const void *)(v10 + *(_QWORD *)a1);
LABEL_11:
    if ( *(_QWORD *)a1 )
      v12 = *(_QWORD *)a1 + *(_QWORD *)(a1 + 8);
    else
      v12 = 0;
    *(_QWORD *)(*(_QWORD *)(a1 + 32) + 8 * v6) = v12;
    *(_DWORD *)(*(_QWORD *)(a1 + 40) + 4 * v6) = v4;
    if ( (_DWORD)v4 )
      memmove((void *)(*(_QWORD *)a1 + *(_QWORD *)(a1 + 8)), v5, v4);
    *(_QWORD *)(a1 + 8) += v4;
    return 0;
  }
  return result;
}

