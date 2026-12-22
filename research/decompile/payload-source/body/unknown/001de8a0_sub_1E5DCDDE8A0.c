// RVA 0x1de8a0  size 528 B  kind function
// class -
// symbol sub_1E5DCDDE8A0  category unknown
// body is Hex-Rays output, unmodified: 001de8a0.c
// RVA 0x1DE8A0  EA 0x1E5DCDDE8A0  size 528
// name sub_1E5DCDDE8A0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCDDE8A0(unsigned int a1, int a2, __int64 a3)
{
  __int64 v3; // rdi
  char v4; // si
  __int64 result; // rax
  __int64 v7; // rbx
  __int128 v8; // xmm0
  int v9; // ecx
  int v10; // ebp
  int v11; // eax
  __int64 v12; // rdx
  __int64 v13; // rax
  __int64 v14; // rcx
  __int64 v15; // rdx
  __int64 v16; // rax
  int v17; // ecx
  int v18; // edx
  __int64 v19; // r9
  __int64 v20; // r8
  unsigned int v21; // edx
  __int64 v22; // rcx
  _BYTE *v23; // rbx
  __int64 v24; // r9

  v3 = qword_1E5DD3EA8C8;
  v4 = a2;
  result = *(int *)(qword_1E5DD3EA8C8 + 24644);
  v7 = *(_QWORD *)(qword_1E5DD3EA8C8 + 16456);
  if ( (_DWORD)result == -1 )
  {
    *(_DWORD *)(qword_1E5DD3EA8C8 + 24644) = 0;
    v8 = 0;
    v9 = *(_DWORD *)(v3 + 24660);
    v10 = *(_DWORD *)(v7 + 240) + 1;
    if ( v10 > v9 )
    {
      if ( v9 )
        v11 = v9 + v9 / 2;
      else
        v11 = 8;
      v12 = (unsigned int)v10;
      if ( v11 > v10 )
        v12 = (unsigned int)v11;
      sub_1E5DCDDF9B0(v3 + 24656, v12);
      v8 = 0;
    }
    v13 = *(int *)(v3 + 24656);
    if ( v10 > (int)v13 && v13 < v10 )
    {
      v14 = 72 * v13;
      v15 = v10 - v13;
      do
      {
        v16 = *(_QWORD *)(v3 + 24664);
        v14 += 72;
        *(_OWORD *)(v14 + v16 - 72) = v8;
        *(_OWORD *)(v14 + v16 - 56) = v8;
        *(_OWORD *)(v14 + v16 - 40) = v8;
        *(_OWORD *)(v14 + v16 - 24) = v8;
        *(_QWORD *)(v14 + v16 - 8) = 0;
        v8 = 0;
        --v15;
      }
      while ( v15 );
    }
    *(_DWORD *)(v3 + 24656) = v10;
    v17 = 0;
    v18 = *(_DWORD *)(v7 + 240);
    result = (unsigned int)(v18 + 1);
    if ( (int)result > 0 )
    {
      v19 = 0;
      v20 = 0;
      do
      {
        if ( v17 >= v18 )
          v21 = a1;
        else
          v21 = *(_DWORD *)(v20 + *(_QWORD *)(v7 + 248));
        ++v17;
        v20 += 4;
        *(_DWORD *)(v19 + *(_QWORD *)(v3 + 24664)) = v21;
        v19 += 72;
        v18 = *(_DWORD *)(v7 + 240);
        result = (unsigned int)(v18 + 1);
      }
      while ( v17 < (int)result );
    }
  }
  else
  {
    if ( (_DWORD)result != *(_DWORD *)(v7 + 240) )
      return result;
    v22 = 9 * result;
    result = *(_QWORD *)(qword_1E5DD3EA8C8 + 24664);
    v23 = (_BYTE *)(result + 8 * v22);
    switch ( a2 )
    {
      case 4:
        result = sub_1E5DCDC65B0((__int64)(v23 + 12), 57, (int)"%d", (unsigned int)a3);
        break;
      case 11:
        v24 = -1;
        do
          ++v24;
        while ( *(_BYTE *)(a3 + v24) );
        result = sub_1E5DCDC65B0((__int64)(v23 + 12), 57, (int)"%.*s");
        break;
      case 12:
        result = sub_1E5DCDC65B0((__int64)(v23 + 12), 57, (int)"(void*)0x%p", a3);
        break;
      case 13:
        if ( v23[12] )
          return result;
        result = sub_1E5DCDC65B0((__int64)(v23 + 12), 57, (int)"0x%08X [override]", a1);
        break;
    }
    v23[5] = 1;
    v23[8] = v4;
  }
  return result;
}

