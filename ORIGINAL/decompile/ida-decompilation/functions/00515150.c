// RVA 0x515150  EA 0x1E5DD115150  size 222
// name sub_1E5DD115150
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD115150(__int16 a1, __int64 a2, __int64 a3, unsigned __int64 a4, _QWORD *a5)
{
  int v7; // eax
  int v8; // edi
  unsigned __int64 v10; // rbx
  unsigned __int64 v11; // r8
  unsigned __int64 v12; // rcx
  __int64 v13; // [rsp+40h] [rbp+18h] BYREF

  v13 = a3 + a4;
  if ( (a1 & 0x7000) == 0x7000 )
    v7 = sub_1E5DD11C740(a2, a3, &v13);
  else
    v7 = sub_1E5DD11CC70(a2, a3, &v13);
  v8 = v7;
  if ( v7 < 0 )
  {
    sub_1E5DD16B110(a3, 0, a4);
    return sub_1E5DD0F9D70(v8);
  }
  if ( 2LL * v7 <= a4 )
  {
    v10 = a3 - v7 + a4;
    sub_1E5DD16B4D0(a3, v10, v7);
    v11 = v8;
    v12 = v10;
LABEL_10:
    sub_1E5DD16B110(v12, 0, v11);
    goto LABEL_11;
  }
  if ( v7 < a4 )
  {
    sub_1E5DD16B4D0(a3, a4 + a3 - v7, v7);
    v12 = v8 + a3;
    v11 = a4 - v8;
    goto LABEL_10;
  }
LABEL_11:
  *a5 = v8;
  return 0;
}

