// RVA 0x3e7580  size 139 B  kind function
// class -
// symbol sub_1E5DCFE7580  category unclassified
// body is Hex-Rays output, unmodified: 003e7580.c
// RVA 0x3E7580  EA 0x1E5DCFE7580  size 139
// name sub_1E5DCFE7580
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFE7580(__int64 a1, void *a2)
{
  _QWORD *i; // rbx
  __int64 result; // rax
  unsigned int v6; // ebx

  for ( i = *(_QWORD **)(a1 + 352); i; i = *(_QWORD **)(a1 + 352) )
  {
    *(_QWORD *)(a1 + 352) = i[1];
    (*(void (__fastcall **)(__int64, _QWORD *))(*i + 24LL))(a1, i);
    off_1E5DD2F6DA0(i);
  }
  result = sub_1E5DCFE7AB0(a1, a2);
  v6 = result;
  if ( (_DWORD)result )
  {
    if ( a2 )
    {
      (*(void (__fastcall **)(__int64, void *))(*(_QWORD *)a2 + 24LL))(a1, a2);
      off_1E5DD2F6DA0(a2);
      return v6;
    }
  }
  return result;
}

