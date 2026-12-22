// RVA 0x1c6620  size 285 B  kind function
// class -
// symbol sub_1E5DCDC6620  category unknown
// body is Hex-Rays output, unmodified: 001c6620.c
// RVA 0x1C6620  EA 0x1E5DCDC6620  size 285
// name sub_1E5DCDC6620
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCDC6620(__int64 *a1, _QWORD *a2, _BYTE *a3, __int64 *a4)
{
  __int64 v5; // rsi
  char v7; // cl
  __int64 v8; // rcx
  __int64 v9; // rax
  __int64 v10; // rcx
  __int64 v11; // rax
  int v12; // ebp
  __int64 v13; // r14
  int v14; // eax
  int v15; // ecx

  v5 = qword_1E5DD3EA8C8;
  if ( *a3 == 37 )
  {
    v7 = a3[1];
    if ( v7 == 115 && !a3[2] )
    {
      v8 = *a4;
      *a1 = *a4;
      if ( a2 )
      {
        v9 = -1;
        do
          ++v9;
        while ( *(_BYTE *)(v8 + v9) );
        *a2 = v8 + v9;
      }
      return;
    }
    if ( v7 == 46 && a3[2] == 42 && a3[3] == 115 && !a3[4] )
    {
      v10 = a4[1];
      v11 = v10 + *(int *)a4;
      *a1 = v10;
      *a2 = v11;
      return;
    }
  }
  v12 = *(_DWORD *)(qword_1E5DD3EA8C8 + 25008);
  v13 = *(_QWORD *)(qword_1E5DD3EA8C8 + 25016);
  v14 = sub_1E5DCDC4470(v13, v12, (int)a3, (__int64)a4);
  v15 = v14;
  if ( v13 )
  {
    if ( v14 == -1 || v14 >= v12 )
      v15 = v12 - 1;
    *(_BYTE *)(v15 + v13) = 0;
  }
  *a1 = *(_QWORD *)(v5 + 25016);
  if ( a2 )
    *a2 = *(_QWORD *)(v5 + 25016) + v15;
}

