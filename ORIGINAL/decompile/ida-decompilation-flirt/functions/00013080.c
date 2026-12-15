// RVA 0x13080  EA 0x1E5DCC13080  size 41
// name sub_1E5DCC13080
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC13080(__int64 a1)
{
  __int64 result; // rax

  result = sub_1E5DCC06CB0(a1, (__int64)"m_nTickBase");
  if ( result )
    return *(unsigned int *)(result + a1);
  return result;
}

