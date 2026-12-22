// RVA 0x4f0bd0  size 138 B  kind function
// class -
// symbol sub_1E5DD0F0BD0  category unclassified
// body is Hex-Rays output, unmodified: 004f0bd0.c
// RVA 0x4F0BD0  EA 0x1E5DD0F0BD0  size 138
// name sub_1E5DD0F0BD0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0F0BD0(__int64 a1, __int64 a2)
{
  __int64 v4; // rcx

  *(_QWORD *)a1 = &boost::exception::vtable;
  v4 = *(_QWORD *)(a2 + 8);
  *(_QWORD *)(a1 + 8) = v4;
  if ( v4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 24LL))(v4);
  *(_QWORD *)(a1 + 16) = *(_QWORD *)(a2 + 16);
  *(_QWORD *)(a1 + 24) = *(_QWORD *)(a2 + 24);
  *(_DWORD *)(a1 + 32) = *(_DWORD *)(a2 + 32);
  *(_DWORD *)(a1 + 36) = *(_DWORD *)(a2 + 36);
  *(_QWORD *)(a1 + 40) = &std::exception::vtable;
  *(_OWORD *)(a1 + 48) = 0;
  sub_1E5DD0BD930(a2 + 48, a1 + 48);
  *(_QWORD *)a1 = &boost::exception_detail::bad_exception_::vtable;
  *(_QWORD *)(a1 + 40) = &boost::exception_detail::bad_exception_::`vftable';
  return a1;
}

