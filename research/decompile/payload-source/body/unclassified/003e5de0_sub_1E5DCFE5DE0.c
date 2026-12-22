// RVA 0x3e5de0  size 191 B  kind function
// class -
// symbol sub_1E5DCFE5DE0  category unclassified
// body is Hex-Rays output, unmodified: 003e5de0.c
// RVA 0x3E5DE0  EA 0x1E5DCFE5DE0  size 191
// name sub_1E5DCFE5DE0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFE5DE0(unsigned int a1, char a2)
{
  if ( dword_1E5DD3E4010++ )
    return 0;
  if ( a2 )
  {
    off_1E5DD2F6D98 = sub_1E5DD0CB000;
    off_1E5DD2F6DA0 = sub_1E5DD0C58E0;
    off_1E5DD2F6DA8 = sub_1E5DD0CAFF0;
    off_1E5DD2F6DB0 = sub_1E5DD0CD020;
    off_1E5DD2F6DB8[0] = (__int64 (__fastcall *)())sub_1E5DD0C5850;
    off_1E5DD2F6DC0 = sub_1E5DD0D4350;
  }
  if ( !(unsigned int)NetMessageWriteable::vfunc8()
    && (unsigned int)sub_1E5DCFECD20()
    && !(unsigned int)sub_1E5DD0063A0(a1)
    && !(unsigned int)NetMessageWriteable::vfunc8() )
  {
    dword_1E5DD3E4014 = a1;
    return 0;
  }
  --dword_1E5DD3E4010;
  return 2;
}

