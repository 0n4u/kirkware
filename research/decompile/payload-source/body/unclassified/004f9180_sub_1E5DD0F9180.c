// RVA 0x4f9180  size 108 B  kind function
// class -
// symbol sub_1E5DD0F9180  category unclassified
// body is Hex-Rays output, unmodified: 004f9180.c
// RVA 0x4F9180  EA 0x1E5DD0F9180  size 108
// name sub_1E5DD0F9180
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void *__fastcall sub_1E5DD0F9180(_DWORD *a1)
{
  void *result; // rax
  __int64 v3; // rcx

  a1[7] = 0;
  memset(a1 + 8, 0, 0x320u);
  a1[6] = 0;
  sub_1E5DD101F30(a1);
  result = (void *)(int)a1[7];
  if ( (int)result < 20 )
  {
    v3 = 5LL * (_QWORD)result;
    *(_QWORD *)&a1[2 * v3 + 10] = 0;
    *(_QWORD *)&a1[2 * v3 + 8] = &sub_1E5DD102390;
    *(_QWORD *)&a1[2 * v3 + 14] = 32;
    a1[2 * v3 + 16] = 1;
    ++a1[7];
    return &sub_1E5DD102390;
  }
  return result;
}

