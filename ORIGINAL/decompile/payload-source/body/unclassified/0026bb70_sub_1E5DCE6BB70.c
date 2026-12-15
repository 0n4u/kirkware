// RVA 0x26bb70  size 102 B  kind function
// class -
// symbol sub_1E5DCE6BB70  category unclassified
// body is Hex-Rays output, unmodified: 0026bb70.c
// RVA 0x26BB70  EA 0x1E5DCE6BB70  size 102
// name sub_1E5DCE6BB70
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

bool __fastcall sub_1E5DCE6BB70(__int64 a1, char a2)
{
  bool result; // al

  *(_QWORD *)(a1 + 216) += 8LL;
  if ( sub_1E5DCE6A330(a1, a2) )
  {
    while ( !*(_BYTE *)(a1 + 230) )
    {
      result = sub_1E5DCE6A330(a1, a2);
      if ( !result )
        return result;
    }
    sub_1E5DCE6A330(a1, a2);
  }
  return 0;
}

