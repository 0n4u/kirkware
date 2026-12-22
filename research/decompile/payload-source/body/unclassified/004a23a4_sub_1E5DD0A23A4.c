// RVA 0x4a23a4  size 156 B  kind function
// class -
// symbol sub_1E5DD0A23A4  category unclassified
// body is Hex-Rays output, unmodified: 004a23a4.c
// RVA 0x4A23A4  EA 0x1E5DD0A23A4  size 156
// name sub_1E5DD0A23A4
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

PVOID __fastcall sub_1E5DD0A23A4(__int64 a1, _QWORD *a2, _BYTE *a3)
{
  _BYTE *v3; // rbx
  PVOID result; // rax
  PVOID BaseOfImage; // [rsp+30h] [rbp+8h] BYREF

  v3 = a3;
  *(_DWORD *)a1 = -529697949;
  *(_DWORD *)(a1 + 4) = 1;
  *(_QWORD *)(a1 + 8) = 0;
  *(_QWORD *)(a1 + 16) = 0;
  *(_DWORD *)(a1 + 24) = 4;
  *(_QWORD *)(a1 + 32) = 429065504;
  *(_QWORD *)(a1 + 40) = a2;
  if ( a3 && (*a3 & 0x10) != 0 )
    v3 = *(_BYTE **)(*(_QWORD *)(*a2 - 8LL) + 48LL);
  *(_QWORD *)(a1 + 48) = v3;
  if ( v3 )
    result = RtlPcToFileHeader(v3, &BaseOfImage);
  else
    result = nullptr;
  BaseOfImage = result;
  *(_QWORD *)(a1 + 56) = result;
  if ( v3 && ((*v3 & 8) != 0 || !result) )
    *(_QWORD *)(a1 + 32) = 26820608;
  return result;
}

