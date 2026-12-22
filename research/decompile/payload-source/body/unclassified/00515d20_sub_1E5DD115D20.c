// RVA 0x515d20  size 211 B  kind function
// class -
// symbol sub_1E5DD115D20  category unclassified
// body is Hex-Rays output, unmodified: 00515d20.c
// RVA 0x515D20  EA 0x1E5DD115D20  size 211
// name sub_1E5DD115D20
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD115D20(unsigned __int16 *a1, __int64 a2, unsigned __int64 a3, unsigned __int64 *a4)
{
  __int64 v5; // rdx
  int v6; // r10d
  __int64 v7; // rcx
  unsigned int v10; // ebx
  _DWORD *v11; // rax
  int v12; // ebx
  int v14; // eax
  unsigned int v15; // ebx
  _QWORD v16[32]; // [rsp+20h] [rbp-108h] BYREF

  v5 = a1[1];
  v6 = *a1;
  v7 = (unsigned __int8)v6;
  if ( (v6 & 0xFFFFCF00) != 0x4100 )
    v7 = 0;
  v10 = sub_1E5DD1175D0(v7, v5);
  v11 = sub_1E5DD110120(v10);
  if ( !v10 || !v11 )
    return 4294967162LL;
  sub_1E5DD110650((__int64)v16);
  v12 = sub_1E5DD110150(v10, v16, (__int64)sub_1E5DD117780, 0);
  if ( v12 )
  {
    sub_1E5DD110600((__int64)v16);
    return sub_1E5DD0F9D70(v12);
  }
  else
  {
    v14 = sub_1E5DD111550((__int64)v16, a4, a2, a3);
    v15 = sub_1E5DD0F9D70(v14);
    sub_1E5DD110600((__int64)v16);
    return v15;
  }
}

