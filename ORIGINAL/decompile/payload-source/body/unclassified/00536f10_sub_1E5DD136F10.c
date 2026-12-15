// RVA 0x536f10  size 166 B  kind function
// class -
// symbol sub_1E5DD136F10  category unclassified
// body is Hex-Rays output, unmodified: 00536f10.c
// RVA 0x536F10  EA 0x1E5DD136F10  size 166
// name sub_1E5DD136F10
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD136F10(_QWORD *a1, int a2)
{
  unsigned int v2; // r8d
  int v3; // r10d
  __int64 v4; // r9
  int v5; // eax
  __int16 v7; // dx
  __int64 v8; // rax
  __int16 *v9; // rax
  __int16 v10; // cx

  v2 = 0;
  v3 = 0;
  v4 = 0;
  v5 = 5;
  while ( v5 != a2 )
  {
    ++v4;
    ++v3;
    v5 = *(_DWORD *)&word_1E5DD218190[6 * v4 + 2];
    if ( !v5 )
      return 0xFFFFFFFFLL;
  }
  v7 = word_1E5DD218190[6 * v3];
  if ( !v7 )
    return 0xFFFFFFFFLL;
  v8 = a1[14];
  if ( (v8 && (v9 = *(__int16 **)(v8 + 104)) != nullptr || (v9 = *(__int16 **)(*a1 + 256LL)) != nullptr)
    && (v10 = *v9) != 0 )
  {
    while ( v10 != v7 )
    {
      v10 = v9[1];
      ++v9;
      if ( !v10 )
        return (unsigned int)-1;
    }
  }
  else
  {
    return (unsigned int)-1;
  }
  return v2;
}

