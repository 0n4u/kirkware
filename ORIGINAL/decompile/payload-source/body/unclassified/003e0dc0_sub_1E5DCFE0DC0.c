// RVA 0x3e0dc0  size 121 B  kind function
// class -
// symbol sub_1E5DCFE0DC0  category unclassified
// body is Hex-Rays output, unmodified: 003e0dc0.c
// RVA 0x3E0DC0  EA 0x1E5DCFE0DC0  size 121
// name sub_1E5DCFE0DC0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFE0DC0(__int64 a1, __int64 a2)
{
  unsigned int v5; // edi
  __int64 v6; // rax

  if ( !a1 )
    return 43;
  off_1E5DD2F6DA0(*(LPVOID *)(a1 + 104));
  v5 = 0;
  *(_QWORD *)(a1 + 104) = 0;
  if ( !a2 )
    return 0;
  v6 = off_1E5DD2F6DB0(a2);
  *(_QWORD *)(a1 + 104) = v6;
  if ( !v6 )
    return 27;
  return v5;
}

