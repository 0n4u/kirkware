// RVA 0x374a80  size 297 B  kind function
// class -
// symbol sub_1E5DCF74A80  category unclassified
// body is Hex-Rays output, unmodified: 00374a80.c
// RVA 0x374A80  EA 0x1E5DCF74A80  size 297
// name sub_1E5DCF74A80
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF74A80(__int64 *a1, __int64 a2, const char *a3, _QWORD *a4, __int64 a5)
{
  __int64 v5; // rbp
  const char *v8; // rdi
  _BYTE *v9; // rbx
  int v10; // edx
  __int64 result; // rax
  __int64 v12; // rax
  __int64 v13; // rsi
  __int64 v14; // rcx
  _WORD *v15; // rcx
  bool v16; // zf
  char *v17; // rcx
  unsigned int v18; // edi

  v5 = *a1;
  v8 = a3;
  v9 = nullptr;
  v10 = sub_1E5DD16BF60(a3) + 2;
  if ( v10 <= 0 )
  {
    if ( v10 < 0 )
      return 64;
  }
  else
  {
    v9 = (_BYTE *)(*(__int64 (__fastcall **)(__int64))(v5 + 8))(v5);
    if ( !v9 )
      return 64;
  }
  v12 = sub_1E5DD0BE0F0(v8, 47);
  v13 = v12;
  if ( v12 )
  {
    sub_1E5DD16BCD0(v9, v8, v12 - (_QWORD)v8 + 1);
    v14 = v9 - v8;
    v8 = (const char *)(v13 + 1);
    *(_BYTE *)(v14 + v13 + 1) = 0;
  }
  else
  {
    *v9 = 0;
  }
  v15 = v9 - 1;
  do
  {
    v16 = *((_BYTE *)v15 + 1) == 0;
    v15 = (_WORD *)((char *)v15 + 1);
  }
  while ( !v16 );
  *v15 = 37;
  v17 = v9 - 1;
  do
    v16 = *++v17 == 0;
  while ( !v16 );
  strcpy(v17, v8);
  if ( !v9 )
    return 64;
  result = sub_1E5DCF7EEA0(a1, v9, a5);
  v18 = result;
  if ( (_DWORD)result )
  {
    (*(void (__fastcall **)(__int64, _BYTE *))(v5 + 16))(v5, v9);
    return v18;
  }
  else
  {
    *a4 = v9;
  }
  return result;
}

