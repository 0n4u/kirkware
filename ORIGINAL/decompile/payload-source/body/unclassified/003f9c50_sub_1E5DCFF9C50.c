// RVA 0x3f9c50  size 32 B  kind function
// class -
// symbol sub_1E5DCFF9C50  category unclassified
// body is Hex-Rays output, unmodified: 003f9c50.c
// RVA 0x3F9C50  EA 0x1E5DCFF9C50  size 32
// name sub_1E5DCFF9C50
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

bool __fastcall sub_1E5DCFF9C50(__int64 a1)
{
  __int64 v1; // rax
  bool result; // al

  result = false;
  if ( a1 )
  {
    v1 = *(_QWORD *)(a1 + 232);
    if ( v1 )
    {
      if ( *(_BYTE *)(v1 + 619) )
        return true;
    }
  }
  return result;
}

