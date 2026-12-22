// RVA 0x4e9b64  size 239 B  kind function
// class -
// symbol sub_1E5DD0E9B64  category unknown
// body is Hex-Rays output, unmodified: 004e9b64.c
// RVA 0x4E9B64  EA 0x1E5DD0E9B64  size 239
// name sub_1E5DD0E9B64
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_BYTE *__fastcall sub_1E5DD0E9B64(__int64 *a1)
{
  __int64 *v1; // rdi
  __int64 v3; // rcx
  __int64 *i; // rax
  _BYTE *v5; // rbx
  __int64 v6; // rax
  signed __int64 v7; // r14
  __int64 v8; // rsi
  _WORD *v9; // rcx

  v1 = a1;
  if ( !a1 )
    return nullptr;
  v3 = 0;
  for ( i = v1; *i; ++i )
    ++v3;
  v5 = sub_1E5DD0E22D0(v3 + 1, 8u);
  if ( !v5 )
LABEL_15:
    sub_1E5DD0CEBC4();
  v6 = *v1;
  if ( *v1 )
  {
    v7 = v5 - (_BYTE *)v1;
    do
    {
      v8 = -1;
      do
        ++v8;
      while ( *(_WORD *)(v6 + 2 * v8) );
      *(__int64 *)((char *)v1 + v7) = (__int64)sub_1E5DD0E22D0(v8 + 1, 2u);
      sub_1E5DD0E06E0(nullptr);
      v9 = *(_WORD **)((char *)v1 + v7);
      if ( !v9 )
        goto LABEL_15;
      if ( (unsigned int)sub_1E5DD0E6670(v9, v8 + 1, *v1) )
        invalid_parameter_noinfo_noreturn();
      v6 = *++v1;
    }
    while ( *v1 );
  }
  sub_1E5DD0E06E0(nullptr);
  return v5;
}

