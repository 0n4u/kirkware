// RVA 0x3d4760  size 74 B  kind function
// class -
// symbol sub_1E5DCFD4760  category unclassified
// body is Hex-Rays output, unmodified: 003d4760.c
// RVA 0x3D4760  EA 0x1E5DCFD4760  size 74
// name sub_1E5DCFD4760
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFD4760(_QWORD *a1)
{
  __int64 v1; // rax

  v1 = a1[1];
  *(_QWORD *)(v1 + 348) = 0;
  *(_DWORD *)(v1 + 356) = 0;
  *(_DWORD *)(v1 + 344) = -21;
  *(_QWORD *)(v1 + 360) = 21;
  (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(*(_QWORD *)(a1[3] + 96LL) + 16LL))(a1[12], 0, 0);
  return 0;
}

