// RVA 0x3e2080  size 173 B  kind function
// class -
// symbol sub_1E5DCFE2080  category unclassified
// body is Hex-Rays output, unmodified: 003e2080.c
// RVA 0x3E2080  EA 0x1E5DCFE2080  size 173
// name sub_1E5DCFE2080
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void *sub_1E5DCFE2080()
{
  int v0; // esi
  __int64 v1; // rdi
  char **v2; // rbx
  char *v3; // rax

  v0 = 0;
  sub_1E5DCFED1C0(&unk_1E5DD3E3FC0, 80);
  qword_1E5DD2F6CE8 = (__int64)&unk_1E5DD3E3FC0;
  v1 = 0;
  qword_1E5DD2F6CF8 = (__int64)sub_1E5DCF4E2F0();
  v2 = &off_1E5DD1AE2B0;
  if ( "alt-svc" )
  {
    do
    {
      v3 = v2[1];
      if ( !v3 || ((unsigned int (__fastcall *)(void *))v3)(&unk_1E5DD2F6CC0) )
      {
        v0 |= *((_DWORD *)v2 + 4);
        qword_1E5DD3E3E10[v1++] = *v2;
      }
      v2 += 3;
    }
    while ( *v2 );
  }
  qword_1E5DD3E3E10[v1] = 0;
  dword_1E5DD2F6CE0 = v0;
  return &unk_1E5DD2F6CC0;
}

