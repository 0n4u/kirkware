// RVA 0x4a0624  size 172 B  kind function
// class -
// symbol sub_1E5DD0A0624  category unclassified
// body is Hex-Rays output, unmodified: 004a0624.c
// RVA 0x4A0624  EA 0x1E5DD0A0624  size 172
// name sub_1E5DD0A0624
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0A0624(__int64 a1)
{
  char *v2; // rbx
  __int64 v3; // r8
  int v4; // eax
  _QWORD *v5; // rdx

  v2 = (char *)&unk_1E5DD3E4970;
  if ( (unsigned int)sub_1E5DD0A02C8((__int64)&unk_1E5DD2F8C00) )
    sub_1E5DD0A0268(5);
  if ( dword_1E5DD2F8C4C == 0x7FFFFFFF )
  {
    dword_1E5DD2F8C4C = 2147483646;
    sub_1E5DD0A0268(6);
  }
  do
  {
    v3 = 0;
    v4 = *((_DWORD *)v2 + 200);
    if ( v4 )
    {
      v5 = v2 + 16;
      do
      {
        if ( v3 >= 20 )
          break;
        if ( *v5 == a1 )
        {
          *v5 = 0;
          v4 = --*((_DWORD *)v2 + 200);
        }
        ++v3;
        v5 += 5;
      }
      while ( v4 );
    }
    v2 = *((char **)v2 + 101);
  }
  while ( v2 );
  return sub_1E5DD0A02D0((__int64)&unk_1E5DD2F8C00);
}

