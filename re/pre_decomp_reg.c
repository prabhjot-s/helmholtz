//==== 00444000 FUN_00444000

void __register FUN_00444000(int param_1)

{
  FUN_00442910(param_1);
  FUN_00444040(param_1);
  *(undefined4 *)(param_1 + 0xc4) = 0;
  *(undefined4 *)(param_1 + 0xf0) = 0;
  return;
}


//==== 00444040 FUN_00444040

void __register FUN_00444040(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 local_18 [4];
  int local_8;
  
  local_8 = param_1;
  if (*(int *)(param_1 + 0xf4) != 0) {
    (**(code **)(**(int **)(param_1 + 0xf4) + 0xec))();
  }
  *(undefined4 *)(local_8 + 0xc4) = 0;
  FUN_004901a0(0,0,0,local_18,0);
  puVar2 = local_18;
  puVar3 = (undefined4 *)(local_8 + 0xd4);
  for (iVar1 = 4; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  return;
}


//==== 004440c0 FUN_004440c0

void __register FUN_004440c0(int param_1)

{
  if ((*(int *)(param_1 + 0x14c) != 0) && (*(char *)(param_1 + 0x211) != '\0')) {
    FUN_0043dc50(*(int **)(param_1 + 0x14c));
  }
  (**(code **)(*DAT_0059b6b0 + 0x7c))(&LAB_00444120,param_1);
  return;
}


//==== 004441d0 FUN_004441d0

void __register FUN_004441d0(int param_1)

{
  if ((*(uint *)(param_1 + 0xb8) & 0x10) == 0) {
    *(uint *)(param_1 + 0xb8) = *(uint *)(param_1 + 0xb8) | 0x10;
    FUN_00442a10(param_1);
  }
  return;
}


//==== 00444210 FUN_00444210

void __register FUN_00444210(int param_1,int param_2)

{
  if ((((*(uint *)(param_1 + 0xb8) & 0x20) == 0) && ((*(uint *)(param_1 + 0xb8) & 0x10) != 0)) &&
     (param_2 == 1)) {
    *(uint *)(param_1 + 0xb8) = *(uint *)(param_1 + 0xb8) & 0xffffffef;
    FUN_00442a50(param_1);
  }
  return;
}


//==== 00444260 FUN_00444260

void __register FUN_00444260(int *param_1,uint *param_2)

{
  byte bVar1;
  
  if ((*param_2 < 0xb03f) || (1 < *param_2 - 0xb03f)) {
    (**(code **)(*param_1 + 0x50))();
  }
  else {
    bVar1 = FUN_004442c0((int)param_1,*param_2,(int *)param_2[2]);
    param_2[3] = (uint)bVar1;
  }
  return;
}


//==== 004442c0 FUN_004442c0

char __register FUN_004442c0(int param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  char local_14;
  
  iVar2 = *(int *)(DAT_005994c0 + 0x44);
  if (((iVar2 == 0) || (iVar1 = FUN_0042a4b0(iVar2,param_2,0,param_3), iVar1 != 1)) &&
     ((*(int *)(param_1 + 0x14c) == iVar2 ||
      ((*(int *)(param_1 + 0x14c) == 0 ||
       (iVar2 = FUN_0042a4b0(*(int *)(param_1 + 0x14c),param_2,0,param_3), iVar2 != 1)))))) {
    local_14 = '\0';
  }
  else {
    local_14 = '\x01';
  }
  if ((((local_14 == '\0') && (uVar3 = FUN_0040ce00(0x5fd5bc,param_3), (char)uVar3 != '\0')) &&
      (*(char *)((int)param_3 + 0x67) != '\0')) && (*(char *)((int)param_3 + 0x66) != '\0')) {
    FUN_004b7ab0(param_3,param_3[0x10] != 0);
  }
  return local_14;
}


//==== 00444390 TApplication_v33

uint __register TApplication_v33(void)

{
  uint in_EAX;
  
  return in_EAX & 0xffffff00;
}


//==== 004443b0 FUN_004443b0

void __register FUN_004443b0(int *param_1,byte *param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 extraout_ECX;
  undefined1 unaff_SI;
  undefined8 uVar3;
  undefined1 local_30 [24];
  undefined4 local_18 [3];
  int *local_c;
  byte *local_8;
  
  local_c = param_1;
  local_8 = param_2;
  iVar1 = FUN_00409b10((byte *)param_1[0x2f],param_2);
  if (iVar1 != 0) {
    FUN_00409050(local_c + 0x2f,(int)local_8);
    if ((local_c[0x66] == 0) && (iVar1 = FUN_004c11c0(local_c[0x24]), iVar1 < 1)) {
      piVar2 = (int *)(*(code *)PTR_TCustomHintAction_v27_005a947c)();
      FUN_004b7d80(piVar2,(byte *)local_c[0x2f]);
      uVar3 = FUN_0040db40(1,local_30,local_18);
      iVar1 = FUN_0040f650((undefined4 *)uVar3,(int)((ulonglong)uVar3 >> 0x20),extraout_ECX,unaff_SI
                          );
      if (iVar1 == 0) {
        (**(code **)(*piVar2 + 0xec))();
      }
      FUN_0040ddc0();
      FUN_0040d020(piVar2);
      if (iVar1 != 0) {
        FUN_0040def0();
      }
    }
    else {
      if (local_c[0x66] != 0) {
        (*(code *)local_c[0x66])();
      }
      FUN_004c1300(local_c[0x24],local_c);
    }
  }
  return;
}


//==== 004444c0 FUN_004444c0

void __register FUN_004444c0(int param_1,int param_2)

{
  if ((*(int *)(param_1 + 0xc0) != param_2) &&
     (*(int *)(param_1 + 0xc0) = param_2, *(int *)(param_1 + 0xf4) != 0)) {
    (**(code **)(**(int **)(param_1 + 0xf4) + 0x21c))();
  }
  return;
}


//==== 00444520 FUN_00444520

void __register FUN_00444520(int param_1)

{
  if ((*(uint *)(param_1 + 0xb8) & 2) == 0) {
    if (*(int *)(param_1 + 0x1a8) != 0) {
      (**(code **)(param_1 + 0x1a8))();
    }
    FUN_004429f0(param_1);
    *(uint *)(param_1 + 0xb8) = *(uint *)(param_1 + 0xb8) | 2;
  }
  return;
}


//==== 00444580 TApplication_v40

void __register TApplication_v40(int param_1,int *param_2)

{
  int iVar1;
  uint *puVar2;
  int iVar3;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  uint *puVar4;
  undefined1 unaff_BL;
  undefined8 uVar5;
  uint uVar6;
  undefined4 uStack_8c;
  uint *puStack_88;
  undefined4 uStack_84;
  undefined *puStack_80;
  undefined4 uStack_7c;
  undefined *puStack_78;
  uint *puStack_74;
  uint *apuStack_70 [2];
  undefined1 auStack_68 [24];
  undefined4 auStack_50 [3];
  undefined1 *puStack_44;
  uint *apuStack_40 [2];
  undefined1 auStack_38 [24];
  undefined4 auStack_20 [3];
  int iStack_14;
  uint *puStack_10;
  int iStack_c;
  int *piStack_8;
  
  puStack_10 = (uint *)0x0;
  puStack_74 = (uint *)0x0;
  apuStack_70[0] = (uint *)0x0;
  puStack_44 = (undefined1 *)0x0;
  apuStack_40[0] = (uint *)0x0;
  iStack_c = param_1;
  piStack_8 = param_2;
  uVar5 = FUN_0040db40(1,auStack_38,auStack_20);
  iVar1 = FUN_0040f650((undefined4 *)uVar5,(int)((ulonglong)uVar5 >> 0x20),extraout_ECX,unaff_BL);
  if ((iVar1 == 0) && ((*(uint *)(iStack_c + 0xb8) & 8) == 0)) {
    FUN_00409050((int *)&puStack_10,piStack_8[1]);
    if (puStack_10 == (uint *)0x0) {
      puVar2 = (uint *)&DAT_006402e0;
      uVar6 = 0;
    }
    else {
      uVar6 = puStack_10[-1];
      puVar2 = puStack_10;
    }
    iVar3 = FUN_004c5420((byte *)puVar2,uVar6,'\x01');
    if (0 < iVar3) {
      FUN_00403e80((int *)apuStack_40);
      FUN_0040b380((int)puStack_10,(int *)&puStack_44);
      FUN_0040c720(puStack_44,(int *)apuStack_40);
      FUN_00409050((int *)&puStack_10,(int)apuStack_40[0]);
    }
    if (puStack_10 != (uint *)0x0) {
      uVar6 = 0;
      if (puStack_10 != (uint *)0x0) {
        uVar6 = puStack_10[-1];
      }
      if (*(byte *)((int)puStack_10 + (uVar6 - 1)) != 0x2e) {
        FUN_00409150((int *)&puStack_10,(undefined1 *)puStack_10,&DAT_005abbe0/*"."*/,0);
      }
    }
    if (((*(char *)(iStack_c + 0x40) == '\0') && (iStack_c != 0)) &&
       ((*(uint *)(iStack_c + 0xb8) & 0x80) != 0)) {
      FUN_00444840(iStack_c);
      uVar5 = FUN_0040db40(1,auStack_68,auStack_50);
      iVar3 = FUN_0040f650((undefined4 *)uVar5,(int)((ulonglong)uVar5 >> 0x20),extraout_ECX_00,
                           (char)iVar1);
      if (iVar3 == 0) {
        if (*(int *)(iStack_c + 0xb0) == 1) {
          iStack_14 = 1;
          uVar6 = 0x10;
          FUN_00443940(iStack_c,(int *)apuStack_40);
          puVar2 = apuStack_40[0];
          if (apuStack_40[0] == (uint *)0x0) {
            puVar2 = (uint *)&DAT_006402e0;
          }
          puVar4 = puStack_10;
          if (puStack_10 == (uint *)0x0) {
            puVar4 = (uint *)&DAT_006402e0;
          }
          FUN_00441d10(iStack_c,puVar4,puVar2,uVar6);
        }
        else {
          uVar6 = 0x11;
          FUN_00443940(iStack_c,(int *)apuStack_70);
          puVar2 = apuStack_70[0];
          if (apuStack_70[0] == (uint *)0x0) {
            puVar2 = (uint *)&DAT_006402e0;
          }
          puStack_88 = puStack_10;
          uStack_8c = 0xb;
          puStack_80 = &DAT_005abbf0/*"\r\n\r\n"*/;
          uStack_84 = 0xb;
          puStack_78 = &DAT_005abc04/*"\r\n"*/;
          uStack_7c = 0xb;
          FUN_004845c0((int)PTR_s__s_sPress_OK_to_ignore_and_risk_d_0059a7f4,(int)&uStack_8c,2,
                       (int *)&puStack_74);
          puVar4 = puStack_74;
          if (puStack_74 == (uint *)0x0) {
            puVar4 = (uint *)&DAT_006402e0;
          }
          iStack_14 = FUN_00441d10(iStack_c,puVar4,puVar2,uVar6);
        }
      }
      FUN_0040ddc0();
      FUN_00444860(iStack_c);
      if (iVar3 != 0) {
        FUN_0040def0();
      }
      if (iStack_14 != 1) {
        *(uint *)(iStack_c + 0xb8) = *(uint *)(iStack_c + 0xb8) | 8;
        DAT_00599530 = 1;
        FUN_0040f1b0(0);
      }
    }
    else {
      TCustomApplication_v40(iStack_c,piStack_8);
    }
  }
  FUN_0040ddc0();
  FUN_00403e80((int *)&puStack_74);
  FUN_00403e80((int *)apuStack_70);
  FUN_0040b200((int *)&puStack_44);
  FUN_00403e80((int *)apuStack_40);
  FUN_00403e80((int *)&puStack_10);
  if (iVar1 != 0) {
    FUN_0040def0();
  }
  return;
}


//==== 00444810 TApplication_v41

void __register TApplication_v41(int param_1)

{
  TCustomApplication_v41(param_1);
  (**(code **)(*DAT_0059b6b0 + 0x88))();
  return;
}


//==== 00444840 FUN_00444840

void __register FUN_00444840(int param_1)

{
  *(int *)(param_1 + 0x13c) = *(int *)(param_1 + 0x13c) + 1;
  return;
}


//==== 00444860 FUN_00444860

void __register FUN_00444860(int param_1)

{
  if (*(int *)(param_1 + 0x13c) < 1) {
    FUN_00493640("TApplication.EnableIdleHandler");
  }
  *(int *)(param_1 + 0x13c) = *(int *)(param_1 + 0x13c) + -1;
  return;
}


//==== 00444890 FUN_00444890

void __register FUN_00444890(int *param_1,int *param_2,uint param_3)

{
  bool bVar1;
  code *local_24 [2];
  undefined4 local_1c [2];
  int local_14;
  int *local_10;
  uint local_c;
  int *local_8;
  
  *(undefined1 *)(param_1 + 0x88) = 0;
  local_10 = param_1;
  local_c = param_3;
  local_8 = param_2;
  if ((param_3 < 0x200) || (param_3 != 0x200)) {
    FUN_00444000((int)param_1);
  }
  else {
    (**(code **)(*param_1 + 0x104))();
  }
  if (local_8 == (int *)0x0) {
    local_8 = local_10;
  }
  if (local_10[0x78] != 0) {
    (*(code *)local_10[0x78])();
  }
  local_14 = FUN_004c11c0(local_10[0x1a]);
  while (bVar1 = FUN_004c11f0(local_10[0x1a],&local_14), bVar1) {
    FUN_004c1190(local_10[0x1a],local_14,local_1c);
    FUN_004c1190(local_10[0x1a],local_14,local_24);
    (*local_24[0])();
  }
  return;
}


//==== 00444970 FUN_00444970

void __register FUN_00444970(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  undefined4 uVar2;
  code *local_24 [2];
  undefined4 local_1c [2];
  int local_14;
  int local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  local_10 = param_1;
  local_c = param_3;
  local_8 = param_2;
  local_14 = FUN_004c11c0(*(int *)(param_1 + 0x58));
  while( true ) {
    bVar1 = FUN_004c11f0(*(int *)(local_10 + 0x58),&local_14);
    if (!bVar1) break;
    uVar2 = param_4;
    FUN_004c1190(*(int *)(local_10 + 0x58),local_14,local_1c);
    FUN_004c1190(*(int *)(local_10 + 0x58),local_14,local_24);
    (*local_24[0])(uVar2);
  }
  return;
}


//==== 00444ac0 FUN_00444ac0

void __register FUN_00444ac0(int param_1,int *param_2,ushort *param_3,uint param_4)

{
  uint uVar1;
  
  uVar1 = FUN_0040ce00(0x5a35c0,param_2);
  if ((char)uVar1 == '\0') {
    *(undefined4 *)(param_1 + 0x140) = 0;
  }
  else {
    *(int **)(param_1 + 0x140) = param_2;
    FUN_00445390(param_1,param_2,param_3,param_4);
    FUN_00444f20(param_1,param_2,param_3,param_4);
  }
  *(ushort *)(param_1 + 0x144) = *param_3;
  *(uint *)(param_1 + 0x148) = param_4;
  return;
}


//==== 00444b50 FUN_00444b50

void __register FUN_00444b50(int param_1,int *param_2,ushort *param_3,int param_4)

{
  uint uVar1;
  
  if (*param_3 != 0) {
    uVar1 = FUN_0040ce00(0x5a35c0,param_2);
    if ((char)uVar1 != '\0') {
      if (*(short *)(param_1 + 0x144) == 0) {
        return;
      }
      if (*(ushort *)(param_1 + 0x144) != *param_3) {
        return;
      }
      if (*(int *)(param_1 + 0x148) != param_4) {
        return;
      }
      if (*(int **)(param_1 + 0x140) != param_2) {
        return;
      }
      FUN_00445240(param_1,param_2,param_3,param_4);
      FUN_00445170(param_1,param_2,param_3,param_4);
    }
    *(undefined2 *)(param_1 + 0x144) = 0;
  }
  return;
}


//==== 00444c10 TApplication_v44

void __register TApplication_v44(int param_1,int param_2)

{
  uint uStack_10;
  
  uStack_10 = 0xffffffff;
  do {
    uStack_10 = uStack_10 + 1;
    FUN_004c12b0(*(int *)(param_1 + 0x50 + uStack_10 * 4),param_2);
  } while (uStack_10 < 0x12);
  return;
}


//==== 00444c50 FUN_00444c50

void __register FUN_00444c50(int param_1)

{
  if (*(int *)(param_1 + 0x1b0) != 0) {
    (**(code **)(param_1 + 0x1b0))();
  }
  FUN_004c1300(*(int *)(param_1 + 0x70),param_1);
  return;
}


//==== 00444c90 FUN_00444c90

void __register FUN_00444c90(int param_1,char param_2)

{
  code *local_14;
  int local_10;
  int local_c;
  char local_8;
  
  local_c = param_1;
  local_8 = param_2;
  if (param_2 == '\0') {
    FUN_004441d0(param_1);
  }
  else {
    local_14 = FUN_004441d0;
    local_10 = param_1;
    FUN_00445600(param_1,&local_14,1);
  }
  return;
}


//==== 00444ce0 FUN_00444ce0

void __register FUN_00444ce0(int param_1,char param_2)

{
  code *local_14;
  int local_10;
  int local_c;
  char local_8;
  
  local_c = param_1;
  local_8 = param_2;
  if (param_2 == '\0') {
    FUN_00444210(param_1,1);
  }
  else {
    local_14 = FUN_00444210;
    local_10 = param_1;
    FUN_00445600(param_1,&local_14,1);
  }
  return;
}


//==== 00444d30 FUN_00444d30

void __register FUN_00444d30(int param_1,undefined4 param_2)

{
  bool bVar1;
  code *local_20 [2];
  undefined4 local_18 [2];
  int local_10;
  int local_c;
  undefined4 local_8;
  
  local_c = param_1;
  local_8 = param_2;
  if (*(int *)(param_1 + 0x1b8) != 0) {
    (**(code **)(param_1 + 0x1b8))();
  }
  local_10 = FUN_004c11c0(*(int *)(local_c + 0x74));
  while (bVar1 = FUN_004c11f0(*(int *)(local_c + 0x74),&local_10), bVar1) {
    FUN_004c1190(*(int *)(local_c + 0x74),local_10,local_18);
    FUN_004c1190(*(int *)(local_c + 0x74),local_10,local_20);
    (*local_20[0])();
  }
  return;
}


//==== 00444dc0 FUN_00444dc0

void __register FUN_00444dc0(int param_1)

{
  if (*(int *)(param_1 + 0x1c0) != 0) {
    (**(code **)(param_1 + 0x1c0))();
  }
  FUN_004c1300(*(int *)(param_1 + 0x78),param_1);
  return;
}


//==== 00444e00 FUN_00444e00

void __register FUN_00444e00(int param_1)

{
  FUN_00441250(DAT_005994c0);
  if (*(int *)(param_1 + 0x1c8) != 0) {
    (**(code **)(param_1 + 0x1c8))();
  }
  FUN_004c1300(*(int *)(param_1 + 0x84),param_1);
  return;
}


//==== 00444e50 FUN_00444e50

void __register FUN_00444e50(int param_1,undefined4 param_2,undefined4 param_3)

{
  bool bVar1;
  undefined4 uVar2;
  code *local_24 [2];
  undefined4 local_1c [2];
  int local_14;
  int local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  local_10 = param_1;
  local_c = param_3;
  local_8 = param_2;
  if (*(int *)(param_1 + 0x188) != 0) {
    (**(code **)(param_1 + 0x188))(param_3);
  }
  local_14 = FUN_004c11c0(*(int *)(local_10 + 0x88));
  while (bVar1 = FUN_004c11f0(*(int *)(local_10 + 0x88),&local_14), bVar1) {
    uVar2 = local_c;
    FUN_004c1190(*(int *)(local_10 + 0x88),local_14,local_1c);
    FUN_004c1190(*(int *)(local_10 + 0x88),local_14,local_24);
    (*local_24[0])(uVar2);
  }
  return;
}


//==== 00444f00 FUN_00444f00

void __register FUN_00444f00(int param_1)

{
  if (*(char *)(param_1 + 0x230) != '\0') {
    FUN_0048d3d0();
  }
  return;
}


//==== 00444f20 FUN_00444f20

void __register FUN_00444f20(int param_1,int *param_2,ushort *param_3,int param_4)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  
  if ((((*param_3 - 0x25 < 4) && (param_4 == 0)) &&
      (iVar2 = FUN_0042a4b0((int)param_2,0xb01e,(uint)*param_3,0), iVar2 == 0)) &&
     (((uVar3 = FUN_0042a4b0((int)param_2,0x87,0,0), (uVar3 & 1) == 0 &&
       ((*(uint *)(param_1 + 0x154) & 0x10) != 0)) &&
      ((cVar1 = (**(code **)(*param_2 + 0x424))(), cVar1 != '\0' && (param_2[0x7e] != 0)))))) {
    FUN_00420170((int *)param_2[0x7e],(int)param_2,*param_3 - 0x27 < 2,'\0');
    *param_3 = 0;
  }
  return;
}


