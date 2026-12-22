// RVA 0x17E610  EA 0x1E5DCD7E610  size 486
// name sub_1E5DCD7E610
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DCD7E610(__int64 a1, unsigned int a2, char *a3)
{
  _QWORD *v6; // rax
  _BYTE *v7; // rcx
  unsigned __int64 v9; // rcx
  char *v10; // rbx
  __int64 v11; // rbx
  unsigned __int64 v12; // rdx
  _WORD *v13; // rax
  _BYTE *v14; // [rsp+30h] [rbp-28h] BYREF
  unsigned __int64 v15; // [rsp+48h] [rbp-10h]

  sub_1E5DCC58280(1u);
  if ( !(unsigned int)qword_1E5DD3EA4B0(a1, a2, 0, 0) )
  {
    sub_1E5DCC58280(0);
    return 1;
  }
  sub_1E5DCC58280(0);
  if ( (unsigned int)qword_1E5DD3EA118(a1, 0xFFFFFFFFLL) )
  {
    v6 = sub_1E5DCC557E0(&v14, a1, 0xFFFFFFFF);
    sub_1E5DCC1EB30((__int64)a3, (__int64)v6);
    if ( v15 > 0xF )
    {
      v7 = v14;
      if ( v15 + 1 >= 0x1000 )
      {
        v7 = *((_BYTE **)v14 - 1);
        if ( (unsigned __int64)(v14 - v7 - 8) > 0x1F )
          invoke_watson(nullptr, nullptr, nullptr, 0, 0);
      }
      j_j_j__free_base(v7);
      sub_1E5DCC55E80(a1, 1u);
      return 0;
    }
LABEL_15:
    sub_1E5DCC55E80(a1, 1u);
    return 0;
  }
  v9 = *((_QWORD *)a3 + 3);
  if ( v9 < 0xF )
  {
    v11 = 0x7FFFFFFFFFFFFFFFLL;
    v12 = v9 >> 1;
    if ( v9 <= 0x7FFFFFFFFFFFFFFFLL - (v9 >> 1) )
    {
      v11 = 15;
      if ( v9 + v12 > 0xF )
        v11 = v9 + v12;
    }
    v13 = sub_1E5DCC108E0(v11 + 1);
    *((_QWORD *)a3 + 2) = 15;
    *((_QWORD *)a3 + 3) = v11;
    qmemcpy(v13, "net call faile", 14);
    v13[7] = (unsigned __int8)aNetCallFailed[14];
    *(_QWORD *)a3 = v13;
    goto LABEL_15;
  }
  v10 = a3;
  if ( v9 > 0xF )
    v10 = *(char **)a3;
  *((_QWORD *)a3 + 2) = 15;
  strcpy(v10, "net call failed");
  sub_1E5DCC55E80(a1, 1u);
  return 0;
}

