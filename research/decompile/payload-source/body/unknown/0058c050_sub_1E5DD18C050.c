// RVA 0x58c050  size 63 B  kind function
// class -
// symbol sub_1E5DD18C050  category unknown
// body is Hex-Rays output, unmodified: 0058c050.c
// RVA 0x58C050  EA 0x1E5DD18C050  size 63
// name sub_1E5DD18C050
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 sub_1E5DD18C050()
{
  unsigned __int64 i; // rbx
  __int64 result; // rax

  for ( i = 0; i < 0x80; i += 8LL )
  {
    result = *(_QWORD *)((char *)&unk_1E5DD76BDB0 + i);
    if ( result )
      result = sub_1E5DCD2E250(*(LPVOID *)((char *)&unk_1E5DD76BDB0 + i));
  }
  return result;
}

