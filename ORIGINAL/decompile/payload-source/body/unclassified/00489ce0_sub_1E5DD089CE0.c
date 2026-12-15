// RVA 0x489ce0  size 111 B  kind function
// class -
// symbol sub_1E5DD089CE0  category unclassified
// body is Hex-Rays output, unmodified: 00489ce0.c
// RVA 0x489CE0  EA 0x1E5DD089CE0  size 111
// name sub_1E5DD089CE0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD089CE0(__int64 a1, __int64 a2)
{
  __int64 v3; // rbx
  __int64 i; // rdi
  __int64 result; // rax

  if ( a1 )
  {
    v3 = a1;
    for ( i = 0; *(_QWORD *)v3 != -1; v3 += 16 )
    {
      if ( i == 4 )
        break;
      result = sub_1E5DD087A50(*(void **)(v3 + 8), a2);
      *(_QWORD *)(v3 + 8) = 0;
      ++i;
      *(_QWORD *)v3 = -1;
    }
  }
  return result;
}