//==== 00445000 FUN_00445000

void __register FUN_00445000(int param_1,int param_2)

{
  FUN_004427b0(param_1,param_2);
  return;
}


//==== 00445020 FUN_00445020

/* WARNING: Removing unreachable block (ram,0x00445060) */

char __register FUN_00445020(int param_1)

{
  char cVar1;
  int *piVar2;
  undefined4 uVar3;
  char local_10;
  
  local_10 = '\0';
  if (*(int *)(param_1 + 0x1d0) != 0) {
    (**(code **)(param_1 + 0x1d0))();
  }
  piVar2 = (int *)FUN_0043fdd0(DAT_005994c0);
  if (piVar2 != (int *)0x0) {
    FUN_00423890(piVar2);
    uVar3 = FUN_0044cb00();
    if ((char)uVar3 != '\0') {
      cVar1 = (**(code **)(*piVar2 + 0x4b8))();
      return cVar1;
    }
  }
  if (*(int *)(DAT_005994c0 + 0x40) != 0) {
    FUN_00423890(*(int **)(DAT_005994c0 + 0x40));
    uVar3 = FUN_0044cb00();
    if (((char)uVar3 != '\0') &&
       (local_10 = (**(code **)(**(int **)(DAT_005994c0 + 0x40) + 0x4b8))(), local_10 != '\0')) {
      return local_10;
    }
  }
  if ((*(int *)(param_1 + 0x14c) != 0) &&
     (*(int *)(DAT_005994c0 + 0x40) != *(int *)(param_1 + 0x14c))) {
    FUN_00423890(*(int **)(param_1 + 0x14c));
    uVar3 = FUN_0044cb00();
    if ((char)uVar3 != '\0') {
      local_10 = (**(code **)(**(int **)(param_1 + 0x14c) + 0x4b8))();
    }
  }
  return local_10;
}


