// RVA 0x3aca80  size 78 B  kind function
// class -
// symbol sub_1E5DCFACA80  category unclassified
// body is Hex-Rays output, unmodified: 003aca80.c
// RVA 0x3ACA80  EA 0x1E5DCFACA80  size 78
// name sub_1E5DCFACA80
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFACA80(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rax

  v4 = sub_1E5DCFACB10();
  if ( !v4 )
    return 6;
  if ( *(_BYTE *)(v4 + 8) )
  {
    *(_DWORD *)a3 = 1;
    *(_QWORD *)(a3 + 8) = *(_QWORD *)(v4 + 16);
  }
  else
  {
    *(_DWORD *)a3 = 2;
    *(_DWORD *)(a3 + 8) = *(_DWORD *)(v4 + 16);
  }
  return 0;
}

