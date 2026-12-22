// RVA 0x3f3000  size 202 B  kind function
// class -
// symbol sub_1E5DCFF3000  category unclassified
// body is Hex-Rays output, unmodified: 003f3000.c
// RVA 0x3F3000  EA 0x1E5DCFF3000  size 202
// name sub_1E5DCFF3000
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

unsigned __int8 **__fastcall sub_1E5DCFF3000(unsigned __int8 *a1)
{
  __int64 v2; // rbx
  unsigned int v3; // edi
  __int64 v4; // rbp
  unsigned __int8 *v5; // r14
  char v6; // al
  unsigned __int8 **v7; // rdi

  v2 = -1;
  do
    ++v2;
  while ( a1[v2] );
  if ( (unsigned __int64)(v2 - 1) > 6 )
    return nullptr;
  v3 = 978;
  v4 = v2;
  v5 = a1;
  do
  {
    v6 = sub_1E5DCFE8270(*v5++);
    v3 = v6 + 32 * v3;
    --v4;
  }
  while ( v4 );
  v7 = (unsigned __int8 **)(&off_1E5DD1B0230)[v3 % 0x43];
  if ( v7 && sub_1E5DCFE8420(a1, *v7, v2) && !(*v7)[v2] )
    return v7;
  else
    return nullptr;
}

