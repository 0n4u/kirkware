// RVA 0x575dd0  size 104 B  kind function
// class -
// symbol sub_1E5DD175DD0  category unclassified
// body is Hex-Rays output, unmodified: 00575dd0.c
// RVA 0x575DD0  EA 0x1E5DD175DD0  size 104
// name sub_1E5DD175DD0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD175DD0(__int64 a1, __int64 a2)
{
  __int64 v3; // rbx
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // rdx
  __int64 v7; // rcx

  v3 = **(_QWORD **)(a2 + 80);
  *(_QWORD *)(a2 + 32) = v3;
  *(_WORD *)(a2 + 40) = 1011;
  sub_1E5DCD0EA60(a1, a2, (__int64 *)(a2 + 32));
  if ( *(_BYTE *)(v3 + 978) )
  {
    *(_BYTE *)(v3 + 978) = 0;
    *(_QWORD *)(a2 + 80) = v3;
    sub_1E5DCD0EF20(v5, v4, a2 + 80);
    *(_QWORD *)(a2 + 80) = v3;
    sub_1E5DCD0EF60(v7, v6, (_QWORD *)(a2 + 80));
  }
  return 0;
}

