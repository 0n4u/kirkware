// RVA 0x353350  size 567 B  kind function
// class -
// symbol sub_1E5DCF53350  category unclassified
// body is Hex-Rays output, unmodified: 00353350.c
// RVA 0x353350  EA 0x1E5DCF53350  size 567
// name sub_1E5DCF53350
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF53350(__int64 a1)
{
  __int64 v1; // r14
  __int64 v2; // rbp
  __int64 v4; // rdi
  __int64 v5; // rdx
  _BYTE *v6; // rcx
  __int64 v7; // r13
  __int16 v8; // r15
  int v9; // r8d
  int v10; // r9d
  int v11; // edx
  int v12; // eax
  char *v13; // rcx
  int v14; // ecx
  int v15; // esi
  __int64 v16; // r10
  int v17; // r8d
  int v18; // eax
  char v19; // r11
  int i; // edx
  char v21; // r8
  char *v22; // rcx
  char v23; // al
  int v24; // esp
  int v25; // ecx
  int v26; // edx
  _WORD *k; // rcx
  __int64 result; // rax
  char v29; // [rsp+20h] [rbp-138h] BYREF
  char j; // [rsp+21h] [rbp-137h] BYREF

  v1 = *(_QWORD *)(a1 + 56);
  v2 = *(_QWORD *)(a1 + 64);
  v4 = *(_QWORD *)(a1 + 72);
  v5 = 256;
  *(_DWORD *)(a1 + 124) = 0;
  v6 = (_BYTE *)(a1 + 384);
  do
  {
    if ( *(v6 - 256) )
    {
      *v6 = *(_BYTE *)(a1 + 124);
      ++*(_DWORD *)(a1 + 124);
    }
    ++v6;
    --v5;
  }
  while ( v5 );
  v7 = *(int *)(a1 + 124);
  v8 = v7 + 1;
  if ( (int)v7 + 1 >= 0 )
    memset((void *)(a1 + 672), 0, 4LL * (unsigned int)(v7 + 2));
  v9 = *(_DWORD *)(a1 + 124);
  v10 = 0;
  v11 = 0;
  v12 = 0;
  if ( v9 > 0 )
  {
    v13 = &v29;
    do
      *v13++ = v12++;
    while ( v12 < v9 );
  }
  v14 = *(_DWORD *)(a1 + 108);
  v15 = 0;
  if ( v14 > 0 )
  {
    v16 = 0;
    do
    {
      v17 = *(_DWORD *)(v1 + 4LL * v15);
      v18 = v17 - 1;
      if ( v17 - 1 < 0 )
        v18 = v17 + v14 - 1;
      v19 = *(_BYTE *)(*(unsigned __int8 *)(v18 + v2) + a1 + 384);
      if ( v29 == v19 )
      {
        ++v11;
      }
      else
      {
        if ( v11 > 0 )
        {
          for ( i = v11 - 1; ; i = (i - 2) / 2 )
          {
            if ( (i & 1) != 0 )
            {
              *(_WORD *)(v4 + 2 * v16) = 1;
              ++*(_DWORD *)(a1 + 676);
            }
            else
            {
              *(_WORD *)(v4 + 2 * v16) = 0;
              ++*(_DWORD *)(a1 + 672);
            }
            ++v16;
            ++v10;
            if ( i < 2 )
              break;
          }
          v11 = 0;
        }
        v21 = j;
        v22 = &j;
        for ( j = v29; v19 != v21; *v22 = v23 )
        {
          ++v22;
          v23 = v21;
          v21 = *v22;
        }
        v29 = v21;
        v25 = (_DWORD)v22 - (v24 + 32);
        ++v10;
        *(_WORD *)(v4 + 2 * v16++) = v25 + 1;
        ++*(_DWORD *)(a1 + 4LL * v25 + 676);
      }
      v14 = *(_DWORD *)(a1 + 108);
      ++v15;
    }
    while ( v15 < v14 );
    v8 = v7 + 1;
    if ( v11 > 0 )
    {
      v26 = v11 - 1;
      for ( k = (_WORD *)(v4 + 2LL * v10); ; ++k )
      {
        if ( (v26 & 1) != 0 )
        {
          *k = 1;
          ++*(_DWORD *)(a1 + 676);
        }
        else
        {
          *k = 0;
          ++*(_DWORD *)(a1 + 672);
        }
        ++v10;
        if ( v26 < 2 )
          break;
        v26 = (v26 - 2) / 2;
      }
      v8 = v7 + 1;
    }
  }
  *(_WORD *)(v4 + 2LL * v10) = v8;
  result = (unsigned int)(v10 + 1);
  ++*(_DWORD *)(a1 + 4 * v7 + 676);
  *(_DWORD *)(a1 + 668) = result;
  return result;
}

