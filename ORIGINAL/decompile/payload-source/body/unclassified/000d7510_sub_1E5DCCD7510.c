// RVA 0xd7510  size 79 B  kind function
// class -
// symbol sub_1E5DCCD7510  category unclassified
// body is Hex-Rays output, unmodified: 000d7510.c
// RVA 0xD7510  EA 0x1E5DCCD7510  size 79
// name sub_1E5DCCD7510
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCD7510(_QWORD *a1)
{
  _QWORD *v2; // rbx
  __int64 v3; // rdi

  v2 = a1;
  v3 = 12;
  do
  {
    if ( *v2 )
      sub_1E5DD0CD420();
    ++v2;
    --v3;
  }
  while ( v3 );
  return sub_1E5DD0A2538(a1 + 13);
}

