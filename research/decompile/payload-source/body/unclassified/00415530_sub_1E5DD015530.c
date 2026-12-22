// RVA 0x415530  size 513 B  kind function
// class -
// symbol sub_1E5DD015530  category unclassified
// body is Hex-Rays output, unmodified: 00415530.c
// RVA 0x415530  EA 0x1E5DD015530  size 513
// name sub_1E5DD015530
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD015530(__int64 a1, const CHAR *a2, __int64 *a3, CHAR **a4)
{
  CHAR *v6; // rsi
  unsigned int v9; // ebx
  __int64 v10; // rax
  unsigned int v11; // eax
  __int64 v12; // rbx
  CHAR v13; // al
  const CHAR *v14; // rax
  const char *v15; // rax
  char *v16; // rbx
  unsigned int v17; // eax
  unsigned int v18; // edi
  __int64 v19; // rax
  _QWORD v21[4]; // [rsp+20h] [rbp-C8h] BYREF
  _BYTE v22[6]; // [rsp+40h] [rbp-A8h] BYREF
  unsigned __int16 v23; // [rsp+46h] [rbp-A2h]
  char v24[48]; // [rsp+78h] [rbp-70h] BYREF

  v6 = nullptr;
  *a4 = nullptr;
  v9 = 23;
  v10 = sub_1E5DCFE7E80(a2, "wt");
  *a3 = v10;
  if ( !v10 )
    goto LABEL_27;
  v11 = sub_1E5DD0D3C04(v10);
  if ( (unsigned int)sub_1E5DD0D59D8(v11, v22) == -1 || (v23 & 0xF000) != 0x8000 )
    return 0;
  sub_1E5DD0CBCA8(*a3);
  *a3 = 0;
  v9 = sub_1E5DCFE97B0(a1, v24, 41);
  if ( !v9 )
  {
    sub_1E5DCFE85A0(v21, 8000000);
    v12 = -1;
    do
      ++v12;
    while ( a2[v12] );
    if ( v12 )
    {
      while ( 1 )
      {
        v13 = a2[v12 - 1];
        if ( v13 == 47 || v13 == 92 )
          break;
        if ( !--v12 )
          goto LABEL_16;
      }
      v14 = &a2[v12 - 1];
      do
      {
        if ( *v14 != 47 && *v14 != 92 )
          break;
        --v14;
        --v12;
      }
      while ( v12 );
    }
LABEL_16:
    if ( (unsigned int)sub_1E5DCFE8560((__int64)v21, (__int64)a2, v12)
      || v12 && (unsigned int)sub_1E5DCFE8560((__int64)v21, (__int64)&word_1E5DD26BFD8, 1)
      || (v15 = (const char *)sub_1E5DCC0EAB0((__int64)v21), (v16 = (char *)v15) == nullptr)
      || (v6 = (CHAR *)sub_1E5DCFE99D0((__int64)"%s%s.tmp", v15, v24), off_1E5DD2F6DA0(v16), !v6) )
    {
      v9 = 27;
      goto LABEL_27;
    }
    v9 = 23;
    v17 = sub_1E5DCFE7F30(v6, 0x501u, v23 | 0x180u);
    v18 = v17;
    if ( v17 != -1 )
    {
      v19 = sub_1E5DD0D9D6C(v17, "wt");
      *a3 = v19;
      if ( !v19 )
      {
        sub_1E5DD0DB6C0(v18);
        sub_1E5DD0D84A8(v6);
        goto LABEL_27;
      }
      *a4 = v6;
      return 0;
    }
  }
LABEL_27:
  off_1E5DD2F6DA0(v6);
  return v9;
}

