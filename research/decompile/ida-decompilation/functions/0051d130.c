// RVA 0x51D130  EA 0x1E5DD11D130  size 465
// name sub_1E5DD11D130
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD11D130(__int64 a1, int a2, __int64 a3)
{
  int v6; // ebp
  unsigned int v7; // ebx
  int v8; // eax
  unsigned int v9; // eax
  LPVOID v11[7]; // [rsp+30h] [rbp-38h] BYREF

  v6 = 0;
  sub_1E5DD108220((__int64)v11);
  if ( *(_QWORD *)(a1 + 208) )
  {
    v7 = sub_1E5DD10A4D0((LPVOID *)(a1 + 192), a1 + 192, (LPVOID *)(a1 + 192));
    if ( !v7 )
    {
      v7 = sub_1E5DD10A300((_QWORD *)(a1 + 192), (_QWORD *)(a1 + 192), (_QWORD *)(a1 + 16));
      if ( !v7 )
      {
        v7 = sub_1E5DD10A4D0((LPVOID *)(a1 + 208), a1 + 208, (LPVOID *)(a1 + 208));
        if ( !v7 )
          v7 = sub_1E5DD10A300((_QWORD *)(a1 + 208), (_QWORD *)(a1 + 208), (_QWORD *)(a1 + 16));
      }
    }
  }
  else
  {
    while ( 1 )
    {
      v8 = v6++;
      if ( v8 > 10 )
      {
        v7 = -17536;
        goto LABEL_18;
      }
      v7 = sub_1E5DD1075A0(a1 + 208, *(_QWORD *)(a1 + 8) - 1LL, a2, a3);
      if ( v7 )
        goto LABEL_18;
      v7 = sub_1E5DD1075A0((__int64)v11, *(_QWORD *)(a1 + 8) - 1LL, a2, a3);
      if ( v7 )
        goto LABEL_18;
      v7 = sub_1E5DD10A4D0((LPVOID *)(a1 + 192), a1 + 208, v11);
      if ( v7 )
        goto LABEL_18;
      v7 = sub_1E5DD10A300((_QWORD *)(a1 + 192), (_QWORD *)(a1 + 192), (_QWORD *)(a1 + 16));
      if ( v7 )
        goto LABEL_18;
      v9 = sub_1E5DD108230((_QWORD *)(a1 + 192), (_QWORD *)(a1 + 192), (LPVOID *)(a1 + 16));
      v7 = v9;
      if ( !v9 )
        break;
      if ( v9 != -14 )
        goto LABEL_18;
    }
    v7 = sub_1E5DD10A4D0((LPVOID *)(a1 + 192), a1 + 192, v11);
    if ( !v7 )
    {
      v7 = sub_1E5DD10A300((_QWORD *)(a1 + 192), (_QWORD *)(a1 + 192), (_QWORD *)(a1 + 16));
      if ( !v7 )
        v7 = sub_1E5DD107220((int)a1 + 192, (int)a1 + 192, (int)a1 + 32, a1 + 16, a1 + 144);
    }
  }
LABEL_18:
  sub_1E5DD107710((__int64)v11);
  return v7;
}

