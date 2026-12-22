// RVA 0x3eba80  size 68 B  kind function
// class -
// symbol sub_1E5DCFEBA80  category unclassified
// body is Hex-Rays output, unmodified: 003eba80.c
// RVA 0x3EBA80  EA 0x1E5DCFEBA80  size 68
// name sub_1E5DCFEBA80
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFEBA80(__int64 a1, __int64 a2, int a3, __int64 a4, _OWORD *a5)
{
  __int64 v5; // rcx

  if ( a3 == 5 )
  {
    if ( *(_BYTE *)(a1 + 36) && (*(_BYTE *)(*(_QWORD *)a1 + 8LL) & 0xA) != 0xA )
      *a5 = *(_OWORD *)(*(_QWORD *)(a1 + 16) + 80LL);
    return 0;
  }
  else
  {
    v5 = *(_QWORD *)(a1 + 8);
    if ( v5 )
      return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v5 + 112LL))(v5);
    else
      return 48;
  }
}

