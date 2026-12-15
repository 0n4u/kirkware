// RVA 0x71900  size 209 B  kind function
// class -
// symbol sub_1E5DCC71900  category unclassified
// body is Hex-Rays output, unmodified: 00071900.c
// RVA 0x71900  EA 0x1E5DCC71900  size 209
// name sub_1E5DCC71900
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC71900(__int64 a1)
{
  __int64 *v1; // rax
  char *v2; // rax
  __int64 v4; // [rsp+20h] [rbp-28h]
  void (__fastcall *v5)(__int64, char *); // [rsp+30h] [rbp-18h]

  v1 = (__int64 *)sub_1E5DCC55920(a1, 1);
  v4 = sub_1E5DCC6BE80(v1);
  if ( sub_1E5DCC55B50(a1, 2u, 1) && (unsigned int)qword_1E5DD3EA160(a1, 2) )
  {
    v5 = (void (__fastcall *)(__int64, char *))qword_1E5DD3EA3C8;
    v2 = sub_1E5DCC717D0(v4);
    v5(a1, v2);
  }
  else
  {
    qword_1E5DD3EA590(a1);
  }
  return 1;
}

