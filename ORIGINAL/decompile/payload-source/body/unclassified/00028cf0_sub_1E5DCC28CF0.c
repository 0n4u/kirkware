// RVA 0x28cf0  size 103 B  kind function
// class -
// symbol sub_1E5DCC28CF0  category unclassified
// body is Hex-Rays output, unmodified: 00028cf0.c
// RVA 0x28CF0  EA 0x1E5DCC28CF0  size 103
// name sub_1E5DCC28CF0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DCC28CF0(__int64 a1, unsigned int a2)
{
  unsigned __int64 v2; // rax
  char *v3; // r9
  __int64 v4; // r9
  char result; // al

  v2 = 78;
  v3 = (char *)&unk_1E5DD2475A0;
  do
  {
    if ( a2 >= *(_DWORD *)&v3[4 * (v2 >> 1)] )
    {
      v3 += 4 * (v2 >> 1) + 4;
      v2 += -1LL - (v2 >> 1);
    }
    else
    {
      v2 >>= 1;
    }
  }
  while ( (__int64)v2 > 0 );
  v4 = (v3 - (char *)&unk_1E5DD2475A0) >> 2;
  if ( !v4 )
    return -1;
  result = -1;
  if ( a2 < *((_DWORD *)&unk_1E5DD2475A0 + v4 - 1) + (unsigned int)*((unsigned __int16 *)&unk_1E5DD2475A0 + v4 + 155) )
    return 0;
  return result;
}

