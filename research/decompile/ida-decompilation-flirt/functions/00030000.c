// RVA 0x30000  EA 0x1E5DCC30000  size 145
// name sub_1E5DCC30000
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCC30000(_QWORD *a1)
{
  *(_QWORD *)((char *)a1 + *(int *)(*a1 + 4LL)) = &std::ostringstream::`vftable';
  *(_DWORD *)((char *)a1 + *(int *)(*a1 + 4LL) - 4) = *(_DWORD *)(*a1 + 4LL) - 136;
  a1[1] = &std::stringbuf::`vftable';
  sub_1E5DCC39990(a1 + 1);
  sub_1E5DCC37780(a1 + 1);
  *(_QWORD *)((char *)a1 + *(int *)(*a1 + 4LL)) = &std::ostream::`vftable';
  *(_DWORD *)((char *)a1 + *(int *)(*a1 + 4LL) - 4) = *(_DWORD *)(*a1 + 4LL) - 16;
  a1[17] = &std::ios_base::`vftable';
  std::ios_base::_Ios_base_dtor((struct std::ios_base *)(a1 + 17));
}

