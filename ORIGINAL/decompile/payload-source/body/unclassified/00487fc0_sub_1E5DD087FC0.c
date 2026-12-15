// RVA 0x487fc0  size 96 B  kind function
// class -
// symbol sub_1E5DD087FC0  category unclassified
// body is Hex-Rays output, unmodified: 00487fc0.c
// RVA 0x487FC0  EA 0x1E5DD087FC0  size 96
// name sub_1E5DD087FC0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD087FC0(_QWORD *a1, unsigned __int64 *a2, _QWORD *a3, unsigned __int64 a4)
{
  __int64 (__fastcall *v4)(_QWORD); // rax
  __int64 result; // rax

  v4 = (__int64 (__fastcall *)(_QWORD))a1[7];
  if ( v4 )
  {
    result = v4(*a1);
    if ( (_DWORD)result )
      return result;
  }
  else
  {
    *a2 = 0x8000;
    *a3 = a1[10];
    result = 0;
    if ( !a4 )
      return result;
    if ( a4 < *a2 )
      return 6;
  }
  if ( a4 )
    a1[10] = a4;
  return result;
}

