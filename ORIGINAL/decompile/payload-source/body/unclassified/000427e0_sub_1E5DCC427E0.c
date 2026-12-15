// RVA 0x427e0  size 61 B  kind function
// class -
// symbol sub_1E5DCC427E0  category unclassified
// body is Hex-Rays output, unmodified: 000427e0.c
// RVA 0x427E0  EA 0x1E5DCC427E0  size 61
// name sub_1E5DCC427E0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

bool __fastcall sub_1E5DCC427E0(__int64 a1, __int64 a2)
{
  _QWORD *v2; // rbx
  bool result; // al
  char v4; // [rsp+30h] [rbp+8h] BYREF

  result = false;
  if ( *(_BYTE *)a1 == 1 )
  {
    v2 = *(_QWORD **)(a1 + 8);
    if ( *(_QWORD *)sub_1E5DCC43F50(v2, &v4, a2) != *v2 )
      return true;
  }
  return result;
}

