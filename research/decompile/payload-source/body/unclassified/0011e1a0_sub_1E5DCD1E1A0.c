// RVA 0x11e1a0  size 85 B  kind function
// class -
// symbol sub_1E5DCD1E1A0  category unclassified
// body is Hex-Rays output, unmodified: 0011e1a0.c
// RVA 0x11E1A0  EA 0x1E5DCD1E1A0  size 85
// name sub_1E5DCD1E1A0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD1E1A0(__int64 a1, __int64 a2)
{
  __int64 v4; // rax
  __int64 v5; // rdx
  char v7; // [rsp+30h] [rbp+8h] BYREF

  if ( !*(_QWORD *)(a1 + 32)
    || (v4 = (**(__int64 (***)(void))(a1 + 40))(), (unsigned int)sub_1E5DD0BDDFC(v4 + 8, &qword_1E5DD3D7CD8)) )
  {
    v5 = 0;
  }
  else
  {
    v5 = *(_QWORD *)(a1 + 32);
  }
  return sub_1E5DCD20550(v5 + 56, v5, a2, &v7);
}

