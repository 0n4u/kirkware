// RVA 0x44DD20  EA 0x1E5DD04DD20  size 131
// name sub_1E5DD04DD20
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD04DD20(__int64 a1, __int64 a2)
{
  __int64 (*v5)(void); // rax
  __int64 v6; // rax
  __int64 v7; // rbx

  if ( !a1 )
    return 0;
  if ( !a2
    || ((v5 = *(__int64 (**)(void))(a1 + 1040)) == nullptr ? (v6 = sub_1E5DD0CB000(a2)) : (v6 = v5()), (v7 = v6) == 0) )
  {
    sub_1E5DD044CD0(a1, "Out of memory");
  }
  sub_1E5DD16B110(v6, 0, a2);
  return v7;
}

