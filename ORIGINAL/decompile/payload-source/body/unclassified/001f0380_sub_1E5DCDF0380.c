// RVA 0x1f0380  size 86 B  kind function
// class -
// symbol sub_1E5DCDF0380  category unclassified
// body is Hex-Rays output, unmodified: 001f0380.c
// RVA 0x1F0380  EA 0x1E5DCDF0380  size 86
// name sub_1E5DCDF0380
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCDF0380(__int64 a1)
{
  __int64 v2; // rdx
  __int64 v3; // rcx

  std::string::_Tidy_deallocate(a1 + 152);
  sub_1E5DCC10990(a1 + 128);
  sub_1E5DCDDFE30((__int64 *)(a1 + 72));
  v3 = *(_QWORD *)(a1 + 56);
  if ( v3 )
  {
    LOBYTE(v2) = v3 != a1;
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v3 + 32LL))(v3, v2);
    *(_QWORD *)(a1 + 56) = 0;
  }
}

