// RVA 0x43f2f0  size 309 B  kind function
// class -
// symbol sub_1E5DD03F2F0  category unclassified
// body is Hex-Rays output, unmodified: 0043f2f0.c
// RVA 0x43F2F0  EA 0x1E5DD03F2F0  size 309
// name sub_1E5DD03F2F0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD03F2F0(__int64 a1, unsigned __int8 *a2, char *a3)
{
  unsigned int v3; // r14d
  __int64 v8; // rsi
  __int64 v9; // rdi
  __int64 v10; // rax
  char *v11; // rbx
  unsigned __int64 v12; // rax
  __int64 v13; // rcx
  __int16 v14; // ax

  v3 = 0;
  if ( !a3 )
    return 3;
  if ( *(_BYTE *)(a1 + 30) )
  {
    *(_BYTE *)(a1 + 30) = 0;
    *(_WORD *)(a1 + 26) = 0;
  }
  if ( !(unsigned int)sub_1E5DD16BE50(a2, "*") )
  {
    *(_WORD *)(a1 + 26) = -33;
    return v3;
  }
  LODWORD(v8) = 0;
  if ( !"LOGIN" )
    return 3;
  v9 = 0;
  v10 = 0;
  while ( 1 )
  {
    v11 = (&off_1E5DD1BE3D0)[v10 + 1];
    if ( a3 < v11 || memcmp(a2, (&off_1E5DD1BE3D0)[v10], (size_t)(&off_1E5DD1BE3D0)[v10 + 1]) )
      goto LABEL_14;
    if ( a3 == v11 )
      break;
    v12 = a2[(_QWORD)v11];
    LOBYTE(v12) = v12 - 45;
    if ( (unsigned __int8)v12 > 0x32u || (v13 = 0x43FFFFFF01FF9LL, !_bittest64(&v13, v12)) )
    {
      v14 = (__int16)(&off_1E5DD1BE3D0)[3 * (unsigned int)v8 + 2];
      goto LABEL_19;
    }
LABEL_14:
    v8 = (unsigned int)(v8 + 1);
    v9 = (unsigned int)v8;
    v10 = 3 * v8;
    if ( !(&off_1E5DD1BE3D0)[3 * v8] )
      return 3;
  }
  v14 = (__int16)(&off_1E5DD1BE3D0)[3 * v9 + 2];
LABEL_19:
  if ( !v14 || v11 != a3 )
    return 3;
  *(_WORD *)(a1 + 26) |= v14;
  return v3;
}

