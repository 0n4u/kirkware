// RVA 0xcb510  size 3827 B  kind function
// class -
// symbol sub_1E5DCCCB510  category engine-netvar
// body is Hex-Rays output, unmodified: 000cb510.c
// RVA 0xCB510  EA 0x1E5DCCCB510  size 3827
// name sub_1E5DCCCB510
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCCB510(__int64 a1)
{
  _QWORD v2[4]; // [rsp+20h] [rbp-198h] BYREF
  int *v3; // [rsp+40h] [rbp-178h]
  unsigned int v4; // [rsp+48h] [rbp-170h]
  unsigned int v5; // [rsp+4Ch] [rbp-16Ch]
  unsigned int v6; // [rsp+50h] [rbp-168h]
  unsigned int v7; // [rsp+54h] [rbp-164h]
  unsigned int v8; // [rsp+58h] [rbp-160h]
  unsigned int v9; // [rsp+5Ch] [rbp-15Ch]
  unsigned int v10; // [rsp+60h] [rbp-158h]
  unsigned int v11; // [rsp+64h] [rbp-154h]
  unsigned int v12; // [rsp+68h] [rbp-150h]
  unsigned int v13; // [rsp+6Ch] [rbp-14Ch]
  unsigned int v14; // [rsp+70h] [rbp-148h]
  unsigned int v15; // [rsp+74h] [rbp-144h]
  unsigned int v16; // [rsp+78h] [rbp-140h]
  unsigned int v17; // [rsp+7Ch] [rbp-13Ch]
  unsigned int v18; // [rsp+80h] [rbp-138h]
  unsigned int v19; // [rsp+84h] [rbp-134h]
  unsigned int v20; // [rsp+88h] [rbp-130h]
  unsigned int v21; // [rsp+8Ch] [rbp-12Ch]
  unsigned int v22; // [rsp+90h] [rbp-128h]
  unsigned int v23; // [rsp+94h] [rbp-124h]
  unsigned int v24; // [rsp+98h] [rbp-120h]
  unsigned int v25; // [rsp+9Ch] [rbp-11Ch]
  unsigned int v26; // [rsp+A0h] [rbp-118h]
  unsigned int v27; // [rsp+A4h] [rbp-114h]
  unsigned int v28; // [rsp+A8h] [rbp-110h]
  unsigned int v29; // [rsp+ACh] [rbp-10Ch]
  unsigned int v30; // [rsp+B0h] [rbp-108h]
  unsigned int v31; // [rsp+B4h] [rbp-104h]
  unsigned int v32; // [rsp+B8h] [rbp-100h]
  unsigned int v33; // [rsp+BCh] [rbp-FCh]
  unsigned int v34; // [rsp+C0h] [rbp-F8h]
  unsigned int v35; // [rsp+C4h] [rbp-F4h]
  unsigned int v36; // [rsp+C8h] [rbp-F0h]
  unsigned int v37; // [rsp+CCh] [rbp-ECh]
  unsigned int v38; // [rsp+D0h] [rbp-E8h]
  unsigned int v39; // [rsp+D4h] [rbp-E4h]
  unsigned int v40; // [rsp+D8h] [rbp-E0h]
  unsigned int v41; // [rsp+DCh] [rbp-DCh]
  unsigned int v42; // [rsp+E0h] [rbp-D8h]
  unsigned int v43; // [rsp+E4h] [rbp-D4h]
  unsigned int v44; // [rsp+E8h] [rbp-D0h]
  _DWORD v45[4]; // [rsp+F0h] [rbp-C8h] BYREF
  __int64 v46; // [rsp+100h] [rbp-B8h]
  _BYTE *v47; // [rsp+108h] [rbp-B0h]
  __int64 v48; // [rsp+110h] [rbp-A8h]
  __int64 v49; // [rsp+118h] [rbp-A0h]
  double (__fastcall *v50)(_QWORD); // [rsp+120h] [rbp-98h]
  double (__fastcall *v51)(_QWORD); // [rsp+128h] [rbp-90h]
  double (__fastcall *v52)(_QWORD); // [rsp+130h] [rbp-88h]
  void (__fastcall *v53)(__int64, _DWORD *); // [rsp+138h] [rbp-80h]
  double (__fastcall *v54)(_QWORD); // [rsp+140h] [rbp-78h]
  double (__fastcall *v55)(_QWORD); // [rsp+148h] [rbp-70h]
  double (__fastcall *v56)(_QWORD); // [rsp+150h] [rbp-68h]
  double (__fastcall *v57)(_QWORD); // [rsp+158h] [rbp-60h]
  double (__fastcall *v58)(__int64); // [rsp+160h] [rbp-58h]
  double (__fastcall *v59)(__int64); // [rsp+168h] [rbp-50h]
  double (__fastcall *v60)(_QWORD); // [rsp+170h] [rbp-48h]
  double (__fastcall *v61)(_QWORD); // [rsp+178h] [rbp-40h]
  double (__fastcall *v62)(_QWORD); // [rsp+180h] [rbp-38h]
  _BYTE v63[48]; // [rsp+188h] [rbp-30h] BYREF

  v47 = v63;
  v48 = sub_1E5DCC0CA20((__int64)v63, (__int64)"cusercmd");
  v3 = (int *)sub_1E5DCC580A0(a1, 1u, v48);
  sub_1E5DCC52D50(v2, a1, 2u);
  v49 = a1;
  v46 = *(_QWORD *)(a1 + 120);
  if ( sub_1E5DCC29960(v2, "buttons") )
  {
    v50 = qword_1E5DD3EA590;
    qword_1E5DD3EA590(a1);
    v43 = 1;
    std::string::_string(v2);
    return v43;
  }
  else if ( sub_1E5DCC29960(v2, "command") )
  {
    v51 = qword_1E5DD3EA590;
    qword_1E5DD3EA590(a1);
    v44 = 1;
    std::string::_string(v2);
    return v44;
  }
  else if ( sub_1E5DCC29960(v2, "tick") )
  {
    v52 = qword_1E5DD3EA590;
    qword_1E5DD3EA590(a1);
    v4 = 1;
    std::string::_string(v2);
    return v4;
  }
  else if ( sub_1E5DCC29960(v2, "angles") )
  {
    sub_1E5DCC05BE0((__int64)v45);
    v45[0] = v3[2];
    v45[1] = v3[3];
    v45[2] = v3[4];
    v53 = *(void (__fastcall **)(__int64, _DWORD *))(*(_QWORD *)v46 + 384LL);
    v53(v46, v45);
    v5 = 1;
    std::string::_string(v2);
    return v5;
  }
  else if ( sub_1E5DCC29960(v2, "forward") )
  {
    v54 = qword_1E5DD3EA590;
    qword_1E5DD3EA590(a1);
    v6 = 1;
    std::string::_string(v2);
    return v6;
  }
  else if ( sub_1E5DCC29960(v2, "side") )
  {
    v55 = qword_1E5DD3EA590;
    qword_1E5DD3EA590(a1);
    v7 = 1;
    std::string::_string(v2);
    return v7;
  }
  else if ( sub_1E5DCC29960(v2, "up") )
  {
    v56 = qword_1E5DD3EA590;
    qword_1E5DD3EA590(a1);
    v8 = 1;
    std::string::_string(v2);
    return v8;
  }
  else if ( sub_1E5DCC29960(v2, "impulse") )
  {
    v57 = qword_1E5DD3EA590;
    qword_1E5DD3EA590(a1);
    v9 = 1;
    std::string::_string(v2);
    return v9;
  }
  else if ( sub_1E5DCC29960(v2, "hash") )
  {
    v58 = qword_1E5DD3EA590;
    sub_1E5DCC932C0(*v3);
    v58(a1);
    v10 = 1;
    std::string::_string(v2);
    return v10;
  }
  else if ( sub_1E5DCC29960(v2, "seed") )
  {
    v59 = qword_1E5DD3EA590;
    sub_1E5DCC932C0(*v3);
    v59(a1);
    v11 = 1;
    std::string::_string(v2);
    return v11;
  }
  else if ( sub_1E5DCC29960(v2, "mousex") )
  {
    v60 = qword_1E5DD3EA590;
    qword_1E5DD3EA590(a1);
    v12 = 1;
    std::string::_string(v2);
    return v12;
  }
  else if ( sub_1E5DCC29960(v2, "mousey") )
  {
    v61 = qword_1E5DD3EA590;
    qword_1E5DD3EA590(a1);
    v13 = 1;
    std::string::_string(v2);
    return v13;
  }
  else if ( sub_1E5DCC29960(v2, "predicted") )
  {
    v62 = qword_1E5DD3EA590;
    qword_1E5DD3EA590(a1);
    v14 = 1;
    std::string::_string(v2);
    return v14;
  }
  else if ( sub_1E5DCC29960(v2, "AddKey") )
  {
    sub_1E5DCC55ED0(a1, (__int64)sub_1E5DCCCA650);
    v15 = 1;
    std::string::_string(v2);
    return v15;
  }
  else if ( sub_1E5DCC29960(v2, "ClearButtons") )
  {
    sub_1E5DCC55ED0(a1, (__int64)sub_1E5DCCCA6F0);
    v16 = 1;
    std::string::_string(v2);
    return v16;
  }
  else if ( sub_1E5DCC29960(v2, "ClearMovement") )
  {
    sub_1E5DCC55ED0(a1, (__int64)sub_1E5DCCCA750);
    v17 = 1;
    std::string::_string(v2);
    return v17;
  }
  else if ( sub_1E5DCC29960(v2, "CommandNumber") )
  {
    sub_1E5DCC55ED0(a1, (__int64)sub_1E5DCCCA7D0);
    v18 = 1;
    std::string::_string(v2);
    return v18;
  }
  else if ( sub_1E5DCC29960(v2, "GetButtons") )
  {
    sub_1E5DCC55ED0(a1, (__int64)sub_1E5DCCCA840);
    v19 = 1;
    std::string::_string(v2);
    return v19;
  }
  else if ( sub_1E5DCC29960(v2, "GetForwardMove") )
  {
    sub_1E5DCC55ED0(a1, (__int64)sub_1E5DCCCA8B0);
    v20 = 1;
    std::string::_string(v2);
    return v20;
  }
  else if ( sub_1E5DCC29960(v2, "GetSideMove") )
  {
    sub_1E5DCC55ED0(a1, (__int64)sub_1E5DCCCA920);
    v21 = 1;
    std::string::_string(v2);
    return v21;
  }
  else if ( sub_1E5DCC29960(v2, "GetUpMove") )
  {
    sub_1E5DCC55ED0(a1, (__int64)sub_1E5DCCCA990);
    v22 = 1;
    std::string::_string(v2);
    return v22;
  }
  else if ( sub_1E5DCC29960(v2, "GetImpulse") )
  {
    sub_1E5DCC55ED0(a1, (__int64)sub_1E5DCCCAA00);
    v23 = 1;
    std::string::_string(v2);
    return v23;
  }
  else if ( sub_1E5DCC29960(v2, "GetMouseX") )
  {
    sub_1E5DCC55ED0(a1, (__int64)sub_1E5DCCCAA80);
    v24 = 1;
    std::string::_string(v2);
    return v24;
  }
  else if ( sub_1E5DCC29960(v2, "GetMouseY") )
  {
    sub_1E5DCC55ED0(a1, (__int64)sub_1E5DCCCAB00);
    v25 = 1;
    std::string::_string(v2);
    return v25;
  }
  else if ( sub_1E5DCC29960(v2, "GetViewAngles") )
  {
    sub_1E5DCC55ED0(a1, (__int64)sub_1E5DCCCAB80);
    v26 = 1;
    std::string::_string(v2);
    return v26;
  }
  else if ( sub_1E5DCC29960(v2, "IsForced") )
  {
    sub_1E5DCC55ED0(a1, (__int64)sub_1E5DCCCAC50);
    v27 = 1;
    std::string::_string(v2);
    return v27;
  }
  else if ( sub_1E5DCC29960(v2, "KeyDown") )
  {
    sub_1E5DCC55ED0(a1, (__int64)sub_1E5DCCCACC0);
    v28 = 1;
    std::string::_string(v2);
    return v28;
  }
  else if ( sub_1E5DCC29960(v2, "RemoveKey") )
  {
    sub_1E5DCC55ED0(a1, (__int64)sub_1E5DCCCAD90);
    v29 = 1;
    std::string::_string(v2);
    return v29;
  }
  else if ( sub_1E5DCC29960(v2, "SelectWeapon") )
  {
    sub_1E5DCC55ED0(a1, (__int64)sub_1E5DCCCAE30);
    v30 = 1;
    std::string::_string(v2);
    return v30;
  }
  else if ( sub_1E5DCC29960(v2, "SetButtons") )
  {
    sub_1E5DCC55ED0(a1, (__int64)sub_1E5DCCCAEA0);
    v31 = 1;
    std::string::_string(v2);
    return v31;
  }
  else if ( sub_1E5DCC29960(v2, "SetForwardMove") )
  {
    sub_1E5DCC55ED0(a1, (__int64)sub_1E5DCCCAF10);
    v32 = 1;
    std::string::_string(v2);
    return v32;
  }
  else if ( sub_1E5DCC29960(v2, "SetSideMove") )
  {
    sub_1E5DCC55ED0(a1, (__int64)sub_1E5DCCCAF90);
    v33 = 1;
    std::string::_string(v2);
    return v33;
  }
  else if ( sub_1E5DCC29960(v2, "SetUpMove") )
  {
    sub_1E5DCC55ED0(a1, (__int64)sub_1E5DCCCB010);
    v34 = 1;
    std::string::_string(v2);
    return v34;
  }
  else if ( sub_1E5DCC29960(v2, "SetMouseX") )
  {
    sub_1E5DCC55ED0(a1, (__int64)sub_1E5DCCCB090);
    v35 = 1;
    std::string::_string(v2);
    return v35;
  }
  else if ( sub_1E5DCC29960(v2, "SetMouseY") )
  {
    sub_1E5DCC55ED0(a1, (__int64)sub_1E5DCCCB100);
    v36 = 1;
    std::string::_string(v2);
    return v36;
  }
  else if ( sub_1E5DCC29960(v2, "SetViewAngles") )
  {
    sub_1E5DCC55ED0(a1, (__int64)sub_1E5DCCCB170);
    v37 = 1;
    std::string::_string(v2);
    return v37;
  }
  else if ( sub_1E5DCC29960(v2, "TickCount") )
  {
    sub_1E5DCC55ED0(a1, (__int64)sub_1E5DCCCB2B0);
    v38 = 1;
    std::string::_string(v2);
    return v38;
  }
  else if ( sub_1E5DCC29960(v2, "SetWorldClicker") )
  {
    sub_1E5DCC55ED0(a1, (__int64)sub_1E5DCCCB320);
    v39 = 1;
    std::string::_string(v2);
    return v39;
  }
  else if ( sub_1E5DCC29960(v2, "GetMouseWheel") )
  {
    sub_1E5DCC55ED0(a1, (__int64)sub_1E5DCCCB490);
    v40 = 1;
    std::string::_string(v2);
    return v40;
  }
  else if ( sub_1E5DCC29960(v2, "SetMouseWheel") )
  {
    sub_1E5DCC55ED0(a1, (__int64)sub_1E5DCCCB420);
    v41 = 1;
    std::string::_string(v2);
    return v41;
  }
  else
  {
    v42 = 0;
    std::string::_string(v2);
    return v42;
  }
}

