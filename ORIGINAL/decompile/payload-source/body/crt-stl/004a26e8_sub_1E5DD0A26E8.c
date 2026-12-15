// RVA 0x4a26e8  size 44 B  kind function
// class -
// symbol sub_1E5DD0A26E8  category crt-stl
// body is Hex-Rays output, unmodified: 004a26e8.c
// RVA 0x4A26E8  EA 0x1E5DD0A26E8  size 44
// name sub_1E5DD0A26E8
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

LARGE_INTEGER sub_1E5DD0A26E8()
{
  LARGE_INTEGER result; // rax
  LARGE_INTEGER Frequency; // [rsp+30h] [rbp+8h] BYREF

  result.QuadPart = qword_1E5DD3E4F58;
  if ( !qword_1E5DD3E4F58 )
  {
    QueryPerformanceFrequency(&Frequency);
    qword_1E5DD3E4F58 = Frequency.QuadPart;
    return Frequency;
  }
  return result;
}

