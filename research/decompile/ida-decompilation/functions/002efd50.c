// RVA 0x2EFD50  EA 0x1E5DCEEFD50  size 450
// name sub_1E5DCEEFD50
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCEEFD50(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rbx
  __int64 v5; // rdi
  __int64 v6; // r13
  __int64 v7; // rax
  __int64 v8; // r15
  __int64 v11; // rsi
  __int64 *v12; // rbx
  __int64 *v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // r8
  __int64 *v16; // rdx
  _QWORD *v17; // rcx
  __int64 *v18; // rdx
  _QWORD *v19; // rcx
  __int64 v20; // rdi
  __int64 v21; // rbx
  __int64 v23; // [rsp+88h] [rbp+10h]

  v4 = a3 - 1;
  v5 = a4;
  v23 = a3 - 1;
  v6 = (a3 - 1) >> 1;
  v7 = a3;
  v8 = a2;
  v11 = a2;
  if ( a2 < v6 )
  {
    do
    {
      v12 = (__int64 *)(240 * v11 + a1 + 240);
      v13 = v12 - 15;
      if ( *(_QWORD *)(240 * v11 + a1 + 144) > 0xFu )
        v13 = (__int64 *)*(v12 - 15);
      v14 = 240 * v11 + a1 + 240;
      v15 = v12[2];
      if ( (unsigned __int64)v12[3] > 0xF )
        v14 = *v12;
      if ( v15 != *(_QWORD *)(240 * v11 + a1 + 136) || v15 && (unsigned int)sub_1E5DD16BBF0(v14, v13, v15, a4) )
      {
        v18 = v12 - 15;
        v19 = (_QWORD *)(240 * v11 + a1 + 240);
      }
      else
      {
        v16 = v12 - 7;
        if ( (unsigned __int64)*(v12 - 4) > 0xF )
          v16 = (__int64 *)*(v12 - 7);
        v17 = v12 + 8;
        v15 = v12[10];
        if ( (unsigned __int64)v12[11] > 0xF )
          v17 = (_QWORD *)v12[8];
        if ( v15 != *(v12 - 5) || v15 && (unsigned int)sub_1E5DD16BBF0(v17, v16, v15, a4) )
        {
          v18 = v12 - 7;
          v19 = v12 + 8;
        }
        else
        {
          v18 = v12 - 11;
          v19 = v12 + 4;
        }
      }
      v11 = 2 * v11 + !((unsigned __int8)sub_1E5DCC2E140(v19, v18, v15, a4) >> 7) + 1LL;
      v20 = a1 + 120 * v11;
      v21 = a1 + 120 * v8;
      sub_1E5DCC1EB30(v21, v20);
      sub_1E5DCC1EB30(v21 + 32, v20 + 32);
      sub_1E5DCC1EB30(v21 + 64, v20 + 64);
      v8 = v11;
      *(_DWORD *)(v21 + 96) = *(_DWORD *)(v20 + 96);
      *(_QWORD *)(v21 + 104) = *(_QWORD *)(v20 + 104);
      *(_QWORD *)(v21 + 112) = *(_QWORD *)(v20 + 112);
    }
    while ( v11 < v6 );
    v7 = a3;
    v4 = v23;
    v5 = a4;
  }
  if ( v11 == v6 && (v7 & 1) == 0 )
  {
    sub_1E5DCEE8F50(a1 + 120 * v8, a1 + 120 * v7 - 120);
    v8 = v4;
  }
  return sub_1E5DCEF1530(a1, v8, a2, v5);
}

