// RVA 0x3c180  size 73 B  kind function
// class -
// symbol sub_1E5DCC3C180  category unclassified
// body is Hex-Rays output, unmodified: 0003c180.c
// RVA 0x3C180  EA 0x1E5DCC3C180  size 73
// name sub_1E5DCC3C180
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCC3C180(__int64 a1)
{
  __int64 v2; // rdx
  __int64 v3; // rcx

  std::string::_Tidy_deallocate(a1 + 128);
  v3 = *(_QWORD *)(a1 + 96);
  if ( v3 )
  {
    LOBYTE(v2) = v3 != a1 + 40;
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v3 + 32LL))(v3, v2);
    *(_QWORD *)(a1 + 96) = 0;
  }
  std::string::_Tidy_deallocate(a1);
}

