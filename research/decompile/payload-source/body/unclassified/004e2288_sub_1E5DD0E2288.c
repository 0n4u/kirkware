// RVA 0x4e2288  size 64 B  kind function
// class -
// symbol sub_1E5DD0E2288  category unclassified
// body is Hex-Rays output, unmodified: 004e2288.c
// RVA 0x4E2288  EA 0x1E5DD0E2288  size 64
// name sub_1E5DD0E2288
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char sub_1E5DD0E2288()
{
  unsigned __int64 i; // rbx
  char *v1; // rcx

  for ( i = 0; i < 128; ++i )
  {
    v1 = (char *)qword_1E5DD3E5CD0[i];
    if ( v1 )
    {
      sub_1E5DD0D3CD4(v1);
      qword_1E5DD3E5CD0[i] = 0;
    }
  }
  return 1;
}

