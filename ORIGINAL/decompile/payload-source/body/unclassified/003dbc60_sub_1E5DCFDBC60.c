// RVA 0x3dbc60  size 57 B  kind function
// class -
// symbol sub_1E5DCFDBC60  category unclassified
// body is Hex-Rays output, unmodified: 003dbc60.c
// RVA 0x3DBC60  EA 0x1E5DCFDBC60  size 57
// name sub_1E5DCFDBC60
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFDBC60(__int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 120) == 1 && *(_BYTE *)(a1 + 121) == 1 )
  {
    result = (*(__int64 (__fastcall **)(__int64))(a1 + 136))(a1 + 160);
    *(_BYTE *)(a1 + 120) = 0;
  }
  else
  {
    *(_BYTE *)(a1 + 120) = 0;
  }
  return result;
}

