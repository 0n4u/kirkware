// RVA 0x1c7680  size 225 B  kind function
// class -
// symbol sub_1E5DCDC7680  category unknown
// body is Hex-Rays output, unmodified: 001c7680.c
// RVA 0x1C7680  EA 0x1E5DCDC7680  size 225
// name sub_1E5DCDC7680
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCDC7680(__int64 a1, int a2, __int64 a3)
{
  __int64 result; // rax
  int v7; // ebp
  int v8; // edx
  int v9; // esi
  int v10; // ebx
  __int64 v11; // rdx
  int v12; // ecx
  int v13; // eax
  __int64 v14; // rdx
  __int64 v15; // rdi

  result = sub_1E5DCDC4470(0, 0, a2, a3);
  v7 = result;
  if ( (int)result > 0 )
  {
    v8 = *(_DWORD *)(a1 + 4);
    v9 = 1;
    if ( *(_DWORD *)a1 )
      v9 = *(_DWORD *)a1;
    v10 = v9 + result;
    if ( v9 + (int)result >= v8 )
    {
      v11 = (unsigned int)(2 * v8);
      if ( v10 > (int)v11 )
        v11 = (unsigned int)v10;
      sub_1E5DCDDF410(a1, v11);
    }
    v12 = *(_DWORD *)(a1 + 4);
    if ( v10 > v12 )
    {
      if ( v12 )
        v13 = v12 + v12 / 2;
      else
        v13 = 8;
      v14 = (unsigned int)v10;
      if ( v13 > v10 )
        v14 = (unsigned int)v13;
      sub_1E5DCDDF410(a1, v14);
    }
    *(_DWORD *)a1 = v10;
    v15 = v9 - 1 + *(_QWORD *)(a1 + 8);
    result = sub_1E5DCDC4470(v15, v7 + 1, a2, a3);
    if ( v15 )
    {
      if ( (_DWORD)result == -1 || (int)result >= v7 + 1 )
        LODWORD(result) = v7;
      result = (int)result;
      *(_BYTE *)((int)result + v15) = 0;
    }
  }
  return result;
}

