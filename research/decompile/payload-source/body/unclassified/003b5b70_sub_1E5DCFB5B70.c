// RVA 0x3b5b70  size 648 B  kind function
// class -
// symbol sub_1E5DCFB5B70  category unclassified
// body is Hex-Rays output, unmodified: 003b5b70.c
// RVA 0x3B5B70  EA 0x1E5DCFB5B70  size 648
// name sub_1E5DCFB5B70
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFB5B70(__int64 *a1)
{
  __int64 v1; // rsi
  _DWORD *v2; // rbx
  int v4; // ebp
  unsigned int v5; // r9d
  __int64 result; // rax
  __int64 v7; // r15
  __int64 v8; // r10
  __int64 v9; // rax
  int v10; // edi
  __int64 v11; // rbx
  _DWORD *v12; // rbx
  int v13; // edx
  int v14; // eax
  int v15; // eax
  unsigned int v16; // eax
  unsigned int v17; // [rsp+30h] [rbp-98h] BYREF
  int v18; // [rsp+38h] [rbp-90h] BYREF
  int v19; // [rsp+40h] [rbp-88h]
  _DWORD v20[16]; // [rsp+50h] [rbp-78h] BYREF

  v1 = a1[2];
  v2 = (_DWORD *)a1[1];
  v18 = 3;
  v4 = -1;
  if ( (unsigned int)sub_1E5DCFB6020(a1, &v18, 1) != 1 )
    return 160;
  v5 = v19;
  if ( v19 < 0 )
    return 160;
  *(_DWORD *)(v1 + 56) = v19;
  if ( (v2[4] - *v2) / 0xAu < v5 )
    return 160;
  if ( !v5 || (*(_QWORD *)(v1 + 48) = sub_1E5DCF7CD80(*a1, 16, 0, v5, 0, (int *)&v17), (result = v17) == 0) )
  {
    v7 = -16;
LABEL_7:
    v8 = a1[1];
    do
    {
      if ( *(int *)(v8 + 24) < 2 )
        sub_1E5DCFB63B0(v8);
      *(_DWORD *)(v8 + 24) = 0;
      v9 = sub_1E5DCFB6330(v8);
      if ( v9 )
      {
        v10 = sub_1E5DCFB6490(v9, *(_QWORD *)v8 + ~v9);
        switch ( v10 )
        {
          case 20:
          case 21:
          case 22:
            v16 = v4 + 1;
            if ( v4 + 1 == *(_DWORD *)(v1 + 56) )
              v16 = *(_DWORD *)(v1 + 56);
            else
              *(_DWORD *)(v1 + 56) = v16;
            sub_1E5DD0CFB00(*(_QWORD *)(v1 + 48), v16, 16, sub_1E5DCF9C270);
            return 0;
          case 34:
          case 36:
          case 37:
            ++v4;
            v7 += 16;
            if ( v4 >= *(_DWORD *)(v1 + 56) )
              return 160;
            v11 = *(_QWORD *)(v1 + 48);
            v20[0] = 5;
            v20[4] = 5;
            v12 = (_DWORD *)(v7 + v11);
            v20[8] = 3;
            v20[12] = 3;
            v13 = sub_1E5DCFB6020(a1, v20, 4);
            if ( v13 < 3 )
              return 160;
            v14 = v20[10];
            *v12 = v20[2];
            v12[1] = v20[6];
            if ( v10 == 37 )
            {
              v12[2] = 0;
              v12[3] = v14;
            }
            else
            {
              v12[2] = v14;
              if ( v10 != 34 || (v15 = v20[14], v13 != 4) )
                v15 = 0;
              v12[3] = v15;
            }
            goto LABEL_7;
          case 75:
            goto LABEL_7;
          default:
            return 160;
        }
      }
    }
    while ( *(_DWORD *)(v8 + 24) == 2 );
    return 160;
  }
  return result;
}

