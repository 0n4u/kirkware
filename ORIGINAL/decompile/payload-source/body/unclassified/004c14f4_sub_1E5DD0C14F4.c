// RVA 0x4c14f4  size 206 B  kind function
// class -
// symbol sub_1E5DD0C14F4  category unclassified
// body is Hex-Rays output, unmodified: 004c14f4.c
// RVA 0x4C14F4  EA 0x1E5DD0C14F4  size 206
// name sub_1E5DD0C14F4
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0C14F4(__int64 a1, int a2, int a3, __int64 a4, __int64 a5)
{
  __int64 v5; // rax
  char v6; // bp
  char v7; // r14
  int v8; // edi
  __int64 v9; // r12
  __int64 v12; // rsi
  __int64 v13; // r15
  int v14; // r12d
  _OWORD *v15; // rax
  __int64 result; // rax
  _OWORD *v17; // rcx
  __int64 v18; // [rsp+60h] [rbp+8h] BYREF
  int v19; // [rsp+68h] [rbp+10h]
  __int64 v20; // [rsp+78h] [rbp+20h]

  v20 = a4;
  v19 = a2;
  v5 = *(_QWORD *)(a1 + 8);
  v6 = 0;
  v7 = 0;
  v18 = v5;
  v8 = 0;
  v9 = a4;
  v12 = v5 - 1;
  v13 = v5 - 1;
  if ( *(int *)a1 > 0 )
  {
    v14 = v19;
    while ( 1 )
    {
      if ( v8 == v14 )
      {
        v12 = v5;
        v6 = 1;
      }
      if ( v8 == a3 )
      {
        v13 = v5;
        v7 = 1;
      }
      if ( v6 && v7 )
        break;
      sub_1E5DD0C1454((_DWORD *)a1, &v18);
      if ( ++v8 >= *(_DWORD *)a1 )
        break;
      v5 = v18;
    }
    v9 = v20;
  }
  v15 = *(_OWORD **)v9;
  *(_QWORD *)(v9 + 8) = v12;
  *v15 = *(_OWORD *)a1;
  v15[1] = *(_OWORD *)(a1 + 16);
  result = a5;
  v17 = *(_OWORD **)a5;
  *(_QWORD *)(a5 + 8) = v13;
  *v17 = *(_OWORD *)a1;
  v17[1] = *(_OWORD *)(a1 + 16);
  return result;
}

