// RVA 0x17650  size 82 B  kind function
// class -
// symbol sub_1E5DCC17650  category unclassified
// body is Hex-Rays output, unmodified: 00017650.c
// RVA 0x17650  EA 0x1E5DCC17650  size 82
// name sub_1E5DCC17650
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

bool __fastcall sub_1E5DCC17650(unsigned __int64 a1, unsigned int a2)
{
  unsigned int v2; // r9d
  unsigned __int64 v3; // r8
  int v4; // ecx

  v2 = 0;
  v3 = a1 / 5;
  if ( (_DWORD)a1 == 5 * (unsigned int)(a1 / 5) )
  {
    do
    {
      v4 = v3;
      ++v2;
      v3 /= 5u;
    }
    while ( v4 == 5 * (_DWORD)v3 );
  }
  return v2 >= a2;
}

