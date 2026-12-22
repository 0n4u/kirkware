// RVA 0x37a0  size 133 B  kind function
// class -
// symbol sub_1E5DCC037A0  category unclassified
// body is Hex-Rays output, unmodified: 000037a0.c
// RVA 0x37A0  EA 0x1E5DCC037A0  size 133
// name sub_1E5DCC037A0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 sub_1E5DCC037A0()
{
  char *v1; // [rsp+20h] [rbp-28h]
  __int64 v2; // [rsp+28h] [rbp-20h]

  v1 = (char *)sub_1E5DD09BEE4(144);
  if ( v1 )
  {
    memset(v1, 0, 0x90u);
    sub_1E5DCC077B0(v1);
    sub_1E5DCD49B80(v1 + 80);
    v2 = (__int64)v1;
  }
  else
  {
    v2 = 0;
  }
  qword_1E5DD769880 = v2;
  return v2;
}

