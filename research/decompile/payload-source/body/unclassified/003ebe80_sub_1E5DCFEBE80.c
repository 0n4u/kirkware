// RVA 0x3ebe80  size 59 B  kind function
// class -
// symbol sub_1E5DCFEBE80  category unclassified
// body is Hex-Rays output, unmodified: 003ebe80.c
// RVA 0x3EBE80  EA 0x1E5DCFEBE80  size 59
// name sub_1E5DCFEBE80
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFEBE80(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  __int64 v4; // [rsp+30h] [rbp+8h] BYREF

  result = sub_1E5DCFED260(&v4, a2, *(_QWORD *)(a1 + 24));
  if ( !(_DWORD)result )
  {
    sub_1E5DD002350(a1, v4);
    return 0;
  }
  return result;
}

