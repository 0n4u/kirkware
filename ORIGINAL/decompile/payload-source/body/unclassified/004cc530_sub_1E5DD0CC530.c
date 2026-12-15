// RVA 0x4cc530  size 231 B  kind function
// class -
// symbol sub_1E5DD0CC530  category unclassified
// body is Hex-Rays output, unmodified: 004cc530.c
// RVA 0x4CC530  EA 0x1E5DD0CC530  size 231
// name sub_1E5DD0CC530
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0CC530(__int64 a1)
{
  unsigned __int64 v2; // rsi
  __int64 v3; // rax
  __int64 v4; // rcx
  __int64 v5; // rdi

  v2 = **(_QWORD **)a1 & 0xFFFFFFFFFFFFFFFEuLL;
  sub_1E5DD0CB91C(**(_QWORD **)(a1 + 8), *(_QWORD *)(a1 + 16));
  sub_1E5DD0E4A28(**(_QWORD **)(a1 + 8));
  _InterlockedAnd((volatile signed __int32 *)(**(_QWORD **)(a1 + 8) + 20LL), 0xFFFFF81F);
  if ( (**(_BYTE **)(a1 + 24) & 4) != 0 )
  {
    v3 = **(_QWORD **)(a1 + 8);
    v4 = v3 + 28;
    _InterlockedOr((volatile signed __int32 *)(v3 + 20), 0x400u);
    *(_DWORD *)(v3 + 32) = 2;
LABEL_8:
    *(_QWORD *)v3 = v4;
    *(_QWORD *)(v3 + 8) = v4;
    goto LABEL_9;
  }
  v4 = **(_QWORD **)(a1 + 32);
  if ( v4 )
  {
    v3 = **(_QWORD **)(a1 + 8);
    _InterlockedOr((volatile signed __int32 *)(v3 + 20), 0x180u);
    *(_DWORD *)(v3 + 32) = v2;
    goto LABEL_8;
  }
  v5 = sub_1E5DD0E22D0(v2);
  sub_1E5DD0E06E0(nullptr);
  if ( !v5 )
  {
    ++dword_1E5DD3E5888;
    return 0xFFFFFFFFLL;
  }
  v3 = **(_QWORD **)(a1 + 8);
  _InterlockedOr((volatile signed __int32 *)(v3 + 20), 0x140u);
  *(_DWORD *)(v3 + 32) = v2;
  *(_QWORD *)v3 = v5;
  *(_QWORD *)(v3 + 8) = v5;
LABEL_9:
  *(_DWORD *)(v3 + 16) = 0;
  return 0;
}

