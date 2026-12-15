// RVA 0x392ef0  size 459 B  kind function
// class -
// symbol sub_1E5DCF92EF0  category unclassified
// body is Hex-Rays output, unmodified: 00392ef0.c
// RVA 0x392EF0  EA 0x1E5DCF92EF0  size 459
// name sub_1E5DCF92EF0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF92EF0(__int64 a1, unsigned int a2, _BYTE *a3, int *a4)
{
  unsigned int *v4; // r12
  __int64 v5; // rbp
  int *v6; // rsi
  unsigned int v8; // ebx
  __int64 v9; // rax
  signed __int64 v10; // r9
  int *v11; // rcx
  __int64 v12; // rdx
  unsigned __int16 **v13; // rdi
  unsigned __int16 *v14; // rdi
  int *v15; // r14
  __int64 v16; // r15
  unsigned int v17; // edx
  unsigned int v18; // eax
  __int64 v19; // r11
  int v20; // r10d
  int v21; // r8d
  __int64 v22; // rdi
  __int64 result; // rax
  unsigned int *v24; // rdi
  int v25; // ecx
  unsigned int v26; // ebx

  v4 = *(unsigned int **)(a1 + 1040);
  v5 = a2;
  v6 = a4;
  if ( a2 > *v4 )
    v5 = *v4;
  v8 = 0;
  if ( (_DWORD)v5 )
  {
    if ( (unsigned int)v5 < 4 || (v9 = (unsigned int)(v5 - 1), a4 <= (int *)&a3[4 * v9]) && &a4[v9] >= (int *)a3 )
    {
      v10 = a3 - (_BYTE *)a4;
      v11 = v6;
      v12 = (unsigned int)v5;
      v8 = v5;
      do
      {
        *v11 = *(int *)((char *)v11 + v10);
        ++v11;
        --v12;
      }
      while ( v12 );
    }
    else
    {
      memmove(a4, a3, 4LL * (unsigned int)v5);
      do
        ++v8;
      while ( v8 < (unsigned int)v5 );
    }
  }
  if ( v8 < a2 )
    memset(&v6[v8], 0, 4LL * (a2 - v8));
  v13 = *((unsigned __int16 ***)v4 + 7);
  if ( v13 && (v14 = *v13) != nullptr && (_DWORD)v5 )
  {
    v15 = v6;
    v16 = (unsigned int)v5;
    do
    {
      v17 = *v14;
      v18 = 1;
      if ( v17 > 1 )
      {
        v19 = *((_QWORD *)v14 + 1);
        v20 = *v15;
        while ( 1 )
        {
          v21 = *(_DWORD *)(v19 + 8LL * v18 + 4);
          if ( v20 < v21 )
            break;
          if ( ++v18 >= v17 )
            goto LABEL_24;
        }
        *v15 = *(_DWORD *)(*((_QWORD *)v14 + 1) + 8LL * (v18 - 1))
             + sub_1E5DCF77650(
                 v20 - *(_DWORD *)(v19 + 8LL * (v18 - 1) + 4),
                 *(_DWORD *)(v19 + 8LL * v18) - *(_DWORD *)(v19 + 8LL * (v18 - 1)),
                 v21 - *(_DWORD *)(v19 + 8LL * (v18 - 1) + 4));
      }
LABEL_24:
      ++v15;
      v14 += 8;
      --v16;
    }
    while ( v16 );
    v22 = *(_QWORD *)(*((_QWORD *)v4 + 3) + 16LL);
  }
  else
  {
    result = *((_QWORD *)v4 + 3);
    v22 = *(_QWORD *)(result + 16);
    if ( !(_DWORD)v5 )
      return result;
  }
  v24 = (unsigned int *)(v22 + 12);
  do
  {
    v25 = *v6;
    v26 = *v24;
    if ( *v6 >= 0 )
    {
      if ( v25 <= 0 )
        result = v26;
      else
        result = v26 + (unsigned int)sub_1E5DCF77760(v25, v24[1] - v26);
    }
    else
    {
      result = v26 + (unsigned int)sub_1E5DCF77760(v25, v26 - *(v24 - 1));
    }
    *v6 = result;
    v24 += 8;
    ++v6;
    --v5;
  }
  while ( v5 );
  return result;
}

