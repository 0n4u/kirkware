// RVA 0xc4970  size 97 B  kind function
// class -
// symbol sub_1E5DCCC4970  category unclassified
// body is Hex-Rays output, unmodified: 000c4970.c
// RVA 0xC4970  EA 0x1E5DCCC4970  size 97
// name sub_1E5DCCC4970
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCC4970(__int64 a1)
{
  unsigned __int8 v2; // [rsp+20h] [rbp-18h]

  v2 = 0;
  if ( qword_1E5DD3EA8A8 && (unsigned __int8)sub_1E5DCC933C0(qword_1E5DD3EA8A8) || byte_1E5DD3CE9BC )
    v2 = 1;
  qword_1E5DD3EA598(a1, v2);
  return 1;
}

