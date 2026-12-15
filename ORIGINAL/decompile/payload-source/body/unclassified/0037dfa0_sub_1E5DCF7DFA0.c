// RVA 0x37dfa0  size 46 B  kind function
// class -
// symbol sub_1E5DCF7DFA0  category unclassified
// body is Hex-Rays output, unmodified: 0037dfa0.c
// RVA 0x37DFA0  EA 0x1E5DCF7DFA0  size 46
// name sub_1E5DCF7DFA0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF7DFA0(_DWORD *a1)
{
  return HIBYTE(*a1)
       + 31
       * ((unsigned __int8)BYTE2(*a1) + 31 * ((unsigned __int8)BYTE1(*a1) + 31 * (unsigned int)(unsigned __int8)*a1));
}

