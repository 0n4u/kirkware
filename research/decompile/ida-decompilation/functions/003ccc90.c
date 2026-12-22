// RVA 0x3CCC90  EA 0x1E5DCFCCC90  size 119
// name sub_1E5DCFCCC90
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFCCC90(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 *v6; // rdi

  v6 = (__int64 *)sub_1E5DD047C50();
  if ( (unsigned int)sub_1E5DCF79E20(v6, a3) )
  {
    *(_DWORD *)sub_1E5DD0450B0(a1) = 84;
    sub_1E5DD044CD0(a1, 0);
  }
  sub_1E5DD16B4D0(a2, v6[7], a3);
  return sub_1E5DCF79F60(v6);
}

