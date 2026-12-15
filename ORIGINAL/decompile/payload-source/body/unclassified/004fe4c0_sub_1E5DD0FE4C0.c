// RVA 0x4fe4c0  size 300 B  kind function
// class -
// symbol sub_1E5DD0FE4C0  category unclassified
// body is Hex-Rays output, unmodified: 004fe4c0.c
// RVA 0x4FE4C0  EA 0x1E5DD0FE4C0  size 300
// name sub_1E5DD0FE4C0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0FE4C0(__int64 a1, __int16 a2, const void *a3, size_t a4)
{
  void *v8; // rax
  void *v9; // rax

  switch ( a2 )
  {
    case 257:
      return sub_1E5DD0FE8B0(a1, a3, a4);
    case 513:
      if ( *(_DWORD *)(a1 + 4) != 3 )
        return 4294967159LL;
      if ( a4 )
      {
        v9 = (void *)sub_1E5DD0C5850(1);
        *(_QWORD *)(a1 + 40) = v9;
        if ( !v9 )
          return 4294967155LL;
        memmove(v9, a3, a4);
        *(_QWORD *)(a1 + 48) = a4;
      }
      *(_DWORD *)(a1 + 4) = 4;
      return 0;
    case 516:
      if ( *(_DWORD *)(a1 + 4) )
        return 4294967159LL;
      if ( a4 )
      {
        v8 = (void *)sub_1E5DD0C5850(1);
        *(_QWORD *)(a1 + 24) = v8;
        if ( !v8 )
          return 4294967155LL;
        memmove(v8, a3, a4);
        *(_QWORD *)(a1 + 32) = a4;
      }
      *(_DWORD *)(a1 + 4) = 1;
      return 0;
    default:
      return 4294967161LL;
  }
}

