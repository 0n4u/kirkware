// RVA 0x8DE80  EA 0x1E5DCC8DE80  size 432
// name sub_1E5DCC8DE80
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC8DE80(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v5; // rsi
  unsigned int i; // ebx
  __int64 result; // rax
  __int64 v8; // r9
  _QWORD *v9; // rdx
  __int64 v10; // r8
  bool v11; // di
  _BYTE *v12; // rcx
  _OWORD *v13; // rax
  _BYTE *v14; // rdx
  void *v15; // rcx
  _QWORD v16[3]; // [rsp+30h] [rbp-48h] BYREF
  unsigned __int64 v17; // [rsp+48h] [rbp-30h]
  _BYTE *v18; // [rsp+50h] [rbp-28h] BYREF
  unsigned __int64 v19; // [rsp+68h] [rbp-10h]
  __int64 v20; // [rsp+98h] [rbp+20h] BYREF

  v20 = a4;
  v5 = *(_QWORD *)(a1 + 8);
  sub_1E5DCC8E030(*(_QWORD *)(a1 + 24), v16, a2, a3);
  for ( i = 0; i < 0x100; ++i )
  {
    LOBYTE(v20) = i;
    result = sub_1E5DCC8E030(*(_QWORD *)(a1 + 24), &v18, &v20, (char *)&v20 + 1);
    v9 = v16;
    if ( v17 > 0xF )
      v9 = (_QWORD *)v16[0];
    v10 = *(_QWORD *)(result + 16);
    if ( *(_QWORD *)(result + 24) > 0xFu )
      result = *(_QWORD *)result;
    if ( v10 == v16[2] )
    {
      if ( v10 )
      {
        result = sub_1E5DD16BBF0(result, v9, v10, v8);
        v11 = (_DWORD)result == 0;
      }
      else
      {
        v11 = 1;
      }
    }
    else
    {
      v11 = 0;
    }
    if ( v19 > 0xF )
    {
      v12 = v18;
      if ( v19 + 1 >= 0x1000 )
      {
        v12 = *((_BYTE **)v18 - 1);
        if ( (unsigned __int64)(v18 - v12 - 8) > 0x1F )
        {
          sub_1E5DD0C2024(0, 0, 0, 0, 0);
          goto LABEL_26;
        }
      }
      result = sub_1E5DD09C290(v12);
    }
    if ( v11 )
    {
      v13 = *(_OWORD **)(v5 + 40);
      if ( !v13 )
      {
        v13 = (_OWORD *)sub_1E5DD09BEE4(32);
        *v13 = 0;
        v13[1] = 0;
        *(_QWORD *)(v5 + 40) = v13;
      }
      v14 = (char *)v13 + ((unsigned __int64)i >> 3);
      result = i & 7;
      *v14 |= 1 << result;
    }
  }
  if ( v17 <= 0xF )
    return result;
  v15 = (void *)v16[0];
  if ( v17 + 1 >= 0x1000 )
  {
    v15 = *(void **)(v16[0] - 8LL);
    if ( (unsigned __int64)(v16[0] - (_QWORD)v15 - 8LL) > 0x1F )
    {
LABEL_26:
      sub_1E5DD0C2024(0, 0, 0, 0, 0);
      __debugbreak();
    }
  }
  return sub_1E5DD09C290(v15);
}

