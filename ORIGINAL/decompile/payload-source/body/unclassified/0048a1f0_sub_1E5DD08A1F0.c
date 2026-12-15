// RVA 0x48a1f0  size 334 B  kind function
// class -
// symbol sub_1E5DD08A1F0  category unclassified
// body is Hex-Rays output, unmodified: 0048a1f0.c
// RVA 0x48A1F0  EA 0x1E5DD08A1F0  size 334
// name sub_1E5DD08A1F0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD08A1F0(__int64 a1, _BYTE *a2)
{
  unsigned __int64 v4; // rax
  __int64 v5; // r14
  __int64 v6; // rcx
  __int64 result; // rax
  __int64 v8; // rcx
  _QWORD *v9; // rcx
  __int64 v10; // rbx
  __int64 v11; // rax
  __int64 v12; // rax
  size_t v13; // r8
  __int64 v14; // [rsp+50h] [rbp+18h] BYREF

  if ( !sub_1E5DD08A410(a1) || *(_QWORD *)(a1 + 24) + 0x8000000000000000uLL <= 0x7FFFFFFFFFFFFFFELL )
    return 11;
  v4 = (unsigned int)(*(_DWORD *)(a1 + 4) - 4);
  a2[1] = 0;
  v5 = (unsigned int)v4;
  *a2 = v4 >> 2;
  v6 = *(_QWORD *)(a1 + 16);
  v14 = 2;
  if ( v6 != -1 )
  {
    result = sub_1E5DD091290(v6, 0, (_DWORD)a2, (unsigned int)&v14, (unsigned int)v4);
    if ( (_DWORD)result )
      return result;
    a2[1] |= 0x40u;
  }
  v8 = *(_QWORD *)(a1 + 24);
  if ( v8 != -1 )
  {
    result = sub_1E5DD091290(v8, 0, (_DWORD)a2, (unsigned int)&v14, v5);
    if ( (_DWORD)result )
      return result;
    a2[1] |= 0x80u;
  }
  v9 = *(_QWORD **)(a1 + 32);
  if ( !v9 || *v9 == -1 )
    return 11;
  v10 = 0;
  v11 = 0;
  while ( 1 )
  {
    result = sub_1E5DD0913B0(&v9[v11], a2, &v14, v5);
    if ( (_DWORD)result )
      break;
    v9 = *(_QWORD **)(a1 + 32);
    ++v10;
    v11 = 2 * v10;
    if ( v9[2 * v10] == -1 )
    {
      v12 = v14;
      v13 = v5 - v14;
      a2[1] |= (_BYTE)v10 - 1;
      memset(&a2[v12], 0, v13);
      *(_DWORD *)&a2[v5] = sub_1E5DD091280(a2, v5, 0);
      return 0;
    }
    if ( v10 == 4 )
      return 11;
  }
  return result;
}

