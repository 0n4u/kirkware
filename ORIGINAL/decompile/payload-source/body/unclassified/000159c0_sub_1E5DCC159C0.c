// RVA 0x159c0  size 92 B  kind function
// class -
// symbol sub_1E5DCC159C0  category unclassified
// body is Hex-Rays output, unmodified: 000159c0.c
// RVA 0x159C0  EA 0x1E5DCC159C0  size 92
// name sub_1E5DCC159C0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC159C0(__int64 a1, char *a2)
{
  char *v2; // rbx
  __int64 result; // rax
  int v5; // edx
  char *v6; // rdi

  v2 = a2;
  if ( !a2 )
    return AppendBitField(a1, 0, 8u);
  do
  {
    v5 = *v2;
    v6 = v2++;
    result = AppendBitField(a1, v5, 8u);
  }
  while ( *v6 );
  return result;
}

