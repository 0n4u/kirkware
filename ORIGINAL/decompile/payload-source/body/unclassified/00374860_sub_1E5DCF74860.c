// RVA 0x374860  size 269 B  kind function
// class -
// symbol sub_1E5DCF74860  category unclassified
// body is Hex-Rays output, unmodified: 00374860.c
// RVA 0x374860  EA 0x1E5DCF74860  size 269
// name sub_1E5DCF74860
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF74860(__int64 a1, __int64 a2, const char *a3, _QWORD *a4, _DWORD *a5)
{
  const char *v7; // rdi
  _BYTE *v8; // rbx
  int v9; // edx
  __int64 v11; // rax
  __int64 v12; // rsi
  __int64 v13; // rcx
  char *v14; // rcx
  bool v15; // zf
  char *v16; // rcx

  v7 = a3;
  v8 = nullptr;
  v9 = sub_1E5DD16BF60(a3) + 14;
  if ( v9 <= 0 )
  {
    if ( v9 < 0 )
      return 64;
  }
  else
  {
    v8 = (_BYTE *)(*(__int64 (**)(void))(*(_QWORD *)a1 + 8LL))();
    if ( !v8 )
      return 64;
  }
  v11 = sub_1E5DD0BE0F0(v7, 47);
  v12 = v11;
  if ( v11 )
  {
    sub_1E5DD16BCD0(v8, v7, v11 - (_QWORD)v7 + 1);
    v13 = v8 - v7;
    v7 = (const char *)(v12 + 1);
    *(_BYTE *)(v13 + v12 + 1) = 0;
  }
  else
  {
    *v8 = 0;
  }
  v14 = v8 - 1;
  do
    v15 = *++v14 == 0;
  while ( !v15 );
  strcpy(v14, "resource.frk/");
  v16 = v8 - 1;
  do
    v15 = *++v16 == 0;
  while ( !v15 );
  strcpy(v16, v7);
  if ( !v8 )
    return 64;
  *a4 = v8;
  *a5 = 0;
  return 0;
}

