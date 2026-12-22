// RVA 0x239CB0  EA 0x1E5DCE39CB0  size 120
// name sub_1E5DCE39CB0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCE39CB0(__int64 a1)
{
  __int64 v2; // rdi
  __int64 traits; // rax
  __int64 v4; // r8

  if ( !*(_DWORD *)(a1 + 16) )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 16LL))(a1);
    if ( !*(_DWORD *)(a1 + 16) )
    {
      *(_DWORD *)(a1 + 16) = 1;
      v2 = *(_QWORD *)(a1 + 8);
      traits = `anonymous namespace'::__std_find_trivial_impl<`anonymous namespace'::_Find_traits_8,unsigned __int64>(
                 *(_QWORD *)(v2 + 760),
                 *(_QWORD *)(v2 + 768),
                 a1);
      v4 = *(_QWORD *)(v2 + 768);
      if ( traits != v4 )
      {
        memcpy((void *)traits, (const void *)(traits + 8), v4 - (traits + 8));
        *(_QWORD *)(v2 + 768) -= 8LL;
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 24LL))(a1);
    }
  }
}

