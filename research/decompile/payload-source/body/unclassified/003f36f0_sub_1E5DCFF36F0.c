// RVA 0x3f36f0  size 167 B  kind function
// class -
// symbol sub_1E5DCFF36F0  category unclassified
// body is Hex-Rays output, unmodified: 003f36f0.c
// RVA 0x3F36F0  EA 0x1E5DCFF36F0  size 167
// name sub_1E5DCFF36F0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFF36F0(__int64 a1, _BYTE *a2)
{
  __int64 v2; // rbx
  __int64 result; // rax
  _OWORD *v6; // rax
  bool v7; // zf
  _BYTE v8[24]; // [rsp+30h] [rbp-18h] BYREF

  v2 = *(_QWORD *)(a1 + 24);
  sub_1E5DD007230(v8, a1, 4);
  if ( (*(_BYTE *)(*(_QWORD *)(v2 + 992) + 156LL) & 0x10) != 0 )
  {
    *a2 = 1;
    return 0;
  }
  else
  {
    v6 = (_OWORD *)sub_1E5DD010AE0(v8);
    v7 = *(_BYTE *)(v2 + 958) == 0;
    *(_OWORD *)(v2 + 520) = *v6;
    if ( !v7 || (result = sub_1E5DD004B20(a1, v2, 0, *(_QWORD *)(v2 + 72), -1), !(_DWORD)result) )
      result = sub_1E5DD034F60(a1);
    *a2 = 0;
  }
  return result;
}

