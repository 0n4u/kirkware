// RVA 0xE2E20  EA 0x1E5DCCE2E20  size 70
// name sub_1E5DCCE2E20
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCE2E20(__int64 a1, __int64 a2, unsigned __int64 a3)
{
  __int64 v3; // r9
  __int64 v4; // r10

  v3 = *(_QWORD *)(a1 + 48);
  v4 = *(_QWORD *)(*(_QWORD *)(v3 + 256) + 8LL);
  if ( a3 + *(_QWORD *)(v4 - 16) > *(_QWORD *)(v3 + 304) )
    return 0xFFFFFFFFLL;
  sub_1E5DCC2A7F0((unsigned __int64 *)(v4 - 32), a2, a3);
  return 0;
}

