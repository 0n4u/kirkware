// RVA 0x228BE0  EA 0x1E5DCE28BE0  size 1120
// name sub_1E5DCE28BE0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCE28BE0(unsigned __int8 *a1, __int64 a2, int a3)
{
  __int64 result; // rax
  unsigned __int64 v7; // rdx
  __int64 v8; // rdx
  char v9; // bp
  __int64 *v10; // rbx
  __int64 v11; // rdx
  __int64 *v12; // rax
  _BYTE *v13; // rdx
  __int64 *v14; // rax
  int v15; // eax
  __int64 v16; // r8
  __int64 **v17; // rcx
  __int64 *i; // rax
  __int64 *j; // rcx
  __int64 v20; // rdx
  __int64 v21; // rdx
  _QWORD *v22; // r14
  char v23; // bp
  _QWORD *v24; // rbx
  int v25; // eax
  __int64 v26; // r8
  __int64 v27; // rdx
  unsigned __int8 *v28; // r14
  __int64 v29; // rax
  unsigned __int8 *v30; // rbx
  __int64 traits; // rax
  unsigned __int64 v32; // r8
  __int64 v33; // rdx
  unsigned __int8 *v34; // rcx
  unsigned __int8 *v35; // rdx
  unsigned __int8 *v36; // rbx
  unsigned __int8 *v37; // rsi
  __int64 v38; // rdx
  int *v39; // rdx

  sub_1E5DCE28B70((__int64 *)a2, a3);
  result = *((int *)a1 + 8);
  v7 = 0x1E5DCC00000uLL;
  switch ( *((_DWORD *)a1 + 8) )
  {
    case 0:
      result = (__int64)sub_1E5DCC35AF0((__int64 *)a2, (__int64)"null");
      break;
    case 1:
      LOBYTE(v7) = 123;
      sub_1E5DCE2BEC0(a2, v7);
      if ( *(int *)(a2 + 232) >= 0 )
        sub_1E5DCCD2C80((__int64 *)a2, 0xAu);
      v9 = 1;
      v10 = **(__int64 ***)a1;
      if ( !*((_BYTE *)v10 + 25) )
      {
        do
        {
          if ( v9 )
          {
            v9 = 0;
          }
          else
          {
            LOBYTE(v8) = 44;
            sub_1E5DCE2BEC0(a2, v8);
            if ( *(int *)(a2 + 232) >= 0 )
              sub_1E5DCCD2C80((__int64 *)a2, 0xAu);
          }
          sub_1E5DCE28B70((__int64 *)a2, a3 + 1);
          LOBYTE(v11) = 34;
          v12 = (__int64 *)sub_1E5DCE2BEC0(a2, v11);
          v13 = v10 + 4;
          if ( (unsigned __int64)v10[7] > 0xF )
            v13 = (_BYTE *)v10[4];
          v14 = sub_1E5DCC37980(v12, v13, v10[6]);
          sub_1E5DCC35AF0(v14, (__int64)"\":");
          v15 = *((_DWORD *)v10 + 24);
          if ( v15 == 1 || v15 == 2 )
          {
            if ( *(int *)(a2 + 232) >= 0 )
              sub_1E5DCCD2C80((__int64 *)a2, 0xAu);
            v16 = (unsigned int)(a3 + 1);
          }
          else
          {
            if ( *(int *)(a2 + 232) >= 0 )
              sub_1E5DCCD2C80((__int64 *)a2, 0x20u);
            v16 = 0;
          }
          sub_1E5DCE28BE0(v10 + 8, a2, v16);
          v17 = (__int64 **)v10[2];
          if ( *((_BYTE *)v17 + 25) )
          {
            for ( i = (__int64 *)v10[1]; !*((_BYTE *)i + 25); i = (__int64 *)i[1] )
            {
              if ( v10 != (__int64 *)i[2] )
                break;
              v10 = i;
            }
            v10 = i;
          }
          else
          {
            v10 = (__int64 *)v10[2];
            for ( j = *v17; !*((_BYTE *)j + 25); j = (__int64 *)*j )
              v10 = j;
          }
        }
        while ( !*((_BYTE *)v10 + 25) );
        if ( *(int *)(a2 + 232) >= 0 )
          sub_1E5DCCD2C80((__int64 *)a2, 0xAu);
      }
      sub_1E5DCE28B70((__int64 *)a2, a3);
      LOBYTE(v20) = 125;
      result = sub_1E5DCE2BEC0(a2, v20);
      break;
    case 2:
      LOBYTE(v7) = 91;
      sub_1E5DCE2BEC0(a2, v7);
      if ( *(int *)(a2 + 232) >= 0 )
        sub_1E5DCCD2C80((__int64 *)a2, 0xAu);
      v22 = *((_QWORD **)a1 + 1);
      v23 = 1;
      v24 = *(_QWORD **)a1;
      if ( *(_QWORD **)a1 != v22 )
      {
        do
        {
          if ( v23 )
          {
            v23 = 0;
          }
          else
          {
            LOBYTE(v21) = 44;
            sub_1E5DCE2BEC0(a2, v21);
            if ( *(int *)(a2 + 232) >= 0 )
              sub_1E5DCCD2C80((__int64 *)a2, 0xAu);
          }
          v25 = *((_DWORD *)v24 + 8);
          if ( v25 == 1 || v25 == 2 )
          {
            v26 = (unsigned int)(a3 + 1);
          }
          else
          {
            sub_1E5DCE28B70((__int64 *)a2, a3 + 1);
            v26 = 0;
          }
          sub_1E5DCE28BE0(v24, a2, v26);
          v24 += 5;
        }
        while ( v24 != v22 );
        if ( *(int *)(a2 + 232) >= 0 )
          sub_1E5DCCD2C80((__int64 *)a2, 0xAu);
      }
      sub_1E5DCE28B70((__int64 *)a2, a3);
      LOBYTE(v27) = 93;
      result = sub_1E5DCE2BEC0(a2, v27);
      break;
    case 3:
      LOBYTE(v7) = 34;
      sub_1E5DCE2BEC0(a2, v7);
      if ( sub_1E5DCCCF7E0(a1, byte_1E5DD270B40, 0) != -1 )
        goto LABEL_55;
      v28 = a1;
      v29 = *((_QWORD *)a1 + 2);
      if ( *((_QWORD *)a1 + 3) > 0xFu )
        v28 = *(unsigned __int8 **)a1;
      if ( !v29
        || (v30 = &v28[v29],
            traits = `anonymous namespace'::__std_find_trivial_impl<`anonymous namespace'::_Find_traits_1,unsigned char>(
                       v28,
                       &v28[v29],
                       0),
            (unsigned __int8 *)traits == v30)
        || traits - (_QWORD)v28 == -1 )
      {
        v32 = *((_QWORD *)a1 + 2);
        if ( *((_QWORD *)a1 + 3) > 0xFu )
          a1 = *(unsigned __int8 **)a1;
        sub_1E5DCC37980((__int64 *)a2, a1, v32);
        LOBYTE(v33) = 34;
        result = sub_1E5DCE2BEC0(a2, v33);
      }
      else
      {
LABEL_55:
        v34 = a1;
        if ( *((_QWORD *)a1 + 3) <= 0xFu )
        {
          v36 = a1;
          v35 = a1;
        }
        else
        {
          v34 = *(unsigned __int8 **)a1;
          v35 = *(unsigned __int8 **)a1;
          v36 = *(unsigned __int8 **)a1;
        }
        v37 = &v35[*((_QWORD *)a1 + 2)];
        if ( v34 != v37 )
        {
          do
          {
            v38 = *v36;
            switch ( (_BYTE)v38 )
            {
              case 0x22:
                sub_1E5DCC35AF0((__int64 *)a2, (__int64)"\\\"");
                break;
              case 0x5C:
                sub_1E5DCC35AF0((__int64 *)a2, (__int64)"\\\\");
                break;
              case 0x2F:
                sub_1E5DCC35AF0((__int64 *)a2, (__int64)&unk_1E5DD270B48);
                break;
              case 8:
                sub_1E5DCC35AF0((__int64 *)a2, (__int64)&unk_1E5DD270B4C);
                break;
              case 0xC:
                sub_1E5DCC35AF0((__int64 *)a2, (__int64)&unk_1E5DD270B50);
                break;
              case 0xA:
                sub_1E5DCC35AF0((__int64 *)a2, (__int64)"\\n");
                break;
              case 0xD:
                sub_1E5DCC35AF0((__int64 *)a2, (__int64)"\\r");
                break;
              case 9:
                sub_1E5DCC35AF0((__int64 *)a2, (__int64)"\\t");
                break;
              default:
                if ( (_BYTE)v38 )
                  sub_1E5DCE2BEC0(a2, v38);
                else
                  sub_1E5DCC35AF0((__int64 *)a2, (__int64)"\\u0000");
                break;
            }
            ++v36;
          }
          while ( v36 != v37 );
        }
        LOBYTE(v35) = 34;
        result = sub_1E5DCE2BEC0(a2, v35);
      }
      break;
    case 4:
      v39 = (int *)dword_1E5DD243C40;
      if ( !*a1 )
        v39 = &dword_1E5DD243C38;
      result = (__int64)sub_1E5DCC35AF0((__int64 *)a2, (__int64)v39);
      break;
    case 5:
      result = (__int64)sub_1E5DCCCF9A0((__int64 *)a2);
      break;
    default:
      return result;
  }
  return result;
}

