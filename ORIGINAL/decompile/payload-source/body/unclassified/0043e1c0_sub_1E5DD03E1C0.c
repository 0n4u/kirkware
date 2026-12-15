// RVA 0x43e1c0  size 137 B  kind function
// class -
// symbol sub_1E5DD03E1C0  category unclassified
// body is Hex-Rays output, unmodified: 0043e1c0.c
// RVA 0x43E1C0  EA 0x1E5DD03E1C0  size 137
// name sub_1E5DD03E1C0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD03E1C0(__int64 a1, __int64 a2)
{
  __int64 v2; // r9
  __int64 result; // rax
  __int64 v5; // rcx
  __int64 v6; // rax
  _BYTE v7[24]; // [rsp+30h] [rbp-18h] BYREF
  __int64 v8; // [rsp+58h] [rbp+10h] BYREF

  v2 = *(_QWORD *)(a2 + 24);
  if ( v2 )
  {
    result = sub_1E5DD002E80(a1, 0, *(_QWORD *)(a2 + 32) + *(_QWORD *)(a2 + 16) - v2, v2, 0, &v8);
    if ( (_DWORD)result == 81 )
    {
      v5 = 0;
      v8 = 0;
    }
    else
    {
      if ( (_DWORD)result )
        return result;
      v5 = v8;
    }
    v6 = *(_QWORD *)(a2 + 24);
    if ( v5 != v6 )
    {
      *(_QWORD *)(a2 + 24) = v6 - v5;
      return 0;
    }
    *(_QWORD *)(a2 + 16) = 0;
    *(_QWORD *)(a2 + 32) = 0;
    *(_QWORD *)(a2 + 24) = 0;
    *(_OWORD *)(a2 + 40) = *(_OWORD *)sub_1E5DD010AE0((__int64)v7);
  }
  return 0;
}

