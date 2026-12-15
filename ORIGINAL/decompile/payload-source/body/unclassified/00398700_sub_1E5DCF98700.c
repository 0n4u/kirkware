// RVA 0x398700  size 424 B  kind function
// class -
// symbol sub_1E5DCF98700  category unclassified
// body is Hex-Rays output, unmodified: 00398700.c
// RVA 0x398700  EA 0x1E5DCF98700  size 424
// name sub_1E5DCF98700
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF98700(__int64 a1, unsigned int a2, __int64 a3)
{
  unsigned int v3; // ebp
  __int64 v5; // rdi
  __int64 v6; // rsi
  int *v7; // rbx
  __int64 v8; // r15
  __int64 v10; // rdx
  unsigned int v11; // r12d
  __int64 i; // rbx
  __int64 v13; // rsi
  int v14; // r11d
  _DWORD *v15; // r14
  unsigned __int8 *v16; // r8
  int *v17; // rdi
  __int64 v18; // rbp
  int v19; // r9d
  __int64 v20; // r10
  int v21; // edx
  __int64 v22; // rcx
  int v23; // eax
  _DWORD v24[4]; // [rsp+20h] [rbp-98h] BYREF
  _DWORD v25[16]; // [rsp+30h] [rbp-88h] BYREF

  v3 = 4;
  if ( a2 <= 4 )
    v3 = a2;
  if ( v3 )
  {
    v5 = v3;
    v6 = a3 - (_QWORD)v24;
    v7 = v24;
    do
    {
      *v7 = (int)sub_1E5DCF79A50(*(int *)((char *)v7 + v6)) >> 16;
      ++v7;
      --v5;
    }
    while ( v5 );
  }
  v8 = *(_QWORD *)(a1 + 736);
  if ( !v8 )
    return 6;
  v10 = *(unsigned int *)(v8 + 4);
  v11 = v10;
  if ( v3 <= (unsigned int)v10 )
    v11 = v3;
  for ( i = 0; (unsigned int)i < (unsigned int)v10; v25[v18] = v23 )
  {
    v13 = -1;
    v14 = -1;
    v15 = *(_DWORD **)(v8 + 24 * (i + 7) + 8);
    v16 = (unsigned __int8 *)(v8 + 24 * (i + 7));
    v17 = *((int **)v16 + 2);
    v18 = i;
    if ( (unsigned int)i >= v11 )
      v19 = (v15[*v16 - 1] - *v15) / 2;
    else
      v19 = v24[i];
    v20 = *v16;
    v21 = 0;
    v22 = 0;
    if ( *v16 )
    {
      while ( 1 )
      {
        if ( v19 == v15[v22] )
        {
          v23 = v17[v22];
          goto LABEL_25;
        }
        if ( v19 < v15[v22] )
          break;
        v14 = v21;
        v13 = v22;
        ++v21;
        ++v22;
        if ( v21 >= (int)v20 )
        {
          v23 = v17[v20 - 1];
          goto LABEL_25;
        }
      }
      if ( v14 < 0 )
        goto LABEL_24;
      if ( v22 >= 0 )
        v23 = sub_1E5DCF77650(v19 - v15[v13], v17[v22] - v17[v13], v15[v22] - v15[v13]);
      else
        v23 = v17[v20 - 1];
    }
    else
    {
LABEL_24:
      v23 = *v17;
    }
LABEL_25:
    v10 = *(unsigned int *)(v8 + 4);
    i = (unsigned int)(i + 1);
  }
  return sub_1E5DCF9CBC0(a1, v10, v25);
}

