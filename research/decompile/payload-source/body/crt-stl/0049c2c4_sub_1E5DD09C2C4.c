// RVA 0x49c2c4  size 107 B  kind function
// class -
// symbol sub_1E5DD09C2C4  category crt-stl
// body is Hex-Rays output, unmodified: 0049c2c4.c
// RVA 0x49C2C4  EA 0x1E5DD09C2C4  size 107
// name sub_1E5DD09C2C4
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD09C2C4(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rbx
  __int64 v5; // rdi
  __int64 result; // rax

  v3 = a3;
  v5 = a1 + a3 * a2;
  while ( 1 )
  {
    result = v3--;
    if ( !result )
      break;
    v5 -= a2;
    _guard_dispatch_icall_fptr();
  }
  return result;
}

