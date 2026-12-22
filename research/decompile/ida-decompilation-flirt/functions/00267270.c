// RVA 0x267270  EA 0x1E5DCE67270  size 115
// name sub_1E5DCE67270
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCE67270(__int64 a1, __int64 a2)
{
  *(_QWORD *)a1 = &boost::exception_detail::clone_base::`vftable';
  *(_QWORD *)(a1 + 8) = &std::exception::`vftable';
  *(_OWORD *)(a1 + 16) = 0;
  _std_exception_copy(a2 + 8);
  *(_QWORD *)(a1 + 64) = -1;
  *(_QWORD *)(a1 + 40) = 0;
  *(_QWORD *)(a1 + 48) = 0;
  *(_QWORD *)(a1 + 56) = 0;
  *(_QWORD *)a1 = &boost::wrapexcept<std::logic_error>::`vftable';
  *(_QWORD *)(a1 + 8) = &boost::wrapexcept<std::logic_error>::`vftable';
  *(_QWORD *)(a1 + 32) = &boost::wrapexcept<std::logic_error>::`vftable';
  return a1;
}

