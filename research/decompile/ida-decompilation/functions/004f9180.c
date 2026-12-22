// RVA 0x4F9180  EA 0x1E5DD0F9180  size 108
// name sub_1E5DD0F9180
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void *__fastcall sub_1E5DD0F9180(__int64 a1)
{
  void *result; // rax
  __int64 v3; // rcx

  *(_DWORD *)(a1 + 28) = 0;
  sub_1E5DD16B110(a1 + 32, 0, 800);
  *(_DWORD *)(a1 + 24) = 0;
  sub_1E5DD101F30(a1);
  result = (void *)*(int *)(a1 + 28);
  if ( (int)result < 20 )
  {
    v3 = 5LL * (_QWORD)result;
    *(_QWORD *)(a1 + 8 * v3 + 40) = 0;
    *(_QWORD *)(a1 + 8 * v3 + 32) = &sub_1E5DD102390;
    *(_QWORD *)(a1 + 8 * v3 + 56) = 32;
    *(_DWORD *)(a1 + 8 * v3 + 64) = 1;
    ++*(_DWORD *)(a1 + 28);
    return &sub_1E5DD102390;
  }
  return result;
}

