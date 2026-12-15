// RVA 0x350ee0  size 89 B  kind function
// class -
// symbol sub_1E5DCF50EE0  category unclassified
// body is Hex-Rays output, unmodified: 00350ee0.c
// RVA 0x350EE0  EA 0x1E5DCF50EE0  size 89
// name sub_1E5DCF50EE0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF50EE0(__int64 a1)
{
  int v1; // eax
  char v2; // al

  v1 = *(_DWORD *)(a1 + 5908);
  if ( v1 > 8 )
  {
    *(_BYTE *)((unsigned int)(*(_DWORD *)(a1 + 40))++ + *(_QWORD *)(a1 + 16)) = *(_BYTE *)(a1 + 5904);
    v2 = *(_BYTE *)(a1 + 5905);
LABEL_5:
    *(_BYTE *)((unsigned int)(*(_DWORD *)(a1 + 40))++ + *(_QWORD *)(a1 + 16)) = v2;
    goto LABEL_6;
  }
  if ( v1 > 0 )
  {
    v2 = *(_BYTE *)(a1 + 5904);
    goto LABEL_5;
  }
LABEL_6:
  *(_WORD *)(a1 + 5904) = 0;
  *(_DWORD *)(a1 + 5908) = 0;
  return 0;
}

