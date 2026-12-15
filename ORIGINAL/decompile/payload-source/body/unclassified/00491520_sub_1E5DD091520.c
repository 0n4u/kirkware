// RVA 0x491520  size 77 B  kind function
// class -
// symbol sub_1E5DD091520  category unclassified
// body is Hex-Rays output, unmodified: 00491520.c
// RVA 0x491520  EA 0x1E5DD091520  size 77
// name sub_1E5DD091520
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD091520(_QWORD *a1)
{
  __int64 v1; // r8
  unsigned __int64 v2; // rax
  char *v4; // rax
  __int64 (__fastcall *v5)(_QWORD); // r8

  v1 = 0;
  v2 = 0;
  while ( *(_QWORD *)((char *)&unk_1E5DD1CB940 + v2) != *a1 )
  {
    ++v1;
    v2 += 56LL;
    if ( v2 >= 0x2A0 )
      return 11;
  }
  v4 = (char *)&unk_1E5DD1CB940 + 56 * v1;
  if ( !v4 )
    return 11;
  v5 = *((__int64 (__fastcall **)(_QWORD))v4 + 6);
  if ( v5 )
    return v5(a1[1]);
  else
    return 0;
}

