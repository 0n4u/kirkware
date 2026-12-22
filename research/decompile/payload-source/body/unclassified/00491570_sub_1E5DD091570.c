// RVA 0x491570  size 99 B  kind function
// class -
// symbol sub_1E5DD091570  category unclassified
// body is Hex-Rays output, unmodified: 00491570.c
// RVA 0x491570  EA 0x1E5DD091570  size 99
// name sub_1E5DD091570
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD091570(_DWORD *a1, unsigned __int64 *a2)
{
  unsigned __int64 v2; // r9
  __int64 v3; // r8
  unsigned __int64 v4; // rax
  char *v5; // rax
  __int64 result; // rax
  __int64 (__fastcall *v7)(_DWORD *, unsigned __int64); // r8

  v2 = *a2;
  v3 = 0;
  v4 = 0;
  while ( *(_QWORD *)((char *)&unk_1E5DD1CB940 + v4) != v2 )
  {
    ++v3;
    v4 += 56LL;
    if ( v4 >= 0x2A0 )
      goto LABEL_6;
  }
  v5 = (char *)&unk_1E5DD1CB940 + 56 * v3;
  if ( !v5 )
  {
LABEL_6:
    result = 11;
    if ( v2 <= 0x7FFFFFFFFFFFFFFFLL )
      return 8;
    return result;
  }
  v7 = *((__int64 (__fastcall **)(_DWORD *, unsigned __int64))v5 + 4);
  if ( v7 )
    return v7(a1, a2[1]);
  *a1 = *((_DWORD *)v5 + 10);
  return 0;
}

