// RVA 0x40c430  size 152 B  kind function
// class -
// symbol sub_1E5DD00C430  category unclassified
// body is Hex-Rays output, unmodified: 0040c430.c
// RVA 0x40C430  EA 0x1E5DD00C430  size 152
// name sub_1E5DD00C430
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD00C430(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  __int64 v4; // rsi
  __int64 v6; // r15
  _OWORD *v10; // rax
  bool v11; // zf
  int v12; // r9d
  __int64 result; // rax
  _BYTE v14[40]; // [rsp+30h] [rbp-28h] BYREF

  v4 = *(_QWORD *)(a2 + 8);
  v6 = *(_QWORD *)(a2 + 16);
  *(_QWORD *)(a2 + 8) = 0;
  v10 = (_OWORD *)sub_1E5DD010AE0(v14);
  v11 = *(_DWORD *)(a1 + 16) == 0;
  *(_OWORD *)(a1 + 24) = *v10;
  if ( v11 )
  {
    v12 = 5;
    if ( *(_DWORD *)(a1 + 44) != 32 )
      v12 = a4;
    *(_DWORD *)(a1 + 16) = sub_1E5DD004A60(a2, a3, *(_QWORD *)(v6 + 8), v12, 1);
  }
  result = *(_QWORD *)(a2 + 8);
  *(_QWORD *)(a1 + 8) = result;
  *(_QWORD *)(a2 + 8) = v4;
  return result;
}

