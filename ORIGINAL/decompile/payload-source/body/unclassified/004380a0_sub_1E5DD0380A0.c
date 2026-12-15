// RVA 0x4380a0  size 43 B  kind function
// class -
// symbol sub_1E5DD0380A0  category unclassified
// body is Hex-Rays output, unmodified: 004380a0.c
// RVA 0x4380A0  EA 0x1E5DD0380A0  size 43
// name sub_1E5DD0380A0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 sub_1E5DD0380A0()
{
  __int64 result; // rax

  if ( hLibModule )
  {
    FreeLibrary(hLibModule);
    hLibModule = nullptr;
    qword_1E5DD3E4128 = 0;
    return 0;
  }
  return result;
}

