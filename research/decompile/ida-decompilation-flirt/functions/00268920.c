// RVA 0x268920  EA 0x1E5DCE68920  size 46
// name sub_1E5DCE68920
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCE68920(__int64 a1, __int64 a2)
{
  int v3; // eax
  __int64 v4; // rdx

  v3 = _std_type_info_compare(a2 + 8, &qword_1E5DD3D7F28);
  v4 = 0;
  if ( !v3 )
    return a1 + 16;
  return v4;
}

