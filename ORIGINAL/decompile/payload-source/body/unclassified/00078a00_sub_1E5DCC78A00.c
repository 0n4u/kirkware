// RVA 0x78a00  size 277 B  kind function
// class -
// symbol sub_1E5DCC78A00  category unclassified
// body is Hex-Rays output, unmodified: 00078a00.c
// RVA 0x78A00  EA 0x1E5DCC78A00  size 277
// name sub_1E5DCC78A00
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC78A00(__int64 a1)
{
  __int64 *v2; // rax
  char *v3; // rax
  int v4; // [rsp+20h] [rbp-48h]
  __int64 v5; // [rsp+28h] [rbp-40h]
  __int64 v6; // [rsp+30h] [rbp-38h]
  void (__fastcall *v7)(__int64, char *); // [rsp+48h] [rbp-20h]

  v5 = sub_1E5DCC5B0C0(a1);
  if ( !v5 )
    return 0;
  v4 = (int)qword_1E5DD3EA108(a1, 2);
  v2 = (__int64 *)sub_1E5DCC55920(v5, v4);
  v6 = sub_1E5DCC6BE80(v2);
  if ( sub_1E5DCC55B50(a1, 3u, 1) && (unsigned int)qword_1E5DD3EA160(a1, 3) )
  {
    v7 = (void (__fastcall *)(__int64, char *))qword_1E5DD3EA3C8;
    v3 = sub_1E5DCC717D0(v6);
    v7(a1, v3);
  }
  else
  {
    qword_1E5DD3EA590(a1);
  }
  return 1;
}

