// RVA 0x31B590  EA 0x1E5DCF1B590  size 56
// name PredictionCopyHook::vfunc1
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 PredictionCopyHook::vfunc1()
{
  __int64 result; // rax

  if ( qword_1E5DD76BA50 )
  {
    sub_1E5DCF00870((__int64)qword_1E5DD76BA50, 0);
    sub_1E5DCF006D0((__int64)qword_1E5DD76BA50);
    qword_1E5DD76BA50 = nullptr;
    qword_1E5DD76BA48 = nullptr;
    return 0;
  }
  return result;
}

