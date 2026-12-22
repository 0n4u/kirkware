// RVA 0x44DFB0  EA 0x1E5DD04DFB0  size 268
// name sub_1E5DD04DFB0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD04DFB0(__int64 a1, __int64 a2, unsigned int a3, int a4, unsigned __int64 a5)
{
  __int64 v6; // rdi
  __int64 v8; // r14
  unsigned __int64 v9; // rcx
  __int64 v10; // rcx
  __int64 (__fastcall *v11)(__int64, __int64); // rax
  __int64 v12; // rbx

  v6 = a3;
  v8 = (unsigned int)a4;
  if ( a4 <= 0 || !a5 || (int)v6 < 0 || !a2 && (int)v6 > 0 )
    sub_1E5DD044CD0(a1, "internal error: array realloc");
  if ( a4 > 0x7FFFFFFF - (int)v6 )
    return 0;
  v9 = (int)v6 + a4;
  if ( v9 > 0xFFFFFFFFFFFFFFFFuLL / a5 )
    return 0;
  v10 = a5 * v9;
  if ( v10 )
  {
    if ( a1 && (v11 = *(__int64 (__fastcall **)(__int64, __int64))(a1 + 1040)) != nullptr )
      v12 = v11(a1, v10);
    else
      v12 = sub_1E5DD0CB000(v10);
  }
  else
  {
    v12 = 0;
  }
  if ( !v12 )
    return 0;
  if ( (int)v6 > 0 )
    sub_1E5DD16B4D0(v12, a2, a5 * v6);
  sub_1E5DD16B110(a5 * v6 + v12, 0, a5 * v8);
  return v12;
}

