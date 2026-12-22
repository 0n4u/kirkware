// RVA 0x15050  size 413 B  kind function
// class -
// symbol sub_1E5DCC15050  category unclassified
// body is Hex-Rays output, unmodified: 00015050.c
// RVA 0x15050  EA 0x1E5DCC15050  size 413
// name sub_1E5DCC15050
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 **__fastcall sub_1E5DCC15050(__int64 a1, __int64 **a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rsi
  __int64 **v5; // r14
  __int64 v6; // rbp
  __int64 v8; // r12
  __int64 *v9; // r15
  __int64 *v10; // rax
  __int64 v11; // rcx
  unsigned __int64 v12; // rdx
  __int64 v13; // rdi
  __int64 v14; // r13
  __int64 v15; // r15
  __int64 v16; // rbp
  bool v17; // zf
  __int64 v18; // r14
  unsigned __int64 v20; // [rsp+70h] [rbp+8h]
  __int64 v22; // [rsp+88h] [rbp+20h]

  v4 = *(_QWORD *)(a3 + 16);
  v5 = a2;
  v6 = *(_QWORD *)(a4 + 16);
  v8 = v6;
  if ( a1 )
  {
    v9 = *(__int64 **)a1;
    v10 = *(__int64 **)a1;
  }
  else
  {
    v10 = nullptr;
    v9 = nullptr;
  }
  v11 = *(_QWORD *)(a1 + 24);
  v12 = v4 - v11;
  v20 = v4 - v11;
  v13 = v6 - v4;
  if ( v6 == v4 )
  {
    v5[2] = (__int64 *)v4;
  }
  else
  {
    if ( v10 )
      v14 = *v10;
    else
      v14 = 0;
    if ( v9 )
      v15 = *v9;
    else
      v15 = 0;
    v22 = v11 + *(_QWORD *)(a1 + 32);
    if ( v12 >= v22 - v6 )
    {
      if ( v6 != v22 )
      {
        v18 = *(_QWORD *)(a3 + 16);
        do
        {
          memmove(
            *(void **)(*(_QWORD *)(v14 + 8) + 8 * (v4 & (*(_QWORD *)(v14 + 16) - 1LL))),
            *(const void **)(*(_QWORD *)(v15 + 8) + 8 * (v6++ & (*(_QWORD *)(v15 + 16) - 1LL))),
            0x3028u);
          v4 = ++v18;
        }
        while ( v6 != v22 );
        v5 = a2;
        v12 = v20;
      }
      do
      {
        v17 = (*(_QWORD *)(a1 + 32))-- == 1;
        if ( v17 )
          *(_QWORD *)(a1 + 24) = 0;
        --v13;
      }
      while ( v13 );
    }
    else
    {
      if ( v11 != v4 )
      {
        v16 = v11;
        do
          memmove(
            *(void **)(*(_QWORD *)(v15 + 8) + 8 * (--v8 & (*(_QWORD *)(v15 + 16) - 1LL))),
            *(const void **)(*(_QWORD *)(v14 + 8) + 8 * (--v4 & (*(_QWORD *)(v14 + 16) - 1LL))),
            0x3028u);
        while ( v4 != v16 );
        v12 = v20;
      }
      do
      {
        v17 = (*(_QWORD *)(a1 + 32))-- == 1;
        if ( v17 )
          *(_QWORD *)(a1 + 24) = 0;
        else
          ++*(_QWORD *)(a1 + 24);
        --v13;
      }
      while ( v13 );
    }
    v10 = *(__int64 **)a1;
    v5[2] = (__int64 *)(v12 + *(_QWORD *)(a1 + 24));
  }
  *v5 = v10;
  v5[1] = nullptr;
  return v5;
}

