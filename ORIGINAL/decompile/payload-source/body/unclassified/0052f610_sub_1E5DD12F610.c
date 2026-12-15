// RVA 0x52f610  size 101 B  kind function
// class -
// symbol sub_1E5DD12F610  category unclassified
// body is Hex-Rays output, unmodified: 0052f610.c
// RVA 0x52F610  EA 0x1E5DD12F610  size 101
// name sub_1E5DD12F610
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD12F610(__int64 a1)
{
  __int64 result; // rax

  if ( a1 )
  {
    if ( *(_DWORD *)(a1 + 8) == 1 )
    {
      sub_1E5DD1103E0(a1 + 16);
      sub_1E5DD107710(a1 + 208);
      sub_1E5DD110A80(a1 + 224);
      sub_1E5DD110A80(a1 + 272);
      sub_1E5DD107710(a1 + 320);
    }
    *(_BYTE *)a1 = 0;
    *(_QWORD *)(a1 + 4) = 0;
    return 0;
  }
  return result;
}

