// RVA 0x4c16e4  size 55 B  kind function
// class -
// symbol sub_1E5DD0C16E4  category unclassified
// body is Hex-Rays output, unmodified: 004c16e4.c
// RVA 0x4C16E4  EA 0x1E5DD0C16E4  size 55
// name sub_1E5DD0C16E4
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

struct _TEB *__fastcall sub_1E5DD0C16E4(__int64 a1)
{
  struct _TEB *result; // rax
  PVOID v2; // rcx

  result = (struct _TEB *)_guard_check_icall_fptr[0];
  if ( (void (__fastcall *)(ULONG_PTR))_guard_check_icall_fptr[0] != guard_check_icall_nop )
  {
    result = NtCurrentTeb();
    v2 = *(PVOID *)(a1 + 152);
    if ( v2 < result->NtTib.StackLimit || v2 > result->NtTib.StackBase )
      __fastfail(0xDu);
  }
  return result;
}