//==== 00445170 FUN_00445170

void __register FUN_00445170(int param_1,int *param_2,ushort *param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  
  if ((((param_4 == 0) && (*param_3 == 0x1b)) &&
      (iVar1 = FUN_0042a4b0((int)param_2,0xb01e,(uint)*param_3,0), iVar1 == 0)) &&
     (((uVar2 = FUN_0042a4b0((int)param_2,0x87,0,0), (uVar2 & 4) == 0 &&
       ((*(uint *)(param_1 + 0x154) & 4) != 0)) &&
      ((piVar3 = FUN_00436960(param_2,'\x01'), piVar3 != (int *)0x0 && (piVar3[0xde] != 0)))))) {
    (**(code **)(*(int *)piVar3[0xde] + 0x2e8))();
    *param_3 = 0;
  }
  return;
}


//==== 00445240 FUN_00445240

void __register FUN_00445240(int param_1,int *param_2,ushort *param_3,int param_4)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  int *local_18;
  
  if (((((param_4 == 0) && (*param_3 == 0xd)) &&
       (iVar2 = FUN_0042a4b0((int)param_2,0xb01e,(uint)*param_3,0), iVar2 == 0)) &&
      ((uVar3 = FUN_0042a4b0((int)param_2,0x87,0,0), (uVar3 & 4) == 0 &&
       ((*(uint *)(param_1 + 0x154) & 2) != 0)))) &&
     (piVar4 = FUN_00436960(param_2,'\x01'), piVar4 != (int *)0x0)) {
    local_18 = (int *)piVar4[0xda];
    if (local_18 == (int *)0x0) {
      local_18 = (int *)piVar4[0xdd];
    }
    if (((local_18 != (int *)0x0) &&
        ((local_18[0x7e] == 0 ||
         (cVar1 = (**(code **)(*(int *)local_18[0x7e] + 0x41c))(), cVar1 != '\0')))) &&
       ((cVar1 = (**(code **)(*local_18 + 0x244))(), cVar1 != '\0' &&
        (*(char *)((int)local_18 + 0x252) != '\0')))) {
      (**(code **)(*param_2 + 0x2e0))();
      (**(code **)(*local_18 + 0x2e4))();
      *param_3 = 0;
    }
  }
  return;
}


