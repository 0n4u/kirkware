// RVA 0x55e0a0  size 165 B  kind function
// class -
// symbol sub_1E5DD15E0A0  category unclassified
// body is Hex-Rays output, unmodified: 0055e0a0.c
// RVA 0x55E0A0  EA 0x1E5DD15E0A0  size 165
// name sub_1E5DD15E0A0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD15E0A0(int a1, int a2, int a3, int a4, __int64 a5, __int64 a6, __int64 a7)
{
  __int64 result; // rax

  result = sub_1E5DD15F3A0(a1, a2, a4, a7, a5, a7 + 64, a6);
  if ( !(_DWORD)result )
  {
    result = sub_1E5DD15F3A0(a1, a3, a4, (int)a7 + 32, a5, a7 + 80, a6);
    if ( !(_DWORD)result )
    {
      *(_QWORD *)(a7 + 96) = a5;
      *(_QWORD *)(a7 + 104) = a6;
    }
  }
  return result;
}

