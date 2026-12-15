// RVA 0x3673A0  EA 0x1E5DCF673A0  size 207
// name sub_1E5DCF673A0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF673A0(__int64 *a1, __int64 *a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  unsigned __int64 v5; // rdi
  unsigned __int64 v6; // r8
  unsigned __int64 v7; // r14
  __int64 *v8; // r15
  __int64 *v9; // rsi
  unsigned __int64 v10; // rbp
  __int64 v11; // r12
  __int64 v12; // rcx
  unsigned __int64 v13; // rbx
  unsigned __int64 v14; // r8

  if ( (*a1 & 0x4000000000000000LL) == 0 )
    return 0xFFFFFFFFLL;
  v4 = a1[1];
  v5 = 0;
  v6 = (*a1 >> 63) & 0xFFFFFFFFFFFFFFF8uLL;
  v7 = *(_QWORD *)(v6 + v4 - 8);
  if ( !v7 )
    return 0xFFFFFFFFLL;
  v8 = *(__int64 **)(v6 + v4 - 16);
  v9 = v8;
  v10 = a2[1];
  v11 = *a2;
  while ( 1 )
  {
    v12 = *v9;
    v13 = -1;
    do
      ++v13;
    while ( *(_BYTE *)(v12 + v13) );
    v14 = v13;
    if ( v13 >= v10 )
      v14 = v10;
    if ( !(unsigned int)sub_1E5DD16BBF0(v12, v11, v14, a4) && v13 == v10 )
      break;
    ++v5;
    v9 += 2;
    if ( v5 >= v7 )
      return 0xFFFFFFFFLL;
  }
  return LODWORD(v8[2 * v5 + 1]);
}

