// RVA 0x453600  size 456 B  kind function
// class -
// symbol sub_1E5DD053600  category unclassified
// body is Hex-Rays output, unmodified: 00453600.c
// RVA 0x453600  EA 0x1E5DD053600  size 456
// name sub_1E5DD053600
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD053600(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        unsigned int *a4,
        __int64 a5,
        __int64 *a6,
        int a7)
{
  unsigned int v11; // r8d
  unsigned int v12; // eax
  __int64 v13; // rdx
  unsigned int v14; // ecx
  unsigned int v15; // edx
  unsigned int v16; // edi

  if ( *(_DWORD *)(a1 + 368) != *(_DWORD *)(a1 + 568) )
  {
    *(_QWORD *)(a1 + 408) = "zstream unclaimed";
    return 4294967294LL;
  }
  *(_QWORD *)(a1 + 392) = a5;
  *(_DWORD *)(a1 + 400) = 0;
  while ( 1 )
  {
    v11 = *(_DWORD *)(a1 + 384);
    if ( !v11 )
    {
      v12 = *a4;
      if ( a3 <= *a4 )
        v12 = a3;
      a3 = v12;
      *a4 -= v12;
      if ( v12 )
      {
        sub_1E5DD04DB90(a1);
        sub_1E5DD0460F0((unsigned int *)a1, a2, a3);
      }
      *(_QWORD *)(a1 + 376) = a2;
      v11 = a3;
      *(_DWORD *)(a1 + 384) = a3;
    }
    if ( !*(_DWORD *)(a1 + 400) )
    {
      v13 = *a6;
      v14 = -1;
      if ( (unsigned __int64)*a6 < 0xFFFFFFFF )
        v14 = *a6;
      *(_DWORD *)(a1 + 400) = v14;
      *a6 = v13 - v14;
    }
    if ( *a4 )
    {
      v15 = 0;
    }
    else
    {
      v15 = 2;
      if ( a7 )
        v15 = 4;
    }
    if ( !*(_BYTE *)(a1 + 656) || !v11 )
      goto LABEL_21;
    if ( (**(_BYTE **)(a1 + 376) & 0xF0u) > 0x70 )
      break;
    *(_BYTE *)(a1 + 656) = 0;
LABEL_21:
    v16 = sub_1E5DCF49FF0(a1 + 376, v15);
    if ( v16 || !*a6 && !*(_DWORD *)(a1 + 400) )
      goto LABEL_26;
  }
  v16 = -3;
  *(_QWORD *)(a1 + 408) = "invalid window size (libpng)";
LABEL_26:
  *a6 += *(unsigned int *)(a1 + 400);
  *(_DWORD *)(a1 + 400) = 0;
  sub_1E5DD048C50(a1, v16);
  return v16;
}

