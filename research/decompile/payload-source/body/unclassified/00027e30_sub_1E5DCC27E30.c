// RVA 0x27e30  size 403 B  kind function
// class -
// symbol sub_1E5DCC27E30  category unclassified
// body is Hex-Rays output, unmodified: 00027e30.c
// RVA 0x27E30  EA 0x1E5DCC27E30  size 403
// name sub_1E5DCC27E30
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall sub_1E5DCC27E30(_QWORD *a1, char *a2, __int64 a3, char **a4, char a5, int a6, __int64 a7)
{
  int v7; // r12d
  int v8; // esi
  char *v10; // rdi
  _QWORD *v12; // r10
  int v13; // edx
  __int64 v14; // r8
  char *v15; // r9
  char *v16; // rcx
  char *v17; // r15
  char v18; // bp
  int v19; // r13d
  char *v20; // rsi
  __int64 v21; // rdx
  char *v22; // r14
  char v23; // bp

  v7 = a6;
  v8 = 0;
  v10 = *a4;
  v12 = a1;
  v13 = 0;
  if ( a6 > 0 )
  {
    v14 = (unsigned int)a6;
    v15 = &a4[1][(_QWORD)v10];
    do
    {
      v16 = v10 + 1;
      v13 += *v10;
      if ( v10 + 1 == v15 )
      {
        v16 = v10;
        ++v8;
      }
      v10 = v16;
      --v14;
    }
    while ( v14 );
  }
  v17 = (char *)(a3 - v13);
  if ( a2 != v17 )
  {
    do
    {
      v18 = *a2;
      if ( (unsigned __int64)(*(_QWORD *)(a7 + 16) + 1LL) > *(_QWORD *)(a7 + 24) )
        (**(void (__fastcall ***)(__int64))a7)(a7);
      ++a2;
      *(_BYTE *)(*(_QWORD *)(a7 + 16) + *(_QWORD *)(a7 + 8)) = v18;
      ++*(_QWORD *)(a7 + 16);
    }
    while ( a2 != v17 );
    v12 = a1;
  }
  if ( a6 <= 0 )
  {
    *v12 = a7;
    return v12;
  }
  else
  {
    do
    {
      v19 = v8 - 1;
      if ( v8 <= 0 )
      {
        v19 = v8;
        --v10;
      }
      if ( (unsigned __int64)(*(_QWORD *)(a7 + 16) + 1LL) > *(_QWORD *)(a7 + 24) )
        (**(void (__fastcall ***)(__int64))a7)(a7);
      v20 = v17;
      *(_BYTE *)(*(_QWORD *)(a7 + 16) + *(_QWORD *)(a7 + 8)) = a5;
      v21 = *(_QWORD *)(a7 + 16) + 1LL;
      *(_QWORD *)(a7 + 16) = v21;
      v22 = &v17[*v10];
      if ( v17 != v22 )
      {
        do
        {
          v23 = *v20;
          if ( (unsigned __int64)(v21 + 1) > *(_QWORD *)(a7 + 24) )
            (**(void (__fastcall ***)(__int64))a7)(a7);
          ++v20;
          *(_BYTE *)(*(_QWORD *)(a7 + 16) + *(_QWORD *)(a7 + 8)) = v23;
          v21 = ++*(_QWORD *)(a7 + 16);
        }
        while ( v20 != v22 );
      }
      --v7;
      v17 += *v10;
      v8 = v19;
    }
    while ( v7 > 0 );
    *a1 = a7;
    return a1;
  }
}

