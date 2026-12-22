// RVA 0x491390  size 32 B  kind function
// class -
// symbol sub_1E5DD091390  category unclassified
// body is Hex-Rays output, unmodified: 00491390.c
// RVA 0x491390  EA 0x1E5DD091390  size 32
// name sub_1E5DD091390
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD091390(unsigned __int64 a1)
{
  __int64 result; // rax

  if ( a1 > 0x7FFFFFFFFFFFFFFFLL )
    return 0;
  LODWORD(result) = 0;
  do
  {
    a1 >>= 7;
    result = (unsigned int)(result + 1);
  }
  while ( a1 );
  return result;
}

