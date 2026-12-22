// RVA 0x360320  EA 0x1E5DCF60320  size 195
// name sub_1E5DCF60320
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF60320(__int64 *a1, __int64 a2, _QWORD *a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 *v7; // rbx
  unsigned __int64 v8; // rbp
  unsigned __int64 v9; // r15
  _QWORD *v10; // rcx
  _QWORD *v11; // rdx
  unsigned __int64 v12; // rsi
  unsigned __int64 v13; // r8
  int v14; // eax
  int v15; // eax

  v4 = *a1;
  *(_DWORD *)(a2 + 8) = 0;
  *(_QWORD *)(a2 + 16) = v4;
  v7 = *(__int64 **)(v4 + 8);
  *(_QWORD *)a2 = v7;
  if ( !*((_BYTE *)v7 + 25) )
  {
    v8 = a3[2];
    v9 = a3[3];
    do
    {
      *(_QWORD *)a2 = v7;
      v10 = v7 + 4;
      v11 = a3;
      if ( v9 > 0xF )
        v11 = (_QWORD *)*a3;
      v12 = v7[6];
      if ( (unsigned __int64)v7[7] > 0xF )
        v10 = (_QWORD *)*v10;
      v13 = v7[6];
      if ( v8 < v12 )
        v13 = v8;
      v14 = sub_1E5DD16BBF0(v10, v11, v13, a4);
      if ( v14 )
      {
        if ( v14 < 0 )
          goto LABEL_15;
      }
      else if ( v12 < v8 )
      {
LABEL_15:
        v7 = (__int64 *)v7[2];
        v15 = 0;
        goto LABEL_12;
      }
      *(_QWORD *)(a2 + 16) = v7;
      v15 = 1;
      v7 = (__int64 *)*v7;
LABEL_12:
      *(_DWORD *)(a2 + 8) = v15;
    }
    while ( !*((_BYTE *)v7 + 25) );
  }
  return a2;
}

