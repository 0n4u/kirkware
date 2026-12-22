// RVA 0x318cc0  size 61 B  kind function
// class -
// symbol sub_1E5DCF18CC0  category unclassified
// body is Hex-Rays output, unmodified: 00318cc0.c
// RVA 0x318CC0  EA 0x1E5DCF18CC0  size 61
// name sub_1E5DCF18CC0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF18CC0(__int64 a1, _DWORD *a2, _OWORD *a3)
{
  __int64 v4; // rdx
  __int64 result; // rax

  v4 = xmmword_1E5DD76BA18;
  if ( (_QWORD)xmmword_1E5DD76BA18 == *((_QWORD *)&xmmword_1E5DD76BA18 + 1) )
    return sub_1E5DCF19860(a1, xmmword_1E5DD76BA18, a2, a3);
  *(_DWORD *)xmmword_1E5DD76BA18 = *a2;
  *(_OWORD *)(v4 + 4) = *a3;
  result = xmmword_1E5DD76BA18;
  *(_QWORD *)&xmmword_1E5DD76BA18 = xmmword_1E5DD76BA18 + 20;
  return result;
}

