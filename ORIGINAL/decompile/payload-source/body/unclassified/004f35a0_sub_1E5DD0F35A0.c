// RVA 0x4f35a0  size 428 B  kind function
// class -
// symbol sub_1E5DD0F35A0  category unclassified
// body is Hex-Rays output, unmodified: 004f35a0.c
// RVA 0x4F35A0  EA 0x1E5DD0F35A0  size 428
// name sub_1E5DD0F35A0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0F35A0(int a1, int a2, int a3, __int64 a4)
{
  __int64 result; // rax
  int v9; // esi
  int v10; // ecx
  unsigned __int64 v11; // rcx
  int v12; // eax
  int v13; // edx
  int v14; // r8d
  unsigned __int64 v15; // rcx
  int v16; // ebp
  _BYTE *v17; // r9
  size_t i; // rdi
  unsigned int v19; // ecx
  int v20; // edx

  if ( !(unsigned int)sub_1E5DD0F33F0(a4) )
    return 4294967270LL;
  v9 = 0;
  while ( 1 )
  {
    v10 = *(_DWORD *)(a4 + 756);
    if ( !v10 )
      break;
    if ( v10 == 1 )
    {
LABEL_23:
      result = sub_1E5DD0F7E40(a4, a1, a2, a3, 0);
      if ( (_DWORD)result != 1 )
        return result;
      if ( *(_DWORD *)(a4 + 100) == 1 << ((*(_DWORD *)(a4 + 772) >> 6) & 0x3F) )
        *(_DWORD *)(a4 + 96) = *(_DWORD *)(a4 + 92);
      *(_DWORD *)(a4 + 756) = 0;
    }
  }
  v11 = *(_QWORD *)(a4 + 40) - *(_QWORD *)(a4 + 24);
  if ( v11 <= 0x40000000 )
    v12 = v11 + (*(_QWORD *)(a4 + 16) >> 3);
  else
    v12 = 0x40000000;
  v13 = *(_DWORD *)(a4 + 88);
  v14 = *(_DWORD *)(a4 + 132);
  v15 = *(_QWORD *)(a4 + 16);
  if ( v12 <= v14 )
    v14 = v12;
  v16 = *(_DWORD *)(a4 + 100) - v13;
  if ( v14 + v13 <= *(_DWORD *)(a4 + 100) )
    v16 = v14;
  v17 = (_BYTE *)(*(_QWORD *)(a4 + 136) + *(int *)(a4 + 88));
  for ( i = v16; v15 >= 8; *(_QWORD *)(a4 + 8) >>= 8 )
  {
    if ( !i )
      break;
    --i;
    *v17++ = *(_BYTE *)(a4 + 8);
    *(_QWORD *)(a4 + 16) -= 8LL;
    v15 = *(_QWORD *)(a4 + 16);
  }
  if ( v15 < 0x40 )
    *(_QWORD *)(a4 + 8) &= (1LL << v15) - 1;
  if ( i )
  {
    memmove(v17, *(const void **)(a4 + 24), i);
    *(_QWORD *)(a4 + 24) += i;
  }
  v19 = *(_DWORD *)(a4 + 772);
  v20 = *(_DWORD *)(a4 + 132) - v16;
  *(_DWORD *)(a4 + 88) += v16;
  *(_DWORD *)(a4 + 132) = v20;
  if ( *(_DWORD *)(a4 + 88) >= 1 << ((v19 >> 6) & 0x3F) )
  {
    *(_DWORD *)(a4 + 756) = 1;
    goto LABEL_23;
  }
  LOBYTE(v9) = v20 != 0;
  return (unsigned int)(v9 + 1);
}

