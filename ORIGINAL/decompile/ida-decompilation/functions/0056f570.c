// RVA 0x56F570  EA 0x1E5DD16F570  size 87
// name sub_1E5DD16F570
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD16F570(__int64 a1, __int64 a2)
{
  __int64 v2; // r8
  __int64 v3; // rcx
  int v4; // edx

  v2 = *(_QWORD *)(a2 + 192);
  v3 = v2 + *(int *)(*(_QWORD *)v2 + 4LL);
  v4 = 4;
  if ( *(_QWORD *)(v3 + 72) )
    v4 = 0;
  LOBYTE(v2) = *(_DWORD *)(v3 + 20) == 2;
  sub_1E5DCC2F1F0(v3, *(_DWORD *)(v3 + 16) | v4 | 2u, v2);
  return 0;
}

