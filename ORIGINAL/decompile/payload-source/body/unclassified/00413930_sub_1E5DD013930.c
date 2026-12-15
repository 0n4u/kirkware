// RVA 0x413930  size 127 B  kind function
// class -
// symbol sub_1E5DD013930  category unclassified
// body is Hex-Rays output, unmodified: 00413930.c
// RVA 0x413930  EA 0x1E5DD013930  size 127
// name sub_1E5DD013930
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

bool __fastcall sub_1E5DD013930(__int64 a1)
{
  SOCKET v3; // rax

  if ( a1 )
  {
    if ( !*(_BYTE *)(*(_QWORD *)(a1 + 232) + 616LL) )
      *(_BYTE *)(*(_QWORD *)(a1 + 232) + 616LL) = ((unsigned __int8)sub_1E5DD013930(0) != 0) + 1;
    return *(_BYTE *)(*(_QWORD *)(a1 + 232) + 616LL) == 2;
  }
  else
  {
    v3 = socket(23, 2, 0);
    if ( v3 == -1 )
    {
      return 0;
    }
    else
    {
      closesocket(v3);
      return 1;
    }
  }
}

