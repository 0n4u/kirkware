// RVA 0x4ea364  size 64 B  kind function
// class -
// symbol sub_1E5DD0EA364  category crt-stl
// body is Hex-Rays output, unmodified: 004ea364.c
// RVA 0x4EA364  EA 0x1E5DD0EA364  size 64
// name sub_1E5DD0EA364
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0EA364(unsigned __int16 a1)
{
  unsigned __int16 Buffer; // [rsp+30h] [rbp+8h] BYREF
  DWORD NumberOfCharsWritten; // [rsp+38h] [rbp+10h] BYREF

  Buffer = a1;
  if ( (unsigned int)sub_1E5DD0EF070()
    && (NumberOfCharsWritten = 0, (unsigned int)sub_1E5DD0EF0E0(&Buffer, 1u, &NumberOfCharsWritten)) )
  {
    return Buffer;
  }
  else
  {
    return 0xFFFF;
  }
}

