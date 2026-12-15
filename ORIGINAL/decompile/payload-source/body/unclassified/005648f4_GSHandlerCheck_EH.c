// RVA 0x5648f4  size 127 B  kind function
// class -
// symbol __GSHandlerCheck_EH  category unclassified
// body is Hex-Rays output, unmodified: 005648f4.c
// RVA 0x5648F4  EA 0x1E5DD1648F4  size 127
// name __GSHandlerCheck_EH
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall _GSHandlerCheck_EH(__int64 a1, __int64 a2, int a3, __int64 a4)
{
  __int64 v4; // rbx
  __int64 result; // rax

  v4 = *(_QWORD *)(a4 + 56);
  sub_1E5DD09C940(a2, a4);
  result = 1;
  if ( ((((*(_DWORD *)(a1 + 4) & 0x66) != 0) + 1) & *(_DWORD *)(v4 + 4)) != 0 )
    return _CxxFrameHandler3(a1, a2, a3, a4);
  return result;
}

