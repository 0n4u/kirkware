// RVA 0x53b860  size 75 B  kind function
// class -
// symbol sub_1E5DD13B860  category unclassified
// body is Hex-Rays output, unmodified: 0053b860.c
// RVA 0x53B860  EA 0x1E5DD13B860  size 75
// name sub_1E5DD13B860
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD13B860(_QWORD **a1, __int64 a2, int a3, int a4)
{
  if ( a2
    && *(unsigned __int16 *)(a2 + 20) <= a4
    && *(unsigned __int16 *)(a2 + 22) >= a3
    && (!(unsigned int)sub_1E5DD145E20(a2) || sub_1E5DD137540(*a1)) )
  {
    return 0;
  }
  else
  {
    return 0xFFFFFFFFLL;
  }
}

