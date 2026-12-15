// RVA 0x520970  size 472 B  kind function
// class -
// symbol sub_1E5DD120970  category unclassified
// body is Hex-Rays output, unmodified: 00520970.c
// RVA 0x520970  EA 0x1E5DD120970  size 472
// name sub_1E5DD120970
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD120970(
        __int64 a1,
        int a2,
        __int64 a3,
        unsigned __int64 a4,
        char *a5,
        unsigned __int64 a6,
        char *a7,
        unsigned __int64 a8)
{
  unsigned __int64 v8; // rbx
  __int64 result; // rax
  char **v14; // r14
  __int64 v15; // rbp
  int v16; // eax
  bool v17; // zf
  unsigned __int64 v18; // rdi
  int v19; // [rsp+50h] [rbp-178h] BYREF
  __int128 v20; // [rsp+58h] [rbp-170h] BYREF
  char *v21; // [rsp+68h] [rbp-160h]
  _BYTE v22[272]; // [rsp+70h] [rbp-158h] BYREF

  v8 = 0;
  v19 = 0;
  if ( a4 > 0x80 )
    return 4294959232LL;
  v21 = nullptr;
  v20 = 0;
  memset(v22, 0, 0x102u);
  v14 = (char **)(a1 + 16);
  if ( *(_DWORD *)a1 != 48 )
    return 4294959390LL;
  v15 = (__int64)&(*v14)[*(_QWORD *)(a1 + 8)];
  v16 = sub_1E5DD11E750(v14, v15, (_QWORD *)&v20 + 1, 4);
  if ( v16 || (v21 = *v14, *v14 = &v21[*((_QWORD *)&v20 + 1)], (v16 = sub_1E5DD11E5C0(v14, v15, &v19)) != 0) )
  {
    v17 = v16 == 7808;
    result = (unsigned int)(v16 - 7808);
    if ( !v17 )
      return result;
  }
  else if ( *v14 != (char *)v15 )
  {
    return 4294959386LL;
  }
  if ( a4 )
  {
    do
    {
      v22[2 * v8 + 1] = *(_BYTE *)(a3 + v8);
      ++v8;
    }
    while ( v8 < a4 );
  }
  v18 = 2 * a4 + 2;
  result = sub_1E5DD120280(a5, a6, v22, v18, v21, *((unsigned __int64 *)&v20 + 1), a2, 1u, v19);
  if ( !(_DWORD)result )
  {
    if ( !a7 )
      return 0;
    if ( !a8 )
      return 0;
    result = sub_1E5DD120280(a7, a8, v22, v18, v21, *((unsigned __int64 *)&v20 + 1), a2, 2u, v19);
    if ( !(_DWORD)result )
      return 0;
  }
  return result;
}

