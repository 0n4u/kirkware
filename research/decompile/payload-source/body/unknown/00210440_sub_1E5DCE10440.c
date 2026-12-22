// RVA 0x210440  size 277 B  kind function
// class -
// symbol sub_1E5DCE10440  category unknown
// body is Hex-Rays output, unmodified: 00210440.c
// RVA 0x210440  EA 0x1E5DCE10440  size 277
// name sub_1E5DCE10440
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCE10440(int a1, _BYTE *a2, _BYTE *a3)
{
  __int64 result; // rax

  switch ( a1 )
  {
    case 0:
      if ( *a2 < *a3 )
        goto LABEL_3;
      result = *a2 > *a3;
      break;
    case 1:
      if ( *a2 < *a3 )
        goto LABEL_3;
      result = *a2 > *a3;
      break;
    case 2:
      if ( *(_WORD *)a2 < *(_WORD *)a3 )
        goto LABEL_3;
      result = *(_WORD *)a2 > *(_WORD *)a3;
      break;
    case 3:
      if ( *(_WORD *)a2 < *(_WORD *)a3 )
        goto LABEL_3;
      result = *(_WORD *)a2 > *(_WORD *)a3;
      break;
    case 4:
      if ( *(_DWORD *)a2 < *(_DWORD *)a3 )
        goto LABEL_3;
      result = *(_DWORD *)a2 > *(_DWORD *)a3;
      break;
    case 5:
      if ( *(_DWORD *)a2 < *(_DWORD *)a3 )
        goto LABEL_3;
      result = *(_DWORD *)a2 > *(_DWORD *)a3;
      break;
    case 6:
      if ( *(_QWORD *)a2 < *(_QWORD *)a3 )
        goto LABEL_3;
      result = *(_QWORD *)a2 > *(_QWORD *)a3;
      break;
    case 7:
      if ( *(_QWORD *)a2 < *(_QWORD *)a3 )
        goto LABEL_3;
      result = *(_QWORD *)a2 > *(_QWORD *)a3;
      break;
    case 8:
      if ( *(float *)a3 > *(float *)a2 )
        goto LABEL_3;
      result = *(float *)a2 > *(float *)a3;
      break;
    case 9:
      if ( *(double *)a3 > *(double *)a2 )
LABEL_3:
        result = 0xFFFFFFFFLL;
      else
        result = *(double *)a2 > *(double *)a3;
      break;
    default:
      result = 0;
      break;
  }
  return result;
}

