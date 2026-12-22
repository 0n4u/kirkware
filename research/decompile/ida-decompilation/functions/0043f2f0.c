// RVA 0x43F2F0  EA 0x1E5DD03F2F0  size 309
// name sub_1E5DD03F2F0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD03F2F0(__int64 a1, __int64 a2, char *a3)
{
  unsigned int v3; // r14d
  __int64 v8; // r9
  __int64 v9; // rsi
  __int64 v10; // rdi
  __int64 v11; // rax
  char *v12; // rbx
  unsigned __int64 v13; // rax
  __int64 v14; // rcx
  __int16 v15; // ax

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
  LODWORD(v9) = 0;
  if ( !"LOGIN" )
    return 3;
  v10 = 0;
  v11 = 0;
  while ( 1 )
  {
    v12 = (&off_1E5DD1BE3D0)[v11 + 1];
    if ( a3 < v12 || (unsigned int)sub_1E5DD16BBF0(a2, (&off_1E5DD1BE3D0)[v11], (&off_1E5DD1BE3D0)[v11 + 1], v8) )
      goto LABEL_14;
    if ( a3 == v12 )
      break;
    v13 = (unsigned __int8)v12[a2];
    LOBYTE(v13) = v13 - 45;
    if ( (unsigned __int8)v13 > 0x32u || (v14 = 0x43FFFFFF01FF9LL, !_bittest64(&v14, v13)) )
    {
      v15 = (__int16)(&off_1E5DD1BE3D0)[3 * (unsigned int)v9 + 2];
      goto LABEL_19;
    }
LABEL_14:
    v9 = (unsigned int)(v9 + 1);
    v10 = (unsigned int)v9;
    v11 = 3 * v9;
    if ( !(&off_1E5DD1BE3D0)[3 * v9] )
      return 3;
  }
  v15 = (__int16)(&off_1E5DD1BE3D0)[3 * v10 + 2];
LABEL_19:
  if ( !v15 || v12 != a3 )
    return 3;
  *(_WORD *)(a1 + 26) |= v15;
  return v3;
}