//==== 00445390 FUN_00445390

void __register FUN_00445390(int param_1,int *param_2,ushort *param_3,uint param_4)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  
  if ((((*param_3 == 9) && ((param_4 & 0xfffffffe) == 0)) &&
      (iVar2 = FUN_0042a4b0((int)param_2,0xb01e,(uint)*param_3,0), iVar2 == 0)) &&
     (((uVar3 = FUN_0042a4b0((int)param_2,0x87,0,0), (uVar3 & 2) == 0 &&
       ((*(uint *)(param_1 + 0x154) & 1) != 0)) &&
      (cVar1 = (**(code **)(*param_2 + 0x424))(), cVar1 != '\0')))) {
    (**(code **)(*param_2 + 0x428))();
    *param_3 = 0;
  }
  return;
}


//==== 00445450 FUN_00445450

void __register FUN_00445450(int param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  uint uVar2;
  undefined4 extraout_ECX;
  undefined1 unaff_BL;
  undefined8 uVar3;
  undefined1 local_40 [24];
  undefined4 local_28 [3];
  int *local_1c;
  char local_18;
  int *local_14;
  int local_10;
  undefined4 *local_c;
  int local_8;
  
  local_10 = param_1;
  local_c = param_3;
  local_8 = param_2;
  local_14 = (int *)(**(code **)(param_2 + 0x34))();
  *local_c = local_14;
  local_18 = '\0';
  uVar3 = FUN_0040db40(1,local_40,local_28);
  iVar1 = FUN_0040f650((undefined4 *)uVar3,(int)((ulonglong)uVar3 >> 0x20),extraout_ECX,unaff_BL);
  if (iVar1 == 0) {
    if ((*(int *)(local_10 + 0xac) == 0) &&
       (uVar2 = FUN_0040ce00(0x5aa440,local_14), (char)uVar2 != '\0')) {
      *(int **)(local_10 + 0xac) = local_14;
    }
    (**(code **)(*local_14 + 0xc4))();
    local_18 = '\x01';
  }
  FUN_0040ddc0();
  if ((local_18 == '\0') && (*local_c = 0, *(int **)(local_10 + 0xac) == local_14)) {
    *(undefined4 *)(local_10 + 0xac) = 0;
  }
  if (iVar1 != 0) {
    FUN_0040def0();
  }
  uVar2 = FUN_0040ce00(0x5aa440,local_14);
  if ((char)uVar2 != '\0') {
    local_1c = local_14;
    FUN_00445590(local_10,(int)local_14);
    if (*(int **)(local_10 + 0x14c) == local_1c) {
      FUN_00426020(local_1c);
    }
    if (local_1c[0xe1] == 4) {
      FUN_0043dc50(local_1c);
      (**(code **)(*local_1c + 0x300))();
      FUN_004422e0(local_10);
    }
  }
  return;
}


