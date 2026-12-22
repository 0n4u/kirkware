// RVA 0x48abf0  size 117 B  kind function
// class -
// symbol sub_1E5DD08ABF0  category unclassified
// body is Hex-Rays output, unmodified: 0048abf0.c
// RVA 0x48ABF0  EA 0x1E5DD08ABF0  size 117
// name sub_1E5DD08ABF0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD08ABF0(_QWORD *a1, __int64 a2)
{
  _QWORD *v3; // rbx
  __int64 v5; // rcx
  __int64 v6; // rcx
  __int64 result; // rax

  if ( a1 )
  {
    v3 = (_QWORD *)*a1;
    if ( *a1 )
    {
      v5 = v3[3];
      if ( v5 )
        sub_1E5DD08A710(v5, a2, (__int64 (__fastcall *)(__int64, __int64))sub_1E5DD08A530);
      v6 = v3[4];
      if ( v6 )
        sub_1E5DD08A710(v6, a2, (__int64 (__fastcall *)(__int64, __int64))sub_1E5DD08A530);
      sub_1E5DD08A530(v3, a2);
    }
    return sub_1E5DD087A50(a1, a2);
  }
  return result;
}

