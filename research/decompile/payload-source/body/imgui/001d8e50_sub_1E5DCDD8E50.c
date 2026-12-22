// RVA 0x1d8e50  size 166 B  kind function
// class -
// symbol sub_1E5DCDD8E50  category imgui
// body is Hex-Rays output, unmodified: 001d8e50.c
// RVA 0x1D8E50  EA 0x1E5DCDD8E50  size 166
// name sub_1E5DCDD8E50
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_BYTE *__fastcall sub_1E5DCDD8E50(__int64 a1)
{
  _BYTE *result; // rax
  __int64 v3; // rbx
  const char *v4; // rdx

  result = (_BYTE *)qword_1E5DD3EA8C8;
  v3 = qword_1E5DD3EA8C8;
  if ( *(_QWORD *)(qword_1E5DD3EA8C8 + 19224) != a1 )
  {
    if ( (*(_BYTE *)(qword_1E5DD3EA8C8 + 24564) & 2) != 0 )
    {
      if ( a1 )
        v4 = *(const char **)(a1 + 8);
      else
        v4 = "<NULL>";
      sub_1E5DCDDE510("[focus] SetNavWindow(\"%s\")\n", v4);
      result = (_BYTE *)qword_1E5DD3EA8C8;
    }
    *(_QWORD *)(v3 + 19224) = a1;
    *(_QWORD *)(v3 + 19288) = -1;
  }
  *(_WORD *)(v3 + 19368) = 0;
  *(_BYTE *)(v3 + 19301) = 0;
  result[19300] = result[19369] || result[19301];
  return result;
}

