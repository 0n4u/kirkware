// RVA 0x538ae0  size 74 B  kind function
// class -
// symbol sub_1E5DD138AE0  category unclassified
// body is Hex-Rays output, unmodified: 00538ae0.c
// RVA 0x538AE0  EA 0x1E5DD138AE0  size 74
// name sub_1E5DD138AE0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD138AE0(__int64 a1)
{
  __int64 v1; // rax
  int v2; // eax
  __int64 result; // rax

  v1 = *(_QWORD *)(a1 + 128);
  if ( !v1 )
    goto LABEL_8;
  v2 = (unsigned __int8)HIBYTE(*(_WORD *)(v1 + 8)) >> 4;
  if ( v2 == 2 )
  {
    result = 1;
    goto LABEL_9;
  }
  if ( v2 == 6 || v2 == 8 || v2 == 11 )
    result = 3;
  else
LABEL_8:
    result = 0;
LABEL_9:
  if ( *(_DWORD *)(a1 + 120) == 1 && (_DWORD)result == 1 )
    return 2;
  return result;
}

