// RVA 0x3e9720  size 133 B  kind function
// class -
// symbol sub_1E5DCFE9720  category unclassified
// body is Hex-Rays output, unmodified: 003e9720.c
// RVA 0x3E9720  EA 0x1E5DCFE9720  size 133
// name sub_1E5DCFE9720
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void *__fastcall sub_1E5DCFE9720(_WORD *a1)
{
  unsigned __int64 v2; // rax
  void *result; // rax
  size_t v4; // rsi
  void *v5; // rbx

  v2 = -1;
  do
    ++v2;
  while ( a1[v2] );
  if ( v2 > 0x7FFFFFFFFFFFFFFELL )
    return nullptr;
  v4 = 2 * v2 + 2;
  result = (void *)off_1E5DD2F6D98(v4);
  v5 = result;
  if ( result )
  {
    memmove(result, a1, v4);
    return v5;
  }
  return result;
}

