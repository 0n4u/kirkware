// RVA 0x4a5a58  size 59 B  kind function
// class -
// symbol sub_1E5DD0A5A58  category unknown
// body is Hex-Rays output, unmodified: 004a5a58.c
// RVA 0x4A5A58  EA 0x1E5DD0A5A58  size 59
// name sub_1E5DD0A5A58
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

PVOID __fastcall sub_1E5DD0A5A58(void *a1, __int64 a2)
{
  PVOID result; // rax

  if ( !qword_1E5DD2F8E80 )
    sub_1E5DD0CEBC4(a1, a2);
  result = EncodePointer(a1);
  qword_1E5DD3E50E0[--qword_1E5DD2F8E80] = result;
  return result;
}

