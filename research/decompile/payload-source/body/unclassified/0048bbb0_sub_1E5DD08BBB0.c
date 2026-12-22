// RVA 0x48bbb0  size 591 B  kind function
// class -
// symbol sub_1E5DD08BBB0  category unclassified
// body is Hex-Rays output, unmodified: 0048bbb0.c
// RVA 0x48BBB0  EA 0x1E5DD08BBB0  size 591
// name sub_1E5DD08BBB0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD08BBB0(__int64 a1, __int64 a2, unsigned __int8 *a3)
{
  _QWORD *v6; // rax
  unsigned __int64 v7; // rsi
  int v8; // ecx
  __int64 v9; // rax
  int v10; // ebx
  unsigned __int64 v11; // r14
  unsigned __int8 v12; // al
  __int64 result; // rax
  _QWORD *v14; // rcx
  unsigned __int64 v15; // rdx
  unsigned __int64 v16; // r15
  int v17; // ebx
  unsigned int v18; // r12d
  unsigned __int8 v19; // al
  __int64 v20; // [rsp+60h] [rbp+8h] BYREF

  if ( !a1 )
    return 11;
  v6 = *(_QWORD **)(a1 + 32);
  if ( !v6 || !a3 )
    return 11;
  *v6 = -1;
  v7 = 0;
  *(_QWORD *)(*(_QWORD *)(a1 + 32) + 8LL) = 0;
  *(_QWORD *)(*(_QWORD *)(a1 + 32) + 16LL) = -1;
  *(_QWORD *)(*(_QWORD *)(a1 + 32) + 24LL) = 0;
  *(_QWORD *)(*(_QWORD *)(a1 + 32) + 32LL) = -1;
  *(_QWORD *)(*(_QWORD *)(a1 + 32) + 40LL) = 0;
  *(_QWORD *)(*(_QWORD *)(a1 + 32) + 48LL) = -1;
  *(_QWORD *)(*(_QWORD *)(a1 + 32) + 56LL) = 0;
  *(_QWORD *)(*(_QWORD *)(a1 + 32) + 64LL) = -1;
  *(_QWORD *)(*(_QWORD *)(a1 + 32) + 72LL) = 0;
  if ( *(_DWORD *)a1 > 1u )
    *(_DWORD *)a1 = 1;
  *(_BYTE *)(a1 + 200) = 0;
  v8 = *(_DWORD *)(a1 + 4);
  if ( 4 * *a3 + 4 != v8 || *(_DWORD *)(a1 + 8) > 0xFu )
    return 11;
  v9 = (unsigned int)(v8 - 4);
  v10 = *(_DWORD *)&a3[v9];
  v11 = (unsigned int)v9;
  if ( (unsigned int)sub_1E5DD091280(a3, (unsigned int)v9, 0) != v10 )
    return 9;
  v12 = a3[1];
  if ( (v12 & 0x3C) != 0 )
    return 8;
  v14 = (_QWORD *)(a1 + 16);
  v15 = 2;
  v20 = 2;
  if ( (v12 & 0x40) != 0 )
  {
    result = sub_1E5DD094640((_DWORD)v14, 0, (_DWORD)a3, (unsigned int)&v20, v11);
    if ( (_DWORD)result )
      return result;
    if ( sub_1E5DD08A410(a1) )
    {
      v15 = v20;
      goto LABEL_16;
    }
    return 9;
  }
  *v14 = -1;
LABEL_16:
  if ( (a3[1] & 0x80u) == 0 )
  {
    *(_QWORD *)(a1 + 24) = -1;
  }
  else
  {
    result = sub_1E5DD094640((int)a1 + 24, 0, (_DWORD)a3, (unsigned int)&v20, v11);
    if ( (_DWORD)result )
      return result;
    v15 = v20;
  }
  v16 = (a3[1] & 3) + 1LL;
  if ( (a3[1] & 3) == 0xFFFFFFFFFFFFFFFFuLL )
  {
LABEL_25:
    if ( v15 >= v11 )
    {
      return 0;
    }
    else
    {
      while ( 1 )
      {
        v19 = a3[v15];
        v20 = ++v15;
        if ( v19 )
          break;
        if ( v15 >= v11 )
          return 0;
      }
      sub_1E5DD089CE0(*(_QWORD *)(a1 + 32), a2);
      return 8;
    }
  }
  else
  {
    v17 = 0;
    while ( 1 )
    {
      v18 = sub_1E5DD0947A0(v17 + (unsigned int)*(_QWORD *)(a1 + 32), a2, (_DWORD)a3, (unsigned int)&v20, v11);
      if ( v18 )
        break;
      ++v7;
      v17 += 16;
      if ( v7 >= v16 )
      {
        v15 = v20;
        goto LABEL_25;
      }
    }
    sub_1E5DD089CE0(*(_QWORD *)(a1 + 32), a2);
    return v18;
  }
}

