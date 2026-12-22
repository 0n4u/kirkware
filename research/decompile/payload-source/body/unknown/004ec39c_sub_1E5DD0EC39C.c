// RVA 0x4ec39c  size 234 B  kind function
// class -
// symbol sub_1E5DD0EC39C  category unknown
// body is Hex-Rays output, unmodified: 004ec39c.c
// RVA 0x4EC39C  EA 0x1E5DD0EC39C  size 234
// name sub_1E5DD0EC39C
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_BOOL8 __fastcall sub_1E5DD0EC39C(__int64 a1, __int64 a2)
{
  __int64 v3; // rax
  __int64 v4; // rbx
  __int64 v6; // r9
  _BYTE v7[240]; // [rsp+30h] [rbp-108h] BYREF

  v3 = sub_1E5DD0DE8B8(a1, a2);
  v4 = v3 + 152;
  if ( (unsigned int)sub_1E5DD0E2A08(a1, *(_DWORD *)(v3 + 176) != 0 ? 3 : 4097, (__int64)v7, 0x78u) )
  {
    if ( !(unsigned int)sub_1E5DD0E6C50(*(_QWORD *)v4, (__int64)v7) )
    {
      v6 = -1;
      do
        ++v6;
      while ( *(_WORD *)(a1 + 2 * v6) );
      if ( (unsigned int)sub_1E5DD0EBCF0((_WORD *)(v4 + 600), 85, a1, v6 + 1) )
        invalid_parameter_noinfo_noreturn();
      *(_DWORD *)(v4 + 16) |= 4u;
    }
    return (*(_DWORD *)(v4 + 16) & 4) == 0;
  }
  else
  {
    *(_DWORD *)(v4 + 16) = 0;
    return 1;
  }
}

