// RVA 0x4e8ca8  size 152 B  kind function
// class -
// symbol sub_1E5DD0E8CA8  category unclassified
// body is Hex-Rays output, unmodified: 004e8ca8.c
// RVA 0x4E8CA8  EA 0x1E5DD0E8CA8  size 152
// name sub_1E5DD0E8CA8
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DD0E8CA8(_QWORD *a1)
{
  __int64 v2; // rdx
  _WORD *v3; // rdi
  __int64 i; // rcx
  __int64 j; // rdi
  char *v6; // rcx
  signed __int64 v7; // rbx
  char *v8; // rcx
  char result; // al

  memset(a1 + 3, 0, 0x101u);
  v2 = 0;
  v3 = (_WORD *)a1 + 6;
  *(_QWORD *)((char *)a1 + 4) = 0;
  a1[68] = 0;
  for ( i = 6; i; --i )
    *v3++ = 0;
  for ( j = 0; j < 257; ++j )
  {
    v6 = (char *)&unk_1E5DD2F9620 + j;
    v6[(char *)a1 - (char *)&unk_1E5DD2F9638 + 48] = v6[24];
  }
  v7 = (char *)a1 - (char *)&unk_1E5DD2F9739;
  do
  {
    v8 = (char *)&unk_1E5DD2F9620 + v2++;
    result = v8[281];
    v8[v7 + 562] = result;
  }
  while ( v2 < 256 );
  return result;
}

