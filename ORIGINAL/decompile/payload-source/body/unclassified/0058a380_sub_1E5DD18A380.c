// RVA 0x58a380  size 154 B  kind function
// class -
// symbol sub_1E5DD18A380  category unclassified
// body is Hex-Rays output, unmodified: 0058a380.c
// RVA 0x58A380  EA 0x1E5DD18A380  size 154
// name sub_1E5DD18A380
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 sub_1E5DD18A380()
{
  __int64 result; // rax
  __int64 v1; // rbx
  _QWORD *v2; // rcx

  result = (unsigned int)TlsIndex;
  v1 = *((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)TlsIndex) + 304LL;
  v2 = *(_QWORD **)v1;
  if ( *(_QWORD *)v1 )
  {
    if ( (unsigned __int64)(8 * ((__int64)(*(_QWORD *)(v1 + 16) - (_QWORD)v2) >> 3)) >= 0x1000 )
    {
      if ( (unsigned __int64)v2 - *(v2 - 1) - 8 > 0x1F )
        invalid_parameter_noinfo_noreturn();
      v2 = (_QWORD *)*(v2 - 1);
    }
    operator_delete(v2);
    result = 0;
    *(_QWORD *)v1 = 0;
    *(_QWORD *)(v1 + 8) = 0;
    *(_QWORD *)(v1 + 16) = 0;
  }
  return result;
}

