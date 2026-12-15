// RVA 0x4e9df8  size 59 B  kind function
// class -
// symbol sub_1E5DD0E9DF8  category unclassified
// body is Hex-Rays output, unmodified: 004e9df8.c
// RVA 0x4E9DF8  EA 0x1E5DD0E9DF8  size 59
// name sub_1E5DD0E9DF8
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DD0E9DF8(__int64 a1, __int64 a2)
{
  __int64 i; // rbx
  void (__fastcall *v4)(_QWORD); // rax

  for ( i = a2; i != a1; i -= 16 )
  {
    v4 = *(void (__fastcall **)(_QWORD))(i - 8);
    if ( v4 )
      v4(0);
  }
  return 1;
}

