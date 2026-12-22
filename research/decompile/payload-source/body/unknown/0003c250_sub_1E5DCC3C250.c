// RVA 0x3c250  size 644 B  kind function
// class -
// symbol sub_1E5DCC3C250  category unknown
// body is Hex-Rays output, unmodified: 0003c250.c
// RVA 0x3C250  EA 0x1E5DCC3C250  size 644
// name sub_1E5DCC3C250
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC3C250(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v8; // r15d
  int v9; // eax
  __int64 v10; // rcx
  int v11; // r14d
  int v12; // eax
  __int64 v13; // rcx
  int v14; // ebp
  int v15; // eax
  __int64 v16; // rcx
  int v17; // eax
  __int64 v18; // rcx

  if ( !(unsigned __int8)sub_1E5DCC55CA0(a2, 0xFFFFFFFFLL) )
  {
    *(_DWORD *)a1 = *(_DWORD *)a4;
    return a1;
  }
  LOBYTE(v8) = *(_BYTE *)(a4 + 3);
  qword_1E5DD3EA120(a2, 0xFFFFFFFFLL, "a");
  v9 = qword_1E5DD3EA130(a2, 0xFFFFFFFFLL);
  v10 = a2;
  if ( !v9 )
  {
    sub_1E5DCC55E80(a2, 1);
    qword_1E5DD3EA150(a2, 0xFFFFFFFFLL, 4);
    if ( !(unsigned int)qword_1E5DD3EA130(a2, 0xFFFFFFFFLL) )
      goto LABEL_7;
    v10 = a2;
  }
  v8 = (int)qword_1E5DD3EA108(v10, 0xFFFFFFFFLL);
LABEL_7:
  sub_1E5DCC55E80(a2, 1);
  LOBYTE(v11) = *(_BYTE *)(a4 + 2);
  qword_1E5DD3EA120(a2, 0xFFFFFFFFLL, "b");
  v12 = qword_1E5DD3EA130(a2, 0xFFFFFFFFLL);
  v13 = a2;
  if ( !v12 )
  {
    sub_1E5DCC55E80(a2, 1);
    qword_1E5DD3EA150(a2, 0xFFFFFFFFLL, 3);
    if ( !(unsigned int)qword_1E5DD3EA130(a2, 0xFFFFFFFFLL) )
      goto LABEL_11;
    v13 = a2;
  }
  v11 = (int)qword_1E5DD3EA108(v13, 0xFFFFFFFFLL);
LABEL_11:
  sub_1E5DCC55E80(a2, 1);
  LOBYTE(v14) = *(_BYTE *)(a4 + 1);
  qword_1E5DD3EA120(a2, 0xFFFFFFFFLL, "g");
  v15 = qword_1E5DD3EA130(a2, 0xFFFFFFFFLL);
  v16 = a2;
  if ( !v15 )
  {
    sub_1E5DCC55E80(a2, 1);
    qword_1E5DD3EA150(a2, 0xFFFFFFFFLL, 2);
    if ( !(unsigned int)qword_1E5DD3EA130(a2, 0xFFFFFFFFLL) )
      goto LABEL_15;
    v16 = a2;
  }
  v14 = (int)qword_1E5DD3EA108(v16, 0xFFFFFFFFLL);
LABEL_15:
  sub_1E5DCC55E80(a2, 1);
  LOBYTE(a4) = *(_BYTE *)a4;
  qword_1E5DD3EA120(a2, 0xFFFFFFFFLL, "r");
  v17 = qword_1E5DD3EA130(a2, 0xFFFFFFFFLL);
  v18 = a2;
  if ( v17 )
  {
LABEL_18:
    LODWORD(a4) = (int)qword_1E5DD3EA108(v18, 0xFFFFFFFFLL);
    goto LABEL_19;
  }
  sub_1E5DCC55E80(a2, 1);
  qword_1E5DD3EA150(a2, 0xFFFFFFFFLL, 1);
  if ( (unsigned int)qword_1E5DD3EA130(a2, 0xFFFFFFFFLL) )
  {
    v18 = a2;
    goto LABEL_18;
  }
LABEL_19:
  sub_1E5DCC55E80(a2, 1);
  *(_BYTE *)(a1 + 1) = v14;
  *(_BYTE *)(a1 + 2) = v11;
  *(_BYTE *)(a1 + 3) = v8;
  *(_BYTE *)a1 = a4;
  return a1;
}

