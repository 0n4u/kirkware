// RVA 0x38a30  size 60 B  kind function
// class -
// symbol sub_1E5DCC38A30  category unclassified
// body is Hex-Rays output, unmodified: 00038a30.c
// RVA 0x38A30  EA 0x1E5DCC38A30  size 60
// name sub_1E5DCC38A30
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC38A30(__int64 **a1, __int64 a2)
{
  __int64 result; // rax
  __int64 v4; // rcx

  if ( !(unsigned int)sub_1E5DD0A0748(a1, a2) )
    sub_1E5DCC3B6B0(*a1);
  result = **a1;
  v4 = *(__int64 *)((char *)*a1 + *(int *)(result + 4) + 72);
  if ( v4 )
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  return result;
}

