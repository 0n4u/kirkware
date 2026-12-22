// RVA 0x3830  size 143 B  kind function
// class -
// symbol sub_1E5DCC03830  category unclassified
// body is Hex-Rays output, unmodified: 00003830.c
// RVA 0x3830  EA 0x1E5DCC03830  size 143
// name sub_1E5DCC03830
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 sub_1E5DCC03830()
{
  char *v1; // [rsp+20h] [rbp-38h]
  __int64 v2; // [rsp+28h] [rbp-30h]

  v1 = (char *)sub_1E5DD09BEE4(120);
  if ( v1 )
  {
    memset(v1, 0, 0x78u);
    sub_1E5DCC077B0(v1);
    sub_1E5DCC12F10(v1 + 80);
    v2 = (__int64)v1;
  }
  else
  {
    v2 = 0;
  }
  qword_1E5DD769870 = v2;
  return v2;
}

