// RVA 0x3eec00  size 234 B  kind function
// class -
// symbol sub_1E5DCFEEC00  category unclassified
// body is Hex-Rays output, unmodified: 003eec00.c
// RVA 0x3EEC00  EA 0x1E5DCFEEC00  size 234
// name sub_1E5DCFEEC00
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

unsigned __int64 __fastcall sub_1E5DCFEEC00(const CHAR *a1)
{
  unsigned __int8 *v1; // rbx
  unsigned __int8 *v2; // rsi
  __int64 v3; // rdi
  __int64 v4; // rax
  __int64 v5; // rax
  unsigned __int8 *v6; // rsi
  unsigned __int64 i; // rdi
  char v8; // al

  v1 = (unsigned __int8 *)a1;
  if ( !a1 || (unsigned __int8)sub_1E5DD013730(a1) )
    return 0;
  v2 = nullptr;
  v3 = -1;
  do
    ++v3;
  while ( v1[v3] );
  v4 = sub_1E5DD014C70(v1, 46, v3);
  if ( v4 )
  {
    v5 = sub_1E5DD014C70(v1, 46, v4 - (_QWORD)v1);
    v2 = (unsigned __int8 *)v5;
    if ( v5 )
    {
      v2 = (unsigned __int8 *)(v5 + 1);
      v3 += (__int64)&v1[-v5 - 1];
    }
  }
  if ( v2 )
    v1 = v2;
  v6 = &v1[v3];
  for ( i = 5381; v1 < v6; i = v8 ^ (33 * i) )
    v8 = sub_1E5DCFE8280(*v1++);
  return i % 0x3F;
}

