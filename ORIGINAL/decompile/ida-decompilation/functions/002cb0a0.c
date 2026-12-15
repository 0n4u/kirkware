// RVA 0x2CB0A0  EA 0x1E5DCECB0A0  size 202
// name sub_1E5DCECB0A0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DCECB0A0(__int64 a1, _QWORD *a2, _QWORD *a3, __int64 a4)
{
  _QWORD *v5; // rdx
  _QWORD *v7; // rcx
  __int64 v8; // r8
  _QWORD *v9; // rdx
  _QWORD *v10; // rcx
  __int64 v11; // r8
  _QWORD *v12; // rdx
  _QWORD *v13; // rcx

  v5 = a3;
  if ( a3[3] > 0xFu )
    v5 = (_QWORD *)*a3;
  v7 = a2;
  v8 = a2[2];
  if ( a2[3] > 0xFu )
    v7 = (_QWORD *)*a2;
  if ( v8 != a3[2] || v8 && (unsigned int)sub_1E5DD16BBF0(v7, v5, v8, a4) )
    return (unsigned __int8)sub_1E5DCC2E140(a2, a3, v8, a4) >> 7;
  v9 = a3 + 8;
  if ( a3[11] > 0xFu )
    v9 = (_QWORD *)a3[8];
  v10 = a2 + 8;
  v11 = a2[10];
  if ( a2[11] > 0xFu )
    v10 = (_QWORD *)a2[8];
  if ( v11 != a3[10] || v11 && (unsigned int)sub_1E5DD16BBF0(v10, v9, v11, a4) )
  {
    v12 = a3 + 8;
    v13 = a2 + 8;
  }
  else
  {
    v12 = a3 + 4;
    v13 = a2 + 4;
  }
  return (unsigned __int8)sub_1E5DCC2E140(v13, v12, v11, a4) >> 7;
}

