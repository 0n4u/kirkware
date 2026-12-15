// RVA 0x1c7920  size 187 B  kind function
// class -
// symbol sub_1E5DCDC7920  category unknown
// body is Hex-Rays output, unmodified: 001c7920.c
// RVA 0x1C7920  EA 0x1E5DCDC7920  size 187
// name sub_1E5DCDC7920
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCDC7920(int a1, _OWORD *a2)
{
  __int64 v2; // rsi
  __int64 v4; // rdi
  int *v5; // rbx
  int v6; // r8d
  __int128 v7; // xmm1
  int v8; // ecx
  int v9; // ecx
  int v10; // eax
  __int64 result; // rax
  __int64 v12; // rcx
  __int64 v13; // rdx
  _BYTE v14[20]; // [rsp+30h] [rbp-28h]

  v2 = qword_1E5DD3EA8C8;
  v4 = 2LL * a1;
  *(_DWORD *)v14 = a1;
  v5 = (int *)(qword_1E5DD3EA8C8 + 19056);
  v6 = *(_DWORD *)(qword_1E5DD3EA8C8 + 19060);
  v7 = *(_OWORD *)(qword_1E5DD3EA8C8 + 16LL * a1 + 14804);
  v8 = *(_DWORD *)(qword_1E5DD3EA8C8 + 19056);
  *(_OWORD *)&v14[4] = v7;
  if ( v8 == v6 )
  {
    v9 = v8 + 1;
    if ( v6 )
      v10 = v6 + v6 / 2;
    else
      v10 = 8;
    if ( v10 > v9 )
      v9 = v10;
    sub_1E5DCDDF200(qword_1E5DD3EA8C8 + 19056, (unsigned int)v9);
  }
  result = *v5;
  v12 = *((_QWORD *)v5 + 1);
  v13 = 5 * result;
  *(_OWORD *)(v12 + 4 * v13) = *(_OWORD *)v14;
  *(_DWORD *)(v12 + 4 * v13 + 16) = HIDWORD(v7);
  ++*v5;
  *(_OWORD *)(v2 + 8 * v4 + 14804) = *a2;
  return result;
}

