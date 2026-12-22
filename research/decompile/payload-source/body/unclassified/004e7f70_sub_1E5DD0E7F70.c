// RVA 0x4e7f70  size 178 B  kind function
// class -
// symbol sub_1E5DD0E7F70  category unclassified
// body is Hex-Rays output, unmodified: 004e7f70.c
// RVA 0x4E7F70  EA 0x1E5DD0E7F70  size 178
// name sub_1E5DD0E7F70
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 sub_1E5DD0E7F70()
{
  int v0; // r8d
  __int64 result; // rax

  v0 = 0;
  _RAX = 1;
  dword_1E5DD3E62B8 = 0;
  __asm { cpuid }
  if ( (_RCX & 0x18001000) == 0x18001000 )
  {
    __asm { xgetbv }
    if ( (_RAX & 6) == 6 )
    {
      v0 = 1;
      dword_1E5DD3E62B8 = 1;
    }
    else
    {
      v0 = dword_1E5DD3E62B8;
    }
  }
  result = 0;
  if ( (v0 & 1) != 0 )
  {
    __asm { cpuid }
    if ( (int)_RAX < 7 )
    {
      result = 0;
    }
    else
    {
      _RAX = 7;
      __asm { cpuid }
      result = 0;
      if ( (_RBX & 0x20) != 0 )
      {
        dword_1E5DD3E62B8 = 3;
        dword_1E5DD3E62B4 = 3;
        return result;
      }
    }
  }
  dword_1E5DD3E62B4 = v0;
  return result;
}

