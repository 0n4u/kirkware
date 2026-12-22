// RVA 0x3b7ba0  size 127 B  kind function
// class -
// symbol sub_1E5DCFB7BA0  category unclassified
// body is Hex-Rays output, unmodified: 003b7ba0.c
// RVA 0x3B7BA0  EA 0x1E5DCFB7BA0  size 127
// name sub_1E5DCFB7BA0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFB7BA0(__int64 a1, __int64 a2, _QWORD *a3)
{
  _QWORD *v3; // r9
  __int64 v5; // rcx
  __int64 result; // rax
  __int64 v7; // rax
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // [rsp+20h] [rbp-18h] BYREF
  unsigned int v11; // [rsp+28h] [rbp-10h]

  v3 = *(_QWORD **)(a1 + 8);
  v5 = *(_QWORD *)(v3[26] + 80LL);
  if ( v5 )
  {
    result = (**(__int64 (__fastcall ***)(_QWORD, __int64, __int64 *))v5)(*(_QWORD *)(v5 + 8), a2, &v10);
    if ( (_DWORD)result )
      return result;
    v7 = v11;
    v8 = v10;
  }
  else
  {
    v9 = (unsigned int)a2;
    v8 = *(_QWORD *)(v3[74] + 8LL * (unsigned int)a2);
    v10 = v8;
    v7 = *(unsigned int *)(v3[75] + 4 * v9);
  }
  *a3 = 0;
  a3[2] = v8 + v7;
  a3[3] = v8;
  a3[1] = v8;
  return 0;
}

