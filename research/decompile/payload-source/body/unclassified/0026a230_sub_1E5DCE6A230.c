// RVA 0x26a230  size 211 B  kind function
// class -
// symbol sub_1E5DCE6A230  category unclassified
// body is Hex-Rays output, unmodified: 0026a230.c
// RVA 0x26A230  EA 0x1E5DCE6A230  size 211
// name sub_1E5DCE6A230
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

bool __fastcall sub_1E5DCE6A230(__int64 a1)
{
  __int64 v2; // rdi
  unsigned __int8 *v3; // rax
  unsigned __int8 *v4; // r8
  unsigned __int8 *v5; // rdx
  unsigned __int8 *v6; // rax

  v2 = **(_QWORD **)(a1 + 72);
  if ( (unsigned __int8)sub_1E5DCE69EB0(a1) )
    return 1;
  v3 = *(unsigned __int8 **)(a1 + 40);
  v4 = *(unsigned __int8 **)(a1 + 32);
  if ( v3 == v4 )
    return 0;
  v5 = *(unsigned __int8 **)(a1 + 32);
  while ( 1 )
  {
    do
    {
      if ( *v3 == 10 || (unsigned __int8)(*v3 - 12) <= 1u )
      {
        v5 = v4;
        break;
      }
      ++v3;
      v4 = v5;
      *(_QWORD *)(a1 + 40) = v3;
    }
    while ( v3 != v5 );
    if ( v3 == v5 )
      return 0;
    v6 = v3 + 1;
    *(_QWORD *)(a1 + 40) = v6;
    if ( v6 == v5 )
      break;
    if ( (*(_BYTE *)(*v6 + v2 + 84) & 3) != 0 && (unsigned __int8)sub_1E5DCE69EB0(a1) )
      return 1;
    v4 = *(unsigned __int8 **)(a1 + 32);
    v3 = *(unsigned __int8 **)(a1 + 40);
    v5 = v4;
    if ( v3 == v4 )
      return 0;
  }
  return *(_DWORD *)(**(_QWORD **)(a1 + 72) + 340LL) && (unsigned __int8)sub_1E5DCE69EB0(a1);
}

