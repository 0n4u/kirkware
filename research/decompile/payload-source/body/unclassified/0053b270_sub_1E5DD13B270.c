// RVA 0x53b270  size 230 B  kind function
// class -
// symbol sub_1E5DD13B270  category unclassified
// body is Hex-Rays output, unmodified: 0053b270.c
// RVA 0x53B270  EA 0x1E5DD13B270  size 230
// name sub_1E5DD13B270
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD13B270(__int64 a1, const void *a2, unsigned __int64 a3)
{
  __int64 v6; // rdx
  void *v7; // rcx
  __int64 v8; // rax

  if ( !a2 )
    return 4294938368LL;
  v6 = *(_QWORD *)(a1 + 112);
  if ( !v6 || a3 > 0x30 )
    return 4294938368LL;
  v7 = *(void **)(v6 + 1680);
  if ( v7 )
  {
    sub_1E5DD1016D0(v7, *(_QWORD *)(v6 + 1688));
    *(_QWORD *)(*(_QWORD *)(a1 + 112) + 1688LL) = 0;
    *(_QWORD *)(*(_QWORD *)(a1 + 112) + 1680LL) = 0;
  }
  v8 = sub_1E5DD0C5850(1);
  *(_QWORD *)(*(_QWORD *)(a1 + 112) + 1680LL) = v8;
  if ( !v8 )
    return 4294934784LL;
  *(_QWORD *)(*(_QWORD *)(a1 + 112) + 1688LL) = a3;
  memmove(*(void **)(*(_QWORD *)(a1 + 112) + 1680LL), a2, *(_QWORD *)(*(_QWORD *)(a1 + 112) + 1688LL));
  return 0;
}

