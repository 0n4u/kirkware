// RVA 0x4a79a0  size 564 B  kind function
// class -
// symbol sub_1E5DD0A79A0  category unclassified
// body is Hex-Rays output, unmodified: 004a79a0.c
// RVA 0x4A79A0  EA 0x1E5DD0A79A0  size 564
// name sub_1E5DD0A79A0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0A79A0(__int64 a1)
{
  _BYTE *v2; // rdx
  unsigned __int64 v3; // rdx
  unsigned __int64 v4; // rdx
  char *v5; // rcx
  unsigned __int64 v6; // rdx
  char *v7; // r8
  char *v8; // rcx
  __int64 v9; // rcx
  unsigned __int64 v10; // rdx
  unsigned __int64 v11; // rdx
  char *v12; // rcx
  char *v13; // r8
  _BYTE v15[56]; // [rsp+30h] [rbp-58h] BYREF
  _BYTE *v16; // [rsp+68h] [rbp-20h]

  sub_1E5DD0AD9C0(a1, 1000, (unsigned int)&qword_1E5DD2F8E88, 0, 0);
  if ( *(_QWORD *)(a1 + 1488) )
  {
    *(_BYTE *)(a1 + 1480) = 1;
    sub_1E5DD0A2860((RTL_CONDITION_VARIABLE *)(a1 + 1672));
    WaitForSingleObject(*(HANDLE *)(a1 + 1488), 0xFFFFFFFF);
    CloseHandle(*(HANDLE *)(a1 + 1488));
    *(_QWORD *)(a1 + 1488) = 0;
    *(_BYTE *)(a1 + 1480) = 0;
  }
  v16 = nullptr;
  sub_1E5DD0B18D0(a1, v15);
  if ( v16 )
  {
    v2 = v15;
    LOBYTE(v2) = v16 != v15;
    (*(void (__fastcall **)(_BYTE *, _BYTE *))(*(_QWORD *)v16 + 32LL))(v16, v2);
  }
  sub_1E5DCC29BC0(a1 + 1800);
  v3 = *(_QWORD *)(a1 + 1784);
  if ( v3 > 0xF )
  {
    v4 = v3 + 1;
    v5 = *(char **)(a1 + 1760);
    if ( v4 >= 0x1000 )
    {
      v6 = v4 + 39;
      v7 = *((char **)v5 - 1);
      v8 = (char *)(v5 - v7);
      if ( (unsigned __int64)(v8 - 8) > 0x1F )
        goto LABEL_18;
      v5 = v7;
    }
    operator_delete(v5);
  }
  *(_QWORD *)(a1 + 1776) = 0;
  *(_QWORD *)(a1 + 1784) = 15;
  *(_BYTE *)(a1 + 1760) = 0;
  v9 = *(_QWORD *)(a1 + 1472);
  if ( v9 )
  {
    LOBYTE(v3) = v9 != a1 + 1416;
    (*(void (__fastcall **)(__int64, unsigned __int64))(*(_QWORD *)v9 + 32LL))(v9, v3);
    *(_QWORD *)(a1 + 1472) = 0;
  }
  sub_1E5DD0A7800((char **)(a1 + 1160));
  sub_1E5DCD0B010(a1 + 1136, a1 + 1136, *(_QWORD *)(*(_QWORD *)(a1 + 1136) + 8LL));
  operator_delete(*(LPVOID *)(a1 + 1136));
  v10 = *(_QWORD *)(a1 + 1128);
  if ( v10 > 0xF )
  {
    v11 = v10 + 1;
    v12 = *(char **)(a1 + 1104);
    if ( v11 < 0x1000 )
    {
LABEL_16:
      operator_delete(v12);
      goto LABEL_17;
    }
    v6 = v11 + 39;
    v13 = *((char **)v12 - 1);
    v8 = (char *)(v12 - v13);
    if ( (unsigned __int64)(v8 - 8) <= 0x1F )
    {
      v12 = v13;
      goto LABEL_16;
    }
LABEL_18:
    sub_1E5DD0C1FF4(v8, v6);
  }
LABEL_17:
  *(_QWORD *)(a1 + 1120) = 0;
  *(_QWORD *)(a1 + 1128) = 15;
  *(_BYTE *)(a1 + 1104) = 0;
  return sub_1E5DD0AD430(a1);
}

