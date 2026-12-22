// RVA 0x35e9b0  size 150 B  kind function
// class -
// symbol sub_1E5DCF5E9B0  category unclassified
// body is Hex-Rays output, unmodified: 0035e9b0.c
// RVA 0x35E9B0  EA 0x1E5DCF5E9B0  size 150
// name sub_1E5DCF5E9B0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF5E9B0(__int64 a1, __int64 a2)
{
  unsigned __int8 v3; // al
  __int64 v5; // rcx

  v3 = *(_BYTE *)(a1 + 64) - 1;
  v5 = **(_QWORD **)(a1 + 72);
  if ( v3 <= 1u )
  {
    sub_1E5DCFE2A90(v5, 44, 0);
    sub_1E5DCFE2A90(**(_QWORD **)(a1 + 72), 10036, "GET");
  }
  else
  {
    sub_1E5DCFE2A90(v5, 44, 0);
    sub_1E5DCFE2A90(**(_QWORD **)(a1 + 72), 10036, 0);
    sub_1E5DCFE2A90(**(_QWORD **)(a1 + 72), 80, 1);
  }
  sub_1E5DCF5F760(a1);
  sub_1E5DCF5F0D0(a1, a2);
  return a2;
}

