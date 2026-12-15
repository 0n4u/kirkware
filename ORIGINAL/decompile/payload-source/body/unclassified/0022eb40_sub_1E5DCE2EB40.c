// RVA 0x22eb40  size 109 B  kind function
// class -
// symbol sub_1E5DCE2EB40  category unclassified
// body is Hex-Rays output, unmodified: 0022eb40.c
// RVA 0x22EB40  EA 0x1E5DCE2EB40  size 109
// name sub_1E5DCE2EB40
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

bool __fastcall sub_1E5DCE2EB40(_BYTE *a1)
{
  float *v1; // rcx
  bool result; // al
  float v3[6]; // [rsp+20h] [rbp-18h] BYREF

  result = false;
  if ( a1[16] )
  {
    (*(void (__fastcall **)(_BYTE *, float *))(*(_QWORD *)a1 + 96LL))(a1, v3);
    v1 = *(float **)(qword_1E5DD3EA8C8 + 16456);
    if ( v1[145] > v3[1] && v3[3] > v1[143] && v1[144] > v3[0] && v3[2] > v1[142] )
      return true;
  }
  return result;
}

