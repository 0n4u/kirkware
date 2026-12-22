// RVA 0x42c320  size 88 B  kind function
// class -
// symbol sub_1E5DD02C320  category unclassified
// body is Hex-Rays output, unmodified: 0042c320.c
// RVA 0x42C320  EA 0x1E5DD02C320  size 88
// name sub_1E5DD02C320
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD02C320(__int64 a1, __int64 a2)
{
  __int64 v4; // rax

  v4 = off_1E5DD2F6DB8(1);
  *(_QWORD *)(a1 + 456) = v4;
  if ( !v4 )
    return 27;
  sub_1E5DCFE85A0((_QWORD *)(a2 + 1688), 1000000);
  return 0;
}

