// RVA 0x1c2a00  size 71 B  kind function
// class -
// symbol sub_1E5DCDC2A00  category unclassified
// body is Hex-Rays output, unmodified: 001c2a00.c
// RVA 0x1C2A00  EA 0x1E5DCDC2A00  size 71
// name sub_1E5DCDC2A00
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 sub_1E5DCDC2A00()
{
  __int64 result; // rax
  int v1; // edi
  int v2; // ebx

  result = qword_1E5DD3EA8C8;
  v1 = (int)*(float *)(qword_1E5DD3EA8C8 + 16);
  v2 = (int)*(float *)(qword_1E5DD3EA8C8 + 20);
  if ( dword_1E5DD76B788 != v1 || dword_1E5DD76B6F8 != v2 )
  {
    result = sub_1E5DCDC1F60();
    dword_1E5DD76B788 = v1;
    dword_1E5DD76B6F8 = v2;
  }
  return result;
}

