// RVA 0x269f80  size 166 B  kind function
// class -
// symbol sub_1E5DCE69F80  category unclassified
// body is Hex-Rays output, unmodified: 00269f80.c
// RVA 0x269F80  EA 0x1E5DCE69F80  size 166
// name sub_1E5DCE69F80
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DCE69F80(__int64 a1)
{
  __int64 v2; // rdi
  unsigned __int8 *v3; // rax
  unsigned __int8 *v4; // rdx
  __int64 v6; // rax

  v2 = **(_QWORD **)(a1 + 72);
  while ( 1 )
  {
    v3 = *(unsigned __int8 **)(a1 + 40);
    v4 = *(unsigned __int8 **)(a1 + 32);
    if ( v3 == v4 )
      break;
    while ( (*(_BYTE *)(*v3 + v2 + 84) & 3) == 0 )
    {
      *(_QWORD *)(a1 + 40) = ++v3;
      if ( v3 == v4 )
        goto LABEL_5;
    }
    if ( v3 == v4 )
      break;
    if ( (unsigned __int8)sub_1E5DCE69EB0(a1) )
      return 1;
    v6 = *(_QWORD *)(a1 + 40);
    if ( v6 == *(_QWORD *)(a1 + 32) )
      return 0;
    *(_QWORD *)(a1 + 40) = v6 + 1;
  }
LABEL_5:
  if ( *(_DWORD *)(**(_QWORD **)(a1 + 72) + 340LL) )
    return sub_1E5DCE69EB0(a1);
  return 0;
}

