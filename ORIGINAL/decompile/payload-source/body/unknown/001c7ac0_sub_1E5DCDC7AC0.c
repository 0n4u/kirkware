// RVA 0x1c7ac0  size 139 B  kind function
// class -
// symbol sub_1E5DCDC7AC0  category unknown
// body is Hex-Rays output, unmodified: 001c7ac0.c
// RVA 0x1C7AC0  EA 0x1E5DCDC7AC0  size 139
// name sub_1E5DCDC7AC0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

unsigned int *__fastcall sub_1E5DCDC7AC0(int a1, _QWORD *a2)
{
  __int64 v2; // rdi
  unsigned int *result; // rax
  __int64 v5; // rbx
  int v6; // xmm1_4
  _DWORD v7[6]; // [rsp+20h] [rbp-18h] BYREF

  v2 = qword_1E5DD3EA8C8;
  result = dword_1E5DD256270;
  if ( dword_1E5DD256270[3 * a1] == 8 && dword_1E5DD256270[3 * a1 + 1] == 2 )
  {
    v7[0] = a1;
    v5 = dword_1E5DD256270[3 * a1 + 2];
    v6 = *(_DWORD *)(v5 + qword_1E5DD3EA8C8 + 14580);
    v7[1] = *(_DWORD *)(v5 + qword_1E5DD3EA8C8 + 14576);
    v7[2] = v6;
    result = (unsigned int *)sub_1E5DCDDEFD0(qword_1E5DD3EA8C8 + 19072, v7);
    *(_QWORD *)(v5 + v2 + 14576) = *a2;
  }
  return result;
}

