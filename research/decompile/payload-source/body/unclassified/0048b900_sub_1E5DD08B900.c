// RVA 0x48b900  size 45 B  kind function
// class -
// symbol sub_1E5DD08B900  category unclassified
// body is Hex-Rays output, unmodified: 0048b900.c
// RVA 0x48B900  EA 0x1E5DD08B900  size 45
// name sub_1E5DD08B900
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char *__fastcall sub_1E5DD08B900(__int64 a1)
{
  __int64 v1; // rax
  _QWORD *i; // rdx

  v1 = 0;
  for ( i = &unk_1E5DD1CB770; *i != a1; i += 4 )
  {
    if ( (unsigned __int64)++v1 >= 0xC )
      return nullptr;
  }
  return (char *)&unk_1E5DD1CB770 + 32 * v1;
}

