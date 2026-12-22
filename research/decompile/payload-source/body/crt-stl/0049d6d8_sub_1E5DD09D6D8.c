// RVA 0x49d6d8  size 40 B  kind function
// class -
// symbol sub_1E5DD09D6D8  category crt-stl
// body is Hex-Rays output, unmodified: 0049d6d8.c
// RVA 0x49D6D8  EA 0x1E5DD09D6D8  size 40
// name sub_1E5DD09D6D8
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 sub_1E5DD09D6D8()
{
  unsigned int v1; // [rsp+30h] [rbp+8h] BYREF

  if ( (unsigned int)sub_1E5DD0DB984(&v1) )
    sub_1E5DD09D664((__int64)"invalid random_device value");
  return v1;
}

