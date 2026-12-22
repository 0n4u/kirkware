// RVA 0x51e670  size 135 B  kind function
// class -
// symbol sub_1E5DD11E670  category unclassified
// body is Hex-Rays output, unmodified: 0051e670.c
// RVA 0x51E670  EA 0x1E5DD11E670  size 135
// name sub_1E5DD11E670
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD11E670(char **a1, __int64 a2, _QWORD *a3)
{
  char *v4; // rcx
  __int64 result; // rax
  unsigned __int64 v7; // rbx
  unsigned __int64 v8; // [rsp+30h] [rbp+8h] BYREF

  v4 = *a1;
  if ( a2 - (__int64)v4 < 1 )
    return 4294967200LL;
  if ( *v4 != 2 )
    return 4294967198LL;
  *a1 = v4 + 1;
  result = sub_1E5DD11E5D0(a1, a2, &v8);
  if ( !(_DWORD)result )
  {
    v7 = v8;
    result = sub_1E5DD10A950(a3, (__int64)*a1, v8);
    *a1 += v7;
  }
  return result;
}