//==== 00445590 FUN_00445590

void __register FUN_00445590(int param_1,int param_2)

{
  if ((((*(int *)(param_1 + 0x14c) == 0) && (*(int *)(param_1 + 0xac) == param_2)) &&
      ((*(uint *)(param_1 + 0xb8) & 0x20) == 0)) &&
     (*(int *)(param_2 + 900) != 1 && *(int *)(param_2 + 900) != 4)) {
    *(int *)(param_1 + 0x14c) = param_2;
  }
  return;
}


//==== 00445600 FUN_00445600

void __register FUN_00445600(int param_1,undefined4 *param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  undefined4 extraout_ECX;
  undefined8 uVar3;
  undefined1 in_stack_ffffffc4;
  undefined1 local_38 [24];
  undefined4 local_20 [3];
  undefined4 *local_14;
  int local_10;
  undefined4 local_c;
  undefined4 *local_8;
  
  local_10 = param_1;
  local_c = param_3;
  local_8 = param_2;
  if ((*(uint *)(param_1 + 0xb8) & 0x40) != 0) {
    piVar1 = FUN_0048b0c0((int *)&DAT_005ef8ac,1,0x5abc40/*"TApplication.QueueAsyncCall already shut down"*/);
    FUN_0040dcd0(piVar1,0x445621,(undefined1 *)(local_20 + 7));
  }
  local_14 = (undefined4 *)FUN_0040f740();
  *local_14 = *local_8;
  local_14[1] = local_8[1];
  local_14[2] = local_c;
  local_14[3] = 0;
  FUN_00410a80();
  uVar3 = FUN_0040db40(1,local_38,local_20);
  iVar2 = FUN_0040f650((undefined4 *)uVar3,(int)((ulonglong)uVar3 >> 0x20),extraout_ECX,
                       in_stack_ffffffc4);
  if (iVar2 == 0) {
    local_14[4] = *(undefined4 *)(local_10 + 0x20c);
    if (*(int *)(local_10 + 0x20c) == 0) {
      *(undefined4 **)(local_10 + 0x208) = local_14;
    }
    else {
      *(undefined4 **)(*(int *)(local_10 + 0x20c) + 0xc) = local_14;
    }
    *(undefined4 **)(local_10 + 0x20c) = local_14;
  }
  FUN_0040ddc0();
  FUN_00410a90();
  if (iVar2 != 0) {
    FUN_0040def0();
  }
  if (DAT_00599f60 != (code *)0x0) {
    (*DAT_00599f60)();
  }
  return;
}


//==== 00445710 FUN_00445710

void __register FUN_00445710(int param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 extraout_ECX;
  undefined8 uVar3;
  undefined1 in_stack_ffffffcc;
  undefined1 local_30 [24];
  undefined4 local_18 [3];
  int local_c;
  undefined4 local_8;
  
  local_c = param_1;
  local_8 = param_2;
  if ((*(uint *)(param_1 + 0xb8) & 0x40) != 0) {
    piVar1 = FUN_0048b0c0((int *)&DAT_005ef8ac,1,0x5abc40/*"TApplication.QueueAsyncCall already shut down"*/);
    FUN_0040dcd0(piVar1,0x44572e,(undefined1 *)(local_18 + 5));
  }
  FUN_00410a80();
  uVar3 = FUN_0040db40(1,local_30,local_18);
  iVar2 = FUN_0040f650((undefined4 *)uVar3,(int)((ulonglong)uVar3 >> 0x20),extraout_ECX,
                       in_stack_ffffffcc);
  if (iVar2 == 0) {
    FUN_004457c0((int)(local_18 + 5),(int *)(local_c + 0x200));
    FUN_004457c0((int)(local_18 + 5),(int *)(local_c + 0x208));
  }
  FUN_0040ddc0();
  FUN_00410a90();
  if (iVar2 != 0) {
    FUN_0040def0();
  }
  return;
}


//==== 004457c0 FUN_004457c0

void __register FUN_004457c0(int param_1,int *param_2)

{
  int local_10;
  
  local_10 = param_2[1];
  while (local_10 != 0) {
    if (*(int *)(local_10 + 4) == *(int *)(param_1 + -4)) {
      if (*(int *)(local_10 + 0xc) != 0) {
        *(undefined4 *)(*(int *)(local_10 + 0xc) + 0x10) = *(undefined4 *)(local_10 + 0x10);
      }
      if (*(int *)(local_10 + 0x10) != 0) {
        *(undefined4 *)(*(int *)(local_10 + 0x10) + 0xc) = *(undefined4 *)(local_10 + 0xc);
      }
      if (param_2[1] == local_10) {
        param_2[1] = *(int *)(local_10 + 0x10);
      }
      if (*param_2 == local_10) {
        *param_2 = *(int *)(local_10 + 0xc);
      }
      local_10 = *(int *)(local_10 + 0x10);
      FUN_0040f750();
    }
    else {
      local_10 = *(int *)(local_10 + 0x10);
    }
  }
  return;
}


//==== 004458d0 FUN_004458d0

