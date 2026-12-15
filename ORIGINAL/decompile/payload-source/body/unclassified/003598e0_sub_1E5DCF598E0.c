// RVA 0x3598e0  size 407 B  kind function
// class -
// symbol sub_1E5DCF598E0  category unclassified
// body is Hex-Rays output, unmodified: 003598e0.c
// RVA 0x3598E0  EA 0x1E5DCF598E0  size 407
// name sub_1E5DCF598E0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF598E0(__int64 a1)
{
  __int64 v1; // r10
  _DWORD *v2; // rbx
  int v3; // ebp
  int v4; // esi
  __int64 v6; // r15
  int v7; // ecx
  int v8; // r14d
  int v9; // r14d
  int v10; // eax
  int v11; // eax
  int v12; // ecx
  __int64 result; // rax
  int v14; // [rsp+70h] [rbp+8h] BYREF

  v1 = *(_QWORD *)(a1 + 64);
  v2 = *(_DWORD **)(a1 + 56);
  v3 = *(_DWORD *)(a1 + 656);
  v4 = *(_DWORD *)(a1 + 108);
  v6 = *(_QWORD *)(a1 + 40);
  v7 = *(_DWORD *)(a1 + 88);
  if ( v4 < 10000 )
  {
LABEL_11:
    sub_1E5DCF59E20(*(_QWORD *)(a1 + 24), *(_QWORD *)(a1 + 32), v6, v4, v3);
    goto LABEL_12;
  }
  if ( v7 >= 1 )
  {
    if ( v7 > 100 )
      v7 = 100;
  }
  else
  {
    v7 = 1;
  }
  v8 = v4 * ((v7 - 1) / 3);
  v14 = v8;
  sub_1E5DCF5B1B0((_DWORD)v2, v1, v1 + v4 + (v4 & 1) + 34, v6, v4, v3, (__int64)&v14);
  if ( v3 >= 3 )
  {
    v9 = v8 - v14;
    v10 = sub_1E5DD0CBFC0(2);
    sub_1E5DCDC43C0(
      v10,
      (int)"      %d work, %d block, ratio %5.2f\n",
      (unsigned int)v9,
      (unsigned int)v4,
      (float)((float)v9 / (float)v4));
  }
  if ( v14 < 0 )
  {
    if ( v3 >= 2 )
    {
      v11 = sub_1E5DD0CBFC0(2);
      sub_1E5DCDC43C0(v11, (int)"    too repetitive; using fallback sorting algorithm\n");
    }
    goto LABEL_11;
  }
LABEL_12:
  v12 = *(_DWORD *)(a1 + 108);
  result = 0;
  *(_DWORD *)(a1 + 48) = -1;
  if ( v12 > 0 )
  {
    while ( *v2 )
    {
      result = (unsigned int)(result + 1);
      ++v2;
      if ( (int)result >= v12 )
        goto LABEL_17;
    }
    *(_DWORD *)(a1 + 48) = result;
  }
LABEL_17:
  if ( *(_DWORD *)(a1 + 48) == -1 )
    sub_1E5DCF51780(0x3EBu);
  return result;
}

