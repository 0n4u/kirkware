// RVA 0x103D40  EA 0x1E5DCD03D40  size 313
// name sub_1E5DCD03D40
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD03D40(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned __int64 v6; // rdx
  _QWORD *v7; // rcx
  unsigned __int64 v8; // rdx
  void *v9; // rcx
  _OWORD v11[2]; // [rsp+30h] [rbp-58h] BYREF
  _OWORD v12[3]; // [rsp+50h] [rbp-38h] BYREF

  v11[0] = *(_OWORD *)a3;
  v11[1] = *(_OWORD *)(a3 + 16);
  *(_QWORD *)(a3 + 24) = 15;
  *(_BYTE *)a3 = 0;
  *(_QWORD *)(a3 + 16) = 0;
  v12[0] = *(_OWORD *)a2;
  v12[1] = *(_OWORD *)(a2 + 16);
  *(_BYTE *)a2 = 0;
  *(_QWORD *)(a2 + 16) = 0;
  *(_QWORD *)(a2 + 24) = 15;
  sub_1E5DCCDDC10(a1 + 8, (__int64)v12, (__int64)v11);
  v6 = *(_QWORD *)(a2 + 24);
  if ( v6 > 0xF )
  {
    v7 = *(_QWORD **)a2;
    if ( v6 + 1 >= 0x1000 )
    {
      if ( (unsigned __int64)v7 - *(v7 - 1) - 8 > 0x1F )
      {
        sub_1E5DD0C2024(0, 0, 0, 0, 0);
        goto LABEL_13;
      }
      v7 = (_QWORD *)*(v7 - 1);
    }
    sub_1E5DD09C290(v7);
  }
  *(_QWORD *)(a2 + 16) = 0;
  *(_QWORD *)(a2 + 24) = 15;
  *(_BYTE *)a2 = 0;
  v8 = *(_QWORD *)(a3 + 24);
  if ( v8 > 0xF )
  {
    v9 = *(void **)a3;
    if ( v8 + 1 < 0x1000 )
    {
LABEL_10:
      sub_1E5DD09C290(v9);
      goto LABEL_11;
    }
    if ( (unsigned __int64)v9 - *((_QWORD *)v9 - 1) - 8 <= 0x1F )
    {
      v9 = *((void **)v9 - 1);
      goto LABEL_10;
    }
LABEL_13:
    sub_1E5DD0C2024(0, 0, 0, 0, 0);
    JUMPOUT(0x1E5DCD03E78LL);
  }
LABEL_11:
  *(_QWORD *)(a3 + 16) = 0;
  *(_QWORD *)(a3 + 24) = 15;
  *(_BYTE *)a3 = 0;
  return a1;
}

