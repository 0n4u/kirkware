// RVA 0x48a5a0  size 138 B  kind function
// class -
// symbol sub_1E5DD08A5A0  category unclassified
// body is Hex-Rays output, unmodified: 0048a5a0.c
// RVA 0x48A5A0  EA 0x1E5DD08A5A0  size 138
// name sub_1E5DD08A5A0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD08A5A0(__int64 a1, __int64 a2, int a3, __int64 a4, __int64 a5)
{
  __int64 result; // rax

  result = sub_1E5DD087470(168, a5);
  if ( result )
  {
    *(_QWORD *)result = a2;
    *(_QWORD *)(result + 16) = 0;
    *(_QWORD *)(result + 24) = 0;
    *(_QWORD *)(result + 32) = 0;
    *(_QWORD *)(result + 56) = 0;
    *(_QWORD *)(result + 64) = 0;
    *(_QWORD *)(result + 72) = 0;
    *(_DWORD *)(result + 80) = 0;
    *(_QWORD *)(result + 88) = 0;
    *(_QWORD *)(result + 96) = 0;
    *(_QWORD *)(result + 160) = 0;
    *(_QWORD *)(result + 8) = a1;
    *(_DWORD *)(result + 40) = a3;
    *(_QWORD *)(result + 48) = a4;
    *(_DWORD *)(result + 104) = -1;
  }
  return result;
}

