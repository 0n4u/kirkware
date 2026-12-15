// RVA 0x36fc60  size 349 B  kind function
// class -
// symbol sub_1E5DCF6FC60  category unclassified
// body is Hex-Rays output, unmodified: 0036fc60.c
// RVA 0x36FC60  EA 0x1E5DCF6FC60  size 349
// name sub_1E5DCF6FC60
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 *__fastcall sub_1E5DCF6FC60(char **a1, __int64 *a2, __int64 a3)
{
  _QWORD *v3; // rbp
  char v7; // cl
  int v8; // edi
  char v9; // di
  __int64 v10; // rdx
  _QWORD *v11; // rdi
  char v12; // r15
  __int64 v13; // rdx
  char *v14; // r15
  int v15; // ecx
  __int64 v16; // rsi
  char v17; // r14
  __int64 v19[7]; // [rsp+20h] [rbp-38h] BYREF

  v3 = (_QWORD *)(a3 + 16);
  v7 = **a1;
  if ( v7 )
  {
    v8 = 539700480 >> (8 * v7);
    if ( (unsigned __int64)(*(_QWORD *)(a3 + 8) + 1LL) > *v3 )
      (*(void (__fastcall **)(__int64))(a3 + 24))(a3);
    *(_BYTE *)(*(_QWORD *)(a3 + 8) + *(_QWORD *)a3) = v8;
    ++*(_QWORD *)(a3 + 8);
  }
  v9 = *a1[1];
  if ( (unsigned __int64)(*(_QWORD *)(a3 + 8) + 1LL) > *v3 )
    (*(void (__fastcall **)(__int64))(a3 + 24))(a3);
  *(_BYTE *)(*(_QWORD *)(a3 + 8) + *(_QWORD *)a3) = v9;
  v10 = *(_QWORD *)(a3 + 8) + 1LL;
  *(_QWORD *)(a3 + 8) = v10;
  if ( *a1[2] )
  {
    v11 = (_QWORD *)(a3 + 8);
    v12 = *a1[3];
    if ( (unsigned __int64)(v10 + 1) > *v3 )
    {
      (*(void (__fastcall **)(__int64))(a3 + 24))(a3);
      v3 = (_QWORD *)(a3 + 16);
      v11 = (_QWORD *)(a3 + 8);
    }
    *(_BYTE *)(*(_QWORD *)(a3 + 8) + *(_QWORD *)a3) = v12;
    v13 = *(_QWORD *)(a3 + 8) + 1LL;
    *(_QWORD *)(a3 + 8) = v13;
    v14 = a1[1];
    v15 = *(_DWORD *)a1[4];
    if ( v15 > 0 )
    {
      v16 = (unsigned int)v15;
      do
      {
        v17 = *v14;
        if ( (unsigned __int64)(v13 + 1) > *v3 )
          (*(void (__fastcall **)(__int64))(a3 + 24))(a3);
        *(_BYTE *)(*v11 + *(_QWORD *)a3) = v17;
        v13 = ++*v11;
        --v16;
      }
      while ( v16 );
    }
    *a2 = sub_1E5DCF66330(v19, a3, *(_DWORD *)a1[5], *(_DWORD *)a1[6])[1];
  }
  else
  {
    *a2 = a3;
  }
  return a2;
}

