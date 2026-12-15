// RVA 0x42e400  size 83 B  kind function
// class -
// symbol sub_1E5DD02E400  category unclassified
// body is Hex-Rays output, unmodified: 0042e400.c
// RVA 0x42E400  EA 0x1E5DD02E400  size 83
// name sub_1E5DD02E400
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD02E400(__int64 a1)
{
  __int64 v2; // rax
  __int64 v3; // rbx

  v2 = off_1E5DD2F6DB8(1);
  v3 = v2;
  if ( !v2 )
    return 27;
  sub_1E5DCFE85A0((_QWORD *)(v2 + 40), 0x10000);
  *(_QWORD *)(a1 + 456) = v3;
  return 0;
}

