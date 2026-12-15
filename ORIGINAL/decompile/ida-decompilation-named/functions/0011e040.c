// RVA 0x11E040  EA 0x1E5DCD1E040  size 27
// name sub_1E5DCD1E040
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

unsigned __int64 __fastcall sub_1E5DCD1E040(__int64 a1, __int64 a2)
{
  __int64 v2; // rax
  unsigned __int64 result; // rax

  v2 = *(_QWORD *)(a2 + 8);
  *(_QWORD *)(a1 + 8) = v2;
  result = v2 & 0xFFFFFFFFFFFFFFFCuLL;
  if ( result )
  {
    result = *(_QWORD *)(result + 16);
    _InterlockedIncrement((volatile signed __int32 *)(result + 48));
  }
  *(_QWORD *)(a1 + 32) = a1;
  return result;
}

