// RVA 0xbc850  size 501 B  kind function
// class -
// symbol sub_1E5DCCBC850  category unclassified
// body is Hex-Rays output, unmodified: 000bc850.c
// RVA 0xBC850  EA 0x1E5DCCBC850  size 501
// name sub_1E5DCCBC850
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCBC850(__int64 a1)
{
  int v2; // [rsp+20h] [rbp-98h]
  __int64 v3; // [rsp+28h] [rbp-90h]
  __int64 v4; // [rsp+48h] [rbp-70h]
  _BYTE v5[32]; // [rsp+98h] [rbp-20h] BYREF

  sub_1E5DCDA1BB0(v5);
  sub_1E5DCC55E50(a1);
  v2 = 1;
  v3 = sub_1E5DCC0EAB0((__int64)v5);
  v4 = bxz::detail::bz_stream_wrapper::vfunc5((__int64)v5);
  while ( v3 != v4 )
  {
    ++v2;
    qword_1E5DD3EA590(a1);
    sub_1E5DCC55E50(a1);
    qword_1E5DD3EA590(a1);
    qword_1E5DD3EA158(a1, 4294967294LL, &unk_1E5DD25FB54);
    qword_1E5DD3EA590(a1);
    qword_1E5DD3EA158(a1, 4294967294LL, "y");
    qword_1E5DD3EA590(a1);
    qword_1E5DD3EA158(a1, 4294967294LL, "z");
    qword_1E5DD3EA468(a1, 4294967293LL);
    v3 += 12;
  }
  sub_1E5DCC3DF20(v5);
  return 1;
}

