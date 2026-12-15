// RVA 0x18CA70  EA 0x1E5DCD8CA70  size 224
// name sub_1E5DCD8CA70
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

bool __fastcall sub_1E5DCD8CA70(__int64 a1, __int64 *a2, __int64 a3, __int64 a4)
{
  _QWORD *v6; // rdx
  __int64 v7; // rax
  __int64 *v8; // rcx
  __int64 v9; // r8
  _QWORD *v10; // rdx
  _QWORD *v11; // rcx
  __int64 v12; // rax
  __int64 v13; // r8
  _QWORD *v14; // rdx
  _QWORD *v15; // rcx
  __int64 v16; // rax
  __int64 v17; // r8

  v6 = *(_QWORD **)a1;
  v7 = *(_QWORD *)(*(_QWORD *)a1 + 16LL);
  if ( *(_QWORD *)(*(_QWORD *)a1 + 24LL) > 0xFu )
    v6 = (_QWORD *)*v6;
  v8 = a2;
  v9 = a2[2];
  if ( (unsigned __int64)a2[3] > 0xF )
    v8 = (__int64 *)*a2;
  if ( v9 != v7 || v9 && (unsigned int)sub_1E5DD16BBF0(v8, v6, v9, a4) )
    return 0;
  v10 = *(_QWORD **)(a1 + 8);
  v11 = a2 + 4;
  v12 = v10[2];
  if ( v10[3] > 0xFu )
    v10 = (_QWORD *)*v10;
  v13 = a2[6];
  if ( (unsigned __int64)a2[7] > 0xF )
    v11 = (_QWORD *)*v11;
  if ( v13 != v12 || v13 && (unsigned int)sub_1E5DD16BBF0(v11, v10, v13, a4) )
    return 0;
  v14 = *(_QWORD **)(a1 + 16);
  v15 = a2 + 8;
  v16 = v14[2];
  if ( v14[3] > 0xFu )
    v14 = (_QWORD *)*v14;
  v17 = a2[10];
  if ( (unsigned __int64)a2[11] > 0xF )
    v15 = (_QWORD *)*v15;
  return v17 == v16
      && (!v17 || !(unsigned int)sub_1E5DD16BBF0(v15, v14, v17, a4))
      && *((_DWORD *)a2 + 66) == *(_DWORD *)(a1 + 24);
}

