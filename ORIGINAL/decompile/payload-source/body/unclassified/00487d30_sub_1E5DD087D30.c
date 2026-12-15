// RVA 0x487d30  size 334 B  kind function
// class -
// symbol sub_1E5DD087D30  category unclassified
// body is Hex-Rays output, unmodified: 00487d30.c
// RVA 0x487D30  EA 0x1E5DD087D30  size 334
// name sub_1E5DD087D30
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD087D30(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned __int64 *a4,
        unsigned __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        int a9)
{
  int v10; // ecx
  unsigned __int64 *v11; // rdi
  int v14; // ecx
  __int64 result; // rax
  unsigned __int64 v16; // rax
  char v17; // cl
  __int64 v18; // r8
  int v19; // eax

  v10 = *(_DWORD *)(a1 + 92);
  v11 = a4;
  if ( v10 )
  {
    v14 = v10 - 1;
    if ( v14 )
    {
      if ( v14 != 1 )
        return 11;
      goto LABEL_12;
    }
  }
  else
  {
    v16 = *a4;
    if ( *a4 >= a5 )
      return 0;
    *(_DWORD *)(a1 + 92) = 1;
    v17 = *(_BYTE *)(v16 + a3);
    v18 = *(_QWORD *)(a1 + 80);
    if ( v17 == -3 )
    {
      result = sub_1E5DD088A90(a1, a2, v18, *(unsigned int *)(a1 + 88));
      if ( (_DWORD)result )
        return result;
    }
    else if ( v17 == 76 )
    {
      result = sub_1E5DD0899A0(a1, a2, v18, *(unsigned int *)(a1 + 88));
      if ( (_DWORD)result )
        return result;
    }
    else
    {
      LOBYTE(a4) = 1;
      result = sub_1E5DD089430(a1, a2, v18, a4);
      if ( (_DWORD)result )
        return result;
      v19 = *(_DWORD *)(a1 + 88);
      if ( (v19 & 1) != 0 )
        return 2;
      if ( (v19 & 4) != 0 )
        return 4;
    }
  }
  result = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64, unsigned __int64 *, unsigned __int64, __int64, __int64, __int64, int))(a1 + 24))(
             *(_QWORD *)a1,
             a2,
             a3,
             v11,
             a5,
             a6,
             a7,
             a8,
             a9);
  if ( (_DWORD)result == 1 && (*(_BYTE *)(a1 + 88) & 8) != 0 )
  {
    *(_DWORD *)(a1 + 92) = 2;
LABEL_12:
    if ( *v11 >= a5 )
      return a9 == 3;
    else
      return 9;
  }
  return result;
}