void __register FUN_004458d0(int param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 extraout_ECX;
  undefined8 uVar3;
  undefined1 in_stack_ffffffcc;
  undefined1 local_30 [24];
  undefined4 local_18 [3];
  int *local_c;
  int local_8;
  
  if ((*(int *)(param_1 + 0xa8) == 0) && (*(int *)(param_1 + 0xa4) != 0)) {
    local_8 = param_1;
    if (*(int *)(*(int *)(param_1 + 0xa4) + 8) == 0) {
      FUN_0048afc0((undefined4 *)(param_1 + 0xa4));
    }
    else {
      *(undefined4 *)(param_1 + 0xa8) = *(undefined4 *)(param_1 + 0xa4);
      *(undefined4 *)(param_1 + 0xa4) = 0;
      uVar3 = FUN_0040db40(1,local_30,local_18);
      iVar1 = FUN_0040f650((undefined4 *)uVar3,(int)((ulonglong)uVar3 >> 0x20),extraout_ECX,
                           in_stack_ffffffcc);
      if (iVar1 == 0) {
        while ((*(int *)(local_8 + 0xa8) != 0 && (0 < *(int *)(*(int *)(local_8 + 0xa8) + 8)))) {
          local_c = (int *)FUN_00473ad0(*(undefined4 **)(local_8 + 0xa8),0);
          FUN_00473ca0(*(undefined4 **)(local_8 + 0xa8),0);
          uVar2 = FUN_0040ce00(0x5fde78,local_c);
          if (((char)uVar2 == '\0') || (local_c[0xe] < 1)) {
            FUN_0040d020(local_c);
          }
          else {
            FUN_00445a60(local_8,local_c);
          }
        }
      }
      FUN_0040ddc0();
      while ((*(int *)(local_8 + 0xa8) != 0 && (0 < *(int *)(*(int *)(local_8 + 0xa8) + 8)))) {
        local_c = (int *)FUN_00473ad0(*(undefined4 **)(local_8 + 0xa8),0);
        FUN_00473ca0(*(undefined4 **)(local_8 + 0xa8),0);
        FUN_00445a60(local_8,local_c);
      }
      FUN_0048afc0((undefined4 *)(local_8 + 0xa8));
      if (iVar1 != 0) {
        FUN_0040def0();
      }
    }
  }
  return;
}


//==== 00445a60 FUN_00445a60

void __register FUN_00445a60(int param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  undefined1 *local_18;
  int local_14;
  char local_10;
  int local_c;
  int *local_8;
  
  if ((param_2[10] & 8U) == 0) {
    local_c = param_1;
    local_8 = param_2;
    if ((*(uint *)(param_1 + 0xb8) & 0x20) == 0) {
      local_10 = *(int *)(param_1 + 0xa4) == 0;
      if ((bool)local_10) {
        piVar1 = FUN_0040cf30((int *)&TFPList_VMT,1);
        *(int **)(local_c + 0xa4) = piVar1;
      }
      else {
        iVar2 = FUN_00473e40(*(int *)(param_1 + 0xa4),(int)param_2);
        if (-1 < iVar2) {
          return;
        }
      }
      FUN_00473c40(*(undefined4 **)(local_c + 0xa4),local_8);
      FUN_00479180((int)local_8,local_c);
      if (local_10 != '\0') {
        local_18 = &LAB_00445890;
        local_14 = local_c;
        FUN_00445600(local_c,&local_18,0);
      }
    }
    else {
      FUN_0040d020(param_2);
    }
  }
  return;
}


//==== 00445b30 TApplication_v28

uint __register TApplication_v28(int param_1)

{
  if (*(int *)(param_1 + 0x160) != 0) {
    param_1 = (**(code **)(param_1 + 0x160))();
  }
  return param_1 & 0xffffff00;
}


//==== 00445b70 TApplication_v31

uint __register TApplication_v31(int param_1)

{
  if (*(int *)(param_1 + 0x168) != 0) {
    param_1 = (**(code **)(param_1 + 0x168))();
  }
  return param_1 & 0xffffff00;
}


//==== 00445bb0 THintWindow_v27

int * __register THintWindow_v27(int *param_1,int param_2,int *param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined1 unaff_SI;
  undefined8 uVar4;
  undefined1 local_60 [24];
  undefined4 local_48;
  undefined4 local_44;
  undefined1 *local_40;
  int *local_3c;
  undefined1 local_34 [24];
  undefined4 local_1c [3];
  int *local_10;
  int local_c;
  int *local_8;
  
  local_10 = param_1;
  local_c = param_2;
  local_8 = param_3;
  if (param_2 == 1) {
    local_10 = (int *)(*(code *)param_1[0xd])();
  }
  if (local_10 != (int *)0x0) {
    uVar4 = FUN_0040db40(1,local_34,local_1c);
    iVar1 = FUN_0040f650((undefined4 *)uVar4,(int)((ulonglong)uVar4 >> 0x20),extraout_ECX,unaff_SI);
    if (iVar1 == 0) {
      FUN_0043d570(local_10,0,local_8);
      *(undefined1 *)((int)local_10 + 0x25e) = 0x30;
      (**(code **)(*local_10 + 0x228))();
      (**(code **)(*local_10 + 0x21c))();
      uVar2 = (**(code **)(*DAT_005994c0 + 0xe4))();
      FUN_004a0610(local_10[0xd2],uVar2);
      (**(code **)(**(int **)(local_10[0xd2] + 0x98) + 0xa0))();
      local_10[0x119] = 0;
      FUN_0043c970(local_10,0);
      FUN_00430850(local_10,(byte *)0x0);
      (**(code **)(*local_10 + 0x274))();
      local_40 = (undefined1 *)local_48;
      local_3c = (int *)local_44;
      (**(code **)(*local_10 + 0x2b8))(local_44,local_48);
      local_10[0x121] = 3000;
      *(undefined1 *)(local_10 + 0x11f) = 0;
      iVar3 = (*(code *)PTR_TCustomTimer_v27_0060c408)();
      local_10[0x120] = iVar3;
      (**(code **)(*(int *)local_10[0x120] + 0xdc))();
      (**(code **)(*(int *)local_10[0x120] + 0xd8))();
      local_40 = &LAB_00446120;
      local_3c = local_10;
      (**(code **)(*(int *)local_10[0x120] + 0xe0))();
      if ((local_10 != (int *)0x0) && (local_c != 0)) {
        (**(code **)(*local_10 + 0x44))();
      }
    }
    FUN_0040ddc0();
    if (iVar1 != 0) {
      uVar4 = FUN_0040db40(1,local_60,&local_44);
      iVar1 = FUN_0040f650((undefined4 *)uVar4,(int)((ulonglong)uVar4 >> 0x20),extraout_ECX_00,
                           unaff_SI);
      if (iVar1 == 0) {
        if (local_c != 0) {
          (**(code **)(*local_10 + 0x30))();
        }
        FUN_0040ddc0();
        FUN_0040def0();
      }
      FUN_0040ddc0();
      if (iVar1 != 0) {
        FUN_0040dff0();
      }
      FUN_0040dfe0();
    }
  }
  return local_10;
}


//==== 00445e80 THintWindow_v32

void __register THintWindow_v32(void)

{
  TCustomForm_v32();
  FUN_00524630();
  return;
}


//==== 00445f10 FUN_00445f10

void __register FUN_00445f10(int *param_1)

