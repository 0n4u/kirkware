// RVA 0x212d50  size 245 B  kind function
// class -
// symbol sub_1E5DCE12D50  category unknown
// body is Hex-Rays output, unmodified: 00212d50.c
// RVA 0x212D50  EA 0x1E5DCE12D50  size 245
// name sub_1E5DCE12D50
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_BOOL8 __fastcall sub_1E5DCE12D50(__int64 a1, int a2)
{
  __int64 v2; // rax
  unsigned __int64 v3; // rcx
  unsigned __int16 *v4; // r8
  bool v5; // r10
  __int64 v6; // rbx
  __int64 v7; // r9
  unsigned __int16 v8; // cx
  bool v9; // dl
  unsigned __int64 v10; // rcx
  bool v11; // r8
  unsigned __int16 v12; // cx
  bool v13; // al

  if ( (*(_DWORD *)(a1 + 3720) & 0x8000) != 0 || a2 <= 0 )
    return 0;
  v2 = *(_QWORD *)(a1 + 32);
  v3 = *(unsigned __int16 *)(v2 + 2LL * a2 - 2);
  v4 = (unsigned __int16 *)(v2 + 2LL * a2);
  v5 = (_DWORD)v3 == 32 || (_DWORD)v3 == 9 || (_WORD)v3 == 12288;
  v6 = 0x800530200002400LL;
  v7 = 0x700000005LL;
  v9 = true;
  if ( (unsigned int)v3 > 0x3B || !_bittest64(&v6, v3) )
  {
    v8 = v3 - 91;
    if ( v8 > 0x22u || !_bittest64(&v7, v8) )
      v9 = false;
  }
  v10 = *v4;
  v11 = (_DWORD)v10 == 32 || (_DWORD)v10 == 9 || (_WORD)v10 == 12288;
  v13 = true;
  if ( (unsigned int)v10 > 0x3B || !_bittest64(&v6, v10) )
  {
    v12 = v10 - 91;
    if ( v12 > 0x22u || !_bittest64(&v7, v12) )
      v13 = false;
  }
  if ( v5 || v9 )
  {
    if ( !v13 )
      return !v11;
  }
  else if ( !v13 )
  {
    return 0;
  }
  return !v9;
}

