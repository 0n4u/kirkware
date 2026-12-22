// RVA 0x53a590  size 183 B  kind function
// class -
// symbol sub_1E5DD13A590  category unclassified
// body is Hex-Rays output, unmodified: 0053a590.c
// RVA 0x53A590  EA 0x1E5DD13A590  size 183
// name sub_1E5DD13A590
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD13A590(int a1, int a2, int a3, int a4, int a5)
{
  unsigned __int64 v9; // rdi
  int v10; // ebx
  __int64 result; // rax

  sub_1E5DD1599B0(a1, a2, a3, a4, "print ticket_flags (0x%02x)", a5);
  v9 = 0;
  v10 = 1;
  do
  {
    result = a5 & (unsigned int)v10;
    if ( ((unsigned __int8)a5 & (unsigned __int8)v10 & 0xD) != 0 )
      result = sub_1E5DD1599B0(a1, a2, a3, a4, "- %s is set.", (&off_1E5DD2F9E08)[v9]);
    ++v9;
    v10 = __ROL4__(v10, 1);
  }
  while ( v9 < 4 );
  return result;
}

