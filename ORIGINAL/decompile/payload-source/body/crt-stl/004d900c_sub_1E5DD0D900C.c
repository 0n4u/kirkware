// RVA 0x4d900c  size 59 B  kind function
// class -
// symbol sub_1E5DD0D900C  category crt-stl
// body is Hex-Rays output, unmodified: 004d900c.c
// RVA 0x4D900C  EA 0x1E5DD0D900C  size 59
// name sub_1E5DD0D900C
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

LPVOID sub_1E5DD0D900C()
{
  LPVOID result; // rax

  result = qword_1E5DD3E59E0;
  if ( !qword_1E5DD3E59E0 )
  {
    if ( !qword_1E5DD3E59D8 || (unsigned int)sub_1E5DD0D8C30() && (unsigned int)sub_1E5DD0D8F18() )
      return nullptr;
    else
      return qword_1E5DD3E59E0;
  }
  return result;
}

