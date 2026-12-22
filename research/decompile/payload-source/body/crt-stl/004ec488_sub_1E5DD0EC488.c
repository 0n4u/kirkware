// RVA 0x4ec488  size 191 B  kind function
// class -
// symbol sub_1E5DD0EC488  category crt-stl
// body is Hex-Rays output, unmodified: 004ec488.c
// RVA 0x4EC488  EA 0x1E5DD0EC488  size 191
// name sub_1E5DD0EC488
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0EC488(__int16 *a1, __int64 a2)
{
  unsigned int v4; // edx
  __int64 result; // rax
  int v6; // [rsp+30h] [rbp+8h] BYREF

  v6 = 0;
  if ( a1 && *a1 && (unsigned int)sub_1E5DD0EF1A0(a1, L"ACP") )
  {
    if ( !(unsigned int)sub_1E5DD0E6C50((__int64)a1, (__int64)L"utf8")
      || !(unsigned int)sub_1E5DD0E6C50((__int64)a1, (__int64)L"utf-8") )
    {
      return 65001;
    }
    if ( (unsigned int)sub_1E5DD0EF1A0(a1, L"OCP") )
      return sub_1E5DD0D33E4(a1);
    v4 = 536870923;
  }
  else
  {
    v4 = 536875012;
  }
  result = sub_1E5DD0E2A08(a2 + 600, v4, (__int64)&v6, 2u);
  if ( (_DWORD)result )
  {
    result = (unsigned int)v6;
    if ( v6 < 3 )
      return 65001;
  }
  return result;
}

