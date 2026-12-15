// RVA 0x281950  EA 0x1E5DCE81950  size 435
// name sub_1E5DCE81950
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall sub_1E5DCE81950(_QWORD *a1, _QWORD *a2, _QWORD *a3, __int64 a4)
{
  __int64 v4; // rbp
  __int64 v6; // r12
  _QWORD *v7; // rsi
  _QWORD *result; // rax
  _QWORD *v9; // rdi
  unsigned __int64 v10; // r14
  __int64 v11; // r15
  _QWORD *v12; // rdx
  _QWORD *v13; // rcx
  __int64 v14; // r8
  __int64 v15; // r14
  __int64 v16; // r15
  _QWORD *v17; // rdi
  unsigned __int64 v18; // r12
  __int64 v19; // r13
  __int64 v20; // rdx
  _QWORD *v21; // rcx
  __int64 v22; // r8
  __int64 v23; // rdx
  __int64 v24; // rcx

  v4 = qword_1E5DD769D50;
  v6 = qword_1E5DD769D48;
  v7 = a2;
  result = a1;
  if ( a2 != a3 )
  {
    do
    {
      v9 = (_QWORD *)v6;
      if ( v6 != v4 )
      {
        v10 = v7[3];
        v11 = v7[2];
        do
        {
          v12 = v7;
          if ( v10 > 0xF )
            v12 = (_QWORD *)*v7;
          v13 = v9;
          v14 = v9[2];
          if ( v9[3] > 0xFu )
            v13 = (_QWORD *)*v9;
          if ( v14 == v11 && (!v14 || !(unsigned int)sub_1E5DD16BBF0(v13, v12, v14, a4)) )
            break;
          v9 += 4;
        }
        while ( v9 != (_QWORD *)v4 );
      }
      if ( v9 == (_QWORD *)v4 )
        break;
      v7 += 17;
    }
    while ( v7 != a3 );
    result = a1;
  }
  if ( v7 != a3 )
  {
    v15 = (__int64)(v7 + 17);
    if ( v7 + 17 != a3 )
    {
      v16 = (__int64)(v7 + 8);
      do
      {
        v17 = (_QWORD *)v6;
        if ( v6 != v4 )
        {
          v18 = *(_QWORD *)(v15 + 24);
          v19 = *(_QWORD *)(v15 + 16);
          do
          {
            v20 = v15;
            if ( v18 > 0xF )
              v20 = *(_QWORD *)v15;
            v21 = v17;
            v22 = v17[2];
            if ( v17[3] > 0xFu )
              v21 = (_QWORD *)*v17;
            if ( v22 == v19 && (!v22 || !(unsigned int)sub_1E5DD16BBF0(v21, v20, v22, a4)) )
              break;
            v17 += 4;
          }
          while ( v17 != (_QWORD *)v4 );
        }
        if ( v17 != (_QWORD *)v4 )
        {
          sub_1E5DCC1EB30((__int64)v7, v15);
          sub_1E5DCC1EB30(v16 - 32, v15 + 32);
          if ( v16 != v15 + 64 )
          {
            v24 = *(_QWORD *)(v16 + 56);
            if ( v24 )
            {
              LOBYTE(v23) = v24 != v16;
              (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v24 + 32LL))(v24, v23);
              *(_QWORD *)(v16 + 56) = 0;
            }
            sub_1E5DCCD4630(v16, v15 + 64);
          }
          v7 += 17;
          *(_BYTE *)(v16 + 64) = *(_BYTE *)(v15 + 128);
          v16 += 136;
          v4 = qword_1E5DD769D50;
        }
        v6 = qword_1E5DD769D48;
        v15 += 136;
      }
      while ( (_QWORD *)v15 != a3 );
      result = a1;
    }
  }
  *result = v7;
  return result;
}

