// RVA 0x348E30  EA 0x1E5DCF48E30  size 432
// name sub_1E5DCF48E30
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

struct _LIST_ENTRY *__fastcall sub_1E5DCF48E30(__int64 a1, __int64 a2)
{
  unsigned __int64 v3; // rdi
  unsigned __int64 v4; // r8
  struct _LIST_ENTRY *v5; // rbx
  __int64 Blink_high; // rax
  __int64 v7; // rbp
  __int64 v8; // rax
  struct _LIST_ENTRY *v9; // rbp
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  LPVOID *v13; // rax
  void *v14; // r8
  char v15; // r10
  struct _LIST_ENTRY *v16; // rax
  LPVOID *v17; // rdx
  signed __int64 v18; // rdx
  char v19; // cl
  __int128 v21; // [rsp+30h] [rbp-78h] BYREF
  __int64 v22; // [rsp+40h] [rbp-68h]
  __int64 v23; // [rsp+48h] [rbp-60h]
  __int128 v24; // [rsp+50h] [rbp-58h] BYREF
  __int64 v25; // [rsp+60h] [rbp-48h]
  __int64 v26; // [rsp+68h] [rbp-40h]
  LPVOID lpMem[3]; // [rsp+70h] [rbp-38h] BYREF
  unsigned __int64 v28; // [rsp+88h] [rbp-20h]

  v21 = 0;
  v22 = 0;
  v23 = 0;
  v3 = -1;
  v4 = -1;
  do
    ++v4;
  while ( *(_BYTE *)(a2 + v4) );
  sub_1E5DCC0CA90((__int64 *)&v21, a2, v4);
  v5 = sub_1E5DCF48710((__int64)&v21);
  if ( v5 )
  {
    if ( LOWORD(v5->Flink) == 23117 )
    {
      Blink_high = SHIDWORD(v5[3].Blink);
      if ( *(_DWORD *)((char *)&v5->Flink + Blink_high) == 17744 )
      {
        v7 = *(unsigned int *)((char *)&v5[5].Flink + Blink_high);
        v8 = -1;
        do
          ++v8;
        while ( *(_BYTE *)(a1 + v8) );
        v9 = (struct _LIST_ENTRY *)((char *)v5 + v7 - v8);
        v24 = 0;
        v25 = 0;
        v26 = 0;
        do
          ++v3;
        while ( *(_BYTE *)(a1 + v3) );
        sub_1E5DCC0CA90((__int64 *)&v24, a1, v3);
        sub_1E5DCF48930((unsigned __int64 *)lpMem, (char *)&v24);
        if ( lpMem[2] )
        {
          v13 = lpMem;
          v14 = lpMem[0];
          if ( v28 > 0xF )
            v13 = (LPVOID *)lpMem[0];
          v15 = *(_BYTE *)v13;
          if ( v5 >= v9 )
          {
LABEL_23:
            v5 = nullptr;
          }
          else
          {
            while ( LOBYTE(v5->Flink) != v15 )
            {
LABEL_22:
              v5 = (struct _LIST_ENTRY *)((char *)v5 + 1);
              if ( v5 >= v9 )
                goto LABEL_23;
            }
            v16 = v5;
            v17 = lpMem;
            if ( v28 > 0xF )
              v17 = (LPVOID *)lpMem[0];
            v18 = (char *)v17 - (char *)v5;
            while ( 1 )
            {
              v19 = *((_BYTE *)&v16->Flink + v18);
              if ( !v19 )
                break;
              if ( v19 != 63 && LOBYTE(v16->Flink) != v19 )
                goto LABEL_22;
              v16 = (struct _LIST_ENTRY *)((char *)v16 + 1);
            }
          }
          if ( v28 <= 0xF )
            return v5;
          if ( v28 + 1 < 0x1000
            || (v14 = *((void **)lpMem[0] - 1), (unsigned __int64)((char *)lpMem[0] - (char *)v14 - 8) <= 0x1F) )
          {
            sub_1E5DD09C290(v14);
            return v5;
          }
          sub_1E5DD0C2024(0, 0, 0, 0, 0);
        }
        sub_1E5DCC20E30(v11, v10, v12);
      }
    }
  }
  return nullptr;
}

