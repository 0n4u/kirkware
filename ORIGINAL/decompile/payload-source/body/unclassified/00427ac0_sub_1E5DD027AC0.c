// RVA 0x427ac0  size 141 B  kind function
// class -
// symbol sub_1E5DD027AC0  category unclassified
// body is Hex-Rays output, unmodified: 00427ac0.c
// RVA 0x427AC0  EA 0x1E5DD027AC0  size 141
// name sub_1E5DD027AC0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD027AC0(__int64 a1, __int64 a2, unsigned __int8 *a3, __int64 a4)
{
  __int64 v6; // rbx

  if ( *(_BYTE *)(a2 + 956) && *(_BYTE *)(a1 + 2624) )
    v6 = *(_QWORD *)(a1 + 1696);
  else
    v6 = *(_QWORD *)(a1 + 824);
  if ( !v6 )
    return 0;
  while ( !sub_1E5DCFE8420(*(_BYTE **)v6, a3, a4) || (unsigned __int8)(*(_BYTE *)(*(_QWORD *)v6 + a4) - 58) > 1u )
  {
    v6 = *(_QWORD *)(v6 + 8);
    if ( !v6 )
      return 0;
  }
  return *(_QWORD *)v6;
}

