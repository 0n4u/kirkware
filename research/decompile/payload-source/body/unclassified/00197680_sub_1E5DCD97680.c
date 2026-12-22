// RVA 0x197680  size 46 B  kind function
// class -
// symbol sub_1E5DCD97680  category unclassified
// body is Hex-Rays output, unmodified: 00197680.c
// RVA 0x197680  EA 0x1E5DCD97680  size 46
// name sub_1E5DCD97680
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD97680(__int64 a1)
{
  __int64 result; // rax

  if ( &qword_1E5DD76B740 != (__int64 *)a1 )
  {
    sub_1E5DCC8D9B0((unsigned __int64 *)&qword_1E5DD76B740, (const void **)a1);
    result = *(_QWORD *)(a1 + 24);
    qword_1E5DD76B758 = result;
  }
  return result;
}

