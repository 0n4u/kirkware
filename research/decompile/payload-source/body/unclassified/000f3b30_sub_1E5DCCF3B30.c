// RVA 0xf3b30  size 165 B  kind function
// class -
// symbol sub_1E5DCCF3B30  category unclassified
// body is Hex-Rays output, unmodified: 000f3b30.c
// RVA 0xF3B30  EA 0x1E5DCCF3B30  size 165
// name sub_1E5DCCF3B30
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCF3B30(__int64 a1)
{
  __int64 result; // rax
  __int64 v2; // rdx
  int v3; // [rsp+20h] [rbp-18h]

  result = sub_1E5DCC794A0((unsigned int *)(a1 + 196));
  if ( (_DWORD)result )
  {
    LOBYTE(v2) = 1;
    sub_1E5DCD04860(a1 + 185, v2);
    while ( 1 )
    {
      v3 = sub_1E5DCC794A0((unsigned int *)(a1 + 196));
      if ( v3 == (unsigned int)sub_1E5DCC794A0((unsigned int *)(a1 + 188))
        && !(unsigned __int8)sub_1E5DCD04850(a1 + 192) )
      {
        break;
      }
      j_SwitchToThread();
    }
    return sub_1E5DCD04860(a1 + 185, 0);
  }
  return result;
}

