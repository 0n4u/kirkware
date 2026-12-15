// RVA 0x55dc60  size 42 B  kind function
// class -
// symbol sub_1E5DD15DC60  category unclassified
// body is Hex-Rays output, unmodified: 0055dc60.c
// RVA 0x55DC60  EA 0x1E5DD15DC60  size 42
// name sub_1E5DD15DC60
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD15DC60(__int64 a1, _QWORD *a2, _QWORD *a3)
{
  __int64 result; // rax

  *a2 = *(_QWORD *)(*(_QWORD *)(a1 + 112) + 1680LL);
  result = 0;
  *a3 = *(_QWORD *)(*(_QWORD *)(a1 + 112) + 1688LL);
  if ( !*a2 )
    return 4294939648LL;
  return result;
}

