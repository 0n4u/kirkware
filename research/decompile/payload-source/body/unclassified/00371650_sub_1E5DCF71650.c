// RVA 0x371650  size 419 B  kind function
// class -
// symbol sub_1E5DCF71650  category unclassified
// body is Hex-Rays output, unmodified: 00371650.c
// RVA 0x371650  EA 0x1E5DCF71650  size 419
// name sub_1E5DCF71650
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF71650(__int64 a1, __int64 a2)
{
  _DWORD *v4; // r8
  int v6; // edi
  int *v7; // r15
  __int64 v8; // r14
  unsigned __int64 v9; // rbp
  bool v10; // cc
  __int64 v11; // rdx
  __int64 v12; // r8
  unsigned int v13; // ebp
  unsigned __int64 v14; // r9
  __int64 v15; // r10
  __int64 v16; // r11
  __int64 v17; // rdi
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // rdx
  unsigned __int64 v21; // rdx
  __int64 v22; // rax
  unsigned __int64 v23; // rdi
  bool v24; // cc

  if ( (int)sub_1E5DCF71520((__int64 *)a1, (__int64 *)a2) < 0 )
    return 0;
  v6 = *(_DWORD *)(a1 + 168) - *(_DWORD *)(a2 + 168);
  v7 = (int *)(a1 + 8);
  if ( v6 > 0 )
  {
    v8 = *v7;
    v9 = (unsigned int)(v8 + v6);
    v10 = v9 <= *(_QWORD *)(a1 + 16);
    if ( v9 > *(_QWORD *)(a1 + 16) )
    {
      (*(void (__fastcall **)(__int64, _QWORD))(a1 + 24))(a1, (unsigned int)v9);
      v10 = v9 <= *(_QWORD *)(a1 + 16);
    }
    if ( !v10 )
      v9 = *(_QWORD *)(a1 + 16);
    v11 = v8 - 1;
    *(_QWORD *)v7 = v9;
    if ( v8 - 1 >= 0 )
    {
      v12 = 4 * ((int)v8 + v6 - 1 - v11);
      do
      {
        *(_DWORD *)(v12 + *(_QWORD *)a1 + 4 * v11) = *(_DWORD *)(*(_QWORD *)a1 + 4 * v11);
        --v11;
      }
      while ( v11 >= 0 );
      v7 = (int *)(a1 + 8);
    }
    memset(*(void **)a1, 0, 4LL * (unsigned int)v6);
    *(_DWORD *)(a1 + 168) -= v6;
  }
  v13 = 0;
  do
  {
    v14 = 0;
    v15 = (unsigned int)(*(_DWORD *)(a2 + 168) - *(_DWORD *)(a1 + 168));
    v16 = 0;
    v17 = *(_QWORD *)(a2 + 8);
    if ( v17 )
    {
      do
      {
        v18 = *(unsigned int *)(*(_QWORD *)a1 + 4 * v15);
        v4 = (_DWORD *)(*(_QWORD *)a1 + 4 * v15);
        v15 = (unsigned int)(v15 + 1);
        v19 = *(unsigned int *)(*(_QWORD *)a2 + 4 * v16++);
        v20 = v18 - v19 - (unsigned int)v14;
        *v4 = v20;
        v14 = (unsigned __int64)v20 >> 63;
      }
      while ( v16 != v17 );
      if ( v20 < 0 )
      {
        v4 = (_DWORD *)(4 * v15);
        do
        {
          v21 = *(unsigned int *)(*(_QWORD *)a1 + 4 * v15) - (unsigned __int64)(unsigned int)v14;
          *(_DWORD *)(*(_QWORD *)a1 + 4 * v15) = v21;
          v21 >>= 63;
          v14 = (unsigned int)v21;
        }
        while ( (_DWORD)v21 );
      }
    }
    v22 = (unsigned int)(*v7 - 1);
    if ( *v7 - 1 > 0 )
    {
      do
      {
        if ( *(_DWORD *)(*(_QWORD *)a1 + 4 * v22) )
          break;
        v22 = (unsigned int)(v22 - 1);
      }
      while ( (int)v22 > 0 );
    }
    v23 = (unsigned int)(v22 + 1);
    v24 = v23 <= *(_QWORD *)(a1 + 16);
    if ( v23 > *(_QWORD *)(a1 + 16) )
    {
      (*(void (__fastcall **)(__int64, _QWORD, _DWORD *, unsigned __int64))(a1 + 24))(a1, (unsigned int)v23, v4, v14);
      v24 = v23 <= *(_QWORD *)(a1 + 16);
    }
    if ( !v24 )
      v23 = *(_QWORD *)(a1 + 16);
    *(_QWORD *)v7 = v23;
    ++v13;
  }
  while ( (int)sub_1E5DCF71520((__int64 *)a1, (__int64 *)a2) >= 0 );
  return v13;
}

