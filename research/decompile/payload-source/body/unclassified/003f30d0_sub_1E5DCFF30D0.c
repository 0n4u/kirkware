// RVA 0x3f30d0  size 198 B  kind function
// class -
// symbol sub_1E5DCFF30D0  category unclassified
// body is Hex-Rays output, unmodified: 003f30d0.c
// RVA 0x3F30D0  EA 0x1E5DCFF30D0  size 198
// name sub_1E5DCFF30D0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

unsigned __int8 **__fastcall sub_1E5DCFF30D0(unsigned __int8 *a1, __int64 a2)
{
  unsigned int v4; // ebx
  __int64 v5; // rsi
  unsigned __int8 *v6; // rdi
  char v7; // al
  unsigned __int8 **v8; // rbx
  unsigned __int8 **result; // rax

  if ( (unsigned __int64)(a2 - 1) > 6 )
    return nullptr;
  v4 = 978;
  v5 = a2;
  v6 = a1;
  do
  {
    v7 = sub_1E5DCFE8270(*v6++);
    v4 = v7 + 32 * v4;
    --v5;
  }
  while ( v5 );
  v8 = (unsigned __int8 **)(&off_1E5DD1B0230)[v4 % 0x43];
  if ( !v8 || !sub_1E5DCFE8420(a1, *v8, a2) )
    return nullptr;
  result = nullptr;
  if ( !(*v8)[a2] )
    return v8;
  return result;
}

