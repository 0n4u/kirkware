// RVA 0x3f1720  size 108 B  kind function
// class -
// symbol sub_1E5DCFF1720  category unclassified
// body is Hex-Rays output, unmodified: 003f1720.c
// RVA 0x3F1720  EA 0x1E5DCFF1720  size 108
// name sub_1E5DCFF1720
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFF1720(__int64 a1, __int64 a2, char *a3, int a4, __int64 a5)
{
  char *v5; // rbx
  __int64 result; // rax
  char v8; // [rsp+20h] [rbp-B8h] BYREF

  v5 = &v8;
  if ( a3 )
    v5 = a3;
  result = sub_1E5DCFF16A0(v5, a2, a4);
  if ( !(_DWORD)result )
    return sub_1E5DCFF2540(a1, v5, a5);
  return result;
}

