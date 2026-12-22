// RVA 0x53b190  size 220 B  kind function
// class -
// symbol sub_1E5DD13B190  category unclassified
// body is Hex-Rays output, unmodified: 0053b190.c
// RVA 0x53B190  EA 0x1E5DD13B190  size 220
// name sub_1E5DD13B190
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD13B190(__int64 a1, _BYTE *a2)
{
  size_t v2; // rbx
  unsigned __int64 v5; // rdx
  _BYTE *v7; // rcx
  void *v8; // rax

  v2 = 0;
  v5 = -1;
  if ( a2 )
  {
    v2 = -1;
    do
      ++v2;
    while ( a2[v2] );
    if ( v2 > 0xFF )
      return 4294938368LL;
  }
  v7 = *(_BYTE **)(a1 + 432);
  if ( v7 )
  {
    do
      ++v5;
    while ( v7[v5] );
    sub_1E5DD1016D0(v7, v5);
  }
  if ( a2 )
  {
    v8 = (void *)sub_1E5DD0C5850(1);
    *(_QWORD *)(a1 + 432) = v8;
    if ( v8 )
    {
      memmove(v8, a2, v2);
      *(_BYTE *)(v2 + *(_QWORD *)(a1 + 432)) = 0;
      return 0;
    }
    else
    {
      return 4294934784LL;
    }
  }
  else
  {
    *(_QWORD *)(a1 + 432) = 0;
    return 0;
  }
}

