// RVA 0x1c7a40  size 118 B  kind function
// class -
// symbol sub_1E5DCDC7A40  category unknown
// body is Hex-Rays output, unmodified: 001c7a40.c
// RVA 0x1C7A40  EA 0x1E5DCDC7A40  size 118
// name sub_1E5DCDC7A40
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

unsigned int *__fastcall sub_1E5DCDC7A40(int a1, float a2)
{
  __int64 v2; // rdi
  unsigned int *result; // rax
  __int64 v4; // rbx
  _DWORD v5[4]; // [rsp+20h] [rbp-28h] BYREF

  v2 = qword_1E5DD3EA8C8;
  result = dword_1E5DD256270;
  if ( dword_1E5DD256270[3 * a1] == 8 && dword_1E5DD256270[3 * a1 + 1] == 1 )
  {
    v5[0] = a1;
    v4 = dword_1E5DD256270[3 * a1 + 2];
    v5[1] = *(_DWORD *)(v4 + qword_1E5DD3EA8C8 + 14576);
    result = (unsigned int *)sub_1E5DCDDEFD0(qword_1E5DD3EA8C8 + 19072, v5);
    *(float *)(v4 + v2 + 14576) = a2;
  }
  return result;
}

