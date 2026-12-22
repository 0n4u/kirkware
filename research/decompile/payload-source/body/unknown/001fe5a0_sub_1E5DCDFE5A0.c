// RVA 0x1fe5a0  size 114 B  kind function
// class -
// symbol sub_1E5DCDFE5A0  category unknown
// body is Hex-Rays output, unmodified: 001fe5a0.c
// RVA 0x1FE5A0  EA 0x1E5DCDFE5A0  size 114
// name sub_1E5DCDFE5A0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCDFE5A0(__int64 a1)
{
  void *v2; // rcx
  __int64 result; // rax
  void *v4; // rcx
  void *v5; // rcx

  *(_QWORD *)(a1 + 16) = 0;
  v2 = *(void **)(a1 + 48);
  if ( v2 )
  {
    *(_QWORD *)(a1 + 40) = 0;
    result = sub_1E5DCDCA910(v2);
    *(_QWORD *)(a1 + 48) = 0;
  }
  v4 = *(void **)(a1 + 8);
  if ( v4 )
  {
    *(_QWORD *)a1 = 0;
    result = sub_1E5DCDCA910(v4);
    *(_QWORD *)(a1 + 8) = 0;
  }
  v5 = *(void **)(a1 + 32);
  if ( v5 )
  {
    *(_QWORD *)(a1 + 24) = 0;
    result = sub_1E5DCDCA910(v5);
    *(_QWORD *)(a1 + 32) = 0;
  }
  *(_QWORD *)(a1 + 56) = 0;
  *(_QWORD *)(a1 + 64) = 0;
  *(_BYTE *)(a1 + 96) = 1;
  *(_QWORD *)(a1 + 104) = 0;
  *(_DWORD *)(a1 + 112) = 0;
  return result;
}

