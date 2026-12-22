// RVA 0x239cb0  size 120 B  kind function
// class -
// symbol sub_1E5DCE39CB0  category unclassified
// body is Hex-Rays output, unmodified: 00239cb0.c
// RVA 0x239CB0  EA 0x1E5DCE39CB0  size 120
// name sub_1E5DCE39CB0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCE39CB0(__int64 a1)
{
  __int64 v2; // rdi
  __int64 trivial_8; // rax
  __int64 v4; // r8

  if ( !*(_DWORD *)(a1 + 16) )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 16LL))(a1);
    if ( !*(_DWORD *)(a1 + 16) )
    {
      *(_DWORD *)(a1 + 16) = 1;
      v2 = *(_QWORD *)(a1 + 8);
      trivial_8 = _std_find_trivial_8(*(_QWORD *)(v2 + 760), *(_QWORD *)(v2 + 768), a1);
      v4 = *(_QWORD *)(v2 + 768);
      if ( trivial_8 != v4 )
      {
        memmove((void *)trivial_8, (const void *)(trivial_8 + 8), v4 - (trivial_8 + 8));
        *(_QWORD *)(v2 + 768) -= 8LL;
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 24LL))(a1);
    }
  }
}

