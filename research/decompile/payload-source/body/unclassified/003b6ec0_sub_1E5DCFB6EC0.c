// RVA 0x3b6ec0  size 585 B  kind function
// class -
// symbol sub_1E5DCFB6EC0  category unclassified
// body is Hex-Rays output, unmodified: 003b6ec0.c
// RVA 0x3B6EC0  EA 0x1E5DCFB6EC0  size 585
// name sub_1E5DCFB6EC0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_DWORD *__fastcall sub_1E5DCFB6EC0(__int64 a1, __int64 a2, unsigned int a3)
{
  __int64 v3; // rax
  __int64 v4; // r8
  int v5; // r9d
  _DWORD **v6; // rcx
  __int64 v8; // rbp
  __int64 v9; // rsi
  __int64 v10; // r9
  __int64 v11; // rdx
  _DWORD **v12; // r10
  _DWORD **v13; // r12
  int *v14; // r14
  _DWORD *v15; // rax
  unsigned int v16; // ebx
  unsigned int v17; // eax
  __int64 v18; // rcx
  unsigned int v19; // edi
  __int64 v20; // rcx
  _DWORD *v21; // rax
  unsigned int v22; // edx
  int v23; // ecx
  int v24; // eax
  __int64 v25; // rdx
  _DWORD *v26; // rax
  _QWORD *v27; // rdx
  unsigned int v28; // r9d
  _DWORD *result; // rax
  int v31; // [rsp+88h] [rbp+10h]
  __int64 v33; // [rsp+98h] [rbp+20h]

  v3 = a3;
  v4 = a1;
  v5 = *(_DWORD *)(a1 + 32) * v3;
  v6 = (_DWORD **)(a2 + 8);
  v8 = (unsigned int)((__int64)(*(_QWORD *)(a2 + 24) - *(_QWORD *)(a2 + 16)) >> 3) - v5;
  v31 = v5;
  v9 = (unsigned int)(v3 + v8);
  if ( (_DWORD)v3 )
  {
    v10 = (unsigned int)v3;
    v33 = v3;
    while ( 1 )
    {
      v11 = *(_QWORD *)(a2 + 16);
      v12 = v6;
      v13 = v6;
      v14 = (int *)(*(_QWORD *)(v4 + 40) + 4LL);
      if ( (unsigned int)v8 < (unsigned int)((*(_QWORD *)(a2 + 24) - v11) >> 3) )
      {
        v16 = *(_DWORD *)(v11 + 8 * v8);
        if ( *(_DWORD *)(v11 + 8 * v8 + 4) != 1 )
        {
          v17 = v8;
          if ( *(_DWORD *)(v11 + 8 * v8 + 4) == 2 )
            v16 <<= 16;
          goto LABEL_13;
        }
        v16 = (int)(v16 - (v16 >> 31) + 0x2000) >> 14;
      }
      else
      {
        v15 = *v6;
        if ( *v6 && !*v15 )
          *v15 = 130;
        v16 = 0;
      }
      v17 = v8;
LABEL_13:
      v18 = v17;
      if ( *(_DWORD *)(v4 + 32) > 1u )
      {
        v19 = 1;
        do
        {
          v20 = *(_QWORD *)(a2 + 16);
          if ( (unsigned int)v9 < (unsigned int)((*(_QWORD *)(a2 + 24) - v20) >> 3) )
          {
            v22 = *(_DWORD *)(v20 + 8 * v9);
            v23 = *(_DWORD *)(v20 + 8 * v9 + 4) - 1;
            if ( v23 )
            {
              if ( v23 == 1 )
                v22 <<= 16;
            }
            else
            {
              v22 = (int)(v22 - (v22 >> 31) + 0x2000) >> 14;
            }
          }
          else
          {
            v21 = *v13;
            if ( *v13 && !*v21 )
              *v21 = 130;
            v22 = 0;
          }
          v24 = sub_1E5DCF77760(*v14, v22);
          v4 = a1;
          v16 += v24;
          ++v14;
          v9 = (unsigned int)(v9 + 1);
          ++v19;
        }
        while ( v19 < *(_DWORD *)(a1 + 32) );
        v10 = v33;
        v12 = v13;
        v18 = (unsigned int)v8;
      }
      v25 = *(_QWORD *)(a2 + 16);
      if ( (unsigned int)v8 <= (unsigned int)((*(_QWORD *)(a2 + 24) - v25) >> 3) )
      {
        *(_DWORD *)(v25 + 8 * v18) = v16;
        *(_DWORD *)(*(_QWORD *)(a2 + 16) + 8 * v18 + 4) = 0;
        v6 = (_DWORD **)(a2 + 8);
      }
      else
      {
        v26 = *v13;
        v6 = v13;
        if ( *v13 && !*v26 )
          *v26 = 130;
      }
      v8 = (unsigned int)(v8 + 1);
      v33 = --v10;
      if ( !v10 )
      {
        v27 = (_QWORD *)(a2 + 24);
        v5 = v31;
        LODWORD(v3) = a3;
        goto LABEL_34;
      }
    }
  }
  v12 = (_DWORD **)(a2 + 8);
  v27 = (_QWORD *)(a2 + 24);
LABEL_34:
  v28 = v5 - v3;
  if ( v28 <= (unsigned int)((__int64)(*(_QWORD *)(a2 + 24) - *(_QWORD *)(a2 + 16)) >> 3) )
  {
    result = (_DWORD *)(8LL * v28);
    *v27 = *(_QWORD *)(a2 + 24) - (_QWORD)result;
  }
  else
  {
    result = *v12;
    if ( *v12 )
    {
      if ( !*result )
        *result = 161;
    }
  }
  return result;
}

