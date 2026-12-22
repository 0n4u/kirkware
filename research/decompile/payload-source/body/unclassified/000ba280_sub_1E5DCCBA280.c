// RVA 0xba280  size 189 B  kind function
// class -
// symbol sub_1E5DCCBA280  category unclassified
// body is Hex-Rays output, unmodified: 000ba280.c
// RVA 0xBA280  EA 0x1E5DCCBA280  size 189
// name sub_1E5DCCBA280
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCBA280(__int64 a1)
{
  unsigned int v2; // [rsp+20h] [rbp-38h]
  __int64 v3; // [rsp+28h] [rbp-30h]
  double (__fastcall *v4)(__int64); // [rsp+48h] [rbp-10h]

  v2 = (int)qword_1E5DD3EA108(a1, 1);
  if ( v2 >= 2 )
    v2 = 0;
  v3 = sub_1E5DCC13060(qword_1E5DD3EA8A8);
  if ( v3 )
  {
    v4 = qword_1E5DD3EA590;
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v3 + 72LL))(v3, v2);
    v4(a1);
  }
  else
  {
    qword_1E5DD3EA590(a1);
  }
  return 1;
}

