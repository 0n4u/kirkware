// RVA 0x3eb490  size 155 B  kind function
// class -
// symbol sub_1E5DCFEB490  category unclassified
// body is Hex-Rays output, unmodified: 003eb490.c
// RVA 0x3EB490  EA 0x1E5DCFEB490  size 155
// name sub_1E5DCFEB490
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFEB490(__int64 a1, __int64 a2)
{
  __int64 v2; // rax
  __int64 v4; // rbx
  _DWORD *v5; // rsi
  __int64 result; // rax
  LPVOID *v7; // rbx

  v2 = *(_QWORD *)(a1 + 16);
  v4 = *(_QWORD *)(v2 + 72);
  *(_QWORD *)(v2 + 72) = a2;
  v5 = *(_DWORD **)(a1 + 16);
  if ( v5 )
  {
    (*(void (**)(void))(*(_QWORD *)v5 + 120LL))();
    v5[46] = 0;
    sub_1E5DCFECE20(v5 + 2);
  }
  result = *(_QWORD *)(a1 + 16);
  *(_BYTE *)(a1 + 36) = 0;
  *(_QWORD *)(result + 72) = v4;
  v7 = *(LPVOID **)(a1 + 16);
  if ( v7 )
  {
    off_1E5DD2F6DA0(v7[12]);
    v7[12] = nullptr;
    sub_1E5DCFE88F0((__int64)(v7 + 13));
    off_1E5DD2F6DA0(v7[8]);
    result = off_1E5DD2F6DA0(v7);
  }
  *(_QWORD *)(a1 + 16) = 0;
  return result;
}

