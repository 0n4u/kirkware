// RVA 0x4FA0E0  EA 0x1E5DD0FA0E0  size 131
// name sub_1E5DD0FA0E0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0FA0E0(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v7; // rax

  if ( *(_QWORD *)(a1 + 40) )
    return 4294967157LL;
  v7 = sub_1E5DD0C5850(1, a3);
  *(_QWORD *)(a1 + 40) = v7;
  if ( !v7 )
    return 4294967155LL;
  *(_QWORD *)(a1 + 48) = a3;
  sub_1E5DD16B4D0(v7, a2, a3);
  return 0;
}

