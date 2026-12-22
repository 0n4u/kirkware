// RVA 0x3EFCA0  EA 0x1E5DCFEFCA0  size 161
// name sub_1E5DCFEFCA0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_BYTE *__fastcall sub_1E5DCFEFCA0(__int64 a1)
{
  _BYTE *result; // rax
  _BYTE *v2; // rdi
  __int64 v3; // rbx

  result = (_BYTE *)off_1E5DD2F6DB0(a1);
  v2 = result;
  if ( result )
  {
    v3 = -1;
    do
      ++v3;
    while ( result[v3] );
    if ( *result == 34 )
      sub_1E5DD16B4D0(result, result + 1, v3--);
    if ( v3 && v2[v3 - 1] == 34 )
      v2[--v3] = 0;
    if ( *v2 == 47 )
    {
      if ( v3 )
      {
        if ( v2[v3 - 1] == 47 )
          v2[v3 - 1] = 0;
      }
      return v2;
    }
    else
    {
      off_1E5DD2F6DA0(v2);
      return (_BYTE *)sub_1E5DCFE9670((__int64)"/", 1);
    }
  }
  return result;
}

