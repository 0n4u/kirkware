// RVA 0x460210  size 101 B  kind function
// class -
// symbol sub_1E5DD060210  category unclassified
// body is Hex-Rays output, unmodified: 00460210.c
// RVA 0x460210  EA 0x1E5DD060210  size 101
// name sub_1E5DD060210
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 sub_1E5DD060210()
{
  bool v1; // zf
  __int64 (__fastcall *v2)(); // rax

  if ( (unsigned int)sub_1E5DD05E770() )
  {
    off_1E5DD2F7730 = sub_1E5DD07E810;
    return 0;
  }
  else if ( (unsigned int)sub_1E5DD05E7A0() )
  {
    off_1E5DD2F7730 = sub_1E5DD07CC30;
    return 0;
  }
  else
  {
    v1 = (unsigned int)sub_1E5DD05E7B0() == 0;
    v2 = sub_1E5DD07AF50;
    if ( v1 )
      v2 = sub_1E5DD0780C0;
    off_1E5DD2F7730 = v2;
    return 0;
  }
}

