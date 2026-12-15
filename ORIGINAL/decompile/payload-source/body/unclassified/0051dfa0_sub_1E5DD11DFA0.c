// RVA 0x51dfa0  size 125 B  kind function
// class -
// symbol sub_1E5DD11DFA0  category unclassified
// body is Hex-Rays output, unmodified: 0051dfa0.c
// RVA 0x51DFA0  EA 0x1E5DD11DFA0  size 125
// name sub_1E5DD11DFA0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD11DFA0(__int64 a1, int a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rbx
  __int64 v9; // rax

  v4 = *(_QWORD *)(a1 + 8);
  if ( *(_QWORD *)(v4 + 16) )
  {
    v9 = sub_1E5DD0C5850(1);
    *(_QWORD *)(v4 + 24) = v9;
    if ( !v9 )
      return 4294967190LL;
    v4 = v9;
  }
  *(_QWORD *)(v4 + 16) = a3;
  *(_QWORD *)(v4 + 8) = a4;
  *(_DWORD *)v4 = a2;
  *(_QWORD *)(a1 + 8) = v4;
  return 0;
}

