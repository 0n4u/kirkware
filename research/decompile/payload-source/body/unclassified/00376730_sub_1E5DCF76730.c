// RVA 0x376730  size 101 B  kind function
// class -
// symbol sub_1E5DCF76730  category unclassified
// body is Hex-Rays output, unmodified: 00376730.c
// RVA 0x376730  EA 0x1E5DCF76730  size 101
// name sub_1E5DCF76730
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF76730(__int64 *a1, __int64 (__fastcall *a2)(__int64, __int64), __int64 a3)
{
  __int64 result; // rax
  __int64 v6; // rcx
  __int64 v7; // rbx

  result = 0;
  if ( !a1 || !a2 )
    return 6;
  v6 = *a1;
  if ( v6 )
  {
    do
    {
      v7 = *(_QWORD *)(v6 + 8);
      result = a2(v6, a3);
      if ( (_DWORD)result )
        break;
      v6 = v7;
    }
    while ( v7 );
  }
  return result;
}

