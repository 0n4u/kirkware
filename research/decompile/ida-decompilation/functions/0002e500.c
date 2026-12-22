// RVA 0x2E500  EA 0x1E5DCC2E500  size 81
// name sub_1E5DCC2E500
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC2E500(__int64 a1, unsigned __int64 a2, __int64 a3, unsigned __int64 a4)
{
  unsigned __int64 v5; // r8
  __int64 result; // rax

  v5 = a2;
  if ( a4 < a2 )
    v5 = a4;
  result = sub_1E5DD16BBF0(a1, a3, v5, a4);
  if ( !(_DWORD)result )
  {
    if ( a2 >= a4 )
      return a2 > a4;
    else
      return 0xFFFFFFFFLL;
  }
  return result;
}

