// RVA 0x108E0  EA 0x1E5DCC108E0  size 107
// name sub_1E5DCC108E0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

unsigned __int64 __fastcall sub_1E5DCC108E0(unsigned __int64 a1)
{
  unsigned __int64 result; // rax
  __int64 v2; // rax
  __int64 v3; // rcx

  if ( !a1 )
    return 0;
  if ( a1 < 0x1000 )
    return sub_1E5DD09BEE4(a1);
  if ( a1 + 39 < a1 )
    sub_1E5DCC05B10();
  v2 = sub_1E5DD09BEE4(a1 + 39);
  v3 = v2;
  if ( !v2 )
  {
    sub_1E5DD0C2024(0, 0, 0, 0, 0);
    JUMPOUT(0x1E5DCC1094ALL);
  }
  result = (v2 + 39) & 0xFFFFFFFFFFFFFFE0uLL;
  *(_QWORD *)(result - 8) = v3;
  return result;
}

