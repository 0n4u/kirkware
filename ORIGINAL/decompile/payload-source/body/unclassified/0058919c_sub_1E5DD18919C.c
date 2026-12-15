// RVA 0x58919c  size 167 B  kind function
// class -
// symbol sub_1E5DD18919C  category unclassified
// body is Hex-Rays output, unmodified: 0058919c.c
// RVA 0x58919C  EA 0x1E5DD18919C  size 167
// name sub_1E5DD18919C
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD18919C(__int64 a1, __int64 a2)
{
  ULONG64 *v3; // rdi
  ULONG64 v4; // rbx
  __int64 v5; // rbx

  *(_QWORD *)(a2 + 72) = a1;
  *(_QWORD *)(sub_1E5DD0BE3E4() + 112) = *(_QWORD *)(a2 + 112);
  v3 = *(ULONG64 **)(a2 + 136);
  v4 = v3[1];
  *(_QWORD *)(sub_1E5DD0BE3E4() + 96) = v4;
  v5 = *(_QWORD *)(**(_QWORD **)(a2 + 72) + 56LL);
  *(_QWORD *)(sub_1E5DD0BE3E4() + 104) = v5;
  sub_1E5DD0C057C(
    **(_QWORD **)(a2 + 72),
    *(void ***)(a2 + 120),
    *(_QWORD *)(a2 + 128),
    v3,
    *(_QWORD *)(a2 + 144),
    0,
    0,
    1u);
  *(_QWORD *)(sub_1E5DD0BE3E4() + 112) = 0;
  *(_DWORD *)(a2 + 64) = 1;
  *(_DWORD *)(a2 + 68) = 1;
  return *(unsigned int *)(a2 + 68);
}

