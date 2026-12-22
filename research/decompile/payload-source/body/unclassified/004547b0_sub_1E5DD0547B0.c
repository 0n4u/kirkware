// RVA 0x4547b0  size 96 B  kind function
// class -
// symbol sub_1E5DD0547B0  category unclassified
// body is Hex-Rays output, unmodified: 004547b0.c
// RVA 0x4547B0  EA 0x1E5DD0547B0  size 96
// name sub_1E5DD0547B0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 (__fastcall *__fastcall sub_1E5DD0547B0(_QWORD *a1, int a2))()
{
  __int64 (__fastcall *result)(); // rax

  if ( a2 == 3 )
  {
    a1[148] = sub_1E5DD054CE0;
    a1[150] = sub_1E5DD054810;
    a1[151] = sub_1E5DD054970;
    return sub_1E5DD054970;
  }
  else if ( a2 == 4 )
  {
    a1[148] = sub_1E5DD054D80;
    a1[150] = sub_1E5DD054900;
    a1[151] = sub_1E5DD054BC0;
    return sub_1E5DD054BC0;
  }
  return result;
}

