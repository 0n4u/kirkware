// RVA 0x8c220  size 620 B  kind function
// class -
// symbol sub_1E5DCC8C220  category unknown
// body is Hex-Rays output, unmodified: 0008c220.c
// RVA 0x8C220  EA 0x1E5DCC8C220  size 620
// name sub_1E5DCC8C220
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC8C220(_QWORD *a1, int a2, int a3, unsigned __int8 a4)
{
  int v5; // r13d
  __int64 v6; // rdx
  __int64 v9; // rsi
  int v10; // eax
  _QWORD *v11; // rdi
  _QWORD *v12; // r12
  _QWORD *v13; // r15
  _QWORD *v14; // rbx
  _QWORD *v15; // rax
  __int64 result; // rax
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // rcx
  _QWORD *v20; // rbx
  __int64 v21; // rax
  int v22; // r8d
  __int64 v23; // r9

  v5 = a4;
  v6 = a1[1];
  if ( *(_DWORD *)(v6 + 8) == 6 && *(_DWORD *)(v6 + 36) != 1 )
    sub_1E5DCC8AE60((__int64)a1, *(_BYTE *)(*(_QWORD *)(v6 + 40) + (unsigned int)--*(_DWORD *)(v6 + 36)));
  v9 = a1[1];
  v10 = *(_DWORD *)(v9 + 8);
  if ( v10 == 9 || v10 == 14 )
    v9 = *(_QWORD *)(v9 + 32);
  if ( a2 || a3 != 1 )
  {
    v20 = (_QWORD *)sub_1E5DD09BEE4(40);
    v20[1] = 19;
    v20[2] = 0;
    v20[3] = 0;
    *v20 = &std::_Node_end_rep::vtable;
    v20[4] = 0;
    v21 = sub_1E5DD09BEE4(56);
    v22 = *(_DWORD *)(*a1 + 36LL);
    *(_DWORD *)(*a1 + 36LL) = v22 + 1;
    *(_DWORD *)(v21 + 8) = 18;
    *(_DWORD *)(v21 + 12) = 2 * v5;
    *(_QWORD *)(v21 + 16) = 0;
    *(_QWORD *)(v21 + 24) = 0;
    *(_QWORD *)v21 = &std::_Node_rep::vtable;
    *(_DWORD *)(v21 + 32) = a2;
    *(_DWORD *)(v21 + 36) = a3;
    *(_QWORD *)(v21 + 40) = v20;
    *(_DWORD *)(v21 + 48) = v22;
    *(_DWORD *)(v21 + 52) = -1;
    v20[4] = v21;
    sub_1E5DCC8A290((__int64)a1, (__int64)v20);
    *(_QWORD *)(*(_QWORD *)(v9 + 24) + 16LL) = v23;
    result = *(_QWORD *)(v9 + 24);
    *(_QWORD *)(v23 + 24) = result;
    *(_QWORD *)(v9 + 24) = v23;
    *(_QWORD *)(v23 + 16) = v9;
  }
  else
  {
    v11 = (_QWORD *)sub_1E5DD09BEE4(32);
    v11[1] = 17;
    v11[2] = 0;
    v11[3] = 0;
    *v11 = &std::_Node_endif::vtable;
    v12 = (_QWORD *)sub_1E5DD09BEE4(48);
    v12[1] = 16;
    v12[2] = 0;
    v12[3] = 0;
    *v12 = &std::_Node_if::vtable;
    v12[4] = v11;
    v12[5] = 0;
    v13 = (_QWORD *)sub_1E5DD09BEE4(48);
    v13[1] = 16;
    v13[2] = 0;
    v13[3] = 0;
    *v13 = &std::_Node_if::vtable;
    v13[4] = v11;
    v13[5] = 0;
    v14 = (_QWORD *)sub_1E5DD09BEE4(32);
    *v14 = &std::_Node_base::vtable;
    v14[1] = 8;
    v14[2] = 0;
    v14[3] = 0;
    v15 = (_QWORD *)sub_1E5DD09BEE4(40);
    *v15 = &std::_Node_end_group::vtable;
    v15[1] = 9;
    v15[4] = v14;
    v13[2] = v14;
    v14[3] = v13;
    v14[2] = v15;
    v15[3] = v14;
    v15[2] = v11;
    v12[5] = v13;
    sub_1E5DCC8A290((__int64)a1, (__int64)v11);
    *(_QWORD *)(*(_QWORD *)(v9 + 24) + 16LL) = v12;
    result = *(_QWORD *)(v9 + 24);
    v12[3] = result;
    *(_QWORD *)(v9 + 24) = v12;
    v12[2] = v9;
    if ( !(_BYTE)v5 )
    {
      v17 = v13[2];
      v18 = *(_QWORD *)(v9 + 24);
      *(_QWORD *)(v9 + 24) = *(_QWORD *)(v17 + 24);
      *(_QWORD *)(v17 + 24) = v18;
      result = v13[2];
      v19 = v12[2];
      v12[2] = result;
      v13[2] = v19;
    }
  }
  return result;
}

