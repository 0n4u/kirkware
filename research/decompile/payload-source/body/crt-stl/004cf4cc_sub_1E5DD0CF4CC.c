// RVA 0x4cf4cc  size 347 B  kind function
// class -
// symbol sub_1E5DD0CF4CC  category crt-stl
// body is Hex-Rays output, unmodified: 004cf4cc.c
// RVA 0x4CF4CC  EA 0x1E5DD0CF4CC  size 347
// name sub_1E5DD0CF4CC
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0CF4CC(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned int v6; // r12d
  __int64 v7; // rdi
  __int64 v8; // rcx
  __int64 v9; // r13
  __int64 v10; // rax
  char v11; // si
  __int64 result; // rax
  __int64 v13; // rbp
  __int64 v14; // rax
  __int64 v15; // r8
  __int64 v16; // rdx
  bool v17; // zf
  __int64 v18; // [rsp+60h] [rbp+8h]

  v6 = sub_1E5DD0D3C04(a1);
  v7 = 0;
  v8 = v6 & 0x3F;
  v18 = (__int64)(int)v6 >> 6;
  v9 = 9 * v8;
  v10 = qword_1E5DD3E5CD0[v18];
  v11 = *(_BYTE *)(v10 + 72 * v8 + 57);
  if ( !*(_DWORD *)(a1 + 16) )
    return a2;
  v13 = *(_QWORD *)a1 + *(int *)(a1 + 16) - *(_QWORD *)(a1 + 8);
  if ( *(char *)(v10 + 72 * v8 + 56) < 0 )
  {
    if ( sub_1E5DD0D7A24(v6, 0, 2, a4) == a2 )
    {
      LOBYTE(v15) = v11;
      v16 = sub_1E5DD0CF7B0(*(_QWORD *)(a1 + 8), *(_QWORD *)(a1 + 8) + v13, v15) + v13;
      v17 = (*(_DWORD *)(a1 + 20) & 0x20) == 0;
    }
    else
    {
      result = sub_1E5DD0D7A24(v6, a2, 0, a4);
      if ( result == -1 )
        return result;
      v16 = 512;
      if ( v13 > 512 || (*(_DWORD *)(a1 + 20) & 0x40) == 0 || (*(_DWORD *)(a1 + 20) & 0x100) != 0 )
        v16 = *(int *)(a1 + 32);
      v17 = (*(_BYTE *)(qword_1E5DD3E5CD0[v18] + 8 * v9 + 56) & 4) == 0;
    }
    if ( !v17 )
    {
      LOBYTE(v7) = (unsigned __int8)(v11 - 1) <= 1u;
      v16 += v7 + 1;
    }
    v14 = v16;
  }
  else
  {
    v14 = *(_QWORD *)a1 + *(int *)(a1 + 16) - *(_QWORD *)(a1 + 8);
  }
  return a2 + a3 / ((v11 == 1) + 1LL) - v14 / ((v11 == 1) + 1LL);
}

