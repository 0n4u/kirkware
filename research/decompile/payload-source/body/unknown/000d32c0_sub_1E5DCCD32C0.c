// RVA 0xd32c0  size 130 B  kind function
// class -
// symbol sub_1E5DCCD32C0  category unknown
// body is Hex-Rays output, unmodified: 000d32c0.c
// RVA 0xD32C0  EA 0x1E5DCCD32C0  size 130
// name sub_1E5DCCD32C0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCCD32C0(__int64 a1)
{
  __int64 v2; // rdx
  __int64 v3; // rcx

  std::string::_Tidy_deallocate(a1 + 272);
  sub_1E5DCC2A450((__int64 *)(a1 + 240));
  v3 = *(_QWORD *)(a1 + 232);
  if ( v3 )
  {
    LOBYTE(v2) = v3 != a1 + 176;
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v3 + 32LL))(v3, v2);
    *(_QWORD *)(a1 + 232) = 0;
  }
  std::string::_Tidy_deallocate(a1 + 144);
  std::string::_Tidy_deallocate(a1 + 104);
  std::string::_Tidy_deallocate(a1 + 64);
  std::string::_Tidy_deallocate(a1 + 32);
  std::string::_Tidy_deallocate(a1);
}

