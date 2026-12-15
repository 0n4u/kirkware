// RVA 0x244870  EA 0x1E5DCE44870  size 43
// name sub_1E5DCE44870
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall sub_1E5DCE44870(_QWORD *a1, char a2)
{
  *a1 = &boost::exception_detail::clone_base::`vftable';
  if ( (a2 & 1) != 0 )
    sub_1E5DD09C290(a1);
  return a1;
}