{
  bool bVar1;
  char cVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  undefined1 *puVar6;
  undefined4 local_24 [3];
  undefined1 local_18 [16];
  int *local_8;
  
  local_8 = param_1;
  bVar1 = FUN_00424e50((int)param_1);
  if (bVar1) {
    cVar2 = FUN_00445ff0((int)local_8);
    if (cVar2 == '\0') {
      iVar5 = FUN_00423890(local_8);
      FUN_0044d490(iVar5,0,0);
    }
    else {
      uVar3 = FUN_0051ce70();
      FUN_0051d8b0(uVar3,2,local_24);
      (**(code **)(*local_8 + 0x15c))();
      piVar4 = (int *)FUN_0051ce70();
      puVar6 = local_18;
      FUN_004a2960((int *)local_8[0xd2]);
      uVar3 = (**(code **)(*piVar4 + 0x84))(puVar6);
      iVar5 = FUN_00423890(local_8);
      FUN_0044d490(iVar5,uVar3,0);
    }
  }
  return;
}


//==== 00445fc0 THintWindow_v113

void __register THintWindow_v113(int *param_1,int param_2)

{
  TCustomControl_v113(param_1,param_2);
  FUN_00445f10(param_1);
  return;
}


//==== 00445ff0 FUN_00445ff0

undefined1 __register FUN_00445ff0(int param_1)

{
  undefined1 local_c;
  
  if ((*(int *)(param_1 + 0x9c) == -0x7fffffe8) || (*(int *)(param_1 + 0x9c) == 0x20000000)) {
    local_c = 1;
  }
  else {
    local_c = 0;
  }
  return local_c;
}


//==== 00446030 FUN_00446030

uint __register FUN_00446030(int param_1)

{
  int local_10;
  uint local_c;
  
  local_c = 0x814;
  local_10 = *(int *)(param_1 + 0x464);
  if ((*(int *)(param_1 + 0x7c) != 0) && (local_c = 0x20814, *(int *)(param_1 + 0x7c) == 1)) {
    if (*(int *)(param_1 + 0x464) == 0) {
      local_10 = 1;
    }
    else if (*(int *)(param_1 + 0x464) == 1) {
      local_10 = 0;
    }
  }
  if (local_10 != 0) {
    if (local_10 == 1) {
      local_c = local_c | 2;
    }
    else if (local_10 == 2) {
      local_c = local_c | 1;
    }
  }
  return local_c;
}


//==== 004460d0 FUN_004460d0

void __register FUN_004460d0(int param_1,char param_2)

{
  *(char *)(param_1 + 0x47c) = param_2;
  if ((param_2 == '\0') && (*(int *)(param_1 + 0x480) != 0)) {
    (**(code **)(**(int **)(param_1 + 0x480) + 0xd8))();
  }
  return;
}


//==== 004461e0 FUN_004461e0

void __register FUN_004461e0(int param_1,int *param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 extraout_ECX;
  undefined1 *puVar5;
  undefined1 unaff_DI;
  int *piVar6;
  undefined8 uVar7;
  undefined4 uVar8;
  undefined1 *local_44;
  undefined1 local_40 [24];
  undefined4 local_28 [3];
  int local_1c [4];
  int local_c;
  int *local_8;
  
  piVar6 = local_1c;
  local_c = param_1;
  local_8 = param_2;
  for (iVar4 = 4; iVar4 != 0; iVar4 = iVar4 + -1) {
    *piVar6 = *param_2;
    param_2 = param_2 + 1;
    piVar6 = piVar6 + 1;
  }
  local_44 = (undefined1 *)0x0;
  uVar7 = FUN_0040db40(1,local_40,local_28);
  iVar4 = FUN_0040f650((undefined4 *)uVar7,(int)((ulonglong)uVar7 >> 0x20),extraout_ECX,unaff_DI);
  if (iVar4 == 0) {
    FUN_0049cf80(*(int **)(*(int *)(*(int *)(local_c + -4) + 0x348) + 0x98),
                 *(undefined4 *)(*(int *)(local_c + -4) + 0x9c));
    (**(code **)(**(int **)(*(int *)(*(int *)(local_c + -4) + 0x348) + 0x90) + 0xa4))();
    (**(code **)(**(int **)(*(int *)(local_c + -4) + 0x348) + 0x210))();
    uVar8 = 0xf;
    iVar1 = FUN_004a2960(*(int **)(*(int *)(local_c + -4) + 0x348));
    FUN_0044c1a0(iVar1,local_1c,1,uVar8);
    FUN_0044d710(local_1c,-4,-4);
    piVar6 = local_1c;
    uVar2 = FUN_00446030(*(int *)(local_c + -4));
    FUN_0042d6a0(*(int **)(local_c + -4),(int *)&local_44);
    uVar8 = 0;
    if (local_44 != (undefined1 *)0x0) {
      uVar8 = *(undefined4 *)(local_44 + -4);
    }
    FUN_0042d6a0(*(int **)(local_c + -4),(int *)&local_44);
    puVar5 = local_44;
    if (local_44 == (undefined1 *)0x0) {
      puVar5 = &DAT_006402e0;
    }
    uVar3 = (**(code **)(**(int **)(*(int *)(local_c + -4) + 0x348) + 0x25c))();
    FUN_0044c1e0(uVar3,puVar5,uVar8,uVar2,piVar6);
  }
  FUN_0040ddc0();
  FUN_00403e80((int *)&local_44);
  if (iVar4 != 0) {
    FUN_0040def0();
  }
  return;
}


//==== 00446360 FUN_00446360

void __register FUN_00446360(int param_1,int *param_2)

{
  undefined4 uVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  undefined4 extraout_ECX;
  undefined1 unaff_DI;
  int *piVar5;
  undefined8 uVar6;
  int iVar7;
  int local_50;
  undefined1 local_4c [24];
  undefined4 local_34 [3];
  int local_28 [4];
  undefined4 local_18 [3];
  int local_c;
  int *local_8;
  
  piVar5 = local_28;
  local_c = param_1;
  local_8 = param_2;
  for (iVar4 = 4; iVar4 != 0; iVar4 = iVar4 + -1) {
    *piVar5 = *param_2;
    param_2 = param_2 + 1;
    piVar5 = piVar5 + 1;
  }
  local_50 = 0;
  uVar6 = FUN_0040db40(1,local_4c,local_34);
  iVar4 = FUN_0040f650((undefined4 *)uVar6,(int)((ulonglong)uVar6 >> 0x20),extraout_ECX,unaff_DI);
  if (iVar4 == 0) {
    uVar1 = FUN_0051ce70();
    FUN_0051d8b0(uVar1,2,local_18);
    piVar2 = (int *)FUN_0051ce70();
    piVar5 = local_28;
    uVar1 = 0;
    FUN_004a2960(*(int **)(*(int *)(local_c + -4) + 0x348));
    (**(code **)(*piVar2 + 0x9c))(uVar1,piVar5);
    FUN_0044d710(local_28,-4,-4);
    piVar2 = (int *)FUN_0051ce70();
    FUN_0042d6a0(*(int **)(local_c + -4),&local_50);
    piVar5 = local_28;
    iVar7 = local_50;
    uVar3 = FUN_00446030(*(int *)(local_c + -4));
    (**(code **)(*piVar2 + 0xac))(0,uVar3,piVar5,iVar7);
  }
  FUN_0040ddc0();
  FUN_00403e80(&local_50);
  if (iVar4 != 0) {
    FUN_0040def0();
  }
  return;
}


