// RVA 0x2e68e0  size 112 B  kind function
// class -
// symbol sub_1E5DCEE68E0  category unknown
// body is Hex-Rays output, unmodified: 002e68e0.c
// RVA 0x2E68E0  EA 0x1E5DCEE68E0  size 112
// name sub_1E5DCEE68E0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCEE68E0(__int64 a1, __int64 a2)
{
  __int64 v3; // rbx
  __int64 result; // rax

  if ( a1 != a2 )
  {
    v3 = a1 + 128;
    do
    {
      std::string::_Tidy_deallocate(v3 + 32);
      std::string::_Tidy_deallocate(v3);
      std::string::_Tidy_deallocate(v3 - 32);
      std::string::_Tidy_deallocate(v3 - 64);
      std::string::_Tidy_deallocate(v3 - 96);
      std::string::_Tidy_deallocate(v3 - 128);
      v3 += 192;
      result = v3 - 128;
    }
    while ( v3 - 128 != a2 );
  }
  return result;
}

