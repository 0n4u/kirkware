// RVA 0x2F300  EA 0x1E5DCC2F300  size 87
// name sub_1E5DCC2F300
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC2F300(__int64 a1, __int64 a2)
{
  __int128 v4; // xmm0

  *(_QWORD *)a1 = &std::exception::`vftable';
  *(_OWORD *)(a1 + 8) = 0;
  sub_1E5DD0BD930(a2 + 8);
  *(_QWORD *)a1 = &std::_System_error::`vftable';
  v4 = *(_OWORD *)(a2 + 24);
  *(_QWORD *)a1 = &std::ios_base::failure::`vftable';
  *(_OWORD *)(a1 + 24) = v4;
  return a1;
}

