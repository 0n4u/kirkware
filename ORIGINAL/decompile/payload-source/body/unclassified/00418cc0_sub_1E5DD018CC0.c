// RVA 0x418cc0  size 77 B  kind function
// class -
// symbol sub_1E5DD018CC0  category unclassified
// body is Hex-Rays output, unmodified: 00418cc0.c
// RVA 0x418CC0  EA 0x1E5DD018CC0  size 77
// name sub_1E5DD018CC0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD018CC0(__int64 a1, unsigned int a2)
{
  __int64 result; // rax

  sub_1E5DCFE9190(*(_QWORD *)(a1 + 16), "%s", "Connected for transmit");
  *(_DWORD *)a1 = 2;
  result = sub_1E5DD019AA0(a1);
  if ( !(_DWORD)result )
    return sub_1E5DD019D50(a1, a2);
  return result;
}

