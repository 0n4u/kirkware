// RVA 0x514a30  size 60 B  kind function
// class -
// symbol sub_1E5DD114A30  category unclassified
// body is Hex-Rays output, unmodified: 00514a30.c
// RVA 0x514A30  EA 0x1E5DD114A30  size 60
// name sub_1E5DD114A30
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD114A30(_DWORD *a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  __int64 result; // rax

  if ( !*a1 )
    return 4294967159LL;
  result = sub_1E5DD114F50(a1, a2, a3);
  if ( !(_DWORD)result )
    *a4 = a3;
  return result;
}

