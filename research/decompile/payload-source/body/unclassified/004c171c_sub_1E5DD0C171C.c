// RVA 0x4c171c  size 63 B  kind function
// class -
// symbol sub_1E5DD0C171C  category unclassified
// body is Hex-Rays output, unmodified: 004c171c.c
// RVA 0x4C171C  EA 0x1E5DD0C171C  size 63
// name sub_1E5DD0C171C
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

struct _TEB *__fastcall sub_1E5DD0C171C(_QWORD *a1)
{
  struct _TEB *result; // rax
  PVOID v2; // r8

  result = (struct _TEB *)_guard_check_icall_fptr[0];
  if ( (void (__fastcall *)(ULONG_PTR))_guard_check_icall_fptr[0] != guard_check_icall_nop )
  {
    result = NtCurrentTeb();
    v2 = (PVOID)a1[2];
    if ( v2 < result->NtTib.StackLimit || v2 > result->NtTib.StackBase )
      __fastfail(0xDu);
    if ( !*a1 )
      __fastfail(0xDu);
  }
  return result;
}

