// RVA 0x3feb20  size 133 B  kind function
// class -
// symbol sub_1E5DCFFEB20  category unclassified
// body is Hex-Rays output, unmodified: 003feb20.c
// RVA 0x3FEB20  EA 0x1E5DCFFEB20  size 133
// name sub_1E5DCFFEB20
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFFEB20(__int64 a1)
{
  __int64 result; // rax
  unsigned int v3; // ecx
  unsigned int v4; // [rsp+40h] [rbp+8h] BYREF

  if ( *(_BYTE *)(a1 + 482)
    || *(_BYTE *)(a1 + 478)
    || (*(_BYTE *)(a1 + 332) & 0x20) != 0
    || sub_1E5DCFE89A0((_QWORD *)(a1 + 360))
    || sub_1E5DCFE8BC0(
         a1 + 360,
         0,
         (__int64 (__fastcall *)(__int64, __int64, unsigned __int64, _DWORD *))sub_1E5DCFFEE70,
         a1,
         &v4) >= 0
    || (result = v4, v4 == 81) )
  {
    v3 = sub_1E5DCFFEED0(a1);
    result = 0;
    if ( v3 != 81 )
      return v3;
  }
  return result;
}

