// RVA 0x2F1530  EA 0x1E5DCEF1530  size 384
// name sub_1E5DCEF1530
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCEF1530(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v6; // r15
  __int64 v8; // rdx
  __int64 v9; // rbp
  __int64 *v10; // rbx
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // rdx
  _QWORD *v14; // rcx
  _QWORD *v15; // rdx
  _QWORD *v16; // rcx
  __int64 v17; // rdi
  __int64 v18; // rbx
  __int64 v19; // rbx
  __int64 result; // rax

  v6 = a2;
  if ( a3 < a2 )
  {
    do
    {
      v8 = a4;
      v9 = (v6 - 1) >> 1;
      v10 = (__int64 *)(a1 + 120 * v9);
      if ( *(_QWORD *)(a4 + 24) > 0xFu )
        v8 = *(_QWORD *)a4;
      v11 = a1 + 120 * v9;
      v12 = v10[2];
      if ( (unsigned __int64)v10[3] > 0xF )
        v11 = *v10;
      if ( v12 != *(_QWORD *)(a4 + 16) || v12 && (unsigned int)sub_1E5DD16BBF0(v11, v8, v12, a4) )
      {
        v15 = (_QWORD *)a4;
        v16 = (_QWORD *)(a1 + 120 * v9);
      }
      else
      {
        v13 = a4 + 64;
        if ( *(_QWORD *)(a4 + 88) > 0xFu )
          v13 = *(_QWORD *)(a4 + 64);
        v14 = v10 + 8;
        v12 = v10[10];
        if ( (unsigned __int64)v10[11] > 0xF )
          v14 = (_QWORD *)v10[8];
        if ( v12 != *(_QWORD *)(a4 + 80) || v12 && (unsigned int)sub_1E5DD16BBF0(v14, v13, v12, a4) )
        {
          v15 = (_QWORD *)(a4 + 64);
          v16 = v10 + 8;
        }
        else
        {
          v15 = (_QWORD *)(a4 + 32);
          v16 = v10 + 4;
        }
      }
      if ( sub_1E5DCC2E140(v16, v15, v12, a4) >= 0 )
        break;
      v17 = a1 + 120 * v9;
      v18 = a1 + 120 * v6;
      sub_1E5DCC1EB30(v18, v17);
      sub_1E5DCC1EB30(v18 + 32, v17 + 32);
      sub_1E5DCC1EB30(v18 + 64, v17 + 64);
      v6 = (v6 - 1) >> 1;
      *(_DWORD *)(v18 + 96) = *(_DWORD *)(v17 + 96);
      *(_QWORD *)(v18 + 104) = *(_QWORD *)(v17 + 104);
      *(_QWORD *)(v18 + 112) = *(_QWORD *)(v17 + 112);
    }
    while ( a3 < v9 );
  }
  v19 = a1 + 120 * v6;
  sub_1E5DCC1EB30(v19, a4);
  sub_1E5DCC1EB30(v19 + 32, a4 + 32);
  sub_1E5DCC1EB30(v19 + 64, a4 + 64);
  *(_DWORD *)(v19 + 96) = *(_DWORD *)(a4 + 96);
  *(_QWORD *)(v19 + 104) = *(_QWORD *)(a4 + 104);
  result = *(_QWORD *)(a4 + 112);
  *(_QWORD *)(v19 + 112) = result;
  return result;
}

