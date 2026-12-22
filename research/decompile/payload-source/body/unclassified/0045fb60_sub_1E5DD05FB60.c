// RVA 0x45fb60  size 101 B  kind function
// class -
// symbol sub_1E5DD05FB60  category unclassified
// body is Hex-Rays output, unmodified: 0045fb60.c
// RVA 0x45FB60  EA 0x1E5DD05FB60  size 101
// name sub_1E5DD05FB60
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 sub_1E5DD05FB60()
{
  bool v1; // zf
  __int64 (__fastcall *v2)(); // rax

  if ( (unsigned int)sub_1E5DD05E780() )
  {
    off_1E5DD2F76C8[0] = sub_1E5DD06A4B0;
    return 0;
  }
  else if ( (unsigned int)sub_1E5DD05E770() )
  {
    off_1E5DD2F76C8[0] = sub_1E5DD06BB90;
    return 0;
  }
  else
  {
    v1 = (unsigned int)sub_1E5DD05E7B0() == 0;
    v2 = sub_1E5DD06CD50;
    if ( v1 )
      v2 = sub_1E5DD0682C0;
    off_1E5DD2F76C8[0] = v2;
    return 0;
  }
}

