// RVA 0x228510  size 83 B  kind function
// class -
// symbol sub_1E5DCE28510  category unclassified
// body is Hex-Rays output, unmodified: 00228510.c
// RVA 0x228510  EA 0x1E5DCE28510  size 83
// name sub_1E5DCE28510
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCE28510(LPVOID *a1, int a2)
{
  int v3; // edx
  int v4; // edx

  v3 = a2 - 1;
  if ( v3 )
  {
    v4 = v3 - 1;
    if ( v4 )
    {
      if ( v4 == 1 )
        std::string::_Tidy_deallocate((__int64)a1);
    }
    else
    {
      sub_1E5DCE2C420(a1);
    }
  }
  else
  {
    sub_1E5DCE2C760(a1, a1, *((_QWORD *)*a1 + 1));
    operator_delete(*a1);
  }
}

