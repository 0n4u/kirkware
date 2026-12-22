// RVA 0x2111d0  size 916 B  kind function
// class -
// symbol sub_1E5DCE111D0  category unknown
// body is Hex-Rays output, unmodified: 002111d0.c
// RVA 0x2111D0  EA 0x1E5DCE111D0  size 916
// name sub_1E5DCE111D0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DCE111D0(
        int a1,
        int a2,
        int a3,
        _BYTE *a4,
        __int64 *a5,
        __int64 *a6,
        __int64 a7,
        int a8,
        __int64 a9)
{
  char result; // al
  int v11; // [rsp+70h] [rbp+18h] BYREF

  switch ( a3 )
  {
    case 0:
      v11 = (char)*a4;
      result = sub_1E5DCE200B0(a1, a2, 4, (unsigned int)&v11, *(char *)a5, *(char *)a6, a7, a8, a9);
      if ( result )
        *a4 = v11;
      break;
    case 1:
      v11 = (unsigned __int8)*a4;
      result = sub_1E5DCE20850(
                 a1,
                 a2,
                 5,
                 (unsigned int)&v11,
                 *(unsigned __int8 *)a5,
                 *(unsigned __int8 *)a6,
                 a7,
                 a8,
                 a9);
      if ( result )
        *a4 = v11;
      break;
    case 2:
      v11 = *(__int16 *)a4;
      result = sub_1E5DCE200B0(a1, a2, 4, (unsigned int)&v11, *(__int16 *)a5, *(__int16 *)a6, a7, a8, a9);
      if ( result )
        *(_WORD *)a4 = v11;
      break;
    case 3:
      v11 = *(unsigned __int16 *)a4;
      result = sub_1E5DCE20850(
                 a1,
                 a2,
                 5,
                 (unsigned int)&v11,
                 *(unsigned __int16 *)a5,
                 *(unsigned __int16 *)a6,
                 a7,
                 a8,
                 a9);
      if ( result )
        *(_WORD *)a4 = v11;
      break;
    case 4:
      result = sub_1E5DCE200B0(a1, a2, 4, (_DWORD)a4, *(_DWORD *)a5, *(_DWORD *)a6, a7, a8, a9);
      break;
    case 5:
      result = sub_1E5DCE20850(a1, a2, 5, (_DWORD)a4, *(_DWORD *)a5, *(_DWORD *)a6, a7, a8, a9);
      break;
    case 6:
      result = sub_1E5DCE20FF0(a1, a2, 6, (_DWORD)a4, *a5, *a6, a7, a8, a9);
      break;
    case 7:
      result = sub_1E5DCE21790(a1, a2, 7, (_DWORD)a4, *a5, *a6, a7, a8, a9);
      break;
    case 8:
      result = sub_1E5DCE21F70(a1, a2, 8, (_DWORD)a4, *(_DWORD *)a5, *(_DWORD *)a6, a7, a8, a9);
      break;
    case 9:
      result = sub_1E5DCE22750(a1, a2, 9, (_DWORD)a4, *a5, *a6, a7, a8, a9);
      break;
    default:
      result = 0;
      break;
  }
  return result;
}

