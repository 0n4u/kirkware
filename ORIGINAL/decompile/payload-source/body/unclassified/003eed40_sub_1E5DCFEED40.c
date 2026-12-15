// RVA 0x3eed40  size 211 B  kind function
// class -
// symbol sub_1E5DCFEED40  category unclassified
// body is Hex-Rays output, unmodified: 003eed40.c
// RVA 0x3EED40  EA 0x1E5DCFEED40  size 211
// name sub_1E5DCFEED40
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFEED40(__int64 a1)
{
  const char *v1; // r11
  const char *v2; // rbx
  const char *v3; // r9
  const char *v4; // rdi
  _BYTE *v6; // rax
  const char *v7; // r8
  bool v8; // zf
  const char *v9; // r10
  const char *v10; // rcx

  v1 = byte_1E5DD243C45;
  v2 = "/";
  v3 = byte_1E5DD243C45;
  v4 = (const char *)&qword_1E5DD243FA0;
  if ( *(_QWORD *)(a1 + 72) )
    v3 = *(const char **)(a1 + 72);
  if ( *(_QWORD *)(a1 + 80) )
    v2 = *(const char **)(a1 + 80);
  v6 = *(_BYTE **)(a1 + 96);
  if ( v6 )
    v4 = *(const char **)(a1 + 96);
  if ( !*(_BYTE *)(a1 + 116) || !v6 || (v7 = ".", *v6 == 46) )
    v7 = byte_1E5DD243C45;
  v8 = *(_BYTE *)(a1 + 117) == 0;
  v9 = "FALSE";
  v10 = "FALSE";
  if ( !v8 )
    v10 = "TRUE";
  if ( *(_BYTE *)(a1 + 116) )
    v9 = "TRUE";
  if ( *(_BYTE *)(a1 + 119) )
    v1 = "#HttpOnly_";
  return sub_1E5DCFE99D0(
           (__int64)"%s%s%s\t%s\t%s\t%s\t%lld\t%s\t%s",
           v1,
           v7,
           v4,
           v9,
           v2,
           v10,
           *(_QWORD *)(a1 + 104),
           *(const char **)(a1 + 64),
           v3);
}

