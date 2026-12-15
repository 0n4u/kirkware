// RVA 0x374700  size 171 B  kind function
// class -
// symbol sub_1E5DCF74700  category unclassified
// body is Hex-Rays output, unmodified: 00374700.c
// RVA 0x374700  EA 0x1E5DCF74700  size 171
// name sub_1E5DCF74700
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF74700(__int64 a1, __int64 a2, const void *a3, _QWORD *a4, _DWORD *a5)
{
  int v8; // ebp
  void *v9; // rdi
  __int64 result; // rax

  v8 = sub_1E5DD16BF60(a3);
  v9 = nullptr;
  if ( v8 + 18 <= 0 )
  {
    if ( v8 + 18 < 0 )
      return 6;
  }
  else
  {
    v9 = (void *)(*(__int64 (**)(void))(*(_QWORD *)a1 + 8LL))();
    result = 64;
    if ( !v9 )
      return result;
  }
  memmove(v9, a3, v8);
  strcpy((char *)v9 + v8, "/..namedfork/rsrc");
  *a4 = v9;
  *a5 = 0;
  return 0;
}

