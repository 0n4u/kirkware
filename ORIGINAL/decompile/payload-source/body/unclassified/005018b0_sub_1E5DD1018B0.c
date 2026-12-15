// RVA 0x5018b0  size 292 B  kind function
// class -
// symbol sub_1E5DD1018B0  category unclassified
// body is Hex-Rays output, unmodified: 005018b0.c
// RVA 0x5018B0  EA 0x1E5DD1018B0  size 292
// name sub_1E5DD1018B0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD1018B0(_QWORD *a1, __int64 a2)
{
  _DWORD *v3; // rcx
  _DWORD *v4; // rax
  __int64 result; // rax

  if ( !a1 )
    return 4294946560LL;
  v3 = (_DWORD *)*a1;
  if ( !v3 )
    return 4294946560LL;
  if ( !a2 )
    return 4294946560LL;
  v4 = *(_DWORD **)a2;
  if ( !*(_QWORD *)a2 || v3 != v4 )
    return 4294946560LL;
  switch ( *v4 )
  {
    case 3:
      sub_1E5DD1215B0(a1[1], *(_QWORD *)(a2 + 8));
      result = 0;
      break;
    case 4:
    case 5:
      sub_1E5DD123830(a1[1], *(_QWORD *)(a2 + 8));
      result = 0;
      break;
    case 8:
    case 9:
      sub_1E5DD1262F0(a1[1], *(_QWORD *)(a2 + 8));
      result = 0;
      break;
    case 0xA:
    case 0xB:
      sub_1E5DD127090(a1[1], *(_QWORD *)(a2 + 8));
      result = 0;
      break;
    case 0x10:
    case 0x11:
    case 0x12:
    case 0x13:
      sub_1E5DD127C40(a1[1], *(_QWORD *)(a2 + 8));
      result = 0;
      break;
    default:
      return 4294946560LL;
  }
  return result;
}

