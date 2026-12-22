// RVA 0x51d860  size 65 B  kind function
// class -
// symbol sub_1E5DD11D860  category unclassified
// body is Hex-Rays output, unmodified: 0051d860.c
// RVA 0x51D860  EA 0x1E5DD11D860  size 65
// name sub_1E5DD11D860
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD11D860(__int64 a1, _BYTE *a2, unsigned __int64 a3)
{
  __int64 v3; // rbx
  __int64 result; // rax

  v3 = *(_QWORD *)(a1 + 8);
  result = sub_1E5DD110AE0(v3, (_QWORD *)(v3 + 208), a2, a3);
  if ( !(_DWORD)result )
    return sub_1E5DD10FE60(v3, (LPVOID *)(v3 + 208));
  return result;
}

