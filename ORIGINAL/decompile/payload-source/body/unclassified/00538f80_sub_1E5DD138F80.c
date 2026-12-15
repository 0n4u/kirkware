// RVA 0x538f80  size 357 B  kind function
// class -
// symbol sub_1E5DD138F80  category unclassified
// body is Hex-Rays output, unmodified: 00538f80.c
// RVA 0x538F80  EA 0x1E5DD138F80  size 357
// name sub_1E5DD138F80
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD138F80(__int64 a1)
{
  __int64 v1; // rdi
  __int64 v3; // r14
  void *v4; // rcx
  _QWORD *v5; // rcx
  _QWORD *v6; // rbx
  __int64 result; // rax

  v1 = *(_QWORD *)(a1 + 112);
  if ( v1 )
  {
    if ( *(_BYTE *)(v1 + 14) )
    {
      sub_1E5DD0C58E0(*(LPVOID *)(v1 + 104));
      v3 = a1 + 112;
    }
    else
    {
      v3 = a1 + 112;
    }
    *(_QWORD *)(v1 + 104) = 0;
    if ( *(_BYTE *)(*(_QWORD *)(a1 + 112) + 15LL) )
      sub_1E5DD0C58E0(*(LPVOID *)(v1 + 112));
    else
      v3 = a1 + 112;
    *(_QWORD *)(v1 + 112) = 0;
    if ( *(_QWORD *)(*(_QWORD *)v3 + 3288LL) )
      sub_1E5DD0C58E0(*(LPVOID *)(v1 + 3288));
    sub_1E5DD101AA0((LPVOID *)(v1 + 1984));
    sub_1E5DD101AA0((LPVOID *)(v1 + 2008));
    sub_1E5DD1655B0(v1 + 120);
    sub_1E5DD12F610(v1 + 280);
    sub_1E5DD0C58E0(*(LPVOID *)(v1 + 1672));
    v4 = *(void **)(v1 + 1680);
    if ( v4 )
      sub_1E5DD1016D0(v4, *(_QWORD *)(v1 + 1688));
    v5 = *(_QWORD **)(v1 + 1712);
    if ( v5 )
    {
      do
      {
        v6 = (_QWORD *)v5[2];
        sub_1E5DD0C58E0(v5);
        v5 = v6;
      }
      while ( v6 );
    }
    sub_1E5DD0C58E0(*(LPVOID *)(v1 + 1872));
    sub_1E5DD140AD0(*(LPVOID *)(v1 + 1896));
    sub_1E5DD13E7C0(a1);
    if ( !*(_BYTE *)(v1 + 636) )
      sub_1E5DD0FA3E0(*(unsigned int *)(v1 + 632));
    sub_1E5DD142950(*(_QWORD *)(v1 + 3296));
    sub_1E5DD0C58E0(*(LPVOID *)(v1 + 3296));
    return sub_1E5DD1016B0((void *)v1, 0xDC0u);
  }
  return result;
}

