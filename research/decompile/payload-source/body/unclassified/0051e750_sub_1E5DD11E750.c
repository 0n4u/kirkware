// RVA 0x51e750  size 48 B  kind function
// class -
// symbol sub_1E5DD11E750  category unclassified
// body is Hex-Rays output, unmodified: 0051e750.c
// RVA 0x51E750  EA 0x1E5DD11E750  size 48
// name sub_1E5DD11E750
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD11E750(char **a1, __int64 a2, _QWORD *a3, int a4)
{
  char *v4; // r10

  v4 = *a1;
  if ( a2 - (__int64)*a1 < 1 )
    return 4294967200LL;
  if ( (unsigned __int8)*v4 != a4 )
    return 4294967198LL;
  *a1 = v4 + 1;
  return sub_1E5DD11E5D0(a1, a2, a3);
}

