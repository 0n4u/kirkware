// RVA 0x48a020  size 216 B  kind function
// class -
// symbol sub_1E5DD08A020  category unclassified
// body is Hex-Rays output, unmodified: 0048a020.c
// RVA 0x48A020  EA 0x1E5DD08A020  size 216
// name sub_1E5DD08A020
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD08A020(__int64 *a1, unsigned __int64 *a2)
{
  __int64 v3; // r8
  char v4; // r10
  unsigned __int64 v5; // rbx
  unsigned __int64 v6; // r9
  __int64 v7; // rax
  __int64 v8; // rcx

  if ( !a1 )
    return 11;
  v3 = *a1;
  if ( *a1 == -1 )
    return 11;
  v4 = 1;
  v5 = 0;
  v6 = 0;
  do
  {
    v7 = 0;
    if ( v3 != 0x4000000000000001LL )
    {
      v8 = 0x4000000000000001LL;
      while ( v8 != -1 )
      {
        ++v7;
        v8 = qword_1E5DD1CB600[3 * v7];
        if ( v3 == v8 )
          goto LABEL_8;
      }
      return 8;
    }
LABEL_8:
    if ( !v4 )
      return 8;
    ++v6;
    v4 = qword_1E5DD1CB600[3 * v7 + 2];
    v5 += BYTE2(qword_1E5DD1CB600[3 * v7 + 2]);
    v3 = a1[2 * v6];
  }
  while ( v3 != -1 );
  if ( v6 <= 4 && BYTE1(qword_1E5DD1CB600[3 * v7 + 2]) && v5 <= 3 )
  {
    *a2 = v6;
    return 0;
  }
  return 8;
}

