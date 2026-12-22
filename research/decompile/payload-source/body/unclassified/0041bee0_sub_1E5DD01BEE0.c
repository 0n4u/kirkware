// RVA 0x41bee0  size 209 B  kind function
// class -
// symbol sub_1E5DD01BEE0  category unclassified
// body is Hex-Rays output, unmodified: 0041bee0.c
// RVA 0x41BEE0  EA 0x1E5DD01BEE0  size 209
// name sub_1E5DD01BEE0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD01BEE0(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  bool v5; // zf
  char v6; // [rsp+38h] [rbp+10h] BYREF

  v6 = 0;
  if ( (unsigned __int8)sub_1E5DD002DB0(a2, 0) || (result = sub_1E5DCFEC510(a1, a2, 0), !(_DWORD)result) )
  {
    result = sub_1E5DD0025D0(a1, 0, 0, &v6);
    if ( !(_DWORD)result )
    {
      v5 = *(_DWORD *)(a2 + 1936) == 4;
      *(_BYTE *)(a2 + 1947) = v6;
      if ( !v5 )
        *(_DWORD *)(*(_QWORD *)(a1 + 24) + 1936LL) = 4;
      if ( *(_BYTE *)(a2 + 1947) )
      {
        *(_BYTE *)(a2 + 979) = 1;
        *(_QWORD *)(a2 + 992) = &off_1E5DD1B83A0;
        *(_WORD *)(a2 + 1872) = 0;
        *(_WORD *)(a2 + 1876) = 0;
        *(_BYTE *)(a2 + 1949) = 0;
        result = sub_1E5DD01BFC0(a1, "CAPABILITY");
        if ( !(_DWORD)result )
          *(_DWORD *)(*(_QWORD *)(a1 + 24) + 1936LL) = 2;
      }
    }
  }
  return result;
}

