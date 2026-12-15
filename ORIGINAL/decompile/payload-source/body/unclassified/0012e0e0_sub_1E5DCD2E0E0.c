// RVA 0x12e0e0  size 94 B  kind function
// class -
// symbol sub_1E5DCD2E0E0  category unclassified
// body is Hex-Rays output, unmodified: 0012e0e0.c
// RVA 0x12E0E0  EA 0x1E5DCD2E0E0  size 94
// name sub_1E5DCD2E0E0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_BOOL8 __fastcall sub_1E5DCD2E0E0(int a1, int a2, int a3, int a4)
{
  int v4; // ecx
  int v5; // ecx
  _BOOL8 result; // rax

  result = false;
  if ( a1 >= 0 && a2 >= 0 && (!a2 || a1 <= (int)(0x7FFFFFFFu / a2)) )
  {
    v4 = a2 * a1;
    if ( v4 >= 0 && a3 >= 0 && (!a3 || v4 <= (int)(0x7FFFFFFFu / a3)) )
    {
      v5 = a3 * v4;
      if ( v5 >= 0 && a4 >= 0 && (!a4 || v5 <= (int)(0x7FFFFFFFu / a4)) )
        return true;
    }
  }
  return result;
}