//==== 00446490 FUN_00446490

void __register FUN_00446490(undefined4 param_1,undefined4 *param_2)

{
  *param_2 = 0x19;
  param_2[1] = 0x19;
  return;
}


//==== 004464c0 FUN_004464c0

void __register FUN_004464c0(int *param_1)

{
  (**(code **)(*param_1 + 0x2b4))(param_1[0x11d] - param_1[0x11b],param_1[0x11c] - param_1[0x11a]);
  (**(code **)(*param_1 + 0xec))();
  (**(code **)(*(int *)param_1[0x120] + 0xd8))();
  (**(code **)(*(int *)param_1[0x120] + 0xd8))();
  return;
}


//==== 00446570 FUN_00446570

void __register FUN_00446570(int *param_1,byte *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined8 uVar4;
  byte *pbVar5;
  undefined1 local_58 [24];
  undefined4 local_40 [4];
  undefined1 local_30 [24];
  undefined4 local_18 [3];
  int *local_c;
  byte *local_8;
  
  pbVar5 = (byte *)0x0;
  local_c = param_1;
  local_8 = param_2;
  uVar4 = FUN_0040db40(1,local_30,local_18);
  iVar1 = FUN_0040f650((undefined4 *)uVar4,(int)((ulonglong)uVar4 >> 0x20),extraout_ECX,(char)pbVar5
                      );
  if ((iVar1 == 0) && ((char)local_c[0x118] == '\0')) {
    *(undefined1 *)(local_c + 0x118) = 1;
    uVar4 = FUN_0040db40(1,local_58,local_40);
    iVar2 = FUN_0040f650((undefined4 *)uVar4,(int)((ulonglong)uVar4 >> 0x20),extraout_ECX_00,0);
    if (iVar2 == 0) {
      FUN_0042d6a0(local_c,(int *)(local_58 + -8));
      iVar3 = FUN_00409b10(pbVar5,local_8);
      if (iVar3 != 0) {
        (**(code **)(*local_c + 0x300))();
      }
      FUN_00430850(local_c,local_8);
      FUN_004464c0(local_c);
    }
    FUN_0040ddc0();
    *(undefined1 *)(local_c + 0x118) = 0;
    if (iVar2 != 0) {
      FUN_0040def0();
    }
  }
  FUN_0040ddc0();
  FUN_00403e80((int *)(local_58 + -8));
  if (iVar1 != 0) {
    FUN_0040def0();
  }
  return;
}


//==== 00446860 FUN_00446860

void __register FUN_00446860(int param_1)

{
  int iVar1;
  int local_1c;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  
  local_8 = param_1;
  local_c = FUN_00440280(DAT_005994c0,(int *)(param_1 + 0x468),0);
  FUN_0043f760(local_c,&local_1c);
  if (local_10 < *(int *)(local_8 + 0x474)) {
    *(int *)(local_8 + 0x46c) = local_10 - (*(int *)(local_8 + 0x474) - *(int *)(local_8 + 0x46c));
    *(int *)(local_8 + 0x474) = local_10;
  }
  if (*(int *)(local_8 + 0x46c) < local_18) {
    iVar1 = (*(int *)(local_8 + 0x474) - *(int *)(local_8 + 0x46c)) + local_18;
    if (local_10 <= iVar1) {
      iVar1 = local_10;
    }
    *(int *)(local_8 + 0x474) = iVar1;
    *(int *)(local_8 + 0x46c) = local_18;
  }
  if (local_14 < *(int *)(local_8 + 0x470)) {
    *(int *)(local_8 + 0x468) = local_14 - (*(int *)(local_8 + 0x470) - *(int *)(local_8 + 0x468));
    *(int *)(local_8 + 0x470) = local_14;
  }
  if (*(int *)(local_8 + 0x468) < local_1c) {
    iVar1 = (*(int *)(local_8 + 0x470) - *(int *)(local_8 + 0x468)) + local_1c;
    if (local_14 <= iVar1) {
      iVar1 = local_14;
    }
    *(int *)(local_8 + 0x470) = iVar1;
    *(int *)(local_8 + 0x468) = local_1c;
  }
  return;
}


//==== 00446be0 FUN_00446be0

void __register FUN_00446be0(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  undefined4 extraout_ECX;
  undefined1 unaff_SI;
  undefined8 uVar3;
  int local_34 [2];
  undefined1 local_2c [24];
  undefined4 local_14 [3];
  int local_8;
  
  local_8 = 0;
  local_34[0] = 0;
  uVar3 = FUN_0040db40(1,local_2c,local_14);
  iVar2 = FUN_0040f650((undefined4 *)uVar3,(int)((ulonglong)uVar3 >> 0x20),extraout_ECX,unaff_SI);
  if (iVar2 == 0) {
    if (*(int *)(param_2 + 0xc) == 0) {
      FUN_00403e80(local_34);
      FUN_00409150(local_34,*(undefined1 **)(param_2 + 0x24),&DAT_005ae5d8/*".wpr"*/,0);
      (**(code **)(**(int **)(param_1 + 0x578) + 0x114))();
      cVar1 = (**(code **)(**(int **)(param_1 + 0x578) + 0xfc))();
      if (cVar1 != '\0') {
        FUN_00409050(&local_8,*(int *)(*(int *)(param_1 + 0x578) + 0x7c));
      }
    }
    else {
      FUN_00409050(&local_8,*(int *)(param_2 + 0xc));
    }
    if (local_8 != 0) {
      FUN_00452dd0(local_8,param_2);
      FUN_00467a90(*(int *)(param_1 + 0x594));
    }
  }
  FUN_0040ddc0();
  FUN_00403e80(local_34);
  FUN_00403e80(&local_8);
  if (iVar2 != 0) {
    FUN_0040def0();
  }
  return;
}


//==== 00446cd0 FUN_00446cd0

void __register FUN_00446cd0(int param_1)

{
  char cVar1;
  int *piVar2;
  
  cVar1 = FUN_004638d0(DAT_00641c90,param_1);
  if (cVar1 == '\0') {
    FUN_004474f0();
    FUN_004638a0(DAT_00641c90);
    piVar2 = FUN_004638a0(DAT_00641c90);
    FUN_00452f70(param_1,(int)piVar2);
    piVar2 = FUN_004638a0(DAT_00641c90);
    FUN_00465560(*(int *)(DAT_006415e0 + 0x590),(int)piVar2);
    FUN_00467a90(*(int *)(DAT_006415e0 + 0x594));
    piVar2 = FUN_004638a0(DAT_00641c90);
    FUN_004633d0((int)piVar2,'\0');
  }
  else {
    FUN_00526af0(0x5ae5ec/*"Project is already opened!"*/);
  }
  return;
}


