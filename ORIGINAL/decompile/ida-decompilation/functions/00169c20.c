// RVA 0x169C20  EA 0x1E5DCD69C20  size 69
// name sub_1E5DCD69C20
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

unsigned __int64 __fastcall sub_1E5DCD69C20(__int64 a1, __int64 a2, unsigned __int64 a3)
{
  unsigned __int64 v3; // rdi

  v3 = a3;
  if ( *(_QWORD *)(a1 + 16) < a3 )
  {
    v3 = *(_QWORD *)(a1 + 16);
    *(_DWORD *)(a1 + 24) = 1;
  }
  sub_1E5DD16B4D0(*(_QWORD *)(a1 + 8), a2, v3);
  *(_QWORD *)(a1 + 16) -= v3;
  *(_QWORD *)(a1 + 8) += v3;
  return v3;
}

