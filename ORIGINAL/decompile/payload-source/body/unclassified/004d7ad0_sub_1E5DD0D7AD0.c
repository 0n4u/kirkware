// RVA 0x4d7ad0  size 106 B  kind function
// class -
// symbol sub_1E5DD0D7AD0  category unclassified
// body is Hex-Rays output, unmodified: 004d7ad0.c
// RVA 0x4D7AD0  EA 0x1E5DD0D7AD0  size 106
// name sub_1E5DD0D7AD0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char *__fastcall sub_1E5DD0D7AD0(unsigned __int64 a1)
{
  unsigned __int64 v1; // rbx
  char **v2; // rax
  char **v4; // rbx

  v1 = a1;
  if ( a1 > 0x8D || *(int *)sub_1E5DD0D6CC8() < a1 && v1 < 0x64 )
  {
    v4 = sub_1E5DD0D6CC0();
    return v4[*(int *)sub_1E5DD0D6CC8()];
  }
  else
  {
    if ( v1 > *(int *)sub_1E5DD0D6CC8() )
    {
      v1 -= 100LL;
      v2 = off_1E5DD1F61B0;
    }
    else
    {
      v2 = sub_1E5DD0D6CC0();
    }
    return v2[v1];
  }
}

