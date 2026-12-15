// RVA 0x66860  EA 0x1E5DCC66860  size 128
// name sub_1E5DCC66860
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCC66860(__int64 a1)
{
  void (__fastcall ***v2)(_QWORD, __int64); // rcx

  *(_QWORD *)(*(int *)(*(_QWORD *)a1 + 4LL) + a1) = &bxz::istream::`vftable';
  *(_DWORD *)(*(int *)(*(_QWORD *)a1 + 4LL) + a1 - 4) = *(_DWORD *)(*(_QWORD *)a1 + 4LL) - 24;
  v2 = *(void (__fastcall ****)(_QWORD, __int64))(*(int *)(*(_QWORD *)a1 + 4LL) + a1 + 72);
  if ( v2 )
    (**v2)(v2, 1);
  *(_QWORD *)(*(int *)(*(_QWORD *)a1 + 4LL) + a1) = &std::istream::`vftable';
  *(_DWORD *)(*(int *)(*(_QWORD *)a1 + 4LL) + a1 - 4) = *(_DWORD *)(*(_QWORD *)a1 + 4LL) - 24;
  *(_QWORD *)(a1 + 24) = &std::ios_base::`vftable';
  std::ios_base::_Ios_base_dtor((struct std::ios_base *)(a1 + 24));
}

