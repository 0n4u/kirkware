// RVA 0x31b830  size 56 B  kind method
// class PlayerEyeDirectionHook  vtable slot 1
// symbol PlayerEyeDirectionHook::vfunc1  category unclassified
// body is Hex-Rays output, unmodified: 0031b830.c
// RVA 0x31B830  EA 0x1E5DCF1B830  size 56
// name PlayerEyeDirectionHook::vfunc1
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 PlayerEyeDirectionHook::vfunc1()
{
  __int64 result; // rax

  if ( qword_1E5DD76BA60 )
  {
    sub_1E5DCF00870(qword_1E5DD76BA60, 0);
    sub_1E5DCF006D0(qword_1E5DD76BA60);
    qword_1E5DD76BA60 = 0;
    qword_1E5DD76BA58 = nullptr;
    return 0;
  }
  return result;
}

