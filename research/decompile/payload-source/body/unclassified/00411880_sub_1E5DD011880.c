// RVA 0x411880  size 525 B  kind function
// class -
// symbol sub_1E5DD011880  category unclassified
// body is Hex-Rays output, unmodified: 00411880.c
// RVA 0x411880  EA 0x1E5DD011880  size 525
// name sub_1E5DD011880
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD011880(__int64 a1, __int64 *a2, char *a3, __int64 a4, _QWORD *a5)
{
  __int64 v5; // rbx
  __int64 v9; // rax
  unsigned int v10; // r15d
  unsigned __int64 v11; // rsi
  __int64 v12; // rdi
  _BYTE *v13; // rdx
  __int64 v14; // rax
  __int64 result; // rax
  unsigned __int64 v16; // rsi
  __int64 i; // rdi
  __int64 v18; // rax
  _QWORD *v19; // rcx
  _BYTE v21[32]; // [rsp+38h] [rbp-70h] BYREF

  v5 = 0;
  v9 = a1;
  v10 = 0;
  *a5 = 0;
  v11 = 0;
  if ( !a2 )
  {
LABEL_29:
    sub_1E5DCFE9470(v9, (__int64)"peer not found for %s", a3);
    return v10;
  }
  v12 = 0;
  while ( v11 < a2[1] )
  {
    v13 = *(_BYTE **)(v12 + *a2);
    if ( v13 && sub_1E5DCFE83B0(a3, v13) )
    {
      v14 = *a2;
      if ( a4 )
      {
        if ( sub_1E5DCFE8290(*(unsigned __int8 **)(v12 + v14 + 8), *(_QWORD *)(a4 + 24)) )
        {
LABEL_8:
          *a5 = *a2 + 160 * v11;
          return 0;
        }
      }
      else if ( !*(_QWORD *)(v12 + v14 + 8) )
      {
        goto LABEL_8;
      }
    }
    ++v11;
    v12 += 160;
  }
  v16 = 0;
  for ( i = 0; ; i += 160 )
  {
    while ( 1 )
    {
      if ( v16 >= a2[1] )
      {
        v9 = a1;
        goto LABEL_29;
      }
      v18 = *a2;
      if ( !*(_QWORD *)(i + *a2) )
      {
        if ( *(_BYTE *)(i + v18 + 156) )
          break;
      }
LABEL_24:
      ++v16;
      i += 160;
    }
    if ( a4 )
      break;
    if ( !*(_QWORD *)(i + v18 + 8) )
      goto LABEL_19;
    ++v16;
  }
  if ( !sub_1E5DCFE8290(*(unsigned __int8 **)(i + v18 + 8), *(_QWORD *)(a4 + 24)) )
    goto LABEL_24;
LABEL_19:
  if ( !v5 )
  {
    v5 = -1;
    do
      ++v5;
    while ( a3[v5] );
  }
  result = sub_1E5DD03DDF0((unsigned int)off_1E5DD1BE350, (int)i + *(_DWORD *)a2 + 80, 32, (_DWORD)a3, v5, (__int64)v21);
  v10 = result;
  if ( (_DWORD)result )
    return result;
  if ( memcmp((const void *)(i + *a2 + 112), v21, 0x20u) )
    goto LABEL_24;
  sub_1E5DCFE9470(a1, (__int64)"peer entry %zu key recovered: %s", v16, a3);
  *(_QWORD *)(160 * v16 + *a2) = off_1E5DD2F6DB0(a3);
  v19 = (_QWORD *)(160 * v16 + *a2);
  if ( !*v19 )
    return 27;
  *a5 = v19;
  return v10;
}

