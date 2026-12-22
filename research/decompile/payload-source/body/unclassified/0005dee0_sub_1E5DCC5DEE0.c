// RVA 0x5dee0  size 252 B  kind function
// class -
// symbol sub_1E5DCC5DEE0  category unclassified
// body is Hex-Rays output, unmodified: 0005dee0.c
// RVA 0x5DEE0  EA 0x1E5DCC5DEE0  size 252
// name sub_1E5DCC5DEE0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC5DEE0(__int64 a1)
{
  int v1; // eax
  const char *v2; // rax
  __int64 (*v4)(__int64, const char *, ...); // [rsp+40h] [rbp-38h]
  _QWORD v5[6]; // [rsp+48h] [rbp-30h] BYREF

  qword_1E5DD3EA140(a1);
  qword_1E5DD3EA588 = v1;
  qword_1E5DD3EA168(qword_1E5DD3EA580, 1);
  sub_1E5DCC5DE60(qword_1E5DD3EA580, a1);
  if ( (unsigned int)qword_1E5DD3EA4B0(qword_1E5DD3EA580, 1, 0xFFFFFFFFLL, 0) )
  {
    sub_1E5DCC5DEB0();
    sub_1E5DCC557E0(v5, qword_1E5DD3EA580, 0xFFFFFFFF);
    sub_1E5DCC55E80(qword_1E5DD3EA580, 1u);
    v4 = qword_1E5DD3EA218;
    v2 = (const char *)sub_1E5DCC0F3C0(v5);
    v4(a1, v2);
    std::string::_string(v5);
  }
  else
  {
    sub_1E5DCC5DEB0();
  }
  return 0;
}

