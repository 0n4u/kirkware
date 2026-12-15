// RVA 0x3fe170  size 187 B  kind function
// class -
// symbol sub_1E5DCFFE170  category unclassified
// body is Hex-Rays output, unmodified: 003fe170.c
// RVA 0x3FE170  EA 0x1E5DCFFE170  size 187
// name sub_1E5DCFFE170
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFFE170(__int64 a1, _QWORD *a2)
{
  unsigned int v4; // esi
  __int64 v5; // rbx
  unsigned int v6; // eax

  v4 = 0;
  if ( (unsigned int)sub_1E5DD0370D0(*(_QWORD *)(a1 + 3400)) && a2 )
  {
    v5 = *(_QWORD *)(a1 + 3400);
    v6 = sub_1E5DD037120(a1, *(unsigned int *)(v5 + 72), *(_QWORD *)(v5 + 80));
    *(_QWORD *)(v5 + 80) = 0;
    v4 = v6;
    *(_BYTE *)(a1 + 3424) = 1;
  }
  else
  {
    *(_BYTE *)(a1 + 3424) = 1;
    if ( !a2 )
      goto LABEL_6;
  }
  *a2 = *(_QWORD *)(a1 + 3392);
LABEL_6:
  if ( !*(_QWORD *)(a1 + 3392) )
    v4 = sub_1E5DD014600(a1);
  sub_1E5DCFFE230(a1 + 3384);
  if ( !*(_QWORD *)(a1 + 3392) )
    sub_1E5DD004D60(*(_QWORD *)(a1 + 24), 1);
  return v4;
}

