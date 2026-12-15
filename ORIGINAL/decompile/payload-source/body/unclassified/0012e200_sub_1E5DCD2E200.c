// RVA 0x12e200  size 80 B  kind function
// class -
// symbol sub_1E5DCD2E200  category unclassified
// body is Hex-Rays output, unmodified: 0012e200.c
// RVA 0x12E200  EA 0x1E5DCD2E200  size 80
// name sub_1E5DCD2E200
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD2E200(int a1, int a2)
{
  int v3; // eax
  unsigned int v4; // ecx

  if ( (unsigned int)(a2 + 1) <= 1 )
    return 1;
  if ( (~a2 ^ ~a1) >= 0 )
  {
    v3 = 0x7FFF / a2;
    v4 = 0;
LABEL_4:
    LOBYTE(v4) = a1 <= v3;
    return v4;
  }
  v4 = 0;
  v3 = -32768 / a2;
  if ( a2 < 0 )
    goto LABEL_4;
  LOBYTE(v4) = a1 >= v3;
  return v4;
}

