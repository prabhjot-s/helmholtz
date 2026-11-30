//==== 00446d60 FormCreate

void __register FormCreate(int *param_1)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  undefined4 extraout_ECX;
  undefined1 unaff_DI;
  int iVar5;
  undefined8 uVar6;
  char *pcStack_44;
  int iStack_40;
  undefined *puStack_3c;
  int *piStack_38;
  byte *pbStack_34;
  byte *apbStack_30 [2];
  undefined1 auStack_28 [24];
  undefined4 auStack_10 [3];
  
  pbStack_34 = (byte *)0x0;
  apbStack_30[0] = (byte *)0x0;
  uVar6 = FUN_0040db40(1,auStack_28,auStack_10);
  iVar2 = FUN_0040f650((undefined4 *)uVar6,(int)((ulonglong)uVar6 >> 0x20),extraout_ECX,unaff_DI);
  if (iVar2 == 0) {
    FUN_00469780(DAT_00641ca0);
    FUN_00409050((int *)(param_1[0x11d] + 0x90),DAT_00641ca0[6]);
    FUN_00409050((int *)(param_1[0x15e] + 0x90),DAT_00641ca0[6]);
    FUN_00403e80((int *)apbStack_30);
    FUN_00409150((int *)apbStack_30,(undefined1 *)DAT_00641ca0[4],"version.ini",0);
    cVar1 = FUN_00450bf0((int)apbStack_30[0],(int *)&DAT_00641cb0);
    if (cVar1 == '\0') {
      FUN_00526af0(0x5ae62c/*"Can't load version.ini, check your program path!"*/);
      FUN_0043d940(param_1);
    }
    piVar3 = FUN_0040cf30((int *)&TStringList_VMT,1);
    param_1[0x163] = (int)piVar3;
    *(undefined4 *)(DAT_005994b0 + 0xd0) = 200;
    *(undefined4 *)(DAT_005994b0 + 200) = 3000;
    FUN_004444c0(DAT_005994b0,0xffffff);
    cVar1 = FUN_00482520(DAT_00641ca0[7]);
    if (cVar1 == '\0') {
      FUN_00482160((byte *)DAT_00641ca0[7]);
    }
    cVar1 = FUN_00482520(DAT_00641ca0[6]);
    if (cVar1 == '\0') {
      FUN_00482160((byte *)DAT_00641ca0[6]);
    }
    FUN_00452550(DAT_00641cd0,(byte *)DAT_00641ca0[7]);
    iVar4 = DAT_00641cd0;
    *(undefined4 *)(DAT_00641cd0 + 0x14) = 0;
    *(undefined4 *)(iVar4 + 0x18) = 0;
    FUN_00403e80((int *)&pbStack_34);
    FUN_00409150((int *)&pbStack_34,"WinISD ",DAT_00641cb0,0);
    FUN_00430850(DAT_006415e0,pbStack_34);
    iVar4 = (*(code *)PTR_TFrame_v27_005dd4e4)();
    param_1[0x166] = iVar4;
    (**(code **)(*(int *)param_1[0x166] + 0x228))();
    iVar4 = (*(code *)PTR_TFrame_v27_005e8160)();
    param_1[0x165] = iVar4;
    (**(code **)(*(int *)param_1[0x165] + 0x228))();
    iVar5 = DAT_00641c90;
    iVar4 = param_1[0x165];
    *(code **)(DAT_00641c90 + 0xc) = FUN_00467c50;
    *(int *)(iVar5 + 0x10) = iVar4;
    iVar4 = (*(code *)PTR_TFrame_v27_005de288)();
    param_1[0x164] = iVar4;
    (**(code **)(*(int *)param_1[0x164] + 0x228))();
    (**(code **)(*(int *)param_1[0x164] + 0x104))();
    FUN_00465560(param_1[0x164],0);
    FUN_00403e80((int *)apbStack_30);
    pcStack_44 = "file://";
    iStack_40 = DAT_00641ca0[4];
    puStack_3c = &DAT_005ae694/*"help"*/;
    piStack_38 = (int *)&DAT_005ae6a8/*"\"*/;
    FUN_004093c0((int *)apbStack_30,(int)&pcStack_44,3,0);
    FUN_00557390(param_1[0x11f],apbStack_30[0]);
    iVar4 = FUN_00412f40();
    if (0 < iVar4) {
      iVar4 = FUN_00412f40();
      if (0 < iVar4) {
        iVar5 = 0;
        do {
          iVar5 = iVar5 + 1;
          FUN_00413cf0(iVar5,(int *)apbStack_30);
          (**(code **)(*(int *)param_1[0x163] + 0xa4))();
        } while (iVar5 < iVar4);
      }
    }
    piVar3 = FUN_00470ba0((int *)&TSignalGenerator_VMT,1);
    param_1[0x162] = (int)piVar3;
    if ((char)piVar3[5] == '\0') {
      (**(code **)(**(int **)(param_1[0x165] + 900) + 0xec))();
      FUN_00430850(*(int **)(param_1[0x165] + 0x380),(byte *)"Signal generator disabled");
      (**(code **)(**(int **)(param_1[0x165] + 0x380) + 0x224))();
    }
    puStack_3c = &LAB_00447980;
    piStack_38 = param_1;
    FUN_00445600(DAT_005994b0,&puStack_3c,0);
  }
  FUN_0040ddc0();
  FUN_00403e80((int *)&pbStack_34);
  FUN_00403e80((int *)apbStack_30);
  if (iVar2 != 0) {
    FUN_0040def0();
  }
  return;
}


//==== 00447120 FormDestroy  // in TfrmMain

void __register FormDestroy(int param_1)

{
  FUN_00465d00(*(int *)(param_1 + 0x590));
  FUN_00462b00(*(int *)(param_1 + 0x598));
  FUN_0048afc0((undefined4 *)(param_1 + 0x58c));
  return;
}


//==== 00447150 FormDropFiles  // in TfrmMain

void __register FormDropFiles(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  undefined4 extraout_ECX;
  undefined1 unaff_DI;
  int iVar3;
  undefined8 uVar4;
  int aiStack_34 [3];
  undefined1 auStack_28 [24];
  undefined4 auStack_10 [3];
  
  aiStack_34[0] = 0;
  aiStack_34[1] = 0;
  uVar4 = FUN_0040db40(1,auStack_28,auStack_10);
  iVar1 = FUN_0040f650((undefined4 *)uVar4,(int)((ulonglong)uVar4 >> 0x20),extraout_ECX,unaff_DI);
  if ((iVar1 == 0) && (-1 < param_4)) {
    iVar3 = -1;
    do {
      iVar3 = iVar3 + 1;
      FUN_00403e80(aiStack_34 + 1);
      FUN_00481dd0(*(int *)(param_3 + iVar3 * 4),aiStack_34);
      FUN_00409050(aiStack_34 + 1,aiStack_34[0]);
      iVar2 = (*DAT_006401dc)();
      if (iVar2 == 0) {
        FUN_00446cd0(*(int *)(param_3 + iVar3 * 4));
      }
    } while (iVar3 < param_4);
  }
  FUN_0040ddc0();
  FUN_00403e80(aiStack_34);
  FUN_00403e80(aiStack_34 + 1);
  if (iVar1 != 0) {
    FUN_0040def0();
  }
  return;
}


//==== 00447200 actAboutExecute  // in TfrmMain

void __register actAboutExecute(void)

{
  if (DAT_00641600 == 0) {
    FUN_00445450(DAT_005994b0,0x5bee54,&DAT_00641600);
  }
  return;
}


//==== 00447220 actCloseProjectExecute  // in TfrmMain

void __register actCloseProjectExecute(int param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = FUN_004638a0(DAT_00641c90);
  if (piVar1 != (int *)0x0) {
    piVar1 = FUN_004638a0(DAT_00641c90);
    if (((char)piVar1[8] != '\0') &&
       (iVar2 = FUN_00526970("Save changes before closing?",0x5ae708/*"Yes to Save, No to lose changes and close, Cancel to not to take any action"*/,0,0,0xb), 1 < iVar2)) {
      if (iVar2 == 2) {
        return;
      }
      if (iVar2 == 6) {
        actSaveProjectExecute(param_1);
      }
    }
    piVar1 = FUN_004638a0(DAT_00641c90);
    FUN_00463b40(DAT_00641c90,(int)piVar1);
    FUN_00467a90(*(int *)(param_1 + 0x594));
    FUN_00467c50();
    piVar1 = FUN_004638a0(DAT_00641c90);
    FUN_00465560(*(int *)(param_1 + 0x590),(int)piVar1);
    (**(code **)(**(int **)(param_1 + 0x598) + 0x2fc))();
  }
  return;
}


//==== 004472f0 actSaveAllExecute  // in TfrmMain

void __register actSaveAllExecute(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = FUN_00463a10(DAT_00641c90);
  if (-1 < iVar1 + -1) {
    iVar3 = -1;
    do {
      iVar3 = iVar3 + 1;
      iVar2 = FUN_00463a20(DAT_00641c90,iVar3);
      if (*(char *)(iVar2 + 0x20) != '\0') {
        iVar2 = FUN_00463a20(DAT_00641c90,iVar3);
        FUN_00446be0(param_1,iVar2);
      }
    } while (iVar3 < iVar1 + -1);
  }
  return;
}


//==== 00447350 actSaveAsExecute  // in TfrmMain

void __register actSaveAsExecute(int param_1)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  undefined4 extraout_ECX;
  undefined1 unaff_SI;
  undefined8 uVar4;
  undefined1 auStack_2c [24];
  undefined4 auStack_14 [3];
  int iStack_8;
  
  iStack_8 = 0;
  uVar4 = FUN_0040db40(1,auStack_2c,auStack_14);
  iVar2 = FUN_0040f650((undefined4 *)uVar4,(int)((ulonglong)uVar4 >> 0x20),extraout_ECX,unaff_SI);
  if (iVar2 == 0) {
    piVar3 = FUN_004638a0(DAT_00641c90);
    if (piVar3[3] == 0) {
      (**(code **)(**(int **)(param_1 + 0x57c/*actSaveProject*/) + 0xec))();
    }
    else {
      (**(code **)(**(int **)(param_1 + 0x578/*dlgSaveProject*/) + 0x114))();
      cVar1 = (**(code **)(**(int **)(param_1 + 0x578/*dlgSaveProject*/) + 0xfc))();
      if (cVar1 != '\0') {
        FUN_00409050(&iStack_8,*(int *)(*(int *)(param_1 + 0x578/*dlgSaveProject*/) + 0x7c));
      }
      cVar1 = FUN_004638d0(DAT_00641c90,iStack_8);
      if (cVar1 == '\0') {
        FUN_00452dd0(iStack_8,(int)piVar3);
        FUN_00467a90(*(int *)(param_1 + 0x594));
      }
      else {
        FUN_00526af0(0x5ae78c/*"Project with given name is already open!"*/);
      }
    }
  }
  FUN_0040ddc0();
  FUN_00403e80(&iStack_8);
  if (iVar2 != 0) {
    FUN_0040def0();
  }
  return;
}


//==== 00447440 FormCloseQuery  // in TfrmMain

void __register FormCloseQuery(int param_1,undefined4 param_2,undefined1 *param_3)

{
  char cVar1;
  int iVar2;
  
  cVar1 = FUN_00463a40(DAT_00641c90);
  if ((cVar1 != '\0') &&
     (iVar2 = FUN_00526970("Save changes before exiting?",0x5ae7c4/*"Yes to Save All before exiting, No to lose changes and exit, Cancel to return to program"*/,0,0,0xb), 1 < iVar2)) {
    if (iVar2 == 2) {
      *param_3 = 0;
    }
    else if (iVar2 == 6) {
      actSaveAllExecute(param_1);
    }
    else if (iVar2 == 7) {
      *param_3 = 1;
    }
  }
  return;
}


//==== 004474a0 MenuItem29Click  // in TfrmMain

void __register MenuItem29Click(void)

{
  FUN_00523560(0,0x5ae858/*"HTML/index.html"*/);
  return;
}


//==== 004474b0 MenuItem31Click  // in TfrmMain

void __register MenuItem31Click(void)

{
  FUN_0044e710("http://www.linearteam.org/");
  return;
}


//==== 004474c0 MenuItem33Click  // in TfrmMain

void __register MenuItem33Click(void)

{
  FUN_0044e710("http://www.facebook.com/WinISD/");
  return;
}


//==== 004474d0 MenuItem35Click  // in TfrmMain

void __register MenuItem35Click(void)

{
  FUN_0044e710("http://www.linearteam.org/winisd/donations");
  return;
}


//==== 004474e0 popOpenProjectPopup  // in TfrmMain

void __register popOpenProjectPopup(int *param_1)

{
  FillOpenProjectButton(param_1);
  return;
}


//==== 004474f0 FUN_004474f0  // in TfrmMain

void __register FUN_004474f0(void)

{
  FUN_00463a90(DAT_00641c90);
  FUN_00463a10(DAT_00641c90);
  return;
}


//==== 00447510 tbOpenProjectClick  // in TfrmMain

void __register tbOpenProjectClick(int param_1)

{
  (**(code **)(**(int **)(param_1 + 0x528/*actOpenProject*/) + 0xec))();
  return;
}


//==== 00447530 tbNewProjectClick  // in TfrmMain

void __register tbNewProjectClick(int param_1)

{
  (**(code **)(**(int **)(param_1 + 0x52c/*actNewProject*/) + 0xec))();
  return;
}


//==== 00447550 FormPaint  // in TfrmMain

void __register FormPaint(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 extraout_ECX;
  int iVar3;
  undefined1 unaff_DI;
  undefined8 uVar4;
  int aiStack_30 [2];
  undefined1 auStack_28 [24];
  undefined4 auStack_10 [3];
  
  aiStack_30[0] = 0;
  uVar4 = FUN_0040db40(1,auStack_28,auStack_10);
  iVar1 = FUN_0040f650((undefined4 *)uVar4,(int)((ulonglong)uVar4 >> 0x20),extraout_ECX,unaff_DI);
  if (iVar1 == 0) {
    iVar2 = (**(code **)(**(int **)(param_1 + 0x58c) + 0x80))();
    if (0 < iVar2) {
      iVar2 = (**(code **)(**(int **)(param_1 + 0x58c) + 0x80))();
      if (-1 < iVar2 + -1) {
        iVar3 = -1;
        do {
          iVar3 = iVar3 + 1;
          (**(code **)(**(int **)(param_1 + 0x58c) + 0x78))();
          FUN_00446cd0(aiStack_30[0]);
        } while (iVar3 < iVar2 + -1);
      }
    }
    (**(code **)(**(int **)(param_1 + 0x58c) + 0xb8))();
  }
  FUN_0040ddc0();
  FUN_00403e80(aiStack_30);
  if (iVar1 != 0) {
    FUN_0040def0();
  }
  return;
}


//==== 00447557 FUN_00447557  // in TfrmMain

void __register FUN_00447557(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined4 extraout_ECX;
  int unaff_EBP;
  undefined1 unaff_DI;
  undefined8 uVar3;
  
  *(undefined4 *)(unaff_EBP + -0x30) = param_1;
  *(undefined4 *)(unaff_EBP + -0x2c) = 0;
  uVar3 = FUN_0040db40(1,unaff_EBP + -0x24,(undefined4 *)(unaff_EBP + -0xc));
  iVar1 = FUN_0040f650((undefined4 *)uVar3,(int)((ulonglong)uVar3 >> 0x20),extraout_ECX,unaff_DI);
  if (iVar1 == 0) {
    iVar2 = (**(code **)(**(int **)(*(int *)(unaff_EBP + -0x30) + 0x58c) + 0x80))();
    if (0 < iVar2) {
      iVar2 = (**(code **)(**(int **)(*(int *)(unaff_EBP + -0x30) + 0x58c) + 0x80))();
      *(int *)(unaff_EBP + -0x34) = iVar2 + -1;
      if (-1 < *(int *)(unaff_EBP + -0x34)) {
        iVar2 = -1;
        do {
          iVar2 = iVar2 + 1;
          (**(code **)(**(int **)(*(int *)(unaff_EBP + -0x30) + 0x58c) + 0x78))();
          FUN_00446cd0(*(int *)(unaff_EBP + -0x2c));
        } while (iVar2 < *(int *)(unaff_EBP + -0x34));
      }
    }
    (**(code **)(**(int **)(*(int *)(unaff_EBP + -0x30) + 0x58c) + 0xb8))();
  }
  FUN_0040ddc0();
  FUN_00403e80((int *)(unaff_EBP + -0x2c));
  if (iVar1 != 0) {
    FUN_0040def0();
  }
  return;
}


//==== 00447640 actOptionsExecute  // in TfrmMain

void __register actOptionsExecute(void)

{
  FUN_0043dc50(DAT_006415f0);
  return;
}


//==== 00447650 actNewProjectExecute  // in TfrmMain

void __register actNewProjectExecute(void)

{
  FUN_0043dc50(DAT_00641870);
  return;
}


//==== 00447660 actOpenProjectExecute  // in TfrmMain

void __register actOpenProjectExecute(int param_1)

{
  char cVar1;
  
  cVar1 = (**(code **)(**(int **)(param_1 + 0x474/*dlgOpenProject*/) + 0xfc))();
  if (cVar1 != '\0') {
    FUN_00446cd0(*(int *)(*(int *)(param_1 + 0x474/*dlgOpenProject*/) + 0x7c));
  }
  return;
}


//==== 00447690 actDatabaseMaintenanceExecute  // in TfrmMain

void __register actDatabaseMaintenanceExecute(void)

{
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_8 = 0;
  uStack_4 = 0;
  FUN_00449530(0,&uStack_8);
  return;
}


//==== 004476c0 tbDriverEditorDragOver  // in TfrmMain

void __register
tbDriverEditorDragOver(undefined4 param_1,undefined4 param_2,int *param_3,undefined1 *param_4)

{
  uint uVar1;
  
  uVar1 = FUN_0040ce00(0x5da624,param_3);
  *param_4 = (char)uVar1;
  return;
}


//==== 004476f0 FillOpenProjectButton  // in TfrmMain

void __register FillOpenProjectButton(int *param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  DWORD DVar4;
  undefined4 extraout_ECX;
  undefined1 unaff_DI;
  undefined8 uVar5;
  byte *local_2a4;
  int local_2a0 [2];
  undefined1 local_298 [24];
  undefined4 local_280 [3];
  OLECHAR local_274 [10];
  int local_260;
  
  FUN_0040e760((byte *)local_274,&DAT_005f1820);
  local_2a4 = (byte *)0x0;
  local_2a0[0] = 0;
  uVar5 = FUN_0040db40(1,local_298,local_280);
  iVar1 = FUN_0040f650((undefined4 *)uVar5,(int)((ulonglong)uVar5 >> 0x20),extraout_ECX,unaff_DI);
  if (iVar1 == 0) {
    FUN_004b4b50(*(int **)(param_1[0x14e] + 0x48));
    FUN_00403e80(local_2a0);
    FUN_00409150(local_2a0,*(undefined1 **)(DAT_00641ca0 + 0x18),"*.wpr",-1);
    iVar2 = local_2a0[0];
    FUN_0040e7c0(local_274,&DAT_005f1820);
    iVar2 = FUN_004827a0(iVar2,0x3f,local_274);
    if (iVar2 == 0) {
      do {
        piVar3 = (int *)(*(code *)PTR_TMenuItem_v27_005fc578)();
        FUN_004819c0(local_260,(undefined1 *)0x0,(int *)&local_2a4);
        FUN_004b4d90((int)piVar3,local_2a4);
        piVar3[0x1c] = (int)&LAB_00447860;
        piVar3[0x1d] = (int)param_1;
        FUN_004b3140(*(int *)(param_1[0x14e] + 0x48),piVar3);
        DVar4 = FUN_00482870((int)local_274);
      } while (DVar4 == 0);
      FUN_004828f0((int)local_274);
    }
  }
  FUN_0040ddc0();
  FUN_00403e80((int *)&local_2a4);
  FUN_00403e80(local_2a0);
  FUN_0040e7c0(local_274,&DAT_005f1820);
  if (iVar1 != 0) {
    FUN_0040def0();
  }
  return;
}


//==== 004478f0 Click_SelectPlotType  // in TfrmMain

void __register Click_SelectPlotType(int param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = FUN_0040ce20(0x5fc4b4,param_2);
  FUN_00430850(*(int **)(param_1 + 0x564/*btnPlotType*/),(byte *)piVar1[0x10]);
  iVar2 = FUN_00462a70(*(int *)(param_1 + 0x598));
  piVar1 = FUN_0040ce20(0x5fc4b4,param_2);
  FUN_0046d2c0(iVar2,piVar1[5]);
  (**(code **)(**(int **)(param_1 + 0x598) + 0x2fc))();
  return;
}


//==== 00447950 actSaveProjectExecute  // in TfrmMain

void __register actSaveProjectExecute(int param_1)

{
  int *piVar1;
  
  piVar1 = FUN_004638a0(DAT_00641c90);
  if (piVar1 != (int *)0x0) {
    piVar1 = FUN_004638a0(DAT_00641c90);
    FUN_00446be0(param_1,(int)piVar1);
  }
  return;
}


//==== 00447aa0 Button3Click  // in TfrmOptions

void __register Button3Click(int param_1)

{
  int iVar1;
  char cVar2;
  int iVar3;
  undefined4 extraout_ECX;
  undefined1 unaff_SI;
  undefined8 uVar4;
  int iStack_38;
  int iStack_34;
  int aiStack_30 [2];
  undefined1 auStack_28 [24];
  undefined4 auStack_10 [3];
  
  iStack_38 = 0;
  iStack_34 = 0;
  aiStack_30[0] = 0;
  uVar4 = FUN_0040db40(1,auStack_28,auStack_10);
  iVar3 = FUN_0040f650((undefined4 *)uVar4,(int)((ulonglong)uVar4 >> 0x20),extraout_ECX,unaff_SI);
  if (iVar3 == 0) {
    FUN_00403e80(aiStack_30);
    FUN_00409150(aiStack_30,*(undefined1 **)(DAT_00641ca0 + 0x20),"unitindex_default_metric.dat",-1)
    ;
    cVar2 = FUN_004824c0(aiStack_30[0]);
    if (cVar2 != '\0') {
      FUN_00403e80(aiStack_30);
      FUN_00409150(aiStack_30,*(undefined1 **)(DAT_00641ca0 + 0x20),"unitindex.dat",-1);
      FUN_00482650(aiStack_30[0]);
      cVar2 = '\0';
      FUN_00403e80(&iStack_34);
      FUN_00409150(&iStack_34,*(undefined1 **)(DAT_00641ca0 + 0x20),"unitindex.dat",0);
      iVar1 = iStack_34;
      FUN_00403e80(&iStack_38);
      FUN_00409150(&iStack_38,*(undefined1 **)(DAT_00641ca0 + 0x20),"unitindex_default_metric.dat",0
                  );
      FUN_004d4750(iStack_38,iVar1,1,cVar2);
      FUN_00448440(param_1);
      FUN_004482f0(param_1);
      if (*(int *)(*(int *)(DAT_006415e0 + 0x590/*Panel6*/) + 0x724) != 0) {
        FUN_0046a220(*(int *)(*(int *)(DAT_006415e0 + 0x590/*Panel6*/) + 0x724),'\x01');
        FUN_00469ed0(*(int *)(*(int *)(DAT_006415e0 + 0x590/*Panel6*/) + 0x724));
      }
    }
  }
  FUN_0040ddc0();
  FUN_00403e80(&iStack_38);
  FUN_00403e80(&iStack_34);
  FUN_00403e80(aiStack_30);
  if (iVar3 != 0) {
    FUN_0040def0();
  }
  return;
}


//==== 00447c10 Button1Click  // in TfrmOptions

void __register Button1Click(int *param_1)

{
  FUN_0043d940(param_1);
  return;
}


//==== 00447c20 Button2Click  // in TfrmOptions

void __register Button2Click(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined1 unaff_DI;
  float10 fVar4;
  undefined8 uVar5;
  uint auStack_30 [2];
  undefined1 auStack_28 [24];
  undefined4 auStack_10 [3];
  
  auStack_30[0] = 0;
  uVar5 = FUN_0040db40(1,auStack_28,auStack_10);
  iVar1 = FUN_0040f650((undefined4 *)uVar5,(int)((ulonglong)uVar5 >> 0x20),extraout_ECX,unaff_DI);
  if (iVar1 == 0) {
    iVar3 = DAT_00641ca0[9];
    iVar2 = FUN_00451040(param_1[0x171]);
    FUN_0042d6a0((int *)param_1[0x171],(int *)auStack_30);
    fVar4 = FUN_00451b70(auStack_30[0],*(undefined4 *)(param_1[0x171] + 0x14),iVar2);
    *(double *)(iVar3 + 0x20) = (double)fVar4;
    iVar2 = FUN_00451040(param_1[0x172]);
    FUN_0042d6a0((int *)param_1[0x172],(int *)auStack_30);
    fVar4 = FUN_00451b70(auStack_30[0],*(undefined4 *)(param_1[0x172] + 0x14),iVar2);
    *(double *)(iVar3 + 0x18) = (double)fVar4;
    iVar2 = FUN_00451040(param_1[0x170]);
    FUN_0042d6a0((int *)param_1[0x170],(int *)auStack_30);
    fVar4 = FUN_00451b70(auStack_30[0],*(undefined4 *)(param_1[0x170] + 0x14),iVar2);
    FUN_00468dd0(iVar3,extraout_EDX,extraout_ECX_00,SUB84((double)fVar4,0),
                 (int)((ulonglong)(double)fVar4 >> 0x20));
    iVar3 = *(int *)(DAT_00641ca0[10] + 0xc);
    FUN_0042d6a0((int *)param_1[0x143],(int *)auStack_30);
    fVar4 = FUN_00450840(auStack_30[0]);
    FUN_00468ef0(iVar3,extraout_EDX_00,extraout_ECX_01,SUB84((double)fVar4,0),
                 (int)((ulonglong)(double)fVar4 >> 0x20));
    FUN_0042d6a0((int *)param_1[0x144],(int *)auStack_30);
    fVar4 = FUN_00450840(auStack_30[0]);
    *(double *)(iVar3 + 0x18) = (double)fVar4;
    FUN_0042d6a0((int *)param_1[0x146],(int *)auStack_30);
    fVar4 = FUN_00450840(auStack_30[0]);
    *(double *)(iVar3 + 0x20) = (double)fVar4;
    FUN_0042d6a0((int *)param_1[0x145],(int *)auStack_30);
    fVar4 = FUN_00450840(auStack_30[0]);
    *(double *)(iVar3 + 0x28) = (double)fVar4;
    FUN_0042d6a0((int *)param_1[0x157],(int *)auStack_30);
    fVar4 = FUN_00450840(auStack_30[0]);
    *(double *)(iVar3 + 0x30) = (double)fVar4;
    FUN_0042d6a0((int *)param_1[0x158],(int *)auStack_30);
    fVar4 = FUN_00450840(auStack_30[0]);
    *(double *)(iVar3 + 0x38) = (double)fVar4;
    FUN_0042d6a0((int *)param_1[0x155],(int *)auStack_30);
    fVar4 = FUN_00450840(auStack_30[0]);
    *(double *)(iVar3 + 0x40) = (double)fVar4;
    FUN_0042d6a0((int *)param_1[0x156],(int *)auStack_30);
    fVar4 = FUN_00450840(auStack_30[0]);
    *(double *)(iVar3 + 0x48) = (double)fVar4;
    FUN_0042d6a0((int *)param_1[0x148],(int *)auStack_30);
    fVar4 = FUN_00450840(auStack_30[0]);
    *(double *)(iVar3 + 0x50) = (double)fVar4;
    FUN_0042d6a0((int *)param_1[0x147],(int *)auStack_30);
    fVar4 = FUN_00450840(auStack_30[0]);
    *(double *)(iVar3 + 0x58) = (double)fVar4;
    iVar2 = FUN_00451040(param_1[0x149]);
    FUN_0042d6a0((int *)param_1[0x149],(int *)auStack_30);
    fVar4 = FUN_00451b70(auStack_30[0],*(undefined4 *)(param_1[0x149] + 0x14),iVar2);
    *(double *)(iVar3 + 0x60) = (double)fVar4;
    iVar2 = FUN_00451040(param_1[0x14a]);
    FUN_0042d6a0((int *)param_1[0x14a],(int *)auStack_30);
    fVar4 = FUN_00451b70(auStack_30[0],*(undefined4 *)(param_1[0x14a] + 0x14),iVar2);
    *(double *)(iVar3 + 0x68) = (double)fVar4;
    FUN_0042d6a0((int *)param_1[0x14b],(int *)auStack_30);
    fVar4 = FUN_00450840(auStack_30[0]);
    *(double *)(iVar3 + 0x70) = (double)fVar4;
    FUN_0042d6a0((int *)param_1[0x14c],(int *)auStack_30);
    fVar4 = FUN_00450840(auStack_30[0]);
    *(double *)(iVar3 + 0x78) = (double)fVar4;
    FUN_0042d6a0((int *)param_1[0x14d],(int *)auStack_30);
    fVar4 = FUN_00450840(auStack_30[0]);
    *(double *)(iVar3 + 0x80) = (double)fVar4;
    FUN_0042d6a0((int *)param_1[0x14e],(int *)auStack_30);
    fVar4 = FUN_00450840(auStack_30[0]);
    *(double *)(iVar3 + 0x88) = (double)fVar4;
    FUN_0042d6a0((int *)param_1[0x14f],(int *)auStack_30);
    fVar4 = FUN_00450840(auStack_30[0]);
    *(double *)(iVar3 + 0x90) = (double)fVar4;
    FUN_0042d6a0((int *)param_1[0x150],(int *)auStack_30);
    fVar4 = FUN_00450840(auStack_30[0]);
    *(double *)(iVar3 + 0x98) = (double)fVar4;
    FUN_0042d6a0((int *)param_1[0x151],(int *)auStack_30);
    fVar4 = FUN_00450840(auStack_30[0]);
    *(double *)(iVar3 + 0xa0) = (double)fVar4;
    FUN_0042d6a0((int *)param_1[0x152],(int *)auStack_30);
    fVar4 = FUN_00450840(auStack_30[0]);
    *(double *)(iVar3 + 0xa8) = (double)fVar4;
    iVar2 = FUN_00451040(param_1[0x153]);
    FUN_0042d6a0((int *)param_1[0x153],(int *)auStack_30);
    fVar4 = FUN_00451b70(auStack_30[0],*(undefined4 *)(param_1[0x153] + 0x14),iVar2);
    *(double *)(iVar3 + 0xb0) = (double)fVar4;
    iVar2 = FUN_00451040(param_1[0x154]);
    FUN_0042d6a0((int *)param_1[0x154],(int *)auStack_30);
    fVar4 = FUN_00451b70(auStack_30[0],*(undefined4 *)(param_1[0x154] + 0x14),iVar2);
    *(double *)(iVar3 + 0xb8) = (double)fVar4;
    FUN_0042d6a0((int *)param_1[0x15b],(int *)auStack_30);
    FUN_00409050(DAT_00641ca0 + 3,auStack_30[0]);
    iVar3 = *(int *)(DAT_00641ca0[10] + 0x10);
    *(undefined4 *)(iVar3 + 0xc) = *(undefined4 *)(param_1[0x15d] + 0x9c);
    *(undefined4 *)(iVar3 + 0x10) = *(undefined4 *)(param_1[0x15e] + 0x9c);
    *(undefined4 *)(iVar3 + 0x18) = *(undefined4 *)(param_1[0x15f] + 0x9c);
    *(undefined4 *)(iVar3 + 0x14) = *(undefined4 *)(param_1[0x166] + 0x9c);
    *(undefined4 *)(iVar3 + 0x1c) = *(undefined4 *)(param_1[0x160] + 0x9c);
    *(undefined4 *)(iVar3 + 0x20) = *(undefined4 *)(param_1[0x161] + 0x9c);
    FUN_00469890(DAT_00641ca0);
    iVar3 = FUN_00462a70(*(int *)(DAT_006415e0 + 0x598/*colorXmaxLine*/));
    FUN_0046cd50(iVar3);
    (**(code **)(**(int **)(DAT_006415e0 + 0x598/*colorXmaxLine*/) + 0x2fc))();
    FUN_0043d940(param_1);
  }
  FUN_0040ddc0();
  FUN_00403e80((int *)auStack_30);
  if (iVar1 != 0) {
    FUN_0040def0();
  }
  return;
}


//==== 00448090 color0dBClick  // in TfrmOptions

void __register color0dBClick(int param_1)

{
  char cVar1;
  
  cVar1 = (**(code **)(**(int **)(param_1 + 0x4b8/*ColorDialog1*/) + 0xfc))();
  if (cVar1 != '\0') {
    (**(code **)(**(int **)(param_1 + 0x574/*color0dB*/) + 0x21c))();
  }
  return;
}


//==== 004480d0 colorOtherClick  // in TfrmOptions

void __register colorOtherClick(int param_1)

{
  char cVar1;
  
  cVar1 = (**(code **)(**(int **)(param_1 + 0x4b8/*ColorDialog1*/) + 0xfc))();
  if (cVar1 != '\0') {
    (**(code **)(**(int **)(param_1 + 0x57c/*colorOther*/) + 0x21c))();
  }
  return;
}


//==== 00448110 color3dBClick  // in TfrmOptions

void __register color3dBClick(int param_1)

{
  char cVar1;
  
  cVar1 = (**(code **)(**(int **)(param_1 + 0x4b8/*ColorDialog1*/) + 0xfc))();
  if (cVar1 != '\0') {
    (**(code **)(**(int **)(param_1 + 0x578/*color3dB*/) + 0x21c))();
  }
  return;
}


//==== 00448150 colorBackClick  // in TfrmOptions

void __register colorBackClick(int param_1)

{
  char cVar1;
  
  cVar1 = (**(code **)(**(int **)(param_1 + 0x4b8/*ColorDialog1*/) + 0xfc))();
  if (cVar1 != '\0') {
    (**(code **)(**(int **)(param_1 + 0x580/*colorBack*/) + 0x21c))();
  }
  return;
}


//==== 00448190 colorLabelClick  // in TfrmOptions

void __register colorLabelClick(int param_1)

{
  char cVar1;
  
  cVar1 = (**(code **)(**(int **)(param_1 + 0x4b8/*ColorDialog1*/) + 0xfc))();
  if (cVar1 != '\0') {
    (**(code **)(**(int **)(param_1 + 0x584/*colorLabel*/) + 0x21c))();
  }
  return;
}


//==== 004481d0 colorXmaxLineClick  // in TfrmOptions

void __register colorXmaxLineClick(int param_1)

{
  char cVar1;
  
  cVar1 = (**(code **)(**(int **)(param_1 + 0x4b8/*ColorDialog1*/) + 0xfc))();
  if (cVar1 != '\0') {
    (**(code **)(**(int **)(param_1 + 0x598/*colorXmaxLine*/) + 0x21c))();
  }
  return;
}


//==== 00448210 FormCreate  // in TfrmOptions

void __register FormCreate(int param_1)

{
  undefined *puVar1;
  
  FUN_0053da90(*(int **)(param_1 + 0x484/*pcConfig*/),*(undefined4 *)(param_1 + 0x4b0/*tsGeneral*/));
  (**(code **)(**(int **)(param_1 + 0x484/*pcConfig*/) + 0x324))();
  FUN_004482f0(param_1);
  puVar1 = FUN_00411cc0();
  FUN_00412360((int)puVar1);
  FUN_0040ee10();
  FUN_00448440(param_1);
  return;
}


//==== 00448260 lblConeExcursionClick  // in TfrmOptions

void __register lblConeExcursionClick(int param_1)

{
  int iVar1;
  undefined4 extraout_ECX;
  undefined1 unaff_BL;
  undefined8 uVar2;
  int iStack_34;
  byte *apbStack_30 [2];
  undefined1 auStack_28 [24];
  undefined4 auStack_10 [3];
  
  iStack_34 = 0;
  apbStack_30[0] = (byte *)0x0;
  uVar2 = FUN_0040db40(1,auStack_28,auStack_10);
  iVar1 = FUN_0040f650((undefined4 *)uVar2,(int)((ulonglong)uVar2 >> 0x20),extraout_ECX,unaff_BL);
  if (iVar1 == 0) {
    FUN_004516e0(*(int **)(param_1 + 0x528/*edExcursionEnd*/),(int *)apbStack_30);
    FUN_00430850(*(int **)(param_1 + 0x4dc/*lblConeExcursion*/),apbStack_30[0]);
    FUN_004516e0(*(int **)(param_1 + 0x524/*edExcursionStart*/),&iStack_34);
    FUN_00403e80(&iStack_34);
  }
  FUN_0040ddc0();
  FUN_00403e80(&iStack_34);
  FUN_00403e80((int *)apbStack_30);
  if (iVar1 != 0) {
    FUN_0040def0();
  }
  return;
}


//==== 004482f0 FUN_004482f0  // in TfrmOptions

void __register FUN_004482f0(int param_1)

{
  int iVar1;
  undefined4 extraout_ECX;
  undefined1 unaff_BL;
  undefined8 uVar2;
  byte *local_30 [2];
  undefined1 local_28 [24];
  undefined4 local_10 [3];
  
  local_30[0] = (byte *)0x0;
  uVar2 = FUN_0040db40(1,local_28,local_10);
  iVar1 = FUN_0040f650((undefined4 *)uVar2,(int)((ulonglong)uVar2 >> 0x20),extraout_ECX,unaff_BL);
  if (iVar1 == 0) {
    FUN_00451410(*(int *)(param_1 + 0x528/*edExcursionEnd*/),(int *)local_30);
    FUN_00430850(*(int **)(param_1 + 0x4dc/*lblConeExcursion*/),local_30[0]);
    FUN_00451410(*(int *)(param_1 + 0x550/*edVelocityEnd*/),(int *)local_30);
    FUN_00430850(*(int **)(param_1 + 0x4f0/*lblVelocity*/),local_30[0]);
    FUN_00451410(*(int *)(param_1 + 0x5c0/*edTemperature*/),(int *)local_30);
    FUN_00430850(*(int **)(param_1 + 0x5b0/*lblTemp*/),local_30[0]);
    FUN_00451410(*(int *)(param_1 + 0x5c4/*edHumidy*/),(int *)local_30);
    FUN_00430850(*(int **)(param_1 + 0x5bc/*lblHumidy*/),local_30[0]);
    FUN_00451410(*(int *)(param_1 + 0x5c8/*edAirPressure*/),(int *)local_30);
    FUN_00430850(*(int **)(param_1 + 0x5b4/*lblAirPressure*/),local_30[0]);
    FUN_00451410(*(int *)(param_1 + 0x5cc/*pnlAirspeed*/),(int *)local_30);
    FUN_00430850(*(int **)(param_1 + 0x5b8/*lblAirSpeed*/),local_30[0]);
    FUN_004098a0(&DAT_005995d0 + *(int *)(DAT_00641ca0 + 0x2c) * 0x15,0,(int *)local_30);
    FUN_00430850(*(int **)(param_1 + 0x4f8/*lblExcursionScale*/),local_30[0]);
    FUN_004098a0(&DAT_005995d0 + *(int *)(DAT_00641ca0 + 0x30) * 0x15,0,(int *)local_30);
    FUN_00430850(*(int **)(param_1 + 0x4fc/*lblVelocityScale*/),local_30[0]);
  }
  FUN_0040ddc0();
  FUN_00403e80((int *)local_30);
  if (iVar1 != 0) {
    FUN_0040def0();
  }
  return;
}


//==== 00448440 FUN_00448440  // in TfrmOptions

void __register FUN_00448440(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 extraout_ECX_03;
  undefined4 extraout_ECX_04;
  undefined4 extraout_ECX_05;
  undefined4 extraout_ECX_06;
  undefined4 extraout_ECX_07;
  undefined4 extraout_ECX_08;
  undefined4 extraout_ECX_09;
  undefined4 extraout_ECX_10;
  undefined4 extraout_ECX_11;
  undefined4 extraout_ECX_12;
  undefined4 extraout_ECX_13;
  undefined4 extraout_ECX_14;
  undefined4 extraout_ECX_15;
  undefined4 extraout_ECX_16;
  undefined4 extraout_ECX_17;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  undefined4 extraout_EDX_02;
  undefined4 extraout_EDX_03;
  undefined4 extraout_EDX_04;
  undefined4 extraout_EDX_05;
  undefined4 extraout_EDX_06;
  undefined4 extraout_EDX_07;
  undefined4 extraout_EDX_08;
  undefined4 extraout_EDX_09;
  undefined4 extraout_EDX_10;
  undefined4 extraout_EDX_11;
  undefined4 extraout_EDX_12;
  undefined4 extraout_EDX_13;
  undefined4 extraout_EDX_14;
  undefined4 extraout_EDX_15;
  undefined4 extraout_EDX_16;
  undefined1 unaff_SI;
  undefined8 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  byte *local_30 [2];
  undefined1 local_28 [24];
  undefined4 local_10 [3];
  
  local_30[0] = (byte *)0x0;
  uVar4 = FUN_0040db40(1,local_28,local_10);
  iVar1 = FUN_0040f650((undefined4 *)uVar4,(int)((ulonglong)uVar4 >> 0x20),extraout_ECX,unaff_SI);
  if (iVar1 == 0) {
    iVar3 = *(int *)(DAT_00641ca0 + 0x24);
    uVar6 = *(undefined4 *)(iVar3 + 0x14);
    uVar5 = *(undefined4 *)(iVar3 + 0x10);
    iVar2 = FUN_00451040(*(int *)(param_1 + 0x5c0/*edTemperature*/));
    FUN_00451dc0(*(undefined4 *)(*(int *)(param_1 + 0x5c0/*edTemperature*/) + 0x14),iVar2,(int *)local_30,uVar5,uVar6
                );
    FUN_00430850(*(int **)(param_1 + 0x5c0/*edTemperature*/),local_30[0]);
    uVar6 = *(undefined4 *)(iVar3 + 0x1c);
    uVar5 = *(undefined4 *)(iVar3 + 0x18);
    iVar2 = FUN_00451040(*(int *)(param_1 + 0x5c8/*edAirPressure*/));
    FUN_00451dc0(*(undefined4 *)(*(int *)(param_1 + 0x5c8/*edAirPressure*/) + 0x14),iVar2,(int *)local_30,uVar5,uVar6
                );
    FUN_00430850(*(int **)(param_1 + 0x5c8/*edAirPressure*/),local_30[0]);
    uVar6 = *(undefined4 *)(iVar3 + 0x24);
    uVar5 = *(undefined4 *)(iVar3 + 0x20);
    iVar3 = FUN_00451040(*(int *)(param_1 + 0x5c4/*edHumidy*/));
    FUN_00451dc0(*(undefined4 *)(*(int *)(param_1 + 0x5c4/*edHumidy*/) + 0x14),iVar3,(int *)local_30,uVar5,uVar6
                );
    FUN_00430850(*(int **)(param_1 + 0x5c4/*edHumidy*/),local_30[0]);
    FUN_00448ad0(param_1);
    iVar3 = *(int *)(*(int *)(DAT_00641ca0 + 0x28) + 0xc);
    FUN_00486110((int *)local_30,extraout_EDX,extraout_ECX_00,*(undefined4 *)(iVar3 + 0x10),
                 *(undefined4 *)(iVar3 + 0x14));
    FUN_00430850(*(int **)(param_1 + 0x50c/*edFreqStart*/),local_30[0]);
    FUN_00486110((int *)local_30,extraout_EDX_00,extraout_ECX_01,*(undefined4 *)(iVar3 + 0x18),
                 *(undefined4 *)(iVar3 + 0x1c));
    FUN_00430850(*(int **)(param_1 + 0x510/*edFreqEnd*/),local_30[0]);
    FUN_00486110((int *)local_30,extraout_EDX_01,extraout_ECX_02,*(undefined4 *)(iVar3 + 0x20),
                 *(undefined4 *)(iVar3 + 0x24));
    FUN_00430850(*(int **)(param_1 + 0x518/*edGainStart*/),local_30[0]);
    FUN_00486110((int *)local_30,extraout_EDX_02,extraout_ECX_03,*(undefined4 *)(iVar3 + 0x28),
                 *(undefined4 *)(iVar3 + 0x2c));
    FUN_00430850(*(int **)(param_1 + 0x514/*edGainEnd*/),local_30[0]);
    FUN_00486110((int *)local_30,extraout_EDX_03,extraout_ECX_04,*(undefined4 *)(iVar3 + 0x30),
                 *(undefined4 *)(iVar3 + 0x34));
    FUN_00430850(*(int **)(param_1 + 0x55c/*edEQtfmagmin*/),local_30[0]);
    FUN_00486110((int *)local_30,extraout_EDX_04,extraout_ECX_05,*(undefined4 *)(iVar3 + 0x38),
                 *(undefined4 *)(iVar3 + 0x3c));
    FUN_00430850(*(int **)(param_1 + 0x560/*edEQtfmagmax*/),local_30[0]);
    FUN_00486110((int *)local_30,extraout_EDX_05,extraout_ECX_06,*(undefined4 *)(iVar3 + 0x40),
                 *(undefined4 *)(iVar3 + 0x44));
    FUN_00430850(*(int **)(param_1 + 0x554/*edGainPhaseStart*/),local_30[0]);
    FUN_00486110((int *)local_30,extraout_EDX_06,extraout_ECX_07,*(undefined4 *)(iVar3 + 0x48),
                 *(undefined4 *)(iVar3 + 0x4c));
    FUN_00430850(*(int **)(param_1 + 0x558/*edGainPhaseEnd*/),local_30[0]);
    FUN_00486110((int *)local_30,extraout_EDX_07,extraout_ECX_08,*(undefined4 *)(iVar3 + 0x50),
                 *(undefined4 *)(iVar3 + 0x54));
    FUN_00430850(*(int **)(param_1 + 0x520/*edSPLStart*/),local_30[0]);
    FUN_00486110((int *)local_30,extraout_EDX_08,extraout_ECX_09,*(undefined4 *)(iVar3 + 0x58),
                 *(undefined4 *)(iVar3 + 0x5c));
    FUN_00430850(*(int **)(param_1 + 0x51c/*edSPLEnd*/),local_30[0]);
    uVar6 = *(undefined4 *)(iVar3 + 100);
    uVar5 = *(undefined4 *)(iVar3 + 0x60);
    iVar2 = FUN_00451040(*(int *)(param_1 + 0x524/*edExcursionStart*/));
    FUN_00451dc0(*(undefined4 *)(*(int *)(param_1 + 0x524/*edExcursionStart*/) + 0x14),iVar2,(int *)local_30,uVar5,uVar6
                );
    FUN_00430850(*(int **)(param_1 + 0x524/*edExcursionStart*/),local_30[0]);
    uVar6 = *(undefined4 *)(iVar3 + 0x6c);
    uVar5 = *(undefined4 *)(iVar3 + 0x68);
    iVar2 = FUN_00451040(*(int *)(param_1 + 0x528/*edExcursionEnd*/));
    FUN_00451dc0(*(undefined4 *)(*(int *)(param_1 + 0x528/*edExcursionEnd*/) + 0x14),iVar2,(int *)local_30,uVar5,uVar6
                );
    FUN_00430850(*(int **)(param_1 + 0x528/*edExcursionEnd*/),local_30[0]);
    FUN_00486110((int *)local_30,extraout_EDX_09,extraout_ECX_10,*(undefined4 *)(iVar3 + 0x70),
                 *(undefined4 *)(iVar3 + 0x74));
    FUN_00430850(*(int **)(param_1 + 0x52c/*edImpedanceStart*/),local_30[0]);
    FUN_00486110((int *)local_30,extraout_EDX_10,extraout_ECX_11,*(undefined4 *)(iVar3 + 0x78),
                 *(undefined4 *)(iVar3 + 0x7c));
    FUN_00430850(*(int **)(param_1 + 0x530/*edImpedanceEnd*/),local_30[0]);
    FUN_00486110((int *)local_30,extraout_EDX_11,extraout_ECX_12,*(undefined4 *)(iVar3 + 0x80),
                 *(undefined4 *)(iVar3 + 0x84));
    FUN_00430850(*(int **)(param_1 + 0x534/*edImpedancePhaseStart*/),local_30[0]);
    FUN_00486110((int *)local_30,extraout_EDX_12,extraout_ECX_13,*(undefined4 *)(iVar3 + 0x88),
                 *(undefined4 *)(iVar3 + 0x8c));
    FUN_00430850(*(int **)(param_1 + 0x538/*edImpedancePhaseEnd*/),local_30[0]);
    FUN_00486110((int *)local_30,extraout_EDX_13,extraout_ECX_14,*(undefined4 *)(iVar3 + 0x90),
                 *(undefined4 *)(iVar3 + 0x94));
    FUN_00430850(*(int **)(param_1 + 0x53c/*edDelayStart*/),local_30[0]);
    FUN_00486110((int *)local_30,extraout_EDX_14,extraout_ECX_15,*(undefined4 *)(iVar3 + 0x98),
                 *(undefined4 *)(iVar3 + 0x9c));
    FUN_00430850(*(int **)(param_1 + 0x540/*edDelayEnd*/),local_30[0]);
    FUN_00486110((int *)local_30,extraout_EDX_15,extraout_ECX_16,*(undefined4 *)(iVar3 + 0xa0),
                 *(undefined4 *)(iVar3 + 0xa4));
    FUN_00430850(*(int **)(param_1 + 0x544/*edMaxPowerStart*/),local_30[0]);
    FUN_00486110((int *)local_30,extraout_EDX_16,extraout_ECX_17,*(undefined4 *)(iVar3 + 0xa8),
                 *(undefined4 *)(iVar3 + 0xac));
    FUN_00430850(*(int **)(param_1 + 0x548/*edMaxPowerEnd*/),local_30[0]);
    uVar6 = *(undefined4 *)(iVar3 + 0xb4);
    uVar5 = *(undefined4 *)(iVar3 + 0xb0);
    iVar2 = FUN_00451040(*(int *)(param_1 + 0x54c/*edVelocityStart*/));
    FUN_00451dc0(*(undefined4 *)(*(int *)(param_1 + 0x54c/*edVelocityStart*/) + 0x14),iVar2,(int *)local_30,uVar5,uVar6
                );
    FUN_00430850(*(int **)(param_1 + 0x54c/*edVelocityStart*/),local_30[0]);
    uVar6 = *(undefined4 *)(iVar3 + 0xbc);
    uVar5 = *(undefined4 *)(iVar3 + 0xb8);
    iVar3 = FUN_00451040(*(int *)(param_1 + 0x550/*edVelocityEnd*/));
    FUN_00451dc0(*(undefined4 *)(*(int *)(param_1 + 0x550/*edVelocityEnd*/) + 0x14),iVar3,(int *)local_30,uVar5,uVar6
                );
    FUN_00430850(*(int **)(param_1 + 0x550/*edVelocityEnd*/),local_30[0]);
    FUN_00430850(*(int **)(param_1 + 0x56c/*edUserName*/),*(byte **)(DAT_00641ca0 + 0xc));
    (**(code **)(**(int **)(param_1 + 0x574/*color0dB*/) + 0x21c))();
    (**(code **)(**(int **)(param_1 + 0x578/*color3dB*/) + 0x21c))();
    (**(code **)(**(int **)(param_1 + 0x598/*colorXmaxLine*/) + 0x21c))();
    (**(code **)(**(int **)(param_1 + 0x57c/*colorOther*/) + 0x21c))();
    (**(code **)(**(int **)(param_1 + 0x580/*colorBack*/) + 0x21c))();
    (**(code **)(**(int **)(param_1 + 0x584/*colorLabel*/) + 0x21c))();
  }
  FUN_0040ddc0();
  FUN_00403e80((int *)local_30);
  if (iVar1 != 0) {
    FUN_0040def0();
  }
  return;
}


//==== 004488e0 lblVelocityClick  // in TfrmOptions

void __register lblVelocityClick(int param_1)

{
  int iVar1;
  undefined4 extraout_ECX;
  undefined1 unaff_BL;
  undefined8 uVar2;
  int iStack_34;
  byte *apbStack_30 [2];
  undefined1 auStack_28 [24];
  undefined4 auStack_10 [3];
  
  iStack_34 = 0;
  apbStack_30[0] = (byte *)0x0;
  uVar2 = FUN_0040db40(1,auStack_28,auStack_10);
  iVar1 = FUN_0040f650((undefined4 *)uVar2,(int)((ulonglong)uVar2 >> 0x20),extraout_ECX,unaff_BL);
  if (iVar1 == 0) {
    FUN_004516e0(*(int **)(param_1 + 0x550/*edVelocityEnd*/),(int *)apbStack_30);
    FUN_00430850(*(int **)(param_1 + 0x4f0/*lblVelocity*/),apbStack_30[0]);
    FUN_004516e0(*(int **)(param_1 + 0x54c/*edVelocityStart*/),&iStack_34);
    FUN_00403e80(&iStack_34);
  }
  FUN_0040ddc0();
  FUN_00403e80(&iStack_34);
  FUN_00403e80((int *)apbStack_30);
  if (iVar1 != 0) {
    FUN_0040def0();
  }
  return;
}


//==== 00448970 lblTempClick  // in TfrmOptions

void __register lblTempClick(int param_1)

{
  int iVar1;
  undefined4 extraout_ECX;
  undefined1 unaff_BL;
  undefined8 uVar2;
  byte *apbStack_30 [2];
  undefined1 auStack_28 [24];
  undefined4 auStack_10 [3];
  
  apbStack_30[0] = (byte *)0x0;
  uVar2 = FUN_0040db40(1,auStack_28,auStack_10);
  iVar1 = FUN_0040f650((undefined4 *)uVar2,(int)((ulonglong)uVar2 >> 0x20),extraout_ECX,unaff_BL);
  if (iVar1 == 0) {
    FUN_004516e0(*(int **)(param_1 + 0x5c0/*edTemperature*/),(int *)apbStack_30);
    FUN_00430850(*(int **)(param_1 + 0x5b0/*lblTemp*/),apbStack_30[0]);
  }
  FUN_0040ddc0();
  FUN_00403e80((int *)apbStack_30);
  if (iVar1 != 0) {
    FUN_0040def0();
  }
  return;
}


//==== 004489e0 lblAirPressureClick  // in TfrmOptions

void __register lblAirPressureClick(int param_1)

{
  int iVar1;
  undefined4 extraout_ECX;
  undefined1 unaff_BL;
  undefined8 uVar2;
  byte *apbStack_30 [2];
  undefined1 auStack_28 [24];
  undefined4 auStack_10 [3];
  
  apbStack_30[0] = (byte *)0x0;
  uVar2 = FUN_0040db40(1,auStack_28,auStack_10);
  iVar1 = FUN_0040f650((undefined4 *)uVar2,(int)((ulonglong)uVar2 >> 0x20),extraout_ECX,unaff_BL);
  if (iVar1 == 0) {
    FUN_004516e0(*(int **)(param_1 + 0x5c8/*edAirPressure*/),(int *)apbStack_30);
    FUN_00430850(*(int **)(param_1 + 0x5b4/*lblAirPressure*/),apbStack_30[0]);
  }
  FUN_0040ddc0();
  FUN_00403e80((int *)apbStack_30);
  if (iVar1 != 0) {
    FUN_0040def0();
  }
  return;
}


//==== 00448a50 lblAirSpeedClick  // in TfrmOptions

void __register lblAirSpeedClick(int param_1)

{
  int iVar1;
  undefined4 extraout_ECX;
  undefined1 unaff_BL;
  undefined8 uVar2;
  byte *apbStack_30 [2];
  undefined1 auStack_28 [24];
  undefined4 auStack_10 [3];
  
  apbStack_30[0] = (byte *)0x0;
  uVar2 = FUN_0040db40(1,auStack_28,auStack_10);
  iVar1 = FUN_0040f650((undefined4 *)uVar2,(int)((ulonglong)uVar2 >> 0x20),extraout_ECX,unaff_BL);
  if (iVar1 == 0) {
    FUN_004516e0(*(int **)(param_1 + 0x5cc/*pnlAirspeed*/),(int *)apbStack_30);
    FUN_00430850(*(int **)(param_1 + 0x5b8/*lblAirSpeed*/),apbStack_30[0]);
  }
  FUN_0040ddc0();
  FUN_00403e80((int *)apbStack_30);
  if (iVar1 != 0) {
    FUN_0040def0();
  }
  return;
}


//==== 00448ac0 edAirPressureChange  // in TfrmOptions

void __register edAirPressureChange(int param_1)

{
  FUN_00448ad0(param_1);
  return;
}


//==== 00448ad0 FUN_00448ad0  // in TfrmOptions

void __register FUN_00448ad0(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined1 unaff_BL;
  float10 fVar4;
  undefined8 uVar5;
  double dVar6;
  undefined1 local_a0 [24];
  undefined4 local_88 [3];
  byte *local_7c;
  uint local_78 [2];
  undefined1 local_70 [24];
  undefined4 local_58 [4];
  undefined1 local_48 [24];
  undefined4 local_30 [3];
  double local_24;
  double local_1c;
  double local_14;
  int local_8;
  
  local_7c = (byte *)0x0;
  local_78[0] = 0;
  local_8 = param_1;
  uVar5 = FUN_0040db40(1,local_48,local_30);
  iVar1 = FUN_0040f650((undefined4 *)uVar5,(int)((ulonglong)uVar5 >> 0x20),extraout_ECX,unaff_BL);
  if (iVar1 == 0) {
    uVar5 = FUN_0040db40(1,local_70,local_58);
    iVar2 = FUN_0040f650((undefined4 *)uVar5,(int)((ulonglong)uVar5 >> 0x20),extraout_ECX_00,
                         (char)iVar1);
    if (iVar2 == 0) {
      iVar3 = FUN_00451040(*(int *)(local_8 + 0x5c4/*edHumidy*/));
      FUN_0042d6a0(*(int **)(local_8 + 0x5c4/*edHumidy*/),(int *)local_78);
      fVar4 = FUN_00451b70(local_78[0],*(undefined4 *)(*(int *)(local_8 + 0x5c4/*edHumidy*/) + 0x14),iVar3);
      local_14 = (double)fVar4;
      iVar3 = FUN_00451040(*(int *)(local_8 + 0x5c8/*edAirPressure*/));
      FUN_0042d6a0(*(int **)(local_8 + 0x5c8/*edAirPressure*/),(int *)local_78);
      fVar4 = FUN_00451b70(local_78[0],*(undefined4 *)(*(int *)(local_8 + 0x5c8/*edAirPressure*/) + 0x14),iVar3);
      local_1c = (double)fVar4;
      iVar3 = FUN_00451040(*(int *)(local_8 + 0x5c0/*edTemperature*/));
      FUN_0042d6a0(*(int **)(local_8 + 0x5c0/*edTemperature*/),(int *)local_78);
      fVar4 = FUN_00451b70(local_78[0],*(undefined4 *)(*(int *)(local_8 + 0x5c0/*edTemperature*/) + 0x14),iVar3);
      local_24 = (double)fVar4;
      FUN_00452ae0();
      fVar4 = FUN_00452b30();
      dVar6 = (double)fVar4;
      iVar3 = FUN_00451040(*(int *)(local_8 + 0x5cc/*pnlAirspeed*/));
      FUN_00451dc0(*(undefined4 *)(*(int *)(local_8 + 0x5cc/*pnlAirspeed*/) + 0x14),iVar3,(int *)&local_7c,
                   SUB84(dVar6,0),(int)((ulonglong)dVar6 >> 0x20));
      FUN_00430850(*(int **)(local_8 + 0x5cc/*pnlAirspeed*/),local_7c);
    }
    FUN_0040ddc0();
    if (iVar2 != 0) {
      uVar5 = FUN_0040db40(1,local_a0,local_88);
      iVar2 = FUN_0040f650((undefined4 *)uVar5,(int)((ulonglong)uVar5 >> 0x20),extraout_ECX_01,
                           (char)iVar1);
      if (iVar2 == 0) {
        FUN_00430850(*(int **)(local_8 + 0x5cc/*pnlAirspeed*/),(byte *)&PTR_LAB_005bb8e0);
      }
      FUN_0040ddc0();
      if (iVar2 != 0) {
        FUN_0040dff0();
      }
      FUN_0040dfe0();
    }
  }
  FUN_0040ddc0();
  FUN_00403e80((int *)&local_7c);
  FUN_00403e80((int *)local_78);
  if (iVar1 != 0) {
    FUN_0040def0();
  }
  return;
}


//==== 00448cb0 edHumidyChange  // in TfrmOptions

void __register edHumidyChange(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 extraout_ECX;
  undefined1 unaff_SI;
  float10 fVar3;
  undefined8 uVar4;
  uint auStack_38 [2];
  undefined1 auStack_30 [24];
  undefined4 auStack_18 [3];
  double dStack_c;
  
  auStack_38[0] = 0;
  uVar4 = FUN_0040db40(1,auStack_30,auStack_18);
  iVar1 = FUN_0040f650((undefined4 *)uVar4,(int)((ulonglong)uVar4 >> 0x20),extraout_ECX,unaff_SI);
  if (iVar1 == 0) {
    iVar2 = FUN_00451040(*(int *)(param_1 + 0x5c4/*edHumidy*/));
    FUN_0042d6a0(*(int **)(param_1 + 0x5c4/*edHumidy*/),(int *)auStack_38);
    fVar3 = FUN_00451b70(auStack_38[0],*(undefined4 *)(*(int *)(param_1 + 0x5c4/*edHumidy*/) + 0x14),iVar2);
    dStack_c = (double)fVar3;
    if ((0.0 <= dStack_c) && (dStack_c <= 1.0)) {
      FUN_00448ad0(param_1);
    }
  }
  FUN_0040ddc0();
  FUN_00403e80((int *)auStack_38);
  if (iVar1 != 0) {
    FUN_0040def0();
  }
  return;
}


//==== 00448d50 edTemperatureChange  // in TfrmOptions

void __register edTemperatureChange(int param_1)

{
  FUN_00448ad0(param_1);
  return;
}


//==== 00448d60 edHumidyExit  // in TfrmOptions

void __register edHumidyExit(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 extraout_ECX;
  undefined1 unaff_SI;
  float10 fVar3;
  undefined8 uVar4;
  uint auStack_38 [2];
  undefined1 auStack_30 [24];
  undefined4 auStack_18 [3];
  double dStack_c;
  
  auStack_38[0] = 0;
  uVar4 = FUN_0040db40(1,auStack_30,auStack_18);
  iVar1 = FUN_0040f650((undefined4 *)uVar4,(int)((ulonglong)uVar4 >> 0x20),extraout_ECX,unaff_SI);
  if (iVar1 == 0) {
    iVar2 = FUN_00451040(*(int *)(param_1 + 0x5c4/*edHumidy*/));
    FUN_0042d6a0(*(int **)(param_1 + 0x5c4/*edHumidy*/),(int *)auStack_38);
    fVar3 = FUN_00451b70(auStack_38[0],*(undefined4 *)(*(int *)(param_1 + 0x5c4/*edHumidy*/) + 0x14),iVar2);
    dStack_c = (double)fVar3;
    if ((dStack_c < 0.0) || (1.0 < dStack_c)) {
      FUN_00526af0(0x5bb8f0/*"Relative humidity must have an value between 0 and 100!"*/);
      (**(code **)(**(int **)(param_1 + 0x5c4/*edHumidy*/) + 0x438))();
    }
  }
  FUN_0040ddc0();
  FUN_00403e80((int *)auStack_38);
  if (iVar1 != 0) {
    FUN_0040def0();
  }
  return;
}


//==== 00448e20 edTemperatureExit  // in TfrmOptions

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __register edTemperatureExit(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 extraout_ECX;
  undefined1 unaff_SI;
  float10 fVar3;
  undefined8 uVar4;
  uint auStack_38 [2];
  undefined1 auStack_30 [24];
  undefined4 auStack_18 [3];
  double dStack_c;
  
  auStack_38[0] = 0;
  uVar4 = FUN_0040db40(1,auStack_30,auStack_18);
  iVar1 = FUN_0040f650((undefined4 *)uVar4,(int)((ulonglong)uVar4 >> 0x20),extraout_ECX,unaff_SI);
  if (iVar1 == 0) {
    iVar2 = FUN_00451040(*(int *)(param_1 + 0x5c0/*edTemperature*/));
    FUN_0042d6a0(*(int **)(param_1 + 0x5c0/*edTemperature*/),(int *)auStack_38);
    fVar3 = FUN_00451b70(auStack_38[0],*(undefined4 *)(*(int *)(param_1 + 0x5c0/*edTemperature*/) + 0x14),iVar2);
    dStack_c = (double)fVar3;
    if ((dStack_c < _DAT_005bb928/*dbl 174.0*/) || (_DAT_005bb930/*dbl 373.0*/ < dStack_c)) {
      FUN_00526af0(0x5bb944/*"Temperature must have a value between 174 and 373 kelvins!"*/);
      (**(code **)(**(int **)(param_1 + 0x5c0/*edTemperature*/) + 0x438))();
    }
  }
  FUN_0040ddc0();
  FUN_00403e80((int *)auStack_38);
  if (iVar1 != 0) {
    FUN_0040def0();
  }
  return;
}


//==== 00448ee0 lblHumidyClick  // in TfrmOptions

void __register lblHumidyClick(int param_1)

{
  int iVar1;
  undefined4 extraout_ECX;
  undefined1 unaff_BL;
  undefined8 uVar2;
  byte *apbStack_30 [2];
  undefined1 auStack_28 [24];
  undefined4 auStack_10 [3];
  
  apbStack_30[0] = (byte *)0x0;
  uVar2 = FUN_0040db40(1,auStack_28,auStack_10);
  iVar1 = FUN_0040f650((undefined4 *)uVar2,(int)((ulonglong)uVar2 >> 0x20),extraout_ECX,unaff_BL);
  if (iVar1 == 0) {
    FUN_004516e0(*(int **)(param_1 + 0x5c4/*edHumidy*/),(int *)apbStack_30);
    FUN_00430850(*(int **)(param_1 + 0x5bc/*lblHumidy*/),apbStack_30[0]);
  }
  FUN_0040ddc0();
  FUN_00403e80((int *)apbStack_30);
  if (iVar1 != 0) {
    FUN_0040def0();
  }
  return;
}


//==== 00448f50 FormKeyDown  // in TfrmOptions

void __register FormKeyDown(int *param_1,undefined4 param_2,short *param_3)

{
  if (*param_3 == 0x1b) {
    FUN_0043d940(param_1);
  }
  return;
}


//==== 00448f70 lblExcursionScaleClick  // in TfrmOptions

void __register lblExcursionScaleClick(int param_1)

{
  int iVar1;
  undefined4 extraout_ECX;
  undefined1 unaff_BL;
  undefined8 uVar2;
  byte *apbStack_30 [2];
  undefined1 auStack_28 [24];
  undefined4 auStack_10 [3];
  
  apbStack_30[0] = (byte *)0x0;
  uVar2 = FUN_0040db40(1,auStack_28,auStack_10);
  iVar1 = FUN_0040f650((undefined4 *)uVar2,(int)((ulonglong)uVar2 >> 0x20),extraout_ECX,unaff_BL);
  if (iVar1 == 0) {
    *(int *)(DAT_00641ca0 + 0x2c) = *(int *)(DAT_00641ca0 + 0x2c) + 1;
    if (2 < *(int *)(DAT_00641ca0 + 0x2c)) {
      *(undefined4 *)(DAT_00641ca0 + 0x2c) = 0;
    }
    FUN_004098a0(&DAT_005995d0 + *(int *)(DAT_00641ca0 + 0x2c) * 0x15,0,(int *)apbStack_30);
    FUN_00430850(*(int **)(param_1 + 0x4f8/*lblExcursionScale*/),apbStack_30[0]);
  }
  FUN_0040ddc0();
  FUN_00403e80((int *)apbStack_30);
  if (iVar1 != 0) {
    FUN_0040def0();
  }
  return;
}


//==== 00449010 lblVelocityScaleClick  // in TfrmOptions

void __register lblVelocityScaleClick(int param_1)

{
  int iVar1;
  undefined4 extraout_ECX;
  undefined1 unaff_BL;
  undefined8 uVar2;
  byte *apbStack_30 [2];
  undefined1 auStack_28 [24];
  undefined4 auStack_10 [3];
  
  apbStack_30[0] = (byte *)0x0;
  uVar2 = FUN_0040db40(1,auStack_28,auStack_10);
  iVar1 = FUN_0040f650((undefined4 *)uVar2,(int)((ulonglong)uVar2 >> 0x20),extraout_ECX,unaff_BL);
  if (iVar1 == 0) {
    *(int *)(DAT_00641ca0 + 0x30) = *(int *)(DAT_00641ca0 + 0x30) + 1;
    if (2 < *(int *)(DAT_00641ca0 + 0x30)) {
      *(undefined4 *)(DAT_00641ca0 + 0x30) = 0;
    }
    FUN_004098a0(&DAT_005995d0 + *(int *)(DAT_00641ca0 + 0x30) * 0x15,0,(int *)apbStack_30);
    FUN_00430850(*(int **)(param_1 + 0x4fc/*lblVelocityScale*/),apbStack_30[0]);
  }
  FUN_0040ddc0();
  FUN_00403e80((int *)apbStack_30);
  if (iVar1 != 0) {
    FUN_0040def0();
  }
  return;
}


//==== 00449110 btnCloseClick  // in TfrmOptions

void __register btnCloseClick(void)

{
  FUN_0043d940(DAT_00641600);
  return;
}


//==== 00449120 FormCreate  // in TfrmOptions

void __register FormCreate(int *param_1)

{
  FUN_004711c0(param_1,0x60);
  return;
}


//==== 00449130 FormShow  // in TfrmOptions

void __register FormShow(int param_1)

{
  char cVar1;
  int iVar2;
  undefined4 extraout_ECX;
  undefined1 unaff_BL;
  undefined8 uVar3;
  int iStack_38;
  int iStack_34;
  byte *apbStack_30 [2];
  undefined1 auStack_28 [24];
  undefined4 auStack_10 [3];
  
  iStack_38 = 0;
  iStack_34 = 0;
  apbStack_30[0] = (byte *)0x0;
  uVar3 = FUN_0040db40(1,auStack_28,auStack_10);
  iVar2 = FUN_0040f650((undefined4 *)uVar3,(int)((ulonglong)uVar3 >> 0x20),extraout_ECX,unaff_BL);
  if (iVar2 == 0) {
    FUN_00403e80((int *)apbStack_30);
    FUN_00409150((int *)apbStack_30,"All Users: ",*(undefined1 **)(DAT_00641ca0 + 0x10),0);
    FUN_00430850(*(int **)(param_1 + 0x470/*GroupBox2*/),apbStack_30[0]);
    FUN_00403e80((int *)apbStack_30);
    FUN_00409150((int *)apbStack_30,"Current User: ",*(undefined1 **)(DAT_00641ca0 + 0x14),0);
    FUN_00430850(*(int **)(param_1 + 0x46c/*Button3*/),apbStack_30[0]);
    FUN_00403e80((int *)apbStack_30);
    FUN_00409150((int *)apbStack_30,"WinISD ",DAT_00641cb0,0);
    FUN_00430850(*(int **)(param_1 + 0x468/*Button2*/),apbStack_30[0]);
    (**(code **)(**(int **)(*(int *)(param_1 + 0x478/*Panel10*/) + 0x3a0) + 0xb8))();
    FUN_00403e80(&iStack_34);
    FUN_00409150(&iStack_34,*(undefined1 **)(DAT_00641ca0 + 0x10),"readme.txt",-1);
    cVar1 = FUN_004824c0(iStack_34);
    if (cVar1 == '\0') {
      (**(code **)(**(int **)(*(int *)(param_1 + 0x478/*Panel10*/) + 0x3a0) + 0xa4))();
    }
    else {
      FUN_00403e80(&iStack_38);
      FUN_00409150(&iStack_38,*(undefined1 **)(DAT_00641ca0 + 0x10),"readme.txt",0);
      (**(code **)(**(int **)(*(int *)(param_1 + 0x478/*Panel10*/) + 0x3a0) + 0xd8))();
    }
  }
  FUN_0040ddc0();
  FUN_00403e80(&iStack_38);
  FUN_00403e80(&iStack_34);
  FUN_00403e80((int *)apbStack_30);
  if (iVar2 != 0) {
    FUN_0040def0();
  }
  return;
}


//==== 004492e0 FormClose  // in TfrmOptions

void __register FormClose(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  *param_3 = 2;
  DAT_00641600 = 0;
  return;
}


//==== 00449300 FormKeyDown  // in TfrmOptions

void __register FormKeyDown(int *param_1,undefined4 param_2,short *param_3)

{
  if (*param_3 == 0x1b) {
    FUN_0043d940(param_1);
  }
  return;
}


//==== 00449320 lblProgramClick  // in TfrmAbout

void __register lblProgramClick(void)

{
  FUN_0044e710("http://www.linearteam.org/");
  return;
}


//==== 00449330 TBXButton1Click  // in TfrmAbout

void __register TBXButton1Click(void)

{
  FUN_0043d940(DAT_00641600);
  return;
}


//==== 00449340 TBXButton2Click  // in TfrmAbout

void __register TBXButton2Click(void)

{
  FUN_0044e710("http://www.linearteam.org/winisd/donations");
  return;
}


//==== 00449530 FUN_00449530  // in TfrmAbout

void __register FUN_00449530(int param_1,undefined4 *param_2)

{
  undefined4 local_c;
  undefined4 local_8;
  
  local_c = *param_2;
  local_8 = param_2[1];
  if (DAT_00641610 == (int *)0x0) {
    FUN_00445450(DAT_005994b0,0x5c0494,&DAT_00641610);
  }
  else {
    FUN_004284f0(DAT_00641610);
  }
  FUN_004496c0((int)DAT_00641610,param_1,&local_c);
  return;
}


//==== 00449590 DrawUnitLabels  // in TfrmAbout

void __register DrawUnitLabels(int param_1)

{
  FUN_00469ed0(*(int *)(param_1 + 0x748));
  return;
}


//==== 004495a0 FormShow  // in TfrmAbout

void __register FormShow(int param_1)

{
  ClearFields(param_1);
  FUN_0046a220(*(int *)(param_1 + 0x748),'\0');
  DrawUnitLabels(param_1);
  return;
}


//==== 004495c0 FUN_004495c0  // in TfrmAbout

void __register FUN_004495c0(int param_1)

{
  int iVar1;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_EDX;
  undefined1 unaff_BL;
  undefined8 uVar2;
  byte *local_30 [2];
  undefined1 local_28 [24];
  undefined4 local_10 [3];
  
  local_30[0] = (byte *)0x0;
  uVar2 = FUN_0040db40(1,local_28,local_10);
  iVar1 = FUN_0040f650((undefined4 *)uVar2,(int)((ulonglong)uVar2 >> 0x20),extraout_ECX,unaff_BL);
  if (iVar1 == 0) {
    FUN_0046a220(*(int *)(param_1 + 0x748),'\0');
    (**(code **)(**(int **)(param_1 + 0x718) + 0x4a4))();
    FUN_00430850(*(int **)(param_1 + 0x648),*(byte **)(*(int *)(param_1 + 0x750) + 0x20));
    FUN_00430850(*(int **)(param_1 + 0x64c),*(byte **)(*(int *)(param_1 + 0x750) + 0x24));
    FUN_00430850(*(int **)(param_1 + 0x650),*(byte **)(*(int *)(param_1 + 0x750) + 0x28));
    FUN_00430850(*(int **)(param_1 + 0x644),*(byte **)(*(int *)(param_1 + 0x750) + 0x2c));
    FUN_00430850(*(int **)(param_1 + 0x714),*(byte **)(*(int *)(param_1 + 0x750) + 0x30));
    FUN_00487e30((int *)local_30,extraout_EDX,extraout_ECX_00,
                 *(undefined4 *)(*(int *)(param_1 + 0x750) + 0x38),
                 *(undefined4 *)(*(int *)(param_1 + 0x750) + 0x3c));
    FUN_00430850(*(int **)(param_1 + 0x654),local_30[0]);
  }
  FUN_0040ddc0();
  FUN_00403e80((int *)local_30);
  if (iVar1 != 0) {
    FUN_0040def0();
  }
  return;
}


//==== 004496c0 FUN_004496c0  // in TfrmAbout

void __register FUN_004496c0(int param_1,int param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  
  uVar1 = param_3[1];
  *(undefined4 *)(param_1 + 0x758) = *param_3;
  *(undefined4 *)(param_1 + 0x75c) = uVar1;
  if (param_2 == 0) {
    (**(code **)(**(int **)(param_1 + 0x740) + 0x220))();
  }
  else {
    (**(code **)(**(int **)(param_1 + 0x74c) + 0x70))();
    (**(code **)(**(int **)(param_1 + 0x750) + 0x70))();
    *(int *)(param_1 + 0x754) = param_2;
    (**(code **)(**(int **)(param_1 + 0x740) + 0x220))();
  }
  FUN_004495c0(param_1);
  return;
}


//==== 00449760 btnCloseClick  // in TfrmAbout

void __register btnCloseClick(int *param_1)

{
  if (param_1[0x1d6] != 0) {
    (*(code *)param_1[0x1d6])();
  }
  FUN_0043d940(param_1);
  return;
}


//==== 00449790 FormClose  // in TfrmAbout

void __register FormClose(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  *param_3 = 2;
  DAT_00641610 = 0;
  return;
}


//==== 004497b0 ClearFields  // in TfrmAbout

void __register ClearFields(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_EDX;
  int iVar5;
  undefined1 unaff_DI;
  float10 fVar6;
  undefined8 uVar7;
  byte *local_30 [2];
  undefined1 local_28 [24];
  undefined4 local_10 [3];
  
  local_30[0] = (byte *)0x0;
  uVar7 = FUN_0040db40(1,local_28,local_10);
  iVar1 = FUN_0040f650((undefined4 *)uVar7,(int)((ulonglong)uVar7 >> 0x20),extraout_ECX,unaff_DI);
  if (iVar1 == 0) {
    iVar2 = FUN_004788b0(param_1);
    if (-1 < iVar2 + -1) {
      iVar5 = -1;
      do {
        iVar5 = iVar5 + 1;
        piVar3 = (int *)FUN_00478890(param_1,iVar5);
        uVar4 = FUN_0040ce00(0x619b7c,piVar3);
        if ((char)uVar4 == '\0') {
          uVar4 = FUN_0040ce00(0x61a034,piVar3);
          if ((char)uVar4 != '\0') {
            piVar3 = FUN_0040ce20(0x61a034,piVar3);
            FUN_00430850(piVar3,(byte *)0x0);
          }
        }
        else {
          piVar3 = FUN_0040ce20(0x619b7c,piVar3);
          FUN_00430850(piVar3,(byte *)0x0);
        }
      } while (iVar5 < iVar2 + -1);
    }
    FUN_00461140(*(int *)(param_1 + 0x750));
    fVar6 = FUN_00487db0();
    *(double *)(*(int *)(param_1 + 0x750) + 0x38) = (double)fVar6;
    fVar6 = FUN_00487db0();
    *(double *)(*(int *)(param_1 + 0x750) + 0x40) = (double)fVar6;
    FUN_00409050((int *)(*(int *)(param_1 + 0x750) + 0x2c),*(int *)(DAT_00641ca0 + 0xc));
    fVar6 = FUN_00487db0();
    FUN_00487e30((int *)local_30,extraout_EDX,extraout_ECX_00,SUB84((double)fVar6,0),
                 (int)((ulonglong)(double)fVar6 >> 0x20));
    FUN_00430850(*(int **)(param_1 + 0x654),local_30[0]);
    FUN_00430850(*(int **)(param_1 + 0x644),*(byte **)(DAT_00641ca0 + 0xc));
  }
  FUN_0040ddc0();
  FUN_00403e80((int *)local_30);
  if (iVar1 != 0) {
    FUN_0040def0();
  }
  return;
}


//==== 00449900 FUN_00449900  // in TfrmAbout

void __register FUN_00449900(int param_1)

{
  int iVar1;
  undefined4 extraout_ECX;
  undefined1 unaff_BL;
  undefined8 uVar2;
  int local_30 [2];
  undefined1 local_28 [24];
  undefined4 local_10 [3];
  
  local_30[0] = 0;
  uVar2 = FUN_0040db40(1,local_28,local_10);
  iVar1 = FUN_0040f650((undefined4 *)uVar2,(int)((ulonglong)uVar2 >> 0x20),extraout_ECX,unaff_BL);
  if (iVar1 == 0) {
    FUN_00469f80(*(int *)(param_1 + 0x748));
    FUN_0042d6a0(*(int **)(param_1 + 0x648),local_30);
    FUN_00409050((int *)(*(int *)(param_1 + 0x750) + 0x20),local_30[0]);
    FUN_0042d6a0(*(int **)(param_1 + 0x64c),local_30);
    FUN_00409050((int *)(*(int *)(param_1 + 0x750) + 0x24),local_30[0]);
    FUN_0042d6a0(*(int **)(param_1 + 0x650),local_30);
    FUN_00409050((int *)(*(int *)(param_1 + 0x750) + 0x28),local_30[0]);
    FUN_0042d6a0(*(int **)(param_1 + 0x644),local_30);
    FUN_00409050((int *)(*(int *)(param_1 + 0x750) + 0x2c),local_30[0]);
    FUN_0042d6a0(*(int **)(param_1 + 0x714),local_30);
    FUN_00409050((int *)(*(int *)(param_1 + 0x750) + 0x30),local_30[0]);
  }
  FUN_0040ddc0();
  FUN_00403e80(local_30);
  if (iVar1 != 0) {
    FUN_0040def0();
  }
  return;
}


//==== 004499f0 btnSaveClick  // in TfrmDriverEditor

void __register btnSaveClick(int *param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined1 unaff_BL;
  undefined8 uVar4;
  short sVar5;
  undefined1 auStack_70 [24];
  int iStack_58;
  int iStack_54;
  int iStack_50;
  undefined *puStack_4c;
  int iStack_48;
  undefined4 uStack_44;
  int aiStack_40 [3];
  undefined1 auStack_34 [24];
  undefined4 auStack_1c [3];
  int *piStack_10;
  int *piStack_c;
  undefined4 uStack_8;
  
  iStack_58 = 0;
  iStack_54 = 0;
  aiStack_40[0] = 0;
  aiStack_40[1] = 0;
  piStack_c = param_1;
  uStack_8 = param_2;
  uVar4 = FUN_0040db40(1,auStack_34,auStack_1c);
  iVar2 = FUN_0040f650((undefined4 *)uVar4,(int)((ulonglong)uVar4 >> 0x20),extraout_ECX,unaff_BL);
  if (iVar2 == 0) {
    if (piStack_c[0x1d5] == 0) {
      FUN_00403e80(aiStack_40);
      sVar5 = 0;
      FUN_0042d6a0((int *)piStack_c[0x193],&iStack_54);
      iStack_50 = iStack_54;
      puStack_4c = &DAT_005c1880/*" "*/;
      FUN_0042d6a0((int *)piStack_c[0x194],&iStack_58);
      iStack_48 = iStack_58;
      uStack_44 = *(undefined4 *)(piStack_c[0x163] + 0x78);
      FUN_004093c0(aiStack_40,(int)&iStack_50,3,sVar5);
      FUN_004507a0(aiStack_40[0],aiStack_40 + 1);
      (**(code **)(*(int *)piStack_c[0x163] + 0x114))();
      cVar1 = (**(code **)(*(int *)piStack_c[0x163] + 0xfc))();
      if (cVar1 == '\0') goto LAB_00449bfa;
      FUN_00449900((int)piStack_c);
      piStack_10 = (int *)(*(code *)PTR_TIniFile_v3_006344e8)(0);
      uVar4 = FUN_0040db40(1,auStack_70,&puStack_4c);
      iVar3 = FUN_0040f650((undefined4 *)uVar4,(int)((ulonglong)uVar4 >> 0x20),extraout_ECX_00,
                           (char)iVar2);
      if (iVar3 == 0) {
        FUN_00453920(piStack_10,piStack_c[0x1d4]);
        (**(code **)(*(int *)piStack_c[0x1d3] + 0x70))();
        FUN_004613e0(piStack_c[0x1d3],*(byte **)(piStack_c[0x163] + 0x7c));
      }
      FUN_0040ddc0();
      FUN_0040d020(piStack_10);
      if (iVar3 != 0) {
        FUN_0040def0();
      }
      if (DAT_00641cd0 != 0) {
        FUN_00452540(DAT_00641cd0);
      }
    }
    else {
      FUN_00449900((int)piStack_c);
      (**(code **)(*(int *)piStack_c[0x1d5] + 0x70))();
    }
    if (piStack_c[0x1d6] != 0) {
      (*(code *)piStack_c[0x1d6])();
    }
    FUN_0043d940(piStack_c);
  }
LAB_00449bfa:
  FUN_0040ddc0();
  FUN_00403e80(&iStack_58);
  FUN_00403e80(&iStack_54);
  FUN_00403e80(aiStack_40);
  FUN_00403e80(aiStack_40 + 1);
  if (iVar2 != 0) {
    FUN_0040def0();
  }
  return;
}


//==== 00449c30 FormCreate  // in TfrmDriverEditor

void __register FormCreate(int param_1)

{
  int *piVar1;
  
  *(undefined1 *)(param_1 + 0x744) = 1;
  FUN_0053da90(*(int **)(param_1 + 0x470/*pgDriverData*/),*(undefined4 *)(param_1 + 0x474/*tabGeneral*/));
  FUN_00409050((int *)(*(int *)(param_1 + 0x58c/*dlgSave*/) + 0x90),*(int *)(DAT_00641ca0 + 0x1c));
  FUN_00409050((int *)(*(int *)(param_1 + 0x590/*dlgOpen*/) + 0x90),*(int *)(DAT_00641ca0 + 0x1c));
  piVar1 = FUN_00461310((int *)&TDriverObject_VMT,1);
  *(int **)(param_1 + 0x74c) = piVar1;
  piVar1 = FUN_00461310((int *)&TDriverObject_VMT,1);
  *(int **)(param_1 + 0x750) = piVar1;
  piVar1 = FUN_00469db0((int *)&TUnitHelper_VMT,1);
  *(int **)(param_1 + 0x748) = piVar1;
  FUN_00469ce0((int)piVar1,*(int *)(param_1 + 0x660/*edQts*/),*(int *)(param_1 + 0x750) + 0xb8,
               *(int *)(param_1 + 0x750) + 0x1da,0);
  FUN_00469ce0((int)piVar1,*(int *)(param_1 + 0x65c/*edQms*/),*(int *)(param_1 + 0x750) + 0xa8,
               *(int *)(param_1 + 0x750) + 0x1d8,0);
  FUN_00469ce0((int)piVar1,*(int *)(param_1 + 0x658/*edQes*/),*(int *)(param_1 + 0x750) + 0xb0,
               *(int *)(param_1 + 0x750) + 0x1d9,0);
  FUN_00469ce0((int)piVar1,*(int *)(param_1 + 0x67c/*edFs*/),*(int *)(param_1 + 0x750) + 0x50,
               *(int *)(param_1 + 0x750) + 0x1cd,*(int *)(param_1 + 0x4d4/*lblFs*/));
  FUN_00469ce0((int)piVar1,*(int *)(param_1 + 0x668/*edVas*/),*(int *)(param_1 + 0x750) + 0xe0,
               *(int *)(param_1 + 0x750) + 0x1df,*(int *)(param_1 + 0x4f4/*lblVas*/));
  FUN_00469ce0((int)piVar1,*(int *)(param_1 + 0x664/*edRe*/),*(int *)(param_1 + 0x750) + 0x68,
               *(int *)(param_1 + 0x750) + 0x1d0,*(int *)(param_1 + 0x4d8/*lblRe*/));
  FUN_00469ce0((int)piVar1,*(int *)(param_1 + 0x680/*edLe*/),*(int *)(param_1 + 0x750) + 0x70,
               *(int *)(param_1 + 0x750) + 0x1d1,*(int *)(param_1 + 0x4e0/*lblLe*/));
  FUN_00469ce0((int)piVar1,*(int *)(param_1 + 0x6bc/*edfLe*/),*(int *)(param_1 + 0x750) + 0x78,
               *(int *)(param_1 + 0x750) + 0x1d2,*(int *)(param_1 + 0x580/*lblfLe*/));
  FUN_00469ce0((int)piVar1,*(int *)(param_1 + 0x6b8/*edKLe*/),*(int *)(param_1 + 0x750) + 0x80,
               *(int *)(param_1 + 0x750) + 0x1d3,*(int *)(param_1 + 0x584/*lblKLe*/));
  FUN_00469ce0((int)piVar1,*(int *)(param_1 + 0x684/*edPe*/),*(int *)(param_1 + 0x750) + 0x58,
               *(int *)(param_1 + 0x750) + 0x1ce,*(int *)(param_1 + 0x4ec/*lblPe*/));
  FUN_00469ce0((int)piVar1,*(int *)(param_1 + 0x5f4/*eddia*/),*(int *)(param_1 + 0x750) + 0xe8,
               *(int *)(param_1 + 0x750) + 0x1e0,*(int *)(param_1 + 0x5f8/*lblDia*/));
  FUN_00469ce0((int)piVar1,*(int *)(param_1 + 0x688/*edBL*/),*(int *)(param_1 + 0x750) + 0x88,
               *(int *)(param_1 + 0x750) + 0x1d4,*(int *)(param_1 + 0x588/*lblBl*/));
  FUN_00469ce0((int)piVar1,*(int *)(param_1 + 0x68c/*edSPL*/),*(int *)(param_1 + 0x750) + 0x60,
               *(int *)(param_1 + 0x750) + 0x1cf,*(int *)(param_1 + 0x4f0/*lblSPL*/));
  FUN_00469ce0((int)piVar1,*(int *)(param_1 + 0x670/*edXmax*/),*(int *)(param_1 + 0x750) + 0x90,
               *(int *)(param_1 + 0x750) + 0x1d5,*(int *)(param_1 + 0x4dc/*lblXmax*/));
  FUN_00469ce0((int)piVar1,*(int *)(param_1 + 0x690/*edSd*/),*(int *)(param_1 + 0x750) + 0xd0,
               *(int *)(param_1 + 0x750) + 0x1dd,*(int *)(param_1 + 0x4e8/*lblSd*/));
  FUN_00469ce0((int)piVar1,*(int *)(param_1 + 0x6a0/*edZ*/),*(int *)(param_1 + 0x750) + 0x48,
               *(int *)(param_1 + 0x750) + 0x1cc,*(int *)(param_1 + 0x4fc/*lblZ*/));
  FUN_00469ce0((int)piVar1,*(int *)(param_1 + 0x694/*edno*/),*(int *)(param_1 + 0x750) + 0xf8,
               *(int *)(param_1 + 0x750) + 0x1e2,*(int *)(param_1 + 0x574/*lblNo*/));
  FUN_00469ce0((int)piVar1,*(int *)(param_1 + 0x6e0/*edEBP*/),*(int *)(param_1 + 0x750) + 0x150,
               *(int *)(param_1 + 0x750) + 0x1ed,*(int *)(param_1 + 0x5e4/*lblEBP*/));
  FUN_00469ce0((int)piVar1,*(int *)(param_1 + 0x69c/*edRms*/),*(int *)(param_1 + 0x750) + 0xc0,
               *(int *)(param_1 + 0x750) + 0x1db,*(int *)(param_1 + 0x50c/*lblRms*/));
  FUN_00469ce0((int)piVar1,*(int *)(param_1 + 0x678/*edCms*/),*(int *)(param_1 + 0x750) + 0xa0,
               *(int *)(param_1 + 0x750) + 0x1d7,*(int *)(param_1 + 0x508/*lblCms*/));
  FUN_00469ce0((int)piVar1,*(int *)(param_1 + 0x66c/*edMms*/),*(int *)(param_1 + 0x750) + 200,
               *(int *)(param_1 + 0x750) + 0x1dc,*(int *)(param_1 + 0x504/*lblMms*/));
  FUN_00469ce0((int)piVar1,*(int *)(param_1 + 0x674/*edDd*/),*(int *)(param_1 + 0x750) + 0xf0,
               *(int *)(param_1 + 0x750) + 0x1e1,*(int *)(param_1 + 0x510/*lblDd*/));
  FUN_00469ce0((int)piVar1,*(int *)(param_1 + 0x698/*edVd*/),*(int *)(param_1 + 0x750) + 0xd8,
               *(int *)(param_1 + 0x750) + 0x1de,*(int *)(param_1 + 0x514/*lblVd*/));
  FUN_00469ce0((int)piVar1,*(int *)(param_1 + 0x6ac/*edXlim*/),*(int *)(param_1 + 0x750) + 0x98,
               *(int *)(param_1 + 0x750) + 0x1d6,*(int *)(param_1 + 0x548/*lblXlim*/));
  FUN_00469ce0((int)piVar1,*(int *)(param_1 + 0x6d8/*edSPLmax*/),*(int *)(param_1 + 0x750) + 0x118,
               *(int *)(param_1 + 0x750) + 0x1e6,*(int *)(param_1 + 0x5d4/*lblSPLmax*/));
  FUN_00469ce0((int)piVar1,*(int *)(param_1 + 0x6c8/*edSPLmaxLF*/),*(int *)(param_1 + 0x750) + 0x120,
               *(int *)(param_1 + 0x750) + 0x1e7,*(int *)(param_1 + 0x5b8/*lblSPLmaxLF*/));
  FUN_00469ce0((int)piVar1,*(int *)(param_1 + 0x6a4/*edHc*/),*(int *)(param_1 + 0x750) + 0x108,
               *(int *)(param_1 + 0x750) + 0x1e4,*(int *)(param_1 + 0x568/*lblHc*/));
  FUN_00469ce0((int)piVar1,*(int *)(param_1 + 0x6a8/*edHg*/),*(int *)(param_1 + 0x750) + 0x110,
               *(int *)(param_1 + 0x750) + 0x1e5,*(int *)(param_1 + 0x56c/*lblHg*/));
  FUN_00469ce0((int)piVar1,*(int *)(param_1 + 0x6b0/*edUSPL*/),*(int *)(param_1 + 0x750) + 0x128,
               *(int *)(param_1 + 0x750) + 0x1e8,*(int *)(param_1 + 0x570/*lblUSPL*/));
  FUN_00469d50((int)piVar1,*(int *)(param_1 + 0x6b4/*edNumVC*/),*(int *)(param_1 + 0x750) + 0x100);
  FUN_00469ce0((int)piVar1,*(int *)(param_1 + 0x6cc/*edAlfaVC*/),*(int *)(param_1 + 0x750) + 0x130,
               *(int *)(param_1 + 0x750) + 0x1e9,*(int *)(param_1 + 0x5b4/*lblAlfaVC*/));
  FUN_00469ce0((int)piVar1,*(int *)(param_1 + 0x6e4/*edGamma*/),*(int *)(param_1 + 0x750) + 0x148,
               *(int *)(param_1 + 0x750) + 0x1ec,*(int *)(param_1 + 0x5fc/*lblGamma*/));
  FUN_00469ce0((int)piVar1,*(int *)(param_1 + 0x6dc/*edRme*/),*(int *)(param_1 + 0x750) + 0x158,
               *(int *)(param_1 + 0x750) + 0x1ee,*(int *)(param_1 + 0x5e8/*lblRme*/));
  FUN_00469ce0((int)piVar1,*(int *)(param_1 + 0x6c4/*edMpow*/),*(int *)(param_1 + 0x750) + 0x160,
               *(int *)(param_1 + 0x750) + 0x1ef,*(int *)(param_1 + 0x5bc/*lblMpow*/));
  FUN_00469ce0((int)piVar1,*(int *)(param_1 + 0x6d4/*edMcost*/),*(int *)(param_1 + 0x750) + 0x168,
               *(int *)(param_1 + 0x750) + 0x1f0,*(int *)(param_1 + 0x5d8/*lblMcost*/));
  FUN_00469ce0((int)piVar1,*(int *)(param_1 + 0x6f0/*edGloss*/),*(int *)(param_1 + 0x750) + 0x170,
               *(int *)(param_1 + 0x750) + 0x1f1,*(int *)(param_1 + 0x614/*lblGloss*/));
  FUN_00469ce0((int)piVar1,*(int *)(param_1 + 0x6ec/*edRt*/),*(int *)(param_1 + 0x750) + 0x138,
               *(int *)(param_1 + 0x750) + 0x1ea,*(int *)(param_1 + 0x604/*lblRt*/));
  FUN_00469ce0((int)piVar1,*(int *)(param_1 + 0x6e8/*edCt*/),*(int *)(param_1 + 0x750) + 0x140,
               *(int *)(param_1 + 0x750) + 0x1eb,*(int *)(param_1 + 0x60c/*lblCt*/));
  FUN_00469ce0((int)piVar1,*(int *)(param_1 + 0x6c0/*edC*/),*(int *)(param_1 + 0x750) + 0x178,
               *(int *)(param_1 + 0x750) + 0x1fb,*(int *)(param_1 + 0x5c0/*lblC*/));
  FUN_00469ce0((int)piVar1,*(int *)(param_1 + 0x6d0/*edRoo*/),*(int *)(param_1 + 0x750) + 0x180,
               *(int *)(param_1 + 0x750) + 0x1fc,*(int *)(param_1 + 0x5c8/*lblRoo*/));
  FUN_00469ce0((int)piVar1,*(int *)(param_1 + 0x6f4/*edThick*/),*(int *)(param_1 + 0x750) + 0x188,
               *(int *)(param_1 + 0x750) + 0x1f2,*(int *)(param_1 + 0x61c/*lblThick*/));
  FUN_00469ce0((int)piVar1,*(int *)(param_1 + 0x6f8/*edDepth*/),*(int *)(param_1 + 0x750) + 400,
               *(int *)(param_1 + 0x750) + 499,*(int *)(param_1 + 0x620/*lblDepth*/));
  FUN_00469ce0((int)piVar1,*(int *)(param_1 + 0x6fc/*edMagDepth*/),*(int *)(param_1 + 0x750) + 0x198,
               *(int *)(param_1 + 0x750) + 500,*(int *)(param_1 + 0x624/*lblMagDepth*/));
  FUN_00469ce0((int)piVar1,*(int *)(param_1 + 0x700/*edMagnet*/),*(int *)(param_1 + 0x750) + 0x1a0,
               *(int *)(param_1 + 0x750) + 0x1f5,*(int *)(param_1 + 0x628/*lblMagnet*/));
  FUN_00469ce0((int)piVar1,*(int *)(param_1 + 0x704/*edBasket*/),*(int *)(param_1 + 0x750) + 0x1a8,
               *(int *)(param_1 + 0x750) + 0x1f6,*(int *)(param_1 + 0x62c/*lblBasket*/));
  FUN_00469ce0((int)piVar1,*(int *)(param_1 + 0x70c/*edOuter*/),*(int *)(param_1 + 0x750) + 0x1b0,
               *(int *)(param_1 + 0x750) + 0x1f7,*(int *)(param_1 + 0x630/*lblOuter*/));
  FUN_00469ce0((int)piVar1,*(int *)(param_1 + 0x708/*edVcd*/),*(int *)(param_1 + 0x750) + 0x1b8,
               *(int *)(param_1 + 0x750) + 0x1f8,*(int *)(param_1 + 0x638/*lblVcd*/));
  FUN_00469ce0((int)piVar1,*(int *)(param_1 + 0x710/*edDVol*/),*(int *)(param_1 + 0x750) + 0x1c0,
               *(int *)(param_1 + 0x750) + 0x1f9,*(int *)(param_1 + 0x63c/*lblDVol*/));
  (**(code **)(**(int **)(param_1 + 0x718/*edConMode*/) + 0x4a4/*Label30*/))();
  (**(code **)(**(int **)(param_1 + 0x720/*pnlEntered*/) + 0x21c))();
  (**(code **)(**(int **)(param_1 + 0x728/*pnlCalculated*/) + 0x21c))();
  (**(code **)(**(int **)(param_1 + 0x730/*pnlNA*/) + 0x21c))();
  return;
}


//==== 0044a550 FormDestroy  // in TfrmDriverEditor

void __register FormDestroy(int param_1)

{
  FUN_0040d020(*(int **)(param_1 + 0x748));
  FUN_0040d020(*(int **)(param_1 + 0x750));
  FUN_0040d020(*(int **)(param_1 + 0x74c));
  return;
}


//==== 0044a580 DoCalculateUnknowns  // in TfrmDriverEditor

void __register DoCalculateUnknowns(int param_1)

{
  FUN_0044a600(param_1);
  return;
}


//==== 0044a590 edConModeChange  // in TfrmDriverEditor

void __register edConModeChange(int param_1)

{
  int iVar1;
  
  iVar1 = (**(code **)(**(int **)(param_1 + 0x718/*edConMode*/) + 0x490/*Label25*/))();
  if (-1 < iVar1) {
    if (iVar1 == 0) {
      FUN_00461240(*(int *)(param_1 + 0x750),1);
    }
    else if (iVar1 == 1) {
      FUN_00461240(*(int *)(param_1 + 0x750),2);
    }
    else if (iVar1 == 2) {
      FUN_00461240(*(int *)(param_1 + 0x750),3);
    }
  }
  FUN_0046a220(*(int *)(param_1 + 0x748),'\0');
  return;
}


//==== 0044a600 FUN_0044a600  // in TfrmDriverEditor

void __register FUN_0044a600(int param_1)

{
  if (*(char *)(param_1 + 0x744) != '\0') {
    FUN_00449900(param_1);
    FUN_0045ea10(*(int *)(param_1 + 0x750));
    FUN_0045d5c0(*(int *)(param_1 + 0x750));
    FUN_004495c0(param_1);
  }
  return;
}


//==== 0044a630 btnClearClick  // in TfrmDriverEditor

void __register btnClearClick(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_005268c0(0x5c1890/*"Do you really want to clear all fields?"*/,3,3);
  if (iVar1 == 6) {
    ClearFields(param_1);
    FUN_0046a220(*(int *)(param_1 + 0x748),'\0');
    DrawUnitLabels(param_1);
  }
  return;
}


//==== 0044a670 chkAutoCalcClick  // in TfrmDriverEditor

void __register chkAutoCalcClick(int param_1)

{
  char cVar1;
  
  cVar1 = (**(code **)(**(int **)(param_1 + 0x71c/*chkAutoCalc*/) + 0x45c))();
  *(char *)(param_1 + 0x744) = cVar1;
  if (cVar1 != '\0') {
    FUN_0044a600(param_1);
  }
  return;
}


//==== 0044a6a0 btnLoadClick  // in TfrmDriverEditor

void __register btnLoadClick(int param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  undefined4 extraout_ECX;
  undefined8 uVar3;
  undefined1 uVar4;
  undefined1 auStack_34 [24];
  undefined4 auStack_1c [3];
  int *piStack_10;
  int iStack_c;
  undefined4 uStack_8;
  
  iStack_c = param_1;
  uStack_8 = param_2;
  cVar1 = (**(code **)(**(int **)(param_1 + 0x590/*dlgOpen*/) + 0xfc))();
  if (cVar1 != '\0') {
    uVar4 = 0;
    piStack_10 = (int *)(*(code *)PTR_TIniFile_v3_006344e8)();
    uVar3 = FUN_0040db40(1,auStack_34,auStack_1c);
    iVar2 = FUN_0040f650((undefined4 *)uVar3,(int)((ulonglong)uVar3 >> 0x20),extraout_ECX,uVar4);
    if (iVar2 == 0) {
      FUN_004541f0(piStack_10,*(int *)(iStack_c + 0x74c));
    }
    FUN_0040ddc0();
    FUN_0040d020(piStack_10);
    if (iVar2 != 0) {
      FUN_0040def0();
    }
    (**(code **)(**(int **)(iStack_c + 0x750) + 0x70))();
    FUN_004495c0(iStack_c);
  }
  return;
}


//==== 0044a760 lblVasClick  // in TfrmDriverEditor

void __register lblVasClick(int param_1)

{
  int iVar1;
  undefined4 extraout_ECX;
  undefined1 unaff_BL;
  undefined8 uVar2;
  byte *local_30 [2];
  undefined1 local_28 [24];
  undefined4 local_10 [3];
  
  local_30[0] = (byte *)0x0;
  uVar2 = FUN_0040db40(1,local_28,local_10);
  iVar1 = FUN_0040f650((undefined4 *)uVar2,(int)((ulonglong)uVar2 >> 0x20),extraout_ECX,unaff_BL);
  if (iVar1 == 0) {
    FUN_004516e0(*(int **)(param_1 + 0x668/*edVas*/),(int *)local_30);
    FUN_00430850(*(int **)(param_1 + 0x4f4/*lblVas*/),local_30[0]);
  }
  FUN_0040ddc0();
  FUN_00403e80((int *)local_30);
  if (iVar1 != 0) {
    FUN_0040def0();
  }
  return;
}


//==== 0044a7d0 lblFsClick  // in TfrmDriverEditor

void __register lblFsClick(int param_1)

{
  int iVar1;
  undefined4 extraout_ECX;
  undefined1 unaff_BL;
  undefined8 uVar2;
  byte *apbStack_30 [2];
  undefined1 auStack_28 [24];
  undefined4 auStack_10 [3];
  
  apbStack_30[0] = (byte *)0x0;
  uVar2 = FUN_0040db40(1,auStack_28,auStack_10);
  iVar1 = FUN_0040f650((undefined4 *)uVar2,(int)((ulonglong)uVar2 >> 0x20),extraout_ECX,unaff_BL);
  if (iVar1 == 0) {
    FUN_004516e0(*(int **)(param_1 + 0x67c/*edFs*/),(int *)apbStack_30);
    FUN_00430850(*(int **)(param_1 + 0x4d4/*lblFs*/),apbStack_30[0]);
  }
  FUN_0040ddc0();
  FUN_00403e80((int *)apbStack_30);
  if (iVar1 != 0) {
    FUN_0040def0();
  }
  return;
}


//==== 0044a840 lblXmaxClick  // in TfrmDriverEditor

void __register lblXmaxClick(int param_1)

{
  int iVar1;
  undefined4 extraout_ECX;
  undefined1 unaff_BL;
  undefined8 uVar2;
  byte *apbStack_30 [2];
  undefined1 auStack_28 [24];
  undefined4 auStack_10 [3];
  
  apbStack_30[0] = (byte *)0x0;
  uVar2 = FUN_0040db40(1,auStack_28,auStack_10);
  iVar1 = FUN_0040f650((undefined4 *)uVar2,(int)((ulonglong)uVar2 >> 0x20),extraout_ECX,unaff_BL);
  if (iVar1 == 0) {
    FUN_004516e0(*(int **)(param_1 + 0x670/*edXmax*/),(int *)apbStack_30);
    FUN_00430850(*(int **)(param_1 + 0x4dc/*lblXmax*/),apbStack_30[0]);
  }
  FUN_0040ddc0();
  FUN_00403e80((int *)apbStack_30);
  if (iVar1 != 0) {
    FUN_0040def0();
  }
  return;
}


//==== 0044a8b0 lblReClick  // in TfrmDriverEditor

void __register lblReClick(int param_1)

{
  int iVar1;
  undefined4 extraout_ECX;
  undefined1 unaff_BL;
  undefined8 uVar2;
  byte *apbStack_30 [2];
  undefined1 auStack_28 [24];
  undefined4 auStack_10 [3];
  
  apbStack_30[0] = (byte *)0x0;
  uVar2 = FUN_0040db40(1,auStack_28,auStack_10);
  iVar1 = FUN_0040f650((undefined4 *)uVar2,(int)((ulonglong)uVar2 >> 0x20),extraout_ECX,unaff_BL);
  if (iVar1 == 0) {
    FUN_004516e0(*(int **)(param_1 + 0x664/*edRe*/),(int *)apbStack_30);
    FUN_00430850(*(int **)(param_1 + 0x4d8/*lblRe*/),apbStack_30[0]);
  }
  FUN_0040ddc0();
  FUN_00403e80((int *)apbStack_30);
  if (iVar1 != 0) {
    FUN_0040def0();
  }
  return;
}


//==== 0044a920 lblLeClick  // in TfrmDriverEditor

void __register lblLeClick(int param_1)

{
  int iVar1;
  undefined4 extraout_ECX;
  undefined1 unaff_BL;
  undefined8 uVar2;
  byte *apbStack_30 [2];
  undefined1 auStack_28 [24];
  undefined4 auStack_10 [3];
  
  apbStack_30[0] = (byte *)0x0;
  uVar2 = FUN_0040db40(1,auStack_28,auStack_10);
  iVar1 = FUN_0040f650((undefined4 *)uVar2,(int)((ulonglong)uVar2 >> 0x20),extraout_ECX,unaff_BL);
  if (iVar1 == 0) {
    FUN_004516e0(*(int **)(param_1 + 0x680/*edLe*/),(int *)apbStack_30);
    FUN_00430850(*(int **)(param_1 + 0x4e0/*lblLe*/),apbStack_30[0]);
  }
  FUN_0040ddc0();
  FUN_00403e80((int *)apbStack_30);
  if (iVar1 != 0) {
    FUN_0040def0();
  }
  return;
}


//==== 0044a990 lblZClick  // in TfrmDriverEditor

void __register lblZClick(int param_1)

{
  int iVar1;
  undefined4 extraout_ECX;
  undefined1 unaff_BL;
  undefined8 uVar2;
  byte *apbStack_30 [2];
  undefined1 auStack_28 [24];
  undefined4 auStack_10 [3];
  
  apbStack_30[0] = (byte *)0x0;
  uVar2 = FUN_0040db40(1,auStack_28,auStack_10);
  iVar1 = FUN_0040f650((undefined4 *)uVar2,(int)((ulonglong)uVar2 >> 0x20),extraout_ECX,unaff_BL);
  if (iVar1 == 0) {
    FUN_004516e0(*(int **)(param_1 + 0x6a0/*edZ*/),(int *)apbStack_30);
    FUN_00430850(*(int **)(param_1 + 0x4fc/*lblZ*/),apbStack_30[0]);
  }
  FUN_0040ddc0();
  FUN_00403e80((int *)apbStack_30);
  if (iVar1 != 0) {
    FUN_0040def0();
  }
  return;
}


//==== 0044aa00 lblDiaClick  // in TfrmDriverEditor

void __register lblDiaClick(int param_1)

{
  int iVar1;
  undefined4 extraout_ECX;
  undefined1 unaff_BL;
  undefined8 uVar2;
  byte *apbStack_30 [2];
  undefined1 auStack_28 [24];
  undefined4 auStack_10 [3];
  
  apbStack_30[0] = (byte *)0x0;
  uVar2 = FUN_0040db40(1,auStack_28,auStack_10);
  iVar1 = FUN_0040f650((undefined4 *)uVar2,(int)((ulonglong)uVar2 >> 0x20),extraout_ECX,unaff_BL);
  if (iVar1 == 0) {
    FUN_004516e0(*(int **)(param_1 + 0x5f4/*eddia*/),(int *)apbStack_30);
    FUN_00430850(*(int **)(param_1 + 0x5f8/*lblDia*/),apbStack_30[0]);
  }
  FUN_0040ddc0();
  FUN_00403e80((int *)apbStack_30);
  if (iVar1 != 0) {
    FUN_0040def0();
  }
  return;
}


//==== 0044aa70 lblSPLClick  // in TfrmDriverEditor

void __register lblSPLClick(int param_1)

{
  int iVar1;
  undefined4 extraout_ECX;
  undefined1 unaff_BL;
  undefined8 uVar2;
  byte *apbStack_30 [2];
  undefined1 auStack_28 [24];
  undefined4 auStack_10 [3];
  
  apbStack_30[0] = (byte *)0x0;
  uVar2 = FUN_0040db40(1,auStack_28,auStack_10);
  iVar1 = FUN_0040f650((undefined4 *)uVar2,(int)((ulonglong)uVar2 >> 0x20),extraout_ECX,unaff_BL);
  if (iVar1 == 0) {
    FUN_004516e0(*(int **)(param_1 + 0x68c/*edSPL*/),(int *)apbStack_30);
    FUN_00430850(*(int **)(param_1 + 0x4f0/*lblSPL*/),apbStack_30[0]);
  }
  FUN_0040ddc0();
  FUN_00403e80((int *)apbStack_30);
  if (iVar1 != 0) {
    FUN_0040def0();
  }
  return;
}


//==== 0044aae0 lblPeClick  // in TfrmDriverEditor

void __register lblPeClick(int param_1)

{
  int iVar1;
  undefined4 extraout_ECX;
  undefined1 unaff_BL;
  undefined8 uVar2;
  byte *apbStack_30 [2];
  undefined1 auStack_28 [24];
  undefined4 auStack_10 [3];
  
  apbStack_30[0] = (byte *)0x0;
  uVar2 = FUN_0040db40(1,auStack_28,auStack_10);
  iVar1 = FUN_0040f650((undefined4 *)uVar2,(int)((ulonglong)uVar2 >> 0x20),extraout_ECX,unaff_BL);
  if (iVar1 == 0) {
    FUN_004516e0(*(int **)(param_1 + 0x684/*edPe*/),(int *)apbStack_30);
    FUN_00430850(*(int **)(param_1 + 0x4ec/*lblPe*/),apbStack_30[0]);
  }
  FUN_0040ddc0();
  FUN_00403e80((int *)apbStack_30);
  if (iVar1 != 0) {
    FUN_0040def0();
  }
  return;
}


//==== 0044ab50 lblSdClick  // in TfrmDriverEditor

void __register lblSdClick(int param_1)

{
  int iVar1;
  undefined4 extraout_ECX;
  undefined1 unaff_BL;
  undefined8 uVar2;
  byte *apbStack_30 [2];
  undefined1 auStack_28 [24];
  undefined4 auStack_10 [3];
  
  apbStack_30[0] = (byte *)0x0;
  uVar2 = FUN_0040db40(1,auStack_28,auStack_10);
  iVar1 = FUN_0040f650((undefined4 *)uVar2,(int)((ulonglong)uVar2 >> 0x20),extraout_ECX,unaff_BL);
  if (iVar1 == 0) {
    FUN_004516e0(*(int **)(param_1 + 0x690/*edSd*/),(int *)apbStack_30);
    FUN_00430850(*(int **)(param_1 + 0x4e8/*lblSd*/),apbStack_30[0]);
  }
  FUN_0040ddc0();
  FUN_00403e80((int *)apbStack_30);
  if (iVar1 != 0) {
    FUN_0040def0();
  }
  return;
}


//==== 0044abc0 lblMmsClick  // in TfrmDriverEditor

void __register lblMmsClick(int param_1)

{
  int iVar1;
  undefined4 extraout_ECX;
  undefined1 unaff_BL;
  undefined8 uVar2;
  byte *apbStack_30 [2];
  undefined1 auStack_28 [24];
  undefined4 auStack_10 [3];
  
  apbStack_30[0] = (byte *)0x0;
  uVar2 = FUN_0040db40(1,auStack_28,auStack_10);
  iVar1 = FUN_0040f650((undefined4 *)uVar2,(int)((ulonglong)uVar2 >> 0x20),extraout_ECX,unaff_BL);
  if (iVar1 == 0) {
    FUN_004516e0(*(int **)(param_1 + 0x66c/*edMms*/),(int *)apbStack_30);
    FUN_00430850(*(int **)(param_1 + 0x504/*lblMms*/),apbStack_30[0]);
  }
  FUN_0040ddc0();
  FUN_00403e80((int *)apbStack_30);
  if (iVar1 != 0) {
    FUN_0040def0();
  }
  return;
}


//==== 0044ac30 lblCmsClick  // in TfrmDriverEditor

void __register lblCmsClick(int param_1)

{
  int iVar1;
  undefined4 extraout_ECX;
  undefined1 unaff_BL;
  undefined8 uVar2;
  byte *apbStack_30 [2];
  undefined1 auStack_28 [24];
  undefined4 auStack_10 [3];
  
  apbStack_30[0] = (byte *)0x0;
  uVar2 = FUN_0040db40(1,auStack_28,auStack_10);
  iVar1 = FUN_0040f650((undefined4 *)uVar2,(int)((ulonglong)uVar2 >> 0x20),extraout_ECX,unaff_BL);
  if (iVar1 == 0) {
    FUN_004516e0(*(int **)(param_1 + 0x678/*edCms*/),(int *)apbStack_30);
    FUN_00430850(*(int **)(param_1 + 0x508/*lblCms*/),apbStack_30[0]);
  }
  FUN_0040ddc0();
  FUN_00403e80((int *)apbStack_30);
  if (iVar1 != 0) {
    FUN_0040def0();
  }
  return;
}


//==== 0044aca0 lblRmsClick  // in TfrmDriverEditor

void __register lblRmsClick(int param_1)

{
  int iVar1;
  undefined4 extraout_ECX;
  undefined1 unaff_BL;
  undefined8 uVar2;
  byte *apbStack_30 [2];
  undefined1 auStack_28 [24];
  undefined4 auStack_10 [3];
  
  apbStack_30[0] = (byte *)0x0;
  uVar2 = FUN_0040db40(1,auStack_28,auStack_10);
  iVar1 = FUN_0040f650((undefined4 *)uVar2,(int)((ulonglong)uVar2 >> 0x20),extraout_ECX,unaff_BL);
  if (iVar1 == 0) {
    FUN_004516e0(*(int **)(param_1 + 0x69c/*edRms*/),(int *)apbStack_30);
    FUN_00430850(*(int **)(param_1 + 0x50c/*lblRms*/),apbStack_30[0]);
  }
  FUN_0040ddc0();
  FUN_00403e80((int *)apbStack_30);
  if (iVar1 != 0) {
    FUN_0040def0();
  }
  return;
}


//==== 0044ad10 lblDdClick  // in TfrmDriverEditor

void __register lblDdClick(int param_1)

{
  int iVar1;
  undefined4 extraout_ECX;
  undefined1 unaff_BL;
  undefined8 uVar2;
  byte *apbStack_30 [2];
  undefined1 auStack_28 [24];
  undefined4 auStack_10 [3];
  
  apbStack_30[0] = (byte *)0x0;
  uVar2 = FUN_0040db40(1,auStack_28,auStack_10);
  iVar1 = FUN_0040f650((undefined4 *)uVar2,(int)((ulonglong)uVar2 >> 0x20),extraout_ECX,unaff_BL);
  if (iVar1 == 0) {
    FUN_004516e0(*(int **)(param_1 + 0x674/*edDd*/),(int *)apbStack_30);
    FUN_00430850(*(int **)(param_1 + 0x510/*lblDd*/),apbStack_30[0]);
  }
  FUN_0040ddc0();
  FUN_00403e80((int *)apbStack_30);
  if (iVar1 != 0) {
    FUN_0040def0();
  }
  return;
}


//==== 0044ad80 lblVdClick  // in TfrmDriverEditor

void __register lblVdClick(int param_1)

{
  int iVar1;
  undefined4 extraout_ECX;
  undefined1 unaff_BL;
  undefined8 uVar2;
  byte *apbStack_30 [2];
  undefined1 auStack_28 [24];
  undefined4 auStack_10 [3];
  
  apbStack_30[0] = (byte *)0x0;
  uVar2 = FUN_0040db40(1,auStack_28,auStack_10);
  iVar1 = FUN_0040f650((undefined4 *)uVar2,(int)((ulonglong)uVar2 >> 0x20),extraout_ECX,unaff_BL);
  if (iVar1 == 0) {
    FUN_004516e0(*(int **)(param_1 + 0x698/*edVd*/),(int *)apbStack_30);
    FUN_00430850(*(int **)(param_1 + 0x514/*lblVd*/),apbStack_30[0]);
  }
  FUN_0040ddc0();
  FUN_00403e80((int *)apbStack_30);
  if (iVar1 != 0) {
    FUN_0040def0();
  }
  return;
}


//==== 0044adf0 lblXlimClick  // in TfrmDriverEditor

void __register lblXlimClick(int param_1)

{
  int iVar1;
  undefined4 extraout_ECX;
  undefined1 unaff_BL;
  undefined8 uVar2;
  byte *apbStack_30 [2];
  undefined1 auStack_28 [24];
  undefined4 auStack_10 [3];
  
  apbStack_30[0] = (byte *)0x0;
  uVar2 = FUN_0040db40(1,auStack_28,auStack_10);
  iVar1 = FUN_0040f650((undefined4 *)uVar2,(int)((ulonglong)uVar2 >> 0x20),extraout_ECX,unaff_BL);
  if (iVar1 == 0) {
    FUN_004516e0(*(int **)(param_1 + 0x6ac/*edXlim*/),(int *)apbStack_30);
    FUN_00430850(*(int **)(param_1 + 0x548/*lblXlim*/),apbStack_30[0]);
  }
  FUN_0040ddc0();
  FUN_00403e80((int *)apbStack_30);
  if (iVar1 != 0) {
    FUN_0040def0();
  }
  return;
}


//==== 0044ae60 lblUSPLClick  // in TfrmDriverEditor

void __register lblUSPLClick(int param_1)

{
  int iVar1;
  undefined4 extraout_ECX;
  undefined1 unaff_BL;
  undefined8 uVar2;
  byte *apbStack_30 [2];
  undefined1 auStack_28 [24];
  undefined4 auStack_10 [3];
  
  apbStack_30[0] = (byte *)0x0;
  uVar2 = FUN_0040db40(1,auStack_28,auStack_10);
  iVar1 = FUN_0040f650((undefined4 *)uVar2,(int)((ulonglong)uVar2 >> 0x20),extraout_ECX,unaff_BL);
  if (iVar1 == 0) {
    FUN_004516e0(*(int **)(param_1 + 0x6b0/*edUSPL*/),(int *)apbStack_30);
    FUN_00430850(*(int **)(param_1 + 0x570/*lblUSPL*/),apbStack_30[0]);
  }
  FUN_0040ddc0();
  FUN_00403e80((int *)apbStack_30);
  if (iVar1 != 0) {
    FUN_0040def0();
  }
  return;
}


//==== 0044aed0 lblSPLmaxLFClick  // in TfrmDriverEditor

void __register lblSPLmaxLFClick(int param_1)

{
  int iVar1;
  undefined4 extraout_ECX;
  undefined1 unaff_BL;
  undefined8 uVar2;
  byte *apbStack_30 [2];
  undefined1 auStack_28 [24];
  undefined4 auStack_10 [3];
  
  apbStack_30[0] = (byte *)0x0;
  uVar2 = FUN_0040db40(1,auStack_28,auStack_10);
  iVar1 = FUN_0040f650((undefined4 *)uVar2,(int)((ulonglong)uVar2 >> 0x20),extraout_ECX,unaff_BL);
  if (iVar1 == 0) {
    FUN_004516e0(*(int **)(param_1 + 0x6c8/*edSPLmaxLF*/),(int *)apbStack_30);
    FUN_00430850(*(int **)(param_1 + 0x5b8/*lblSPLmaxLF*/),apbStack_30[0]);
  }
  FUN_0040ddc0();
  FUN_00403e80((int *)apbStack_30);
  if (iVar1 != 0) {
    FUN_0040def0();
  }
  return;
}


//==== 0044af40 lblSPLmaxClick  // in TfrmDriverEditor

void __register lblSPLmaxClick(int param_1)

{
  int iVar1;
  undefined4 extraout_ECX;
  undefined1 unaff_BL;
  undefined8 uVar2;
  byte *apbStack_30 [2];
  undefined1 auStack_28 [24];
  undefined4 auStack_10 [3];
  
  apbStack_30[0] = (byte *)0x0;
  uVar2 = FUN_0040db40(1,auStack_28,auStack_10);
  iVar1 = FUN_0040f650((undefined4 *)uVar2,(int)((ulonglong)uVar2 >> 0x20),extraout_ECX,unaff_BL);
  if (iVar1 == 0) {
    FUN_004516e0(*(int **)(param_1 + 0x6d8/*edSPLmax*/),(int *)apbStack_30);
    FUN_00430850(*(int **)(param_1 + 0x5d4/*lblSPLmax*/),apbStack_30[0]);
  }
  FUN_0040ddc0();
  FUN_00403e80((int *)apbStack_30);
  if (iVar1 != 0) {
    FUN_0040def0();
  }
  return;
}


//==== 0044afb0 lblHcClick  // in TfrmDriverEditor

void __register lblHcClick(int param_1)

{
  int iVar1;
  undefined4 extraout_ECX;
  undefined1 unaff_BL;
  undefined8 uVar2;
  byte *apbStack_30 [2];
  undefined1 auStack_28 [24];
  undefined4 auStack_10 [3];
  
  apbStack_30[0] = (byte *)0x0;
  uVar2 = FUN_0040db40(1,auStack_28,auStack_10);
  iVar1 = FUN_0040f650((undefined4 *)uVar2,(int)((ulonglong)uVar2 >> 0x20),extraout_ECX,unaff_BL);
  if (iVar1 == 0) {
    FUN_004516e0(*(int **)(param_1 + 0x6a4/*edHc*/),(int *)apbStack_30);
    FUN_00430850(*(int **)(param_1 + 0x568/*lblHc*/),apbStack_30[0]);
  }
  FUN_0040ddc0();
  FUN_00403e80((int *)apbStack_30);
  if (iVar1 != 0) {
    FUN_0040def0();
  }
  return;
}


//==== 0044b020 lblHgClick  // in TfrmDriverEditor

void __register lblHgClick(int param_1)

{
  int iVar1;
  undefined4 extraout_ECX;
  undefined1 unaff_BL;
  undefined8 uVar2;
  byte *apbStack_30 [2];
  undefined1 auStack_28 [24];
  undefined4 auStack_10 [3];
  
  apbStack_30[0] = (byte *)0x0;
  uVar2 = FUN_0040db40(1,auStack_28,auStack_10);
  iVar1 = FUN_0040f650((undefined4 *)uVar2,(int)((ulonglong)uVar2 >> 0x20),extraout_ECX,unaff_BL);
  if (iVar1 == 0) {
    FUN_004516e0(*(int **)(param_1 + 0x6a8/*edHg*/),(int *)apbStack_30);
    FUN_00430850(*(int **)(param_1 + 0x56c/*lblHg*/),apbStack_30[0]);
  }
  FUN_0040ddc0();
  FUN_00403e80((int *)apbStack_30);
  if (iVar1 != 0) {
    FUN_0040def0();
  }
  return;
}


//==== 0044b090 lblNoClick  // in TfrmDriverEditor

void __register lblNoClick(int param_1)

{
  int iVar1;
  undefined4 extraout_ECX;
  undefined1 unaff_BL;
  undefined8 uVar2;
  byte *apbStack_30 [2];
  undefined1 auStack_28 [24];
  undefined4 auStack_10 [3];
  
  apbStack_30[0] = (byte *)0x0;
  uVar2 = FUN_0040db40(1,auStack_28,auStack_10);
  iVar1 = FUN_0040f650((undefined4 *)uVar2,(int)((ulonglong)uVar2 >> 0x20),extraout_ECX,unaff_BL);
  if (iVar1 == 0) {
    FUN_004516e0(*(int **)(param_1 + 0x694/*edno*/),(int *)apbStack_30);
    FUN_00430850(*(int **)(param_1 + 0x574/*lblNo*/),apbStack_30[0]);
  }
  FUN_0040ddc0();
  FUN_00403e80((int *)apbStack_30);
  if (iVar1 != 0) {
    FUN_0040def0();
  }
  return;
}


//==== 0044b100 lblBlClick  // in TfrmDriverEditor

void __register lblBlClick(int param_1)

{
  int iVar1;
  undefined4 extraout_ECX;
  undefined1 unaff_BL;
  undefined8 uVar2;
  byte *apbStack_30 [2];
  undefined1 auStack_28 [24];
  undefined4 auStack_10 [3];
  
  apbStack_30[0] = (byte *)0x0;
  uVar2 = FUN_0040db40(1,auStack_28,auStack_10);
  iVar1 = FUN_0040f650((undefined4 *)uVar2,(int)((ulonglong)uVar2 >> 0x20),extraout_ECX,unaff_BL);
  if (iVar1 == 0) {
    FUN_004516e0(*(int **)(param_1 + 0x688/*edBL*/),(int *)apbStack_30);
    FUN_00430850(*(int **)(param_1 + 0x588/*lblBl*/),apbStack_30[0]);
  }
  FUN_0040ddc0();
  FUN_00403e80((int *)apbStack_30);
  if (iVar1 != 0) {
    FUN_0040def0();
  }
  return;
}


//==== 0044b170 lblEBPClick  // in TfrmDriverEditor

void __register lblEBPClick(int param_1)

{
  int iVar1;
  undefined4 extraout_ECX;
  undefined1 unaff_BL;
  undefined8 uVar2;
  byte *apbStack_30 [2];
  undefined1 auStack_28 [24];
  undefined4 auStack_10 [3];
  
  apbStack_30[0] = (byte *)0x0;
  uVar2 = FUN_0040db40(1,auStack_28,auStack_10);
  iVar1 = FUN_0040f650((undefined4 *)uVar2,(int)((ulonglong)uVar2 >> 0x20),extraout_ECX,unaff_BL);
  if (iVar1 == 0) {
    FUN_004516e0(*(int **)(param_1 + 0x6e0/*edEBP*/),(int *)apbStack_30);
    FUN_00430850(*(int **)(param_1 + 0x5e4/*lblEBP*/),apbStack_30[0]);
  }
  FUN_0040ddc0();
  FUN_00403e80((int *)apbStack_30);
  if (iVar1 != 0) {
    FUN_0040def0();
  }
  return;
}


//==== 0044b1e0 lblCtClick  // in TfrmDriverEditor

void __register lblCtClick(int param_1)

{
  int iVar1;
  undefined4 extraout_ECX;
  undefined1 unaff_BL;
  undefined8 uVar2;
  byte *apbStack_30 [2];
  undefined1 auStack_28 [24];
  undefined4 auStack_10 [3];
  
  apbStack_30[0] = (byte *)0x0;
  uVar2 = FUN_0040db40(1,auStack_28,auStack_10);
  iVar1 = FUN_0040f650((undefined4 *)uVar2,(int)((ulonglong)uVar2 >> 0x20),extraout_ECX,unaff_BL);
  if (iVar1 == 0) {
    FUN_004516e0(*(int **)(param_1 + 0x6e8/*edCt*/),(int *)apbStack_30);
    FUN_00430850(*(int **)(param_1 + 0x60c/*lblCt*/),apbStack_30[0]);
  }
  FUN_0040ddc0();
  FUN_00403e80((int *)apbStack_30);
  if (iVar1 != 0) {
    FUN_0040def0();
  }
  return;
}


//==== 0044b250 lblRtClick  // in TfrmDriverEditor

void __register lblRtClick(int param_1)

{
  int iVar1;
  undefined4 extraout_ECX;
  undefined1 unaff_BL;
  undefined8 uVar2;
  byte *apbStack_30 [2];
  undefined1 auStack_28 [24];
  undefined4 auStack_10 [3];
  
  apbStack_30[0] = (byte *)0x0;
  uVar2 = FUN_0040db40(1,auStack_28,auStack_10);
  iVar1 = FUN_0040f650((undefined4 *)uVar2,(int)((ulonglong)uVar2 >> 0x20),extraout_ECX,unaff_BL);
  if (iVar1 == 0) {
    FUN_004516e0(*(int **)(param_1 + 0x6ec/*edRt*/),(int *)apbStack_30);
    FUN_00430850(*(int **)(param_1 + 0x604/*lblRt*/),apbStack_30[0]);
  }
  FUN_0040ddc0();
  FUN_00403e80((int *)apbStack_30);
  if (iVar1 != 0) {
    FUN_0040def0();
  }
  return;
}


//==== 0044b2c0 lblMcostClick  // in TfrmDriverEditor

void __register lblMcostClick(int param_1)

{
  int iVar1;
  undefined4 extraout_ECX;
  undefined1 unaff_BL;
  undefined8 uVar2;
  byte *apbStack_30 [2];
  undefined1 auStack_28 [24];
  undefined4 auStack_10 [3];
  
  apbStack_30[0] = (byte *)0x0;
  uVar2 = FUN_0040db40(1,auStack_28,auStack_10);
  iVar1 = FUN_0040f650((undefined4 *)uVar2,(int)((ulonglong)uVar2 >> 0x20),extraout_ECX,unaff_BL);
  if (iVar1 == 0) {
    FUN_004516e0(*(int **)(param_1 + 0x6d4/*edMcost*/),(int *)apbStack_30);
    FUN_00430850(*(int **)(param_1 + 0x5d8/*lblMcost*/),apbStack_30[0]);
  }
  FUN_0040ddc0();
  FUN_00403e80((int *)apbStack_30);
  if (iVar1 != 0) {
    FUN_0040def0();
  }
  return;
}


//==== 0044b330 lblRmeClick  // in TfrmDriverEditor

void __register lblRmeClick(int param_1)

{
  int iVar1;
  undefined4 extraout_ECX;
  undefined1 unaff_BL;
  undefined8 uVar2;
  byte *apbStack_30 [2];
  undefined1 auStack_28 [24];
  undefined4 auStack_10 [3];
  
  apbStack_30[0] = (byte *)0x0;
  uVar2 = FUN_0040db40(1,auStack_28,auStack_10);
  iVar1 = FUN_0040f650((undefined4 *)uVar2,(int)((ulonglong)uVar2 >> 0x20),extraout_ECX,unaff_BL);
  if (iVar1 == 0) {
    FUN_004516e0(*(int **)(param_1 + 0x6dc/*edRme*/),(int *)apbStack_30);
    FUN_00430850(*(int **)(param_1 + 0x5e8/*lblRme*/),apbStack_30[0]);
  }
  FUN_0040ddc0();
  FUN_00403e80((int *)apbStack_30);
  if (iVar1 != 0) {
    FUN_0040def0();
  }
  return;
}


//==== 0044b3a0 lblMpowClick  // in TfrmDriverEditor

void __register lblMpowClick(int param_1)

{
  int iVar1;
  undefined4 extraout_ECX;
  undefined1 unaff_BL;
  undefined8 uVar2;
  byte *apbStack_30 [2];
  undefined1 auStack_28 [24];
  undefined4 auStack_10 [3];
  
  apbStack_30[0] = (byte *)0x0;
  uVar2 = FUN_0040db40(1,auStack_28,auStack_10);
  iVar1 = FUN_0040f650((undefined4 *)uVar2,(int)((ulonglong)uVar2 >> 0x20),extraout_ECX,unaff_BL);
  if (iVar1 == 0) {
    FUN_004516e0(*(int **)(param_1 + 0x6c4/*edMpow*/),(int *)apbStack_30);
    FUN_00430850(*(int **)(param_1 + 0x5bc/*lblMpow*/),apbStack_30[0]);
  }
  FUN_0040ddc0();
  FUN_00403e80((int *)apbStack_30);
  if (iVar1 != 0) {
    FUN_0040def0();
  }
  return;
}


//==== 0044b410 lblGammaClick  // in TfrmDriverEditor

void __register lblGammaClick(int param_1)

{
  int iVar1;
  undefined4 extraout_ECX;
  undefined1 unaff_BL;
  undefined8 uVar2;
  byte *apbStack_30 [2];
  undefined1 auStack_28 [24];
  undefined4 auStack_10 [3];
  
  apbStack_30[0] = (byte *)0x0;
  uVar2 = FUN_0040db40(1,auStack_28,auStack_10);
  iVar1 = FUN_0040f650((undefined4 *)uVar2,(int)((ulonglong)uVar2 >> 0x20),extraout_ECX,unaff_BL);
  if (iVar1 == 0) {
    FUN_004516e0(*(int **)(param_1 + 0x6e4/*edGamma*/),(int *)apbStack_30);
    FUN_00430850(*(int **)(param_1 + 0x5fc/*lblGamma*/),apbStack_30[0]);
  }
  FUN_0040ddc0();
  FUN_00403e80((int *)apbStack_30);
  if (iVar1 != 0) {
    FUN_0040def0();
  }
  return;
}


//==== 0044b480 lblKLeClick  // in TfrmDriverEditor

void __register lblKLeClick(int param_1)

{
  int iVar1;
  undefined4 extraout_ECX;
  undefined1 unaff_BL;
  undefined8 uVar2;
  byte *apbStack_30 [2];
  undefined1 auStack_28 [24];
  undefined4 auStack_10 [3];
  
  apbStack_30[0] = (byte *)0x0;
  uVar2 = FUN_0040db40(1,auStack_28,auStack_10);
  iVar1 = FUN_0040f650((undefined4 *)uVar2,(int)((ulonglong)uVar2 >> 0x20),extraout_ECX,unaff_BL);
  if (iVar1 == 0) {
    FUN_004516e0(*(int **)(param_1 + 0x6b8/*edKLe*/),(int *)apbStack_30);
    FUN_00430850(*(int **)(param_1 + 0x584/*lblKLe*/),apbStack_30[0]);
  }
  FUN_0040ddc0();
  FUN_00403e80((int *)apbStack_30);
  if (iVar1 != 0) {
    FUN_0040def0();
  }
  return;
}


//==== 0044b4f0 lblfLeClick  // in TfrmDriverEditor

void __register lblfLeClick(int param_1)

{
  int iVar1;
  undefined4 extraout_ECX;
  undefined1 unaff_BL;
  undefined8 uVar2;
  byte *apbStack_30 [2];
  undefined1 auStack_28 [24];
  undefined4 auStack_10 [3];
  
  apbStack_30[0] = (byte *)0x0;
  uVar2 = FUN_0040db40(1,auStack_28,auStack_10);
  iVar1 = FUN_0040f650((undefined4 *)uVar2,(int)((ulonglong)uVar2 >> 0x20),extraout_ECX,unaff_BL);
  if (iVar1 == 0) {
    FUN_004516e0(*(int **)(param_1 + 0x6bc/*edfLe*/),(int *)apbStack_30);
    FUN_00430850(*(int **)(param_1 + 0x580/*lblfLe*/),apbStack_30[0]);
  }
  FUN_0040ddc0();
  FUN_00403e80((int *)apbStack_30);
  if (iVar1 != 0) {
    FUN_0040def0();
  }
  return;
}


//==== 0044b560 lblCClick  // in TfrmDriverEditor

void __register lblCClick(int param_1)

{
  int iVar1;
  undefined4 extraout_ECX;
  undefined1 unaff_BL;
  undefined8 uVar2;
  byte *apbStack_30 [2];
  undefined1 auStack_28 [24];
  undefined4 auStack_10 [3];
  
  apbStack_30[0] = (byte *)0x0;
  uVar2 = FUN_0040db40(1,auStack_28,auStack_10);
  iVar1 = FUN_0040f650((undefined4 *)uVar2,(int)((ulonglong)uVar2 >> 0x20),extraout_ECX,unaff_BL);
  if (iVar1 == 0) {
    FUN_004516e0(*(int **)(param_1 + 0x6c0/*edC*/),(int *)apbStack_30);
    FUN_00430850(*(int **)(param_1 + 0x5c0/*lblC*/),apbStack_30[0]);
  }
  FUN_0040ddc0();
  FUN_00403e80((int *)apbStack_30);
  if (iVar1 != 0) {
    FUN_0040def0();
  }
  return;
}


//==== 0044b5d0 lblRooClick  // in TfrmDriverEditor

void __register lblRooClick(int param_1)

{
  int iVar1;
  undefined4 extraout_ECX;
  undefined1 unaff_BL;
  undefined8 uVar2;
  byte *apbStack_30 [2];
  undefined1 auStack_28 [24];
  undefined4 auStack_10 [3];
  
  apbStack_30[0] = (byte *)0x0;
  uVar2 = FUN_0040db40(1,auStack_28,auStack_10);
  iVar1 = FUN_0040f650((undefined4 *)uVar2,(int)((ulonglong)uVar2 >> 0x20),extraout_ECX,unaff_BL);
  if (iVar1 == 0) {
    FUN_004516e0(*(int **)(param_1 + 0x6d0/*edRoo*/),(int *)apbStack_30);
    FUN_00430850(*(int **)(param_1 + 0x5c8/*lblRoo*/),apbStack_30[0]);
  }
  FUN_0040ddc0();
  FUN_00403e80((int *)apbStack_30);
  if (iVar1 != 0) {
    FUN_0040def0();
  }
  return;
}


//==== 0044b640 lblGlossClick  // in TfrmDriverEditor

void __register lblGlossClick(int param_1)

{
  int iVar1;
  undefined4 extraout_ECX;
  undefined1 unaff_BL;
  undefined8 uVar2;
  byte *apbStack_30 [2];
  undefined1 auStack_28 [24];
  undefined4 auStack_10 [3];
  
  apbStack_30[0] = (byte *)0x0;
  uVar2 = FUN_0040db40(1,auStack_28,auStack_10);
  iVar1 = FUN_0040f650((undefined4 *)uVar2,(int)((ulonglong)uVar2 >> 0x20),extraout_ECX,unaff_BL);
  if (iVar1 == 0) {
    FUN_004516e0(*(int **)(param_1 + 0x6f0/*edGloss*/),(int *)apbStack_30);
    FUN_00430850(*(int **)(param_1 + 0x614/*lblGloss*/),apbStack_30[0]);
  }
  FUN_0040ddc0();
  FUN_00403e80((int *)apbStack_30);
  if (iVar1 != 0) {
    FUN_0040def0();
  }
  return;
}


//==== 0044b6b0 lblThickClick  // in TfrmDriverEditor

void __register lblThickClick(int param_1)

{
  int iVar1;
  undefined4 extraout_ECX;
  undefined1 unaff_BL;
  undefined8 uVar2;
  byte *apbStack_30 [2];
  undefined1 auStack_28 [24];
  undefined4 auStack_10 [3];
  
  apbStack_30[0] = (byte *)0x0;
  uVar2 = FUN_0040db40(1,auStack_28,auStack_10);
  iVar1 = FUN_0040f650((undefined4 *)uVar2,(int)((ulonglong)uVar2 >> 0x20),extraout_ECX,unaff_BL);
  if (iVar1 == 0) {
    FUN_004516e0(*(int **)(param_1 + 0x6f4/*edThick*/),(int *)apbStack_30);
    FUN_00430850(*(int **)(param_1 + 0x61c/*lblThick*/),apbStack_30[0]);
  }
  FUN_0040ddc0();
  FUN_00403e80((int *)apbStack_30);
  if (iVar1 != 0) {
    FUN_0040def0();
  }
  return;
}


//==== 0044b720 lblDepthClick  // in TfrmDriverEditor

void __register lblDepthClick(int param_1)

{
  int iVar1;
  undefined4 extraout_ECX;
  undefined1 unaff_BL;
  undefined8 uVar2;
  byte *apbStack_30 [2];
  undefined1 auStack_28 [24];
  undefined4 auStack_10 [3];
  
  apbStack_30[0] = (byte *)0x0;
  uVar2 = FUN_0040db40(1,auStack_28,auStack_10);
  iVar1 = FUN_0040f650((undefined4 *)uVar2,(int)((ulonglong)uVar2 >> 0x20),extraout_ECX,unaff_BL);
  if (iVar1 == 0) {
    FUN_004516e0(*(int **)(param_1 + 0x6f8/*edDepth*/),(int *)apbStack_30);
    FUN_00430850(*(int **)(param_1 + 0x620/*lblDepth*/),apbStack_30[0]);
  }
  FUN_0040ddc0();
  FUN_00403e80((int *)apbStack_30);
  if (iVar1 != 0) {
    FUN_0040def0();
  }
  return;
}


//==== 0044b790 lblMagDepthClick  // in TfrmDriverEditor

void __register lblMagDepthClick(int param_1)

{
  int iVar1;
  undefined4 extraout_ECX;
  undefined1 unaff_BL;
  undefined8 uVar2;
  byte *apbStack_30 [2];
  undefined1 auStack_28 [24];
  undefined4 auStack_10 [3];
  
  apbStack_30[0] = (byte *)0x0;
  uVar2 = FUN_0040db40(1,auStack_28,auStack_10);
  iVar1 = FUN_0040f650((undefined4 *)uVar2,(int)((ulonglong)uVar2 >> 0x20),extraout_ECX,unaff_BL);
  if (iVar1 == 0) {
    FUN_004516e0(*(int **)(param_1 + 0x6fc/*edMagDepth*/),(int *)apbStack_30);
    FUN_00430850(*(int **)(param_1 + 0x624/*lblMagDepth*/),apbStack_30[0]);
  }
  FUN_0040ddc0();
  FUN_00403e80((int *)apbStack_30);
  if (iVar1 != 0) {
    FUN_0040def0();
  }
  return;
}


//==== 0044b800 lblMagnetClick  // in TfrmDriverEditor

void __register lblMagnetClick(int param_1)

{
  int iVar1;
  undefined4 extraout_ECX;
  undefined1 unaff_BL;
  undefined8 uVar2;
  byte *apbStack_30 [2];
  undefined1 auStack_28 [24];
  undefined4 auStack_10 [3];
  
  apbStack_30[0] = (byte *)0x0;
  uVar2 = FUN_0040db40(1,auStack_28,auStack_10);
  iVar1 = FUN_0040f650((undefined4 *)uVar2,(int)((ulonglong)uVar2 >> 0x20),extraout_ECX,unaff_BL);
  if (iVar1 == 0) {
    FUN_004516e0(*(int **)(param_1 + 0x700/*edMagnet*/),(int *)apbStack_30);
    FUN_00430850(*(int **)(param_1 + 0x628/*lblMagnet*/),apbStack_30[0]);
  }
  FUN_0040ddc0();
  FUN_00403e80((int *)apbStack_30);
  if (iVar1 != 0) {
    FUN_0040def0();
  }
  return;
}


//==== 0044b870 lblBasketClick  // in TfrmDriverEditor

void __register lblBasketClick(int param_1)

{
  int iVar1;
  undefined4 extraout_ECX;
  undefined1 unaff_BL;
  undefined8 uVar2;
  byte *apbStack_30 [2];
  undefined1 auStack_28 [24];
  undefined4 auStack_10 [3];
  
  apbStack_30[0] = (byte *)0x0;
  uVar2 = FUN_0040db40(1,auStack_28,auStack_10);
  iVar1 = FUN_0040f650((undefined4 *)uVar2,(int)((ulonglong)uVar2 >> 0x20),extraout_ECX,unaff_BL);
  if (iVar1 == 0) {
    FUN_004516e0(*(int **)(param_1 + 0x704/*edBasket*/),(int *)apbStack_30);
    FUN_00430850(*(int **)(param_1 + 0x62c/*lblBasket*/),apbStack_30[0]);
  }
  FUN_0040ddc0();
  FUN_00403e80((int *)apbStack_30);
  if (iVar1 != 0) {
    FUN_0040def0();
  }
  return;
}


//==== 0044b8e0 lblOuterClick  // in TfrmDriverEditor

void __register lblOuterClick(int param_1)

{
  int iVar1;
  undefined4 extraout_ECX;
  undefined1 unaff_BL;
  undefined8 uVar2;
  byte *apbStack_30 [2];
  undefined1 auStack_28 [24];
  undefined4 auStack_10 [3];
  
  apbStack_30[0] = (byte *)0x0;
  uVar2 = FUN_0040db40(1,auStack_28,auStack_10);
  iVar1 = FUN_0040f650((undefined4 *)uVar2,(int)((ulonglong)uVar2 >> 0x20),extraout_ECX,unaff_BL);
  if (iVar1 == 0) {
    FUN_004516e0(*(int **)(param_1 + 0x70c/*edOuter*/),(int *)apbStack_30);
    FUN_00430850(*(int **)(param_1 + 0x630/*lblOuter*/),apbStack_30[0]);
  }
  FUN_0040ddc0();
  FUN_00403e80((int *)apbStack_30);
  if (iVar1 != 0) {
    FUN_0040def0();
  }
  return;
}


//==== 0044b950 lblVcdClick  // in TfrmDriverEditor

void __register lblVcdClick(int param_1)

{
  int iVar1;
  undefined4 extraout_ECX;
  undefined1 unaff_BL;
  undefined8 uVar2;
  byte *apbStack_30 [2];
  undefined1 auStack_28 [24];
  undefined4 auStack_10 [3];
  
  apbStack_30[0] = (byte *)0x0;
  uVar2 = FUN_0040db40(1,auStack_28,auStack_10);
  iVar1 = FUN_0040f650((undefined4 *)uVar2,(int)((ulonglong)uVar2 >> 0x20),extraout_ECX,unaff_BL);
  if (iVar1 == 0) {
    FUN_004516e0(*(int **)(param_1 + 0x708/*edVcd*/),(int *)apbStack_30);
    FUN_00430850(*(int **)(param_1 + 0x638/*lblVcd*/),apbStack_30[0]);
  }
  FUN_0040ddc0();
  FUN_00403e80((int *)apbStack_30);
  if (iVar1 != 0) {
    FUN_0040def0();
  }
  return;
}


//==== 0044b9c0 lblDVolClick  // in TfrmDriverEditor

void __register lblDVolClick(int param_1)

{
  int iVar1;
  undefined4 extraout_ECX;
  undefined1 unaff_BL;
  undefined8 uVar2;
  byte *apbStack_30 [2];
  undefined1 auStack_28 [24];
  undefined4 auStack_10 [3];
  
  apbStack_30[0] = (byte *)0x0;
  uVar2 = FUN_0040db40(1,auStack_28,auStack_10);
  iVar1 = FUN_0040f650((undefined4 *)uVar2,(int)((ulonglong)uVar2 >> 0x20),extraout_ECX,unaff_BL);
  if (iVar1 == 0) {
    FUN_004516e0(*(int **)(param_1 + 0x710/*edDVol*/),(int *)apbStack_30);
    FUN_00430850(*(int **)(param_1 + 0x63c/*lblDVol*/),apbStack_30[0]);
  }
  FUN_0040ddc0();
  FUN_00403e80((int *)apbStack_30);
  if (iVar1 != 0) {
    FUN_0040def0();
  }
  return;
}


//==== 0044ba30 lblAlfaVCClick  // in TfrmDriverEditor

void __register lblAlfaVCClick(int param_1)

{
  int iVar1;
  undefined4 extraout_ECX;
  undefined1 unaff_BL;
  undefined8 uVar2;
  byte *apbStack_30 [2];
  undefined1 auStack_28 [24];
  undefined4 auStack_10 [3];
  
  apbStack_30[0] = (byte *)0x0;
  uVar2 = FUN_0040db40(1,auStack_28,auStack_10);
  iVar1 = FUN_0040f650((undefined4 *)uVar2,(int)((ulonglong)uVar2 >> 0x20),extraout_ECX,unaff_BL);
  if (iVar1 == 0) {
    FUN_004516e0(*(int **)(param_1 + 0x6cc/*edAlfaVC*/),(int *)apbStack_30);
    FUN_00430850(*(int **)(param_1 + 0x5b4/*lblAlfaVC*/),apbStack_30[0]);
  }
  FUN_0040ddc0();
  FUN_00403e80((int *)apbStack_30);
  if (iVar1 != 0) {
    FUN_0040def0();
  }
  return;
}


//==== 0044bc90 FUN_0044bc90  // in TfrmDriverEditor

undefined4 __register FUN_0044bc90(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  undefined1 auStack_84 [128];
  
  if (*(int *)(&DAT_00641620 + param_1 * 4) == 0) {
    if (DAT_0059b6b0 == 0) {
      piVar1 = FUN_0048b0c0((int *)&DAT_005ef8ac,1,
                            (int)PTR_s_No_widgetset_object__Please_chec_0059a7e4);
      FUN_0040dcd0(piVar1,0x44bcb4,auStack_84 + 0x80);
    }
    uVar2 = FUN_0044d9a0();
    *(undefined4 *)(&DAT_00641620 + param_1 * 4) = uVar2;
  }
  return *(undefined4 *)(&DAT_00641620 + param_1 * 4);
}


//==== 0044bd00 FUN_0044bd00  // in TfrmDriverEditor

byte __register FUN_0044bd00(uint param_1)

{
  undefined4 uVar1;
  byte local_c;
  
  uVar1 = FUN_0044c6b0();
  local_c = (short)uVar1 < 0;
  uVar1 = FUN_0044c6b0();
  if ((short)uVar1 < 0) {
    local_c = local_c | 4;
  }
  uVar1 = FUN_0044c6b0();
  if ((short)uVar1 < 0) {
    local_c = local_c | 0x80;
  }
  if ((param_1 & 0x20000000) != 0) {
    local_c = local_c | 2;
  }
  return local_c;
}


//==== 0044bd70 FUN_0044bd70  // in TfrmDriverEditor

undefined4 __register
FUN_0044bd70(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*DAT_0059b6b0 + 0xdc))(param_4,param_5,param_6,param_7,param_3);
  return uVar1;
}


//==== 0044bdc0 FUN_0044bdc0  // in TfrmDriverEditor

undefined4 __register
FUN_0044bdc0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*DAT_0059b6b0 + 0xe0))(param_4,param_5,param_6,param_7,param_3);
  return uVar1;
}


//==== 0044be50 FUN_0044be50  // in TfrmDriverEditor

undefined4 __register FUN_0044be50(void)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*DAT_0059b6b0 + 0xf4))();
  return uVar1;
}


//==== 0044be90 FUN_0044be90  // in TfrmDriverEditor

undefined4 __register
FUN_0044be90(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*DAT_0059b6b0 + 0xfc))(param_4,param_5,param_3);
  return uVar1;
}


//==== 0044bed0 FUN_0044bed0  // in TfrmDriverEditor

undefined4 __register
FUN_0044bed0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*DAT_0059b6b0 + 0x114))(param_4,param_5,param_6,param_3);
  return uVar1;
}


//==== 0044bf20 FUN_0044bf20  // in TfrmDriverEditor

undefined4 __register FUN_0044bf20(void)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*DAT_0059b6b0 + 0x100))();
  return uVar1;
}


//==== 0044bf50 FUN_0044bf50  // in TfrmDriverEditor

undefined4 __register FUN_0044bf50(void)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*DAT_0059b6b0 + 0x10c))();
  return uVar1;
}


//==== 0044bf80 FUN_0044bf80  // in TfrmDriverEditor

undefined4 __register FUN_0044bf80(void)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*DAT_0059b6b0 + 0x120))();
  return uVar1;
}


//==== 0044bfc0 FUN_0044bfc0  // in TfrmDriverEditor

undefined4 __register FUN_0044bfc0(undefined4 param_1)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*DAT_0059b6b0 + 0x100))(3,0,param_1);
  return uVar1;
}


//==== 0044c000 FUN_0044c000  // in TfrmDriverEditor

undefined4 __register FUN_0044c000(void)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*DAT_0059b6b0 + 0x130))();
  return uVar1;
}


//==== 0044c030 FUN_0044c030  // in TfrmDriverEditor

undefined4 __register
FUN_0044c030(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*DAT_0059b6b0 + 0x138))(param_4,param_3);
  return uVar1;
}


//==== 0044c070 FUN_0044c070  // in TfrmDriverEditor

void __register FUN_0044c070(undefined4 param_1)

{
  (**(code **)(*DAT_0059b6b0 + 0x140))(param_1);
  return;
}


//==== 0044c0a0 FUN_0044c0a0  // in TfrmDriverEditor

undefined4 __register FUN_0044c0a0(void)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*DAT_0059b6b0 + 0x144))();
  return uVar1;
}


//==== 0044c0d0 FUN_0044c0d0  // in TfrmDriverEditor

undefined4 __register FUN_0044c0d0(void)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*DAT_0059b6b0 + 0x148))();
  return uVar1;
}


//==== 0044c100 FUN_0044c100  // in TfrmDriverEditor

undefined4 __register FUN_0044c100(void)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*DAT_0059b6b0 + 0x150))();
  return uVar1;
}


//==== 0044c130 FUN_0044c130  // in TfrmDriverEditor

undefined4 __register FUN_0044c130(void)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*DAT_0059b6b0 + 0x154))();
  return uVar1;
}


//==== 0044c160 FUN_0044c160  // in TfrmDriverEditor

undefined4 __register FUN_0044c160(void)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*DAT_0059b6b0 + 0x160))();
  return uVar1;
}


//==== 0044c1a0 FUN_0044c1a0  // in TfrmDriverEditor

undefined4 __register
FUN_0044c1a0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*DAT_0059b6b0 + 0x164))(param_4,param_3);
  return uVar1;
}


//==== 0044c1e0 FUN_0044c1e0  // in TfrmDriverEditor

undefined4 __register
FUN_0044c1e0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*DAT_0059b6b0 + 0x168))(param_4,param_5,param_3);
  return uVar1;
}


//==== 0044c220 FUN_0044c220  // in TfrmDriverEditor

undefined4 __register
FUN_0044c220(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*DAT_0059b6b0 + 0x188))(param_4,param_5,param_3);
  return uVar1;
}


//==== 0044c260 FUN_0044c260  // in TfrmDriverEditor

undefined4 __register FUN_0044c260(void)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*DAT_0059b6b0 + 0x170))();
  return uVar1;
}


//==== 0044c290 FUN_0044c290  // in TfrmDriverEditor

undefined4 __register FUN_0044c290(void)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*DAT_0059b6b0 + 0x174))();
  return uVar1;
}


//==== 0044c2d0 FUN_0044c2d0  // in TfrmDriverEditor

void __register FUN_0044c2d0(undefined4 param_1)

{
  (**(code **)(*DAT_0059b6b0 + 0x178))(param_1);
  return;
}


//==== 0044c300 FUN_0044c300  // in TfrmDriverEditor

undefined4 __register
FUN_0044c300(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*DAT_0059b6b0 + 0x17c))(param_4,param_3);
  return uVar1;
}


//==== 0044c380 FUN_0044c380  // in TfrmDriverEditor

undefined4 __register
FUN_0044c380(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*DAT_0059b6b0 + 0x194))(param_4,param_5,param_3);
  return uVar1;
}


//==== 0044c3c0 FUN_0044c3c0  // in TfrmDriverEditor

undefined4 __register FUN_0044c3c0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*DAT_0059b6b0 + 0x1a0))(param_3);
  return uVar1;
}


//==== 0044c400 FUN_0044c400  // in TfrmDriverEditor

undefined4 __register
FUN_0044c400(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*DAT_0059b6b0 + 0x1a8))(param_4,param_5,param_6,param_3);
  return uVar1;
}


//==== 0044c450 FUN_0044c450  // in TfrmDriverEditor

undefined4 __register FUN_0044c450(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*DAT_0059b6b0 + 0x1ac))(param_3);
  return uVar1;
}


//==== 0044c490 FUN_0044c490  // in TfrmDriverEditor

undefined4 __register FUN_0044c490(void)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*DAT_0059b6b0 + 0x1b0))();
  return uVar1;
}


//==== 0044c4c0 FUN_0044c4c0  // in TfrmDriverEditor

undefined4 __register FUN_0044c4c0(void)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*DAT_0059b6b0 + 0x1bc))();
  return uVar1;
}


//==== 0044c4f0 FUN_0044c4f0  // in TfrmDriverEditor

undefined4 __register FUN_0044c4f0(void)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*DAT_0059b6b0 + 0x1c4))();
  return uVar1;
}


//==== 0044c530 FUN_0044c530  // in TfrmDriverEditor

undefined4 __register FUN_0044c530(void)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*DAT_0059b6b0 + 0x1c8))();
  return uVar1;
}


//==== 0044c560 FUN_0044c560  // in TfrmDriverEditor

undefined4 __register FUN_0044c560(void)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*DAT_0059b6b0 + 0x1d4))();
  return uVar1;
}


//==== 0044c590 FUN_0044c590  // in TfrmDriverEditor

undefined4 __register FUN_0044c590(void)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*DAT_0059b6b0 + 0x1d0))();
  return uVar1;
}


//==== 0044c5c0 FUN_0044c5c0  // in TfrmDriverEditor

undefined4 __register FUN_0044c5c0(void)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*DAT_0059b6b0 + 0x1dc))();
  return uVar1;
}


//==== 0044c5f0 FUN_0044c5f0  // in TfrmDriverEditor

undefined4 __register FUN_0044c5f0(void)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*DAT_0059b6b0 + 0x1e0))();
  return uVar1;
}


//==== 0044c620 FUN_0044c620  // in TfrmDriverEditor

undefined4 __register FUN_0044c620(void)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*DAT_0059b6b0 + 0x1e8))();
  return uVar1;
}


//==== 0044c650 FUN_0044c650  // in TfrmDriverEditor

undefined4 __register FUN_0044c650(void)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*DAT_0059b6b0 + 0x1ec))();
  return uVar1;
}


//==== 0044c680 FUN_0044c680  // in TfrmDriverEditor

undefined4 __register FUN_0044c680(void)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*DAT_0059b6b0 + 500))();
  return uVar1;
}


//==== 0044c6b0 FUN_0044c6b0  // in TfrmDriverEditor

undefined4 __register FUN_0044c6b0(void)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*DAT_0059b6b0 + 0x1fc))();
  return uVar1;
}


//==== 0044c6e0 FUN_0044c6e0  // in TfrmDriverEditor

undefined4 __register FUN_0044c6e0(void)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*DAT_0059b6b0 + 0x204))();
  return uVar1;
}


//==== 0044c710 FUN_0044c710  // in TfrmDriverEditor

undefined4 __register FUN_0044c710(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*DAT_0059b6b0 + 0x208))(param_3);
  return uVar1;
}


//==== 0044c750 FUN_0044c750  // in TfrmDriverEditor

undefined4 __register FUN_0044c750(void)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*DAT_0059b6b0 + 0x210))();
  return uVar1;
}


//==== 0044c780 FUN_0044c780  // in TfrmDriverEditor

undefined4 __register FUN_0044c780(void)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*DAT_0059b6b0 + 0x214))();
  return uVar1;
}


//==== 0044c7b0 FUN_0044c7b0  // in TfrmDriverEditor

undefined4 __register FUN_0044c7b0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*DAT_0059b6b0 + 0x220))(param_3);
  return uVar1;
}


//==== 0044c7f0 FUN_0044c7f0  // in TfrmDriverEditor

undefined4 __register FUN_0044c7f0(void)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*DAT_0059b6b0 + 0x224))();
  return uVar1;
}


//==== 0044c820 FUN_0044c820  // in TfrmDriverEditor

undefined4 __register FUN_0044c820(void)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*DAT_0059b6b0 + 0x228))();
  return uVar1;
}


//==== 0044c850 FUN_0044c850  // in TfrmDriverEditor

undefined4 __register FUN_0044c850(void)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*DAT_0059b6b0 + 0x22c))();
  return uVar1;
}


//==== 0044c880 FUN_0044c880  // in TfrmDriverEditor

undefined4 __register FUN_0044c880(void)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*DAT_0059b6b0 + 0x234))();
  return uVar1;
}


//==== 0044c8b0 FUN_0044c8b0  // in TfrmDriverEditor

undefined4 __register
FUN_0044c8b0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*DAT_0059b6b0 + 0x240))(param_4,param_3);
  return uVar1;
}


//==== 0044c8f0 FUN_0044c8f0  // in TfrmDriverEditor

undefined4 __register
FUN_0044c8f0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*DAT_0059b6b0 + 0x244))(param_4,param_3);
  return uVar1;
}


//==== 0044c930 FUN_0044c930  // in TfrmDriverEditor

undefined4 __register FUN_0044c930(void)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*DAT_0059b6b0 + 0x248))();
  return uVar1;
}


//==== 0044c970 FUN_0044c970  // in TfrmDriverEditor

undefined4 __register FUN_0044c970(void)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*DAT_0059b6b0 + 600))();
  return uVar1;
}


//==== 0044c9a0 FUN_0044c9a0  // in TfrmDriverEditor

undefined4 __register FUN_0044c9a0(void)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*DAT_0059b6b0 + 0x25c))();
  return uVar1;
}


//==== 0044c9e0 FUN_0044c9e0  // in TfrmDriverEditor

undefined4 __register FUN_0044c9e0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*DAT_0059b6b0 + 0x260))(param_3);
  return uVar1;
}


//==== 0044ca20 FUN_0044ca20  // in TfrmDriverEditor

undefined4 __register
FUN_0044ca20(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*DAT_0059b6b0 + 0x278))(param_4,param_5,param_3);
  return uVar1;
}


//==== 0044ca60 FUN_0044ca60  // in TfrmDriverEditor

undefined4 __register FUN_0044ca60(undefined4 param_1,undefined4 param_2,undefined1 param_3)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*DAT_0059b6b0 + 0x27c))(param_3);
  return uVar1;
}


//==== 0044caa0 FUN_0044caa0  // in TfrmDriverEditor

undefined4 __register FUN_0044caa0(void)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*DAT_0059b6b0 + 0x288))();
  return uVar1;
}


//==== 0044cad0 FUN_0044cad0  // in TfrmDriverEditor

undefined4 __register FUN_0044cad0(void)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*DAT_0059b6b0 + 0x28c))();
  return uVar1;
}


//==== 0044cb00 FUN_0044cb00  // in TfrmDriverEditor

undefined4 __register FUN_0044cb00(void)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*DAT_0059b6b0 + 0x290))();
  return uVar1;
}


//==== 0044cb30 FUN_0044cb30  // in TfrmDriverEditor

undefined4 __register FUN_0044cb30(void)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*DAT_0059b6b0 + 0x294))();
  return uVar1;
}


//==== 0044cb60 FUN_0044cb60  // in TfrmDriverEditor

undefined4 __register FUN_0044cb60(void)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*DAT_0059b6b0 + 0x298))();
  return uVar1;
}


//==== 0044cb90 FUN_0044cb90  // in TfrmDriverEditor

void __register FUN_0044cb90(undefined4 param_1)

{
  (**(code **)(*DAT_0059b6b0 + 0x274))(param_1);
  return;
}


//==== 0044cbc0 FUN_0044cbc0  // in TfrmDriverEditor

void __register FUN_0044cbc0(undefined4 param_1)

{
  (**(code **)(*DAT_0059b6b0 + 0x29c))(param_1);
  return;
}


//==== 0044cbf0 FUN_0044cbf0  // in TfrmDriverEditor

undefined4 __register FUN_0044cbf0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*DAT_0059b6b0 + 0x2a0))(param_3);
  return uVar1;
}


//==== 0044cc30 FUN_0044cc30  // in TfrmDriverEditor

undefined4 __register FUN_0044cc30(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*DAT_0059b6b0 + 0x2b0))(param_3);
  return uVar1;
}


//==== 0044cc70 FUN_0044cc70  // in TfrmDriverEditor

undefined4 __register
FUN_0044cc70(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
            undefined4 param_9,undefined4 param_10,undefined4 param_11)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*DAT_0059b6b0 + 0x2b8))
                    (param_4,param_5,param_6,param_7,param_8,param_9,param_10,param_11,param_3);
  return uVar1;
}


//==== 0044ccc0 FUN_0044ccc0  // in TfrmDriverEditor

undefined4 __register
FUN_0044ccc0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*DAT_0059b6b0 + 0x2cc))(param_4,param_3);
  return uVar1;
}


//==== 0044cd00 FUN_0044cd00  // in TfrmDriverEditor

undefined4 __register
FUN_0044cd00(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
            undefined4 param_9)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*DAT_0059b6b0 + 0x2dc))
                    (param_4,param_5,param_6,param_7,param_8,param_9,param_3);
  return uVar1;
}


//==== 0044cd50 FUN_0044cd50  // in TfrmDriverEditor

undefined4 __register
FUN_0044cd50(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined1 param_4,
            undefined1 param_5)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*DAT_0059b6b0 + 0x2e0))(param_4,param_5,param_3);
  return uVar1;
}


//==== 0044cda0 FUN_0044cda0  // in TfrmDriverEditor

undefined4 __register
FUN_0044cda0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined1 param_4)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*DAT_0059b6b0 + 0x2e4))(param_4,param_3);
  return uVar1;
}


//==== 0044cde0 FUN_0044cde0  // in TfrmDriverEditor

undefined4 __register FUN_0044cde0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*DAT_0059b6b0 + 0x2e8))(param_3);
  return uVar1;
}


//==== 0044ce20 FUN_0044ce20  // in TfrmDriverEditor

undefined4 __register
FUN_0044ce20(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*DAT_0059b6b0 + 0x2ec))(param_4,param_3);
  return uVar1;
}


//==== 0044ce60 FUN_0044ce60  // in TfrmDriverEditor

undefined4 __register FUN_0044ce60(void)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*DAT_0059b6b0 + 0x2f4))();
  return uVar1;
}


//==== 0044ce90 FUN_0044ce90  // in TfrmDriverEditor

undefined4 __register
FUN_0044ce90(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*DAT_0059b6b0 + 0x2f8))(param_4,param_5,param_3);
  return uVar1;
}


//==== 0044ced0 FUN_0044ced0  // in TfrmDriverEditor

undefined4 __register FUN_0044ced0(void)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*DAT_0059b6b0 + 0x300))();
  return uVar1;
}


//==== 0044cf10 FUN_0044cf10  // in TfrmDriverEditor

undefined4 __register FUN_0044cf10(void)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*DAT_0059b6b0 + 0x308))();
  return uVar1;
}


//==== 0044cf40 FUN_0044cf40  // in TfrmDriverEditor

undefined4 __register FUN_0044cf40(void)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*DAT_0059b6b0 + 0x30c))();
  return uVar1;
}


//==== 0044cf70 FUN_0044cf70  // in TfrmDriverEditor

undefined4 __register FUN_0044cf70(void)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*DAT_0059b6b0 + 0x310))();
  return uVar1;
}


//==== 0044cfa0 FUN_0044cfa0  // in TfrmDriverEditor

undefined4 __register
FUN_0044cfa0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*DAT_0059b6b0 + 0x318))(param_4,param_5,param_6,param_7,param_3);
  return uVar1;
}


//==== 0044cff0 FUN_0044cff0  // in TfrmDriverEditor

undefined4 __register FUN_0044cff0(void)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*DAT_0059b6b0 + 0x314))();
  return uVar1;
}


//==== 0044d020 FUN_0044d020  // in TfrmDriverEditor

undefined4 __register FUN_0044d020(void)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*DAT_0059b6b0 + 0x31c))();
  return uVar1;
}


//==== 0044d050 FUN_0044d050  // in TfrmDriverEditor

undefined4 __register
FUN_0044d050(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*DAT_0059b6b0 + 0x324))(param_4,param_5,param_6,param_7,param_8,param_3);
  return uVar1;
}


//==== 0044d0a0 FUN_0044d0a0  // in TfrmDriverEditor

undefined4 __register
FUN_0044d0a0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*DAT_0059b6b0 + 0x334))(param_4,param_3);
  return uVar1;
}


//==== 0044d0e0 FUN_0044d0e0  // in TfrmDriverEditor

undefined4 __register FUN_0044d0e0(void)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*DAT_0059b6b0 + 0x338))();
  return uVar1;
}


//==== 0044d110 FUN_0044d110  // in TfrmDriverEditor

undefined4 __register FUN_0044d110(void)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*DAT_0059b6b0 + 0x33c))();
  return uVar1;
}


//==== 0044d140 FUN_0044d140  // in TfrmDriverEditor

undefined4 __register FUN_0044d140(void)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*DAT_0059b6b0 + 0x340))();
  return uVar1;
}


//==== 0044d170 FUN_0044d170  // in TfrmDriverEditor

undefined4 __register FUN_0044d170(void)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*DAT_0059b6b0 + 0x344))();
  return uVar1;
}


//==== 0044d1a0 FUN_0044d1a0  // in TfrmDriverEditor

undefined4 __register FUN_0044d1a0(void)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*DAT_0059b6b0 + 0x364))();
  return uVar1;
}


//==== 0044d1d0 FUN_0044d1d0  // in TfrmDriverEditor

undefined4 __register FUN_0044d1d0(void)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*DAT_0059b6b0 + 0x368))();
  return uVar1;
}


//==== 0044d200 FUN_0044d200  // in TfrmDriverEditor

undefined4 __register FUN_0044d200(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*DAT_0059b6b0 + 0x36c))(param_3);
  return uVar1;
}


//==== 0044d240 FUN_0044d240  // in TfrmDriverEditor

undefined4 __register FUN_0044d240(void)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*DAT_0059b6b0 + 0x374))();
  return uVar1;
}


//==== 0044d270 FUN_0044d270  // in TfrmDriverEditor

undefined4 __register FUN_0044d270(void)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*DAT_0059b6b0 + 0x328))();
  return uVar1;
}


//==== 0044d2a0 FUN_0044d2a0  // in TfrmDriverEditor

undefined4 __register FUN_0044d2a0(void)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*DAT_0059b6b0 + 0x32c))();
  return uVar1;
}


//==== 0044d2d0 FUN_0044d2d0  // in TfrmDriverEditor

undefined4 __register FUN_0044d2d0(undefined4 param_1,undefined4 param_2,undefined1 param_3)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*DAT_0059b6b0 + 0x330))(param_3);
  return uVar1;
}


//==== 0044d310 FUN_0044d310  // in TfrmDriverEditor

undefined4 __register FUN_0044d310(void)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*DAT_0059b6b0 + 0x358))();
  return uVar1;
}


//==== 0044d340 FUN_0044d340  // in TfrmDriverEditor

undefined4 __register FUN_0044d340(void)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*DAT_0059b6b0 + 0x35c))();
  return uVar1;
}


//==== 0044d370 FUN_0044d370  // in TfrmDriverEditor

undefined4 __register
FUN_0044d370(undefined4 param_1,undefined4 param_2,undefined4 *param_3,undefined1 param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 local_30 [8];
  undefined4 *local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  puVar3 = local_30;
  local_10 = param_3;
  local_c = param_2;
  local_8 = param_1;
  for (iVar2 = 7; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar3 = *param_3;
    param_3 = param_3 + 1;
    puVar3 = puVar3 + 1;
  }
  uVar1 = (**(code **)(*DAT_0059b6b0 + 0x378))(param_4,local_30);
  return uVar1;
}


//==== 0044d3d0 FUN_0044d3d0  // in TfrmDriverEditor

undefined4 __register FUN_0044d3d0(void)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*DAT_0059b6b0 + 0x388))();
  return uVar1;
}


//==== 0044d400 FUN_0044d400  // in TfrmDriverEditor

undefined4 __register FUN_0044d400(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*DAT_0059b6b0 + 0x38c))(param_3);
  return uVar1;
}


//==== 0044d440 FUN_0044d440  // in TfrmDriverEditor

undefined4 __register
FUN_0044d440(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*DAT_0059b6b0 + 0x3a0))(param_4,param_5,param_6,param_7,param_3);
  return uVar1;
}


//==== 0044d490 FUN_0044d490  // in TfrmDriverEditor

undefined4 __register FUN_0044d490(undefined4 param_1,undefined4 param_2,undefined1 param_3)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*DAT_0059b6b0 + 0x3a4))(param_3);
  return uVar1;
}


//==== 0044d4d0 FUN_0044d4d0  // in TfrmDriverEditor

undefined4 __register FUN_0044d4d0(undefined4 param_1,undefined4 param_2,undefined1 param_3)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*DAT_0059b6b0 + 0x3ac))(param_3);
  return uVar1;
}


//==== 0044d510 FUN_0044d510  // in TfrmDriverEditor

undefined4 __register FUN_0044d510(void)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*DAT_0059b6b0 + 0x3b0))();
  return uVar1;
}


//==== 0044d540 FUN_0044d540  // in TfrmDriverEditor

undefined4 __register
FUN_0044d540(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
            undefined4 param_9,undefined4 param_10,undefined4 param_11)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*DAT_0059b6b0 + 0x3b4))
                    (param_4,param_5,param_6,param_7,param_8,param_9,param_10,param_11,param_3);
  return uVar1;
}


//==== 0044d590 FUN_0044d590  // in TfrmDriverEditor

undefined4 __register
FUN_0044d590(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*DAT_0059b6b0 + 0x3bc))(param_4,param_3);
  return uVar1;
}


//==== 0044d5d0 FUN_0044d5d0  // in TfrmDriverEditor

undefined4 __register FUN_0044d5d0(void)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*DAT_0059b6b0 + 0x3c4))();
  return uVar1;
}


//==== 0044d600 FUN_0044d600  // in TfrmDriverEditor

undefined4 __register FUN_0044d600(undefined4 *param_1)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*DAT_0059b6b0 + 0x3c8))(*param_1,param_1[1]);
  return uVar1;
}


//==== 0044d640 FUN_0044d640  // in TfrmDriverEditor

undefined4 __register FUN_0044d640(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_0044bf20();
  return uVar1;
}


//==== 0044d670 FUN_0044d670  // in TfrmDriverEditor

undefined4 __register FUN_0044d670(int *param_1,int *param_2)

{
  int iVar1;
  undefined1 local_10;
  
  iVar1 = *param_1;
  if ((((iVar1 == *param_2) && (iVar1 = param_1[2], iVar1 == param_2[2])) &&
      (iVar1 = param_1[1], iVar1 == param_2[1])) && (iVar1 = param_1[3], iVar1 == param_2[3])) {
    local_10 = 1;
  }
  else {
    local_10 = 0;
  }
  return CONCAT31((int3)((uint)iVar1 >> 8),local_10);
}


//==== 0044d6d0 FUN_0044d6d0  // in TfrmDriverEditor

undefined4 __register FUN_0044d6d0(undefined4 param_1,undefined4 param_2)

{
  undefined1 local_2c [4];
  undefined4 local_28;
  undefined4 local_18;
  undefined4 local_c;
  undefined4 local_8;
  
  local_28 = 4;
  local_18 = 0;
  local_c = param_2;
  local_8 = param_1;
  FUN_0044c7b0(param_1,param_2,local_2c);
  return local_18;
}


//==== 0044d710 FUN_0044d710  // in TfrmDriverEditor

undefined4 __register FUN_0044d710(int *param_1,int param_2,int param_3)

{
  int *piVar1;
  
  if ((param_2 < 0) && ((param_1[2] - *param_1) + param_2 * 2 < 0)) {
    *param_1 = (int)(*param_1 + param_1[2] + (*param_1 + param_1[2] >> 0x1f & 1U)) >> 1;
    param_1[2] = *param_1;
  }
  else {
    *param_1 = *param_1 - param_2;
    param_1[2] = param_1[2] + param_2;
  }
  if ((param_3 < 0) && ((param_1[3] - param_1[1]) + param_3 * 2 < 0)) {
    param_1[1] = (int)(param_1[1] + param_1[3] + (param_1[1] + param_1[3] >> 0x1f & 1U)) >> 1;
    piVar1 = (int *)param_1[1];
    param_1[3] = (int)piVar1;
  }
  else {
    param_1[1] = param_1[1] - param_3;
    param_1[3] = param_1[3] + param_3;
    piVar1 = param_1;
  }
  return CONCAT31((int3)((uint)piVar1 >> 8),1);
}


//==== 0044d7f0 FUN_0044d7f0  // in TfrmDriverEditor

undefined4 __register FUN_0044d7f0(int *param_1)

{
  int iVar1;
  undefined1 local_c;
  
  iVar1 = param_1[2];
  if ((*param_1 < iVar1) && (iVar1 = param_1[3], param_1[1] < iVar1)) {
    local_c = 0;
  }
  else {
    local_c = 1;
  }
  return CONCAT31((int3)((uint)iVar1 >> 8),local_c);
}


//==== 0044d830 FUN_0044d830  // in TfrmDriverEditor

undefined4 __register
FUN_0044d830(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  *param_1 = param_2;
  param_1[1] = param_3;
  param_1[2] = param_5;
  param_1[3] = param_4;
  return CONCAT31((int3)((uint)param_1 >> 8),1);
}


//==== 0044d870 FUN_0044d870  // in TfrmDriverEditor

void __register FUN_0044d870(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  *param_1 = (int)(short)param_4;
  param_1[1] = (int)param_4._2_2_;
  return;
}


//==== 0044d8a0 FUN_0044d8a0  // in TfrmDriverEditor

void __register FUN_0044d8a0(void)

{
  (**(code **)(*DAT_0059b6b0 + 0x3e4))();
  return;
}


//==== 0044d8d0 FUN_0044d8d0  // in TfrmDriverEditor

undefined4 __register FUN_0044d8d0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*DAT_0059b6b0 + 1000))(param_3);
  return uVar1;
}


//==== 0044d910 FUN_0044d910  // in TfrmDriverEditor

undefined4 __register FUN_0044d910(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*DAT_0059b6b0 + 0x3ec))(param_3);
  return uVar1;
}


//==== 0044d950 FUN_0044d950  // in TfrmDriverEditor

undefined4 __register
FUN_0044d950(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*DAT_0059b6b0 + 0x3f0))(param_4,param_3);
  return uVar1;
}


//==== 0044d9a0 FUN_0044d9a0  // in TfrmDriverEditor

undefined4 __register FUN_0044d9a0(void)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*DAT_0059b6b0 + 0x3f4))();
  return uVar1;
}


//==== 0044d9d0 FUN_0044d9d0  // in TfrmDriverEditor

undefined4 __register FUN_0044d9d0(void)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*DAT_0059b6b0 + 0x404))();
  return uVar1;
}


//==== 0044da10 FUN_0044da10  // in TfrmDriverEditor

void __register FUN_0044da10(undefined4 param_1)

{
  (**(code **)(*DAT_0059b6b0 + 0x414))(param_1);
  return;
}


//==== 0044da40 FUN_0044da40  // in TfrmDriverEditor

undefined4 __register
FUN_0044da40(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*DAT_0059b6b0 + 0x420))(param_4,param_5,param_6,param_7,param_8,param_3);
  return uVar1;
}


//==== 0044da90 FUN_0044da90  // in TfrmDriverEditor

undefined4 __register
FUN_0044da90(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined1 param_4)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*DAT_0059b6b0 + 0x49c/*Label28*/))(param_4,param_3);
  return uVar1;
}


//==== 0044dad0 FUN_0044dad0  // in TfrmDriverEditor

undefined4 __register FUN_0044dad0(void)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*DAT_0059b6b0 + 0x4a0/*Label29*/))();
  return uVar1;
}


//==== 0044db10 FUN_0044db10  // in TfrmDriverEditor

undefined4 __register FUN_0044db10(void)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*DAT_0059b6b0 + 0x4a4/*Label30*/))();
  return uVar1;
}


//==== 0044db50 FUN_0044db50  // in TfrmDriverEditor

undefined4 __register
FUN_0044db50(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*DAT_0059b6b0 + 0x4a8/*Label31*/))(param_4,param_3);
  return uVar1;
}


//==== 0044db90 FUN_0044db90  // in TfrmDriverEditor

undefined4 __register FUN_0044db90(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*DAT_0059b6b0 + 0x4ac/*Label32*/))(param_3);
  return uVar1;
}


//==== 0044dbd0 FUN_0044dbd0  // in TfrmDriverEditor

undefined4 __register FUN_0044dbd0(void)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*DAT_0059b6b0 + 0x4b0/*Label33*/))();
  return uVar1;
}


//==== 0044dc10 FUN_0044dc10  // in TfrmDriverEditor

undefined4 __register
FUN_0044dc10(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*DAT_0059b6b0 + 0x42c))(param_4,param_3);
  return uVar1;
}


//==== 0044dc50 FUN_0044dc50  // in TfrmDriverEditor

undefined4 __register FUN_0044dc50(void)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*DAT_0059b6b0 + 0x440))();
  return uVar1;
}


//==== 0044dc90 FUN_0044dc90  // in TfrmDriverEditor

undefined4 __register FUN_0044dc90(void)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*DAT_0059b6b0 + 0x454))();
  return uVar1;
}


//==== 0044dcd0 FUN_0044dcd0  // in TfrmDriverEditor

undefined4 __register FUN_0044dcd0(void)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*DAT_0059b6b0 + 0x464/*btnSave*/))();
  return uVar1;
}


//==== 0044dd00 FUN_0044dd00  // in TfrmDriverEditor

undefined4 __register FUN_0044dd00(void)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*DAT_0059b6b0 + 0x468/*Panel1*/))();
  return uVar1;
}


//==== 0044dd30 FUN_0044dd30  // in TfrmDriverEditor

undefined4 __register FUN_0044dd30(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*DAT_0059b6b0 + 0x46c/*Panel2*/))(param_3);
  return uVar1;
}


//==== 0044dd70 FUN_0044dd70  // in TfrmDriverEditor

undefined4 __register FUN_0044dd70(void)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*DAT_0059b6b0 + 0x480/*Label21*/))();
  return uVar1;
}


//==== 0044dda0 FUN_0044dda0  // in TfrmDriverEditor

undefined4 __register FUN_0044dda0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*DAT_0059b6b0 + 0x484/*Label22*/))(param_3);
  return uVar1;
}


//==== 0044dde0 FUN_0044dde0  // in TfrmDriverEditor

undefined4 __register
FUN_0044dde0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*DAT_0059b6b0 + 0x488/*Label23*/))(param_4,param_5,param_6,param_3,param_2);
  return uVar1;
}


//==== 0044de30 FUN_0044de30  // in TfrmDriverEditor

undefined4 __register
FUN_0044de30(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*DAT_0059b6b0 + 0x488/*Label23*/))(param_4,param_5,param_6,param_7,param_3);
  return uVar1;
}


//==== 0044de80 FUN_0044de80  // in TfrmDriverEditor

undefined4 __register
FUN_0044de80(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
            undefined4 param_9)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*DAT_0059b6b0 + 0x494/*Label26*/))
                    (param_4,param_5,param_6,param_7,param_8,param_9,param_3);
  return uVar1;
}


//==== 0044ded0 FUN_0044ded0  // in TfrmDriverEditor

undefined4 __register
FUN_0044ded0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
            undefined4 param_9)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*DAT_0059b6b0 + 0x490/*Label25*/))
                    (param_4,param_5,param_6,param_7,param_8,param_9,param_3);
  return uVar1;
}


//==== 0044df20 FUN_0044df20  // in TfrmDriverEditor

undefined4 __register
FUN_0044df20(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*DAT_0059b6b0 + 0x498/*Label27*/))(param_4,param_5,param_6,param_7,param_3);
  return uVar1;
}


//==== 0044df70 FUN_0044df70  // in TfrmDriverEditor

undefined4 __register FUN_0044df70(void)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*DAT_0059b6b0 + 0x4b4/*Label34*/))();
  return uVar1;
}


//==== 0044dfa0 FUN_0044dfa0  // in TfrmDriverEditor

undefined4 __register
FUN_0044dfa0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*DAT_0059b6b0 + 0x4d4/*lblFs*/))(param_4,param_3);
  return uVar1;
}


//==== 0044e010 FUN_0044e010  // in TfrmDriverEditor

undefined4 __register
FUN_0044e010(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
            undefined4 param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
            undefined4 param_13,undefined4 param_14)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*DAT_0059b6b0 + 0x4e4/*Label19*/))
                    (param_4,param_5,param_6,param_7,param_8,param_9,param_10,param_11,param_12,
                     param_13,param_14,param_3);
  return uVar1;
}


//==== 0044e070 FUN_0044e070  // in TfrmDriverEditor

void __register FUN_0044e070(undefined4 param_1,undefined4 param_2)

{
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  local_10 = 1;
  local_c = param_2;
  local_8 = param_1;
  FUN_0044e0a0(param_1,param_2,&local_10,0xffffffff,0,0);
  return;
}


//==== 0044e0a0 FUN_0044e0a0  // in TfrmDriverEditor

/* WARNING: Unable to track spacebase fully for stack */

undefined4 __register
FUN_0044e0a0(undefined4 param_1,undefined4 param_2,undefined4 *param_3,undefined4 param_4,
            undefined4 param_5,int param_6)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined1 auStack_9c [128];
  
  iVar3 = param_6 + 1;
  for (uVar4 = iVar3 * 4; 0xfff < uVar4; uVar4 = uVar4 - 0x1000) {
  }
  puVar2 = (undefined4 *)((uint)(auStack_9c + (0x80 - uVar4)) & 0xfffffff4);
  puVar5 = puVar2;
  for (; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar5 = *param_3;
    param_3 = param_3 + 1;
    puVar5 = puVar5 + 1;
  }
  puVar2[-1] = param_6 + 1;
  puVar2[-2] = param_5;
  puVar2[-3] = param_4;
  puVar2[-4] = 0x44e100;
  uVar1 = FUN_0044dde0(param_1,param_2,puVar2,puVar2[-3],puVar2[-2],puVar2[-1]);
  return uVar1;
}


//==== 0044e110 FUN_0044e110  // in TfrmDriverEditor

undefined1 __register FUN_0044e110(int *param_1,int *param_2)

{
  byte *pbVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  undefined4 extraout_ECX;
  undefined1 unaff_SI;
  undefined8 uVar5;
  short sVar6;
  undefined1 **ppuVar7;
  uint uVar8;
  char *pcVar9;
  undefined1 *local_4c;
  byte *local_48;
  byte *local_44;
  undefined1 *local_40;
  undefined1 *local_3c;
  undefined1 local_34 [24];
  undefined4 local_1c [3];
  undefined1 local_10;
  int *local_c;
  int *local_8;
  
  *param_1 = 0;
  *param_2 = 0;
  local_4c = (undefined1 *)0x0;
  local_48 = (byte *)0x0;
  local_44 = (byte *)0x0;
  local_40 = (undefined1 *)0x0;
  local_c = param_2;
  local_8 = param_1;
  uVar5 = FUN_0040db40(1,local_34,local_1c);
  iVar4 = FUN_0040f650((undefined4 *)uVar5,(int)((ulonglong)uVar5 >> 0x20),extraout_ECX,unaff_SI);
  piVar2 = local_8;
  if (iVar4 == 0) {
    pcVar9 = ";";
    uVar8 = 1;
    ppuVar7 = &local_40;
    local_3c = (undefined1 *)(local_1c + 6);
    FUN_004c2520(0x5d3ea4/*"PATH"*/,(int *)&local_44);
    pbVar1 = local_44;
    FUN_00403e80((int *)&local_48);
    sVar6 = 0;
    FUN_00403e80((int *)&local_4c);
    FUN_00409050((int *)&local_4c,0x5d3eb8/*".exe"*/);
    FUN_00409150((int *)&local_48,"rundll32",local_4c,sVar6);
    FUN_004d4a50(local_48,(char *)0x0,(int)pbVar1,(int *)ppuVar7,uVar8,pcVar9);
    FUN_00409050(piVar2,(int)local_40);
    FUN_00409050(local_c,0x5d3ee4/*"url.dll,FileProtocolHandler %s"*/);
    if (*local_8 == 0) {
      FUN_00409050(local_c,0x5d3f10/*""%s""*/);
      piVar2 = local_8;
      pcVar9 = ";";
      uVar8 = 1;
      ppuVar7 = &local_4c;
      local_3c = (undefined1 *)(local_1c + 6);
      FUN_004c2520(0x5d3ea4/*"PATH"*/,(int *)&local_48);
      pbVar1 = local_48;
      FUN_00403e80((int *)&local_44);
      sVar6 = 0;
      FUN_00403e80((int *)&local_40);
      FUN_00409050((int *)&local_40,0x5d3eb8/*".exe"*/);
      FUN_00409150((int *)&local_44,"xdg-open",local_40,sVar6);
      FUN_004d4a50(local_44,(char *)0x0,(int)pbVar1,(int *)ppuVar7,uVar8,pcVar9);
      FUN_00409050(piVar2,(int)local_4c);
      piVar3 = local_8;
      if (*piVar2 == 0) {
        pcVar9 = ";";
        uVar8 = 1;
        ppuVar7 = &local_4c;
        local_3c = (undefined1 *)(local_1c + 6);
        FUN_004c2520(0x5d3ea4/*"PATH"*/,(int *)&local_48);
        pbVar1 = local_48;
        FUN_00403e80((int *)&local_44);
        sVar6 = 0;
        FUN_00403e80((int *)&local_40);
        FUN_00409050((int *)&local_40,0x5d3eb8/*".exe"*/);
        FUN_00409150((int *)&local_44,"htmlview",local_40,sVar6);
        FUN_004d4a50(local_44,(char *)0x0,(int)pbVar1,(int *)ppuVar7,uVar8,pcVar9);
        FUN_00409050(piVar3,(int)local_4c);
        piVar2 = local_8;
        if (*piVar3 == 0) {
          pcVar9 = ";";
          uVar8 = 1;
          ppuVar7 = &local_4c;
          local_3c = (undefined1 *)(local_1c + 6);
          FUN_004c2520(0x5d3ea4/*"PATH"*/,(int *)&local_48);
          pbVar1 = local_48;
          FUN_00403e80((int *)&local_44);
          sVar6 = 0;
          FUN_00403e80((int *)&local_40);
          FUN_00409050((int *)&local_40,0x5d3eb8/*".exe"*/);
          FUN_00409150((int *)&local_44,"firefox",local_40,sVar6);
          FUN_004d4a50(local_44,(char *)0x0,(int)pbVar1,(int *)ppuVar7,uVar8,pcVar9);
          FUN_00409050(piVar2,(int)local_4c);
          piVar3 = local_8;
          if (*piVar2 == 0) {
            pcVar9 = ";";
            uVar8 = 1;
            ppuVar7 = &local_4c;
            local_3c = (undefined1 *)(local_1c + 6);
            FUN_004c2520(0x5d3ea4/*"PATH"*/,(int *)&local_48);
            pbVar1 = local_48;
            FUN_00403e80((int *)&local_44);
            sVar6 = 0;
            FUN_00403e80((int *)&local_40);
            FUN_00409050((int *)&local_40,0x5d3eb8/*".exe"*/);
            FUN_00409150((int *)&local_44,"mozilla",local_40,sVar6);
            FUN_004d4a50(local_44,(char *)0x0,(int)pbVar1,(int *)ppuVar7,uVar8,pcVar9);
            FUN_00409050(piVar3,(int)local_4c);
            piVar2 = local_8;
            if (*piVar3 == 0) {
              pcVar9 = ";";
              uVar8 = 1;
              ppuVar7 = &local_4c;
              local_3c = (undefined1 *)(local_1c + 6);
              FUN_004c2520(0x5d3ea4/*"PATH"*/,(int *)&local_48);
              pbVar1 = local_48;
              FUN_00403e80((int *)&local_44);
              sVar6 = 0;
              FUN_00403e80((int *)&local_40);
              FUN_00409050((int *)&local_40,0x5d3eb8/*".exe"*/);
              FUN_00409150((int *)&local_44,"galeon",local_40,sVar6);
              FUN_004d4a50(local_44,(char *)0x0,(int)pbVar1,(int *)ppuVar7,uVar8,pcVar9);
              FUN_00409050(piVar2,(int)local_4c);
              piVar3 = local_8;
              if (*piVar2 == 0) {
                pcVar9 = ";";
                uVar8 = 1;
                ppuVar7 = &local_4c;
                local_3c = (undefined1 *)(local_1c + 6);
                FUN_004c2520(0x5d3ea4/*"PATH"*/,(int *)&local_48);
                pbVar1 = local_48;
                FUN_00403e80((int *)&local_44);
                sVar6 = 0;
                FUN_00403e80((int *)&local_40);
                FUN_00409050((int *)&local_40,0x5d3eb8/*".exe"*/);
                FUN_00409150((int *)&local_44,"konqueror",local_40,sVar6);
                FUN_004d4a50(local_44,(char *)0x0,(int)pbVar1,(int *)ppuVar7,uVar8,pcVar9);
                FUN_00409050(piVar3,(int)local_4c);
                piVar2 = local_8;
                if (*piVar3 == 0) {
                  pcVar9 = ";";
                  uVar8 = 1;
                  ppuVar7 = &local_4c;
                  local_3c = (undefined1 *)(local_1c + 6);
                  FUN_004c2520(0x5d3ea4/*"PATH"*/,(int *)&local_48);
                  pbVar1 = local_48;
                  FUN_00403e80((int *)&local_44);
                  sVar6 = 0;
                  FUN_00403e80((int *)&local_40);
                  FUN_00409050((int *)&local_40,0x5d3eb8/*".exe"*/);
                  FUN_00409150((int *)&local_44,"safari",local_40,sVar6);
                  FUN_004d4a50(local_44,(char *)0x0,(int)pbVar1,(int *)ppuVar7,uVar8,pcVar9);
                  FUN_00409050(piVar2,(int)local_4c);
                  piVar3 = local_8;
                  if (*piVar2 == 0) {
                    pcVar9 = ";";
                    uVar8 = 1;
                    ppuVar7 = &local_4c;
                    local_3c = (undefined1 *)(local_1c + 6);
                    FUN_004c2520(0x5d3ea4/*"PATH"*/,(int *)&local_48);
                    pbVar1 = local_48;
                    FUN_00403e80((int *)&local_44);
                    sVar6 = 0;
                    FUN_00403e80((int *)&local_40);
                    FUN_00409050((int *)&local_40,0x5d3eb8/*".exe"*/);
                    FUN_00409150((int *)&local_44,"netscape",local_40,sVar6);
                    FUN_004d4a50(local_44,(char *)0x0,(int)pbVar1,(int *)ppuVar7,uVar8,pcVar9);
                    FUN_00409050(piVar3,(int)local_4c);
                    piVar2 = local_8;
                    if (*piVar3 == 0) {
                      pcVar9 = ";";
                      uVar8 = 1;
                      ppuVar7 = &local_4c;
                      local_3c = (undefined1 *)(local_1c + 6);
                      FUN_004c2520(0x5d3ea4/*"PATH"*/,(int *)&local_48);
                      pbVar1 = local_48;
                      FUN_00403e80((int *)&local_44);
                      sVar6 = 0;
                      FUN_00403e80((int *)&local_40);
                      FUN_00409050((int *)&local_40,0x5d3eb8/*".exe"*/);
                      FUN_00409150((int *)&local_44,"opera",local_40,sVar6);
                      FUN_004d4a50(local_44,(char *)0x0,(int)pbVar1,(int *)ppuVar7,uVar8,pcVar9);
                      FUN_00409050(piVar2,(int)local_4c);
                      piVar3 = local_8;
                      if (*piVar2 == 0) {
                        pcVar9 = ";";
                        uVar8 = 1;
                        ppuVar7 = &local_4c;
                        local_3c = (undefined1 *)(local_1c + 6);
                        FUN_004c2520(0x5d3ea4/*"PATH"*/,(int *)&local_48);
                        pbVar1 = local_48;
                        FUN_00403e80((int *)&local_44);
                        sVar6 = 0;
                        FUN_00403e80((int *)&local_40);
                        FUN_00409050((int *)&local_40,0x5d3eb8/*".exe"*/);
                        FUN_00409150((int *)&local_44,"iexplore",local_40,sVar6);
                        FUN_004d4a50(local_44,(char *)0x0,(int)pbVar1,(int *)ppuVar7,uVar8,pcVar9);
                        FUN_00409050(piVar3,(int)local_4c);
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    local_10 = *local_8 != 0;
  }
  FUN_0040ddc0();
  FUN_00403e80((int *)&local_4c);
  FUN_00403e80((int *)&local_48);
  FUN_00403e80((int *)&local_44);
  FUN_00403e80((int *)&local_40);
  if (iVar4 != 0) {
    FUN_0040def0();
  }
  return local_10;
}


//==== 0044e710 FUN_0044e710  // in TfrmDriverEditor

undefined1 __register FUN_0044e710(char *param_1)

{
  int iVar1;
  int iVar2;
  HWND pHVar3;
  HINSTANCE pHVar4;
  undefined4 extraout_ECX;
  LPCWSTR lpFile;
  LPCSTR lpFile_00;
  LPCWSTR lpOperation;
  LPCSTR lpOperation_00;
  undefined8 uVar5;
  byte *pbStack_58;
  int iVar6;
  undefined *local_50;
  char *local_4c;
  undefined *local_48;
  byte *local_44 [2];
  undefined1 local_3c [24];
  undefined4 local_24 [3];
  char local_18;
  HWND local_14;
  HWND local_10;
  undefined1 local_c;
  char *local_8;
  
  local_8 = param_1;
  FUN_00409020((int)param_1);
  local_10 = (HWND)0x0;
  local_14 = (HWND)0x0;
  iVar6 = 0;
  local_44[0] = (byte *)0x0;
  uVar5 = FUN_0040db40(1,local_3c,local_24);
  iVar1 = FUN_0040f650((undefined4 *)uVar5,(int)((ulonglong)uVar5 >> 0x20),extraout_ECX,(char)iVar6)
  ;
  if ((iVar1 != 0) || (local_c = 0, local_8 == (char *)0x0)) goto LAB_0044e86a;
  if (DAT_00641f30 != 2) {
    FUN_0040c7f0(local_8,(int *)(local_44 + -4));
    FUN_0040b310(iVar6,0,(int *)&local_14);
    pHVar3 = local_14;
    if (local_14 == (HWND)0x0) {
      pHVar3 = (HWND)&DAT_006402e0;
    }
    pHVar4 = ShellExecuteA(pHVar3,lpOperation_00,lpFile_00,(LPCSTR)0x0,(LPCSTR)0x0,(INT)pHVar3);
    local_c = (HINSTANCE)0x20 < pHVar4;
    goto LAB_0044e86a;
  }
  iVar2 = FUN_00409f70(' ',local_8);
  if (iVar2 < 1) {
LAB_0044e7be:
    local_18 = '\0';
  }
  else {
    FUN_00409e40((int)local_8,1,7,(int *)local_44);
    iVar2 = FUN_00482a40(local_44[0],(byte *)"file://");
    if (iVar2 != 0) goto LAB_0044e7be;
    local_18 = '\x01';
  }
  if (local_18 != '\0') {
    local_50 = &DAT_005d3e84/*"""*/;
    local_4c = local_8;
    local_48 = &DAT_005d3e84/*"""*/;
    FUN_004093c0((int *)&local_8,(int)&local_50,2,0);
  }
  FUN_0040c7f0(local_8,(int *)(local_44 + -4));
  FUN_0040b3f0(iVar6,(BSTR)&local_10);
  pHVar3 = local_10;
  if (local_10 == (HWND)0x0) {
    pHVar3 = (HWND)&DAT_006402e0;
  }
  pHVar4 = ShellExecuteW(pHVar3,lpOperation,lpFile,(LPCWSTR)0x0,(LPCWSTR)0x0,(INT)pHVar3);
  local_c = (HINSTANCE)0x20 < pHVar4;
LAB_0044e86a:
  FUN_0040ddc0();
  FUN_0040b200((int *)(local_44 + -4));
  FUN_00403e80((int *)local_44);
  FUN_0040a750((BSTR)&local_10);
  FUN_00403e80((int *)&local_14);
  FUN_00403e80((int *)&local_8);
  if (iVar1 != 0) {
    FUN_0040def0();
  }
  return local_c;
}


//==== 0044e8b0 FUN_0044e8b0  // in TfrmDriverEditor

void __register FUN_0044e8b0(void)

{
  byte bVar1;
  int iVar2;
  undefined4 extraout_ECX;
  undefined8 uVar3;
  undefined1 in_stack_ffffffc8;
  undefined1 local_34 [24];
  undefined4 local_1c [3];
  undefined1 *local_10;
  byte local_c;
  uint local_8;
  
  local_10 = (undefined1 *)0x0;
  uVar3 = FUN_0040db40(1,local_34,local_1c);
  iVar2 = FUN_0040f650((undefined4 *)uVar3,(int)((ulonglong)uVar3 >> 0x20),extraout_ECX,
                       in_stack_ffffffc8);
  if (iVar2 == 0) {
    local_8 = 0xffffffff;
    do {
      local_8 = local_8 + 1;
      *(undefined4 *)(&DAT_00641620 + local_8 * 4) = 0;
    } while (local_8 < 0x11);
    local_c = 0xff;
    do {
      local_c = local_c + 1;
      bVar1 = FUN_00404bf0(local_c);
      FUN_00409910(bVar1,0,(int *)&local_10);
      (&DAT_00641670)[local_c] = *local_10;
      bVar1 = FUN_00404bd0(local_c);
      (&DAT_00641770)[local_c] = bVar1;
    } while (local_c != 0xff);
  }
  FUN_0040ddc0();
  FUN_00403e80((int *)&local_10);
  if (iVar2 != 0) {
    FUN_0040def0();
  }
  return;
}


//==== 0044e9b0 FinishNewProject  // in TfrmDriverEditor

void __register FinishNewProject(int param_1)

{
  char cVar1;
  undefined1 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 extraout_ECX_03;
  undefined4 extraout_ECX_04;
  undefined4 extraout_ECX_05;
  undefined4 uVar7;
  undefined4 extraout_ECX_06;
  undefined4 extraout_ECX_07;
  undefined4 extraout_ECX_08;
  undefined4 extraout_ECX_09;
  undefined4 extraout_ECX_10;
  undefined4 extraout_ECX_11;
  undefined4 extraout_ECX_12;
  undefined4 extraout_ECX_13;
  undefined4 extraout_ECX_14;
  undefined4 extraout_ECX_15;
  undefined4 extraout_ECX_16;
  undefined4 extraout_ECX_17;
  undefined4 extraout_ECX_18;
  undefined4 extraout_ECX_19;
  undefined4 extraout_ECX_20;
  undefined4 extraout_ECX_21;
  undefined4 extraout_ECX_22;
  undefined4 extraout_ECX_23;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  undefined4 extraout_EDX_02;
  undefined4 extraout_EDX_03;
  undefined4 uVar8;
  undefined4 extraout_EDX_04;
  undefined4 extraout_EDX_05;
  undefined4 extraout_EDX_06;
  undefined4 extraout_EDX_07;
  undefined4 extraout_EDX_08;
  undefined4 extraout_EDX_09;
  undefined4 extraout_EDX_10;
  undefined4 extraout_EDX_11;
  undefined4 extraout_EDX_12;
  undefined4 extraout_EDX_13;
  undefined4 extraout_EDX_14;
  undefined4 extraout_EDX_15;
  undefined4 extraout_EDX_16;
  undefined4 extraout_EDX_17;
  undefined4 extraout_EDX_18;
  undefined4 extraout_EDX_19;
  undefined1 unaff_BL;
  float10 fVar9;
  undefined8 uVar10;
  short sVar11;
  undefined1 local_8c [24];
  undefined4 local_74 [4];
  undefined1 local_64 [24];
  int local_4c;
  char *local_48;
  int local_44;
  char *local_40;
  byte *local_3c [2];
  undefined1 local_34 [24];
  undefined4 local_1c [3];
  int *local_10;
  int local_c;
  int local_8;
  
  local_4c = 0;
  local_3c[0] = (byte *)0x0;
  local_8 = param_1;
  uVar10 = FUN_0040db40(1,local_34,local_1c);
  iVar3 = FUN_0040f650((undefined4 *)uVar10,(int)((ulonglong)uVar10 >> 0x20),extraout_ECX,unaff_BL);
  if (iVar3 == 0) {
    FUN_00469f80(*(int *)(local_8 + 0x574/*lblNo*/));
    local_c = FUN_004474f0();
    if (local_c == -1) {
      FUN_00403e80((int *)local_3c);
      local_48 = "Maximum number(";
      sVar11 = 0;
      FUN_00482d40(10,&local_4c);
      local_44 = local_4c;
      local_40 = ") of simultaneous projects reached!";
      FUN_004093c0((int *)local_3c,(int)&local_48,2,sVar11);
      FUN_00526af0((int)local_3c[0]);
    }
    else {
      local_10 = FUN_004638a0(DAT_00641c90);
      fVar9 = FUN_00487db0();
      FUN_00463180(local_10[0x17],extraout_EDX,extraout_ECX_00,SUB84((double)fVar9,0),
                   (int)((ulonglong)(double)fVar9 >> 0x20));
      fVar9 = FUN_00487db0();
      FUN_00463210(local_10[0x17],extraout_EDX_00,extraout_ECX_01,SUB84((double)fVar9,0),
                   (int)((ulonglong)(double)fVar9 >> 0x20));
      FUN_004631b0(local_10[0x17],*(byte **)(DAT_00641ca0 + 0xc));
      FUN_0042d6a0(*(int **)(local_8 + 0x47c/*tabParameters*/),(int *)local_3c);
      FUN_00409050(local_10 + 9,(int)local_3c[0]);
      FUN_0042d6a0(*(int **)(local_8 + 0x478/*Label20*/),(int *)local_3c);
      FUN_004631e0(local_10[0x17],local_3c[0]);
      (**(code **)(*(int *)local_10[5] + 0x70))();
      iVar4 = (**(code **)(**(int **)(local_8 + 0x558/*Panel6*/) + 0x490/*Label25*/))();
      FUN_00468020(local_10[4],iVar4);
      local_10[0x10] = 0;
      local_10[0x11] = 0x3ff00000;
      local_10[0xe] = DAT_005d4c10;
      local_10[0xf] = DAT_005d4c14;
      FUN_004680c0(local_10[4],local_10,extraout_ECX_02,0,0x3ff00000);
      *(undefined1 *)(local_10 + 0x14) = 0;
      *(undefined1 *)((int)local_10 + 0x51) = 0;
      if (*(double *)(local_10[5] + 0x130) <= 0.0) {
        FUN_00468090(local_10[4],extraout_EDX_01,extraout_ECX_03,DAT_005d4c18,DAT_005d4c1c);
        uVar7 = extraout_ECX_05;
        uVar8 = extraout_EDX_03;
      }
      else {
        FUN_00468090(local_10[4],extraout_EDX_01,extraout_ECX_03,
                     *(undefined4 *)(local_10[5] + 0x130),*(undefined4 *)(local_10[5] + 0x134));
        uVar7 = extraout_ECX_04;
        uVar8 = extraout_EDX_02;
      }
      FUN_004680f0(local_10[4],uVar8,uVar7,0,0);
      FUN_00468480(local_10[4],extraout_EDX_04,extraout_ECX_06,DAT_005d4c20,DAT_005d4c24);
      FUN_004682d0(local_10[4],extraout_EDX_05,extraout_ECX_07,DAT_005d4c20,DAT_005d4c24);
      FUN_004683f0(local_10[4],extraout_EDX_06,extraout_ECX_08,DAT_005d4c28,DAT_005d4c2c);
      FUN_00468450(local_10[4],extraout_EDX_07,extraout_ECX_09,DAT_005d4c20,DAT_005d4c24);
      FUN_004682a0(local_10[4],extraout_EDX_08,extraout_ECX_10,DAT_005d4c20,DAT_005d4c24);
      FUN_004683c0(local_10[4],extraout_EDX_09,extraout_ECX_11,DAT_005d4c28,DAT_005d4c2c);
      FUN_00468360(local_10[4],extraout_EDX_10,extraout_ECX_12,DAT_005d4c20,DAT_005d4c24);
      FUN_00468570(local_10[4],extraout_EDX_11,extraout_ECX_13,0,0);
      cVar1 = (**(code **)(**(int **)(local_8 + 0x564/*numVC*/) + 0x45c))();
      FUN_004681b0(local_10[4],cVar1);
      (**(code **)(**(int **)(local_10[4] + 300) + 0x70))();
      uVar10 = FUN_0040db40(1,local_64,&local_48);
      iVar4 = FUN_0040f650((undefined4 *)uVar10,(int)((ulonglong)uVar10 >> 0x20),extraout_ECX_14,
                           (char)iVar3);
      if (iVar4 == 0) {
        FUN_0042d6a0(*(int **)(local_8 + 0x554/*Panel5*/),(int *)local_3c);
        uVar5 = FUN_00483150((int)local_3c[0]);
        FUN_004681f0(local_10[4],uVar5);
      }
      FUN_0040ddc0();
      if (iVar4 != 0) {
        uVar10 = FUN_0040db40(1,local_8c,local_74);
        iVar4 = FUN_0040f650((undefined4 *)uVar10,(int)((ulonglong)uVar10 >> 0x20),extraout_ECX_15,
                             (char)iVar3);
        if (iVar4 == 0) {
          iVar4 = 0;
          FUN_00526af0(0x5d4c3c/*"Something went wrong when trying to start new design!"*/);
        }
        FUN_0040ddc0();
        if (iVar4 != 0) {
          FUN_0040dff0();
        }
        FUN_0040dfe0();
      }
      *(undefined4 *)(local_10[5] + 0x2c8) = *(undefined4 *)(local_10[4] + 0x68);
      uVar2 = (**(code **)(**(int **)(local_8 + 0x564/*numVC*/) + 0x45c))();
      *(undefined1 *)(local_10[5] + 0x2cc) = uVar2;
      FUN_0045e090(local_10[5]);
      iVar4 = *(int *)(local_10[4] + 0x18);
      if (-1 < iVar4) {
        if (iVar4 == 0) {
          (**(code **)(**(int **)(local_8 + 0x55c/*Label15*/) + 0x490/*Label25*/))();
          (**(code **)(**(int **)(*(int *)(local_8 + 0x55c/*Label15*/) + 0x36c) + 0x78))();
          cVar1 = FUN_0045c020(local_3c[0]);
          FUN_0045c140(cVar1,local_10[5],local_10[4]);
          local_10[0x16] = 0xff1f1f;
        }
        else if (iVar4 == 1) {
          (**(code **)(**(int **)(local_8 + 0x55c/*Label15*/) + 0x490/*Label25*/))();
          (**(code **)(**(int **)(*(int *)(local_8 + 0x55c/*Label15*/) + 0x36c) + 0x78))();
          cVar1 = FUN_0046af10(local_3c[0]);
          FUN_0046afd0(cVar1,local_10[5],local_10[4]);
          local_10[0x16] = 0x14af14;
        }
        else if (iVar4 == 2) {
          (**(code **)(**(int **)(local_8 + 0x55c/*Label15*/) + 0x490/*Label25*/))();
          (**(code **)(**(int **)(*(int *)(local_8 + 0x55c/*Label15*/) + 0x36c) + 0x78))();
          cVar1 = FUN_0045c730(local_3c[0]);
          FUN_0045c6b0(cVar1,local_10[5],local_10[4]);
          local_10[0x16] = 0x1f1fff;
        }
        else if (iVar4 == 3) {
          FUN_004685d0(local_10[4],extraout_EDX_12,extraout_ECX_16,DAT_005d4c78,DAT_005d4c7c);
          FUN_00468600(local_10[4],extraout_EDX_13,extraout_ECX_17,DAT_005d4c80,DAT_005d4c84);
          FUN_00468150(local_10[4],extraout_EDX_14,extraout_ECX_18,DAT_005d4c88,DAT_005d4c8c);
          FUN_00468180(local_10[4],extraout_EDX_15,extraout_ECX_19,DAT_005d4c90,DAT_005d4c94);
          local_10[0x16] = 0xcfcf00;
        }
        else if (iVar4 == 4) {
          FUN_00468600(local_10[4],extraout_EDX_12,extraout_ECX_16,DAT_005d4c98,DAT_005d4c9c);
          FUN_00468200(local_10[4],1);
          local_10[0x16] = 0xcfcf;
        }
        else if (iVar4 == 5) {
          FUN_004685d0(local_10[4],extraout_EDX_12,extraout_ECX_16,DAT_005d4c78,DAT_005d4c7c);
          FUN_00468600(local_10[4],extraout_EDX_16,extraout_ECX_20,DAT_005d4c80,DAT_005d4c84);
          FUN_00468150(local_10[4],extraout_EDX_17,extraout_ECX_21,DAT_005d4c88,DAT_005d4c8c);
          FUN_00468180(local_10[4],extraout_EDX_18,extraout_ECX_22,DAT_005d4c90,DAT_005d4c94);
          FUN_00468b70(*(int *)(local_10[4] + 0x128),extraout_EDX_19,extraout_ECX_23,DAT_005d4c98,
                       DAT_005d4c9c);
          local_10[0x16] = 0xcf00;
        }
      }
      FUN_004633d0((int)local_10,'\x01');
      piVar6 = FUN_004638a0(DAT_00641c90);
      FUN_00465560(*(int *)(DAT_006415e0 + 0x590/*dlgOpen*/),(int)piVar6);
      FUN_00467a90(*(int *)(DAT_006415e0 + 0x594/*tabAdvanced*/));
    }
  }
  FUN_0040ddc0();
  FUN_00403e80(&local_4c);
  FUN_00403e80((int *)local_3c);
  if (iVar3 != 0) {
    FUN_0040def0();
  }
  return;
}


//==== 0044f0a0 btnRefreshClick  // in TfrmNewProject

void __register btnRefreshClick(int param_1)

{
  FUN_00452540(DAT_00641cd0);
  FUN_0054f740(*(int *)(*(int *)(param_1 + 0x538/*treeDrivers*/) + 0x4e8/*lblEBP*/));
  FUN_00452420(DAT_00641cd0,*(int *)(*(int *)(param_1 + 0x538/*treeDrivers*/) + 0x4e8/*lblEBP*/));
  return;
}


//==== 0044f0e0 edProjectNameChange  // in TfrmNewProject

void __register edProjectNameChange(int param_1)

{
  int iVar1;
  undefined4 extraout_ECX;
  undefined1 unaff_SI;
  undefined8 uVar2;
  int local_34 [2];
  undefined1 local_2c [24];
  undefined4 local_14 [3];
  byte *local_8;
  
  local_8 = (byte *)0x0;
  local_34[0] = 0;
  uVar2 = FUN_0040db40(1,local_2c,local_14);
  iVar1 = FUN_0040f650((undefined4 *)uVar2,(int)((ulonglong)uVar2 >> 0x20),extraout_ECX,unaff_SI);
  if (iVar1 == 0) {
    FUN_0042d6a0(*(int **)(param_1 + 0x47c/*edProjectName*/),local_34);
    FUN_00463ad0(DAT_00641c90,local_34[0],(int *)&local_8);
    FUN_00430850(*(int **)(param_1 + 0x498/*lblFilenameError*/),local_8);
    (**(code **)(**(int **)(param_1 + 0x46c/*btnNext*/) + 0x220))();
  }
  FUN_0040ddc0();
  FUN_00403e80(local_34);
  FUN_00403e80((int *)&local_8);
  if (iVar1 != 0) {
    FUN_0040def0();
  }
  return;
}


//==== 0044f180 btnNextClick  // in TfrmNewProject

void __register btnNextClick(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 extraout_ECX;
  undefined1 unaff_SI;
  undefined8 uVar5;
  char cVar6;
  byte *apbStack_30 [2];
  undefined1 auStack_28 [24];
  undefined4 auStack_10 [3];
  
  apbStack_30[0] = (byte *)0x0;
  uVar5 = FUN_0040db40(1,auStack_28,auStack_10);
  iVar1 = FUN_0040f650((undefined4 *)uVar5,(int)((ulonglong)uVar5 >> 0x20),extraout_ECX,unaff_SI);
  if (iVar1 == 0) {
    (**(code **)(*(int *)param_1[0x11c] + 0x220))();
    iVar2 = FUN_0053da40((int *)param_1[0x127]);
    (**(code **)(*(int *)param_1[0x127] + 0x480/*Label10*/))();
    iVar3 = FUN_0053da60((int *)param_1[0x127]);
    if (iVar2 != iVar3) {
      FUN_0042d6a0((int *)param_1[0x11b],(int *)apbStack_30);
      iVar2 = FUN_00409b10(apbStack_30[0],(byte *)"Create");
      if (iVar2 != 0) {
        cVar6 = '\0';
        uVar4 = FUN_0053da40((int *)param_1[0x127]);
        uVar4 = FUN_0053de20((int *)param_1[0x127],uVar4,'\x01',cVar6);
        FUN_0053da90((int *)param_1[0x127],uVar4);
      }
    }
    FUN_0042d6a0((int *)param_1[0x11b],(int *)apbStack_30);
    iVar2 = FUN_00409b10(apbStack_30[0],(byte *)"Create");
    if (iVar2 == 0) {
      FinishNewProject((int)param_1);
      FUN_0043d940(param_1);
    }
    else {
      iVar2 = FUN_0053da40((int *)param_1[0x127]);
      if ((iVar2 == param_1[0x13f]) &&
         (iVar2 = (**(code **)(*(int *)param_1[0x156] + 0x490/*lblAlignmentInfo*/))(), iVar2 != 4)) {
        cVar6 = '\0';
        uVar4 = FUN_0053da40((int *)param_1[0x127]);
        uVar4 = FUN_0053de20((int *)param_1[0x127],uVar4,'\x01',cVar6);
        FUN_0053da90((int *)param_1[0x127],uVar4);
      }
      iVar2 = FUN_0053da40((int *)param_1[0x127]);
      if (iVar2 == param_1[0x14a]) {
        (**(code **)(**(int **)(param_1[0x157] + 0x36c) + 0xb8))();
        FUN_00430850((int *)param_1[0x124],(byte *)0x0);
        iVar2 = (**(code **)(*(int *)param_1[0x156] + 0x490/*lblAlignmentInfo*/))();
        if (-1 < iVar2) {
          if (iVar2 == 0) {
            iVar2 = FUN_00450650((int)param_1);
            FUN_0045bed0((undefined4 *)(param_1[0x157] + 0x36c),iVar2);
            (**(code **)(*(int *)param_1[0x157] + 0x4a4/*pnlSelectedDriver*/))();
          }
          else if (iVar2 == 1) {
            iVar2 = FUN_00450650((int)param_1);
            FUN_0046adf0((undefined4 *)(param_1[0x157] + 0x36c),iVar2);
            (**(code **)(*(int *)param_1[0x157] + 0x4a4/*pnlSelectedDriver*/))();
          }
          else if (iVar2 == 2) {
            iVar2 = FUN_00450650((int)param_1);
            FUN_0045c3a0((undefined4 *)(param_1[0x157] + 0x36c),iVar2);
            (**(code **)(*(int *)param_1[0x157] + 0x4a4/*pnlSelectedDriver*/))();
          }
          else if ((0 < iVar2 + -2) && (iVar2 + -3 < 3)) {
            (**(code **)(**(int **)(param_1[0x157] + 0x36c) + 0xa4))();
            (**(code **)(*(int *)param_1[0x157] + 0x4a4/*pnlSelectedDriver*/))();
            FUN_00430850((int *)param_1[0x124],
                         (byte *)
                         "Current version of WinISD can\'t calculate alignments for chosen box-type"
                        );
          }
        }
      }
      iVar2 = FUN_0053da40((int *)param_1[0x127]);
      if (iVar2 == param_1[0x14c]) {
        FUN_00430850((int *)param_1[0x11b],(byte *)"Create");
        (**(code **)(*(int *)param_1[0x11b] + 0x220))();
        (**(code **)(*(int *)param_1[0x11f] + 0x438))();
      }
    }
  }
  FUN_0040ddc0();
  FUN_00403e80((int *)apbStack_30);
  if (iVar1 != 0) {
    FUN_0040def0();
  }
  return;
}


//==== 0044f4b0 btnPrevClick  // in TfrmNewProject

void __register btnPrevClick(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  char cVar4;
  
  FUN_00430850(*(int **)(param_1 + 0x46c/*btnNext*/),&DAT_005d4d38/*"Next"*/);
  (**(code **)(**(int **)(param_1 + 0x46c/*btnNext*/) + 0x220))();
  iVar1 = FUN_0053da40(*(int **)(param_1 + 0x49c/*PC*/));
  iVar2 = FUN_0053da60(*(int **)(param_1 + 0x49c/*PC*/));
  if (iVar1 != iVar2) {
    iVar1 = FUN_0053da40(*(int **)(param_1 + 0x49c/*PC*/));
    if (iVar1 == *(int *)(param_1 + 0x528/*tabAlignment*/)) {
      iVar1 = (**(code **)(**(int **)(param_1 + 0x558/*sBoxType*/) + 0x490/*lblAlignmentInfo*/))();
      if (iVar1 != 4) {
        cVar4 = '\0';
        uVar3 = FUN_0053da40(*(int **)(param_1 + 0x49c/*PC*/));
        uVar3 = FUN_0053de20(*(int **)(param_1 + 0x49c/*PC*/),uVar3,'\0',cVar4);
        FUN_0053da90(*(int **)(param_1 + 0x49c/*PC*/),uVar3);
      }
    }
    cVar4 = '\0';
    uVar3 = FUN_0053da40(*(int **)(param_1 + 0x49c/*PC*/));
    uVar3 = FUN_0053de20(*(int **)(param_1 + 0x49c/*PC*/),uVar3,'\0',cVar4);
    FUN_0053da90(*(int **)(param_1 + 0x49c/*PC*/),uVar3);
  }
  iVar1 = FUN_0053da40(*(int **)(param_1 + 0x49c/*PC*/));
  iVar2 = FUN_0053da60(*(int **)(param_1 + 0x49c/*PC*/));
  if (iVar1 == iVar2) {
    (**(code **)(**(int **)(param_1 + 0x470/*btnPrev*/) + 0x220))();
  }
  return;
}


//==== 0044f5c0 FormCreate  // in TfrmNewProject

void __register FormCreate(int *param_1)

{
  int *piVar1;
  
  FUN_004711c0(param_1,0x60);
  FUN_00409050((int *)(param_1[0x11d] + 0x90),*(int *)(DAT_00641ca0 + 0x1c));
  FUN_0053d060(param_1[0x127],'\0');
  piVar1 = FUN_0040cf30((int *)&TPassiveRadiator_VMT,1);
  param_1[0x15b] = (int)piVar1;
  piVar1 = FUN_00469db0((int *)&TUnitHelper_VMT,1);
  param_1[0x15d] = (int)piVar1;
  FUN_00469d20((int)piVar1,param_1[0x150],param_1[0x15b] + 0x38,param_1[0x142]);
  FUN_00469d20((int)piVar1,param_1[0x152],param_1[0x15b] + 0x28,0);
  FUN_00469d20((int)piVar1,param_1[0x151],param_1[0x15b] + 0x10,param_1[0x144]);
  FUN_00469d20((int)piVar1,param_1[0x153],param_1[0x15b] + 0x30,param_1[0x147]);
  FUN_00469d20((int)piVar1,param_1[0x154],param_1[0x15b] + 0x40,param_1[0x149]);
  param_1[0x15e] = 0;
  param_1[0x15f] = 0;
  FUN_0053da90((int *)param_1[0x127],param_1[299]);
  (**(code **)(*(int *)param_1[0x156] + 0x4a4/*pnlSelectedDriver*/))();
  sBoxTypeChange((int)param_1);
  rbNormalClick((int)param_1);
  (**(code **)(*(int *)param_1[0x155] + 0x4a4/*pnlSelectedDriver*/))();
  return;
}


//==== 0044f710 btnAbortClick  // in TfrmNewProject

void __register btnAbortClick(int *param_1)

{
  FUN_0043d940(param_1);
  return;
}


//==== 0044f720 pnlDataStatusClick  // in TfrmNewProject

void __register pnlDataStatusClick(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_00450650(param_1);
  FUN_004614f0(iVar1);
  return;
}


//==== 0044f730 sBoxTypeChange  // in TfrmNewProject

void __register sBoxTypeChange(int param_1)

{
  FUN_004502d0(param_1);
  return;
}


//==== 0044f740 rbNormalClick  // in TfrmNewProject

void __register rbNormalClick(int param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 extraout_ECX;
  undefined1 unaff_SI;
  uint uVar3;
  undefined8 uVar4;
  int local_30 [2];
  undefined1 local_28 [24];
  undefined4 local_10 [3];
  
  local_30[0] = 0;
  uVar4 = FUN_0040db40(1,local_28,local_10);
  iVar1 = FUN_0040f650((undefined4 *)uVar4,(int)((ulonglong)uVar4 >> 0x20),extraout_ECX,unaff_SI);
  if (iVar1 == 0) {
    (**(code **)(**(int **)(param_1 + 0x4f8/*lblIsoPairs*/) + 0xec))();
    piVar2 = (int *)FUN_00498330(*(int **)(*(int *)(param_1 + 0x4dc/*PlacePic*/) + 0x278));
    FUN_00412c80();
    (**(code **)(*piVar2 + 0xd8))();
    (**(code **)(**(int **)(param_1 + 0x554/*cbDriverNum*/) + 0x4c4/*Label12*/))();
    uVar3 = 0;
    do {
      uVar3 = uVar3 + 1;
      FUN_00482d40(uVar3,local_30);
      (**(code **)(**(int **)(*(int *)(param_1 + 0x554/*cbDriverNum*/) + 0x36c) + 0xa4))();
    } while ((int)uVar3 < 100);
    (**(code **)(**(int **)(param_1 + 0x554/*cbDriverNum*/) + 0x4a4/*pnlSelectedDriver*/))();
  }
  FUN_0040ddc0();
  FUN_00403e80(local_30);
  if (iVar1 != 0) {
    FUN_0040def0();
  }
  return;
}


//==== 0044f840 rbIsoBarikClick  // in TfrmNewProject

void __register rbIsoBarikClick(int param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 extraout_ECX;
  undefined1 unaff_SI;
  uint uVar3;
  undefined8 uVar4;
  int aiStack_30 [2];
  undefined1 auStack_28 [24];
  undefined4 auStack_10 [3];
  
  aiStack_30[0] = 0;
  uVar4 = FUN_0040db40(1,auStack_28,auStack_10);
  iVar1 = FUN_0040f650((undefined4 *)uVar4,(int)((ulonglong)uVar4 >> 0x20),extraout_ECX,unaff_SI);
  if (iVar1 == 0) {
    (**(code **)(**(int **)(param_1 + 0x4f8/*lblIsoPairs*/) + 0xec))();
    piVar2 = (int *)FUN_00498330(*(int **)(*(int *)(param_1 + 0x4dc/*PlacePic*/) + 0x278));
    FUN_00412c80();
    (**(code **)(*piVar2 + 0xd8))();
    (**(code **)(**(int **)(param_1 + 0x554/*cbDriverNum*/) + 0x4c4/*Label12*/))();
    uVar3 = 0;
    do {
      uVar3 = uVar3 + 1;
      FUN_00482d40(uVar3,aiStack_30);
      (**(code **)(**(int **)(*(int *)(param_1 + 0x554/*cbDriverNum*/) + 0x36c) + 0xa4))();
    } while ((int)uVar3 < 100);
    (**(code **)(**(int **)(param_1 + 0x554/*cbDriverNum*/) + 0x4a4/*pnlSelectedDriver*/))();
  }
  FUN_0040ddc0();
  FUN_00403e80(aiStack_30);
  if (iVar1 != 0) {
    FUN_0040def0();
  }
  return;
}


//==== 0044f940 FormShow  // in TfrmNewProject

void __register FormShow(int param_1)

{
  undefined4 uVar1;
  
  FUN_00452420(DAT_00641cd0,*(int *)(*(int *)(param_1 + 0x538/*treeDrivers*/) + 0x4e8/*lblEBP*/));
  uVar1 = FUN_0053da60(*(int **)(param_1 + 0x49c/*PC*/));
  FUN_0053da90(*(int **)(param_1 + 0x49c/*PC*/),uVar1);
  FUN_0048afc0((undefined4 *)(param_1 + 0x570));
  btnPrevClick(param_1);
  FUN_0046a220(*(int *)(param_1 + 0x574),'\0');
  FUN_00469ed0(*(int *)(param_1 + 0x574));
  (**(code **)(**(int **)(param_1 + 0x46c/*btnNext*/) + 0x220))();
  FUN_00430850(*(int **)(param_1 + 0x494/*lblDriver*/),(byte *)&PTR_LAB_005d4d7c);
  (**(code **)(**(int **)(param_1 + 0x53c/*pnlDataStatus*/) + 0x21c))();
  FUN_00430850(*(int **)(param_1 + 0x53c/*pnlDataStatus*/),(byte *)0x0);
  FUN_00430850(*(int **)(param_1 + 0x47c/*edProjectName*/),(byte *)0x0);
  FUN_00430850(*(int **)(param_1 + 0x478/*edDescription*/),(byte *)0x0);
  return;
}


//==== 0044fa20 btnNewClick  // in TfrmNewProject

void __register btnNewClick(int *param_1)

{
  (**(code **)(**(int **)(DAT_006415e0 + 0x530/*tabProjectInfo*/) + 0xec))();
  FUN_0043d940(param_1);
  return;
}


//==== 0044fa50 FUN_0044fa50  // in TfrmNewProject

void __register FUN_0044fa50(int param_1)

{
  double dVar1;
  int iVar2;
  double local_14;
  undefined4 local_c;
  undefined4 uStack_8;
  
  iVar2 = FUN_00450650(param_1);
  dVar1 = *(double *)(iVar2 + 0x50);
  if (*(double *)(iVar2 + 0x50) == 0.0) {
    *(undefined8 *)(param_1 + 0x578) = 0;
  }
  else {
    iVar2 = FUN_00450650(param_1);
    if (*(double *)(iVar2 + 0xb0) == 0.0) {
      iVar2 = FUN_00450650(param_1);
      if (*(double *)(iVar2 + 0xa8) == 0.0) {
        local_c = DAT_005d4d80;
        uStack_8 = DAT_005d4d84;
      }
      else {
        iVar2 = FUN_00450650(param_1);
        local_c = *(undefined4 *)(iVar2 + 0xa8);
        uStack_8 = *(undefined4 *)(iVar2 + 0xac);
      }
      iVar2 = FUN_00450650(param_1);
      local_14 = 1.0 / (1.0 / *(double *)(iVar2 + 0xb8) - 1.0 / (double)CONCAT44(uStack_8,local_c));
    }
    else {
      iVar2 = FUN_00450650(param_1);
      local_14 = *(double *)(iVar2 + 0xb0);
    }
    *(double *)(param_1 + 0x578) = dVar1 / local_14;
  }
  return;
}


//==== 0044fb40 FUN_0044fb40  // in TfrmNewProject

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __register FUN_0044fb40(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 extraout_ECX;
  undefined1 unaff_SI;
  float10 fVar4;
  undefined8 uVar5;
  short sVar6;
  undefined4 local_3c;
  undefined *local_38;
  undefined4 local_34;
  byte *local_30 [2];
  undefined1 local_28 [24];
  undefined4 local_10 [3];
  
  local_30[0] = (byte *)0x0;
  uVar5 = FUN_0040db40(1,local_28,local_10);
  iVar1 = FUN_0040f650((undefined4 *)uVar5,(int)((ulonglong)uVar5 >> 0x20),extraout_ECX,unaff_SI);
  if (iVar1 == 0) {
    FUN_00403e80((int *)local_30);
    sVar6 = 0;
    iVar2 = FUN_00450650(param_1);
    local_3c = *(undefined4 *)(iVar2 + 0x24);
    local_38 = &DAT_005d4d94/*" "*/;
    iVar2 = FUN_00450650(param_1);
    local_34 = *(undefined4 *)(iVar2 + 0x28);
    FUN_004093c0((int *)local_30,(int)&local_3c,2,sVar6);
    FUN_00430850(*(int **)(param_1 + 0x494/*lblDriver*/),local_30[0]);
    iVar2 = FUN_00450650(param_1);
    *(undefined4 *)(iVar2 + 0x2b0) = DAT_005d4c10;
    *(undefined4 *)(iVar2 + 0x2b4) = DAT_005d4c14;
    iVar2 = FUN_00450650(param_1);
    *(undefined8 *)(iVar2 + 0x2b8) = 0;
    iVar2 = FUN_00450650(param_1);
    *(undefined8 *)(iVar2 + 0x2c0) = 0;
    iVar2 = FUN_00450650(param_1);
    if (*(double *)(iVar2 + 0x130) <= 0.0) {
      iVar2 = FUN_00450650(param_1);
      *(undefined4 *)(iVar2 + 0x130) = DAT_005d4c18;
      *(undefined4 *)(iVar2 + 0x134) = DAT_005d4c1c;
    }
    iVar2 = FUN_00450650(param_1);
    fVar4 = FUN_00452ae0();
    *(double *)(iVar2 + 0x2d8) = (double)fVar4;
    iVar2 = FUN_00450650(param_1);
    FUN_00450650(param_1);
    fVar4 = FUN_00452b30();
    *(double *)(iVar2 + 0x2d0) = (double)fVar4;
    iVar2 = FUN_00450650(param_1);
    FUN_0045e090(iVar2);
    iVar2 = FUN_00450650(param_1);
    uVar3 = FUN_0045d5c0(iVar2);
    if ((char)uVar3 == '\0') {
      (**(code **)(**(int **)(param_1 + 0x53c/*pnlDataStatus*/) + 0x21c))();
      FUN_00430850(*(int **)(param_1 + 0x53c/*pnlDataStatus*/),(byte *)"Driver data fails integrity check");
    }
    else {
      (**(code **)(**(int **)(param_1 + 0x53c/*pnlDataStatus*/) + 0x21c))();
      FUN_00430850(*(int **)(param_1 + 0x53c/*pnlDataStatus*/),(byte *)"Driver data integrity checks ok");
    }
    FUN_0044fa50(param_1);
    if (_DAT_005d4df8/*dbl 55.0*/ <= *(double *)(param_1 + 0x578)) {
      (**(code **)(**(int **)(param_1 + 0x558/*sBoxType*/) + 0x4a4/*pnlSelectedDriver*/))();
    }
    else {
      (**(code **)(**(int **)(param_1 + 0x558/*sBoxType*/) + 0x4a4/*pnlSelectedDriver*/))();
    }
    (**(code **)(**(int **)(param_1 + 0x46c/*btnNext*/) + 0x220))();
  }
  FUN_0040ddc0();
  FUN_00403e80((int *)local_30);
  if (iVar1 != 0) {
    FUN_0040def0();
  }
  return;
}


//==== 0044fda0 pbEBPPaint  // in TfrmNewProject

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __register pbEBPPaint(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 extraout_ECX;
  int iVar4;
  undefined1 unaff_DI;
  undefined8 uVar5;
  short sVar6;
  int iStack_5c;
  undefined1 *puStack_4c;
  byte *apbStack_48 [2];
  undefined1 auStack_40 [24];
  undefined4 auStack_28 [3];
  undefined4 uStack_1c;
  undefined4 uStack_18;
  double dStack_14;
  double dStack_c;
  
  puStack_4c = (undefined1 *)0x0;
  apbStack_48[0] = (byte *)0x0;
  uVar5 = FUN_0040db40(1,auStack_40,auStack_28);
  iVar2 = FUN_0040f650((undefined4 *)uVar5,(int)((ulonglong)uVar5 >> 0x20),extraout_ECX,unaff_DI);
  if ((iVar2 == 0) && (0.0 < *(double *)(param_1 + 0x578))) {
    uStack_1c = *(undefined4 *)(param_1 + 0x578);
    uStack_18 = *(undefined4 *)(param_1 + 0x57c);
    FUN_00403e80((int *)apbStack_48);
    sVar6 = 0;
    FUN_004862b0(2,5,1,(int *)&puStack_4c,uStack_1c,uStack_18);
    FUN_00409150((int *)apbStack_48,"EBP = ",puStack_4c,sVar6);
    FUN_00430850(*(int **)(param_1 + 0x4e8/*lblEBP*/),apbStack_48[0]);
    if ((double)CONCAT44(DAT_005d4e1c,DAT_005d4e18) < (double)CONCAT44(uStack_18,uStack_1c)) {
      uStack_1c = DAT_005d4e18;
      uStack_18 = DAT_005d4e1c;
    }
    dStack_c = (double)(_DAT_005d4e20/*ext 110.0*/ / (float10)*(int *)(*(int *)(param_1 + 0x4f4/*pbEBP*/) + 0xe8));
    dStack_14 = (double)(_DAT_005d4e30/*ext 255.0*/ / (float10)*(int *)(*(int *)(param_1 + 0x4f4/*pbEBP*/) + 0xe8));
    iVar1 = *(int *)(*(int *)(param_1 + 0x4f4/*pbEBP*/) + 0xe8);
    if (0 < iVar1) {
      iVar4 = 0;
      do {
        iVar4 = iVar4 + 1;
        if ((double)CONCAT44(uStack_18,uStack_1c) / dStack_c <
            (double)(*(int *)(*(int *)(param_1 + 0x4f4/*pbEBP*/) + 0xe8) - iVar4)) {
          iVar3 = 0;
        }
        else {
          iStack_5c = (int)(longlong)
                           ROUND((double)(*(int *)(*(int *)(param_1 + 0x4f4/*pbEBP*/) + 0xe8) - iVar4) *
                                 dStack_14);
          iVar3 = iStack_5c * 0x100 + 0xaf0000;
        }
        FUN_0049c580(*(int **)(*(int *)(*(int *)(param_1 + 0x4f4/*pbEBP*/) + 0x260) + 0x90),iVar3);
        FUN_004d79d0(*(int **)(*(int *)(param_1 + 0x4f4/*pbEBP*/) + 0x260),1,iVar4);
        FUN_004d7a30(*(int **)(*(int *)(param_1 + 0x4f4/*pbEBP*/) + 0x260),
                     *(int *)(*(int *)(param_1 + 0x4f4/*pbEBP*/) + 0x23c),iVar4);
      } while (iVar4 < iVar1);
    }
  }
  FUN_0040ddc0();
  FUN_00403e80((int *)&puStack_4c);
  FUN_00403e80((int *)apbStack_48);
  if (iVar2 != 0) {
    FUN_0040def0();
  }
  return;
}


//==== 0044ffc0 FormDestroy  // in TfrmNewProject

void __register FormDestroy(int param_1)

{
  FUN_0048afc0((undefined4 *)(param_1 + 0x570));
  FUN_0040d020(*(int **)(param_1 + 0x574));
  FUN_0040d020(*(int **)(param_1 + 0x56c));
  return;
}


//==== 0044fff0 FormKeyDown  // in TfrmNewProject

void __register FormKeyDown(int *param_1,undefined4 param_2,ushort *param_3)

{
  ushort uVar1;
  char cVar2;
  
  uVar1 = *param_3;
  if (0xc < uVar1) {
    if (uVar1 == 0xd) {
      cVar2 = (**(code **)(*(int *)param_1[0x11b] + 0x244))();
      if (cVar2 != '\0') {
        (**(code **)(*(int *)param_1[0x11b] + 0x1c4))();
      }
    }
    else if (uVar1 == 0x1b) {
      FUN_0043d940(param_1);
    }
  }
  return;
}


//==== 00450050 lblPRVasClick  // in TfrmNewProject

void __register lblPRVasClick(int param_1)

{
  int iVar1;
  undefined4 extraout_ECX;
  undefined1 unaff_BL;
  undefined8 uVar2;
  byte *apbStack_30 [2];
  undefined1 auStack_28 [24];
  undefined4 auStack_10 [3];
  
  apbStack_30[0] = (byte *)0x0;
  uVar2 = FUN_0040db40(1,auStack_28,auStack_10);
  iVar1 = FUN_0040f650((undefined4 *)uVar2,(int)((ulonglong)uVar2 >> 0x20),extraout_ECX,unaff_BL);
  if (iVar1 == 0) {
    FUN_004516e0(*(int **)(param_1 + 0x540/*edPRVas*/),(int *)apbStack_30);
    FUN_00430850(*(int **)(param_1 + 0x508/*lblPRVas*/),apbStack_30[0]);
  }
  FUN_0040ddc0();
  FUN_00403e80((int *)apbStack_30);
  if (iVar1 != 0) {
    FUN_0040def0();
  }
  return;
}


//==== 004500c0 lblPRFsClick  // in TfrmNewProject

void __register lblPRFsClick(int param_1)

{
  int iVar1;
  undefined4 extraout_ECX;
  undefined1 unaff_BL;
  undefined8 uVar2;
  byte *apbStack_30 [2];
  undefined1 auStack_28 [24];
  undefined4 auStack_10 [3];
  
  apbStack_30[0] = (byte *)0x0;
  uVar2 = FUN_0040db40(1,auStack_28,auStack_10);
  iVar1 = FUN_0040f650((undefined4 *)uVar2,(int)((ulonglong)uVar2 >> 0x20),extraout_ECX,unaff_BL);
  if (iVar1 == 0) {
    FUN_004516e0(*(int **)(param_1 + 0x544/*edPRFs*/),(int *)apbStack_30);
    FUN_00430850(*(int **)(param_1 + 0x510/*lblPRFs*/),apbStack_30[0]);
  }
  FUN_0040ddc0();
  FUN_00403e80((int *)apbStack_30);
  if (iVar1 != 0) {
    FUN_0040def0();
  }
  return;
}


//==== 00450130 lblPRSdClick  // in TfrmNewProject

void __register lblPRSdClick(int param_1)

{
  int iVar1;
  undefined4 extraout_ECX;
  undefined1 unaff_BL;
  undefined8 uVar2;
  byte *apbStack_30 [2];
  undefined1 auStack_28 [24];
  undefined4 auStack_10 [3];
  
  apbStack_30[0] = (byte *)0x0;
  uVar2 = FUN_0040db40(1,auStack_28,auStack_10);
  iVar1 = FUN_0040f650((undefined4 *)uVar2,(int)((ulonglong)uVar2 >> 0x20),extraout_ECX,unaff_BL);
  if (iVar1 == 0) {
    FUN_004516e0(*(int **)(param_1 + 0x54c/*edPRSd*/),(int *)apbStack_30);
    FUN_00430850(*(int **)(param_1 + 0x51c/*lblPRSd*/),apbStack_30[0]);
  }
  FUN_0040ddc0();
  FUN_00403e80((int *)apbStack_30);
  if (iVar1 != 0) {
    FUN_0040def0();
  }
  return;
}


//==== 004501a0 lblPRXmaxClick  // in TfrmNewProject

void __register lblPRXmaxClick(int param_1)

{
  int iVar1;
  undefined4 extraout_ECX;
  undefined1 unaff_BL;
  undefined8 uVar2;
  byte *apbStack_30 [2];
  undefined1 auStack_28 [24];
  undefined4 auStack_10 [3];
  
  apbStack_30[0] = (byte *)0x0;
  uVar2 = FUN_0040db40(1,auStack_28,auStack_10);
  iVar1 = FUN_0040f650((undefined4 *)uVar2,(int)((ulonglong)uVar2 >> 0x20),extraout_ECX,unaff_BL);
  if (iVar1 == 0) {
    FUN_004516e0(*(int **)(param_1 + 0x550/*edPRXmax*/),(int *)apbStack_30);
    FUN_00430850(*(int **)(param_1 + 0x524/*lblPRXmax*/),apbStack_30[0]);
  }
  FUN_0040ddc0();
  FUN_00403e80((int *)apbStack_30);
  if (iVar1 != 0) {
    FUN_0040def0();
  }
  return;
}


//==== 00450210 SpeedButton1Click  // in TfrmNewProject

void __register SpeedButton1Click(int param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 extraout_ECX;
  undefined8 uVar4;
  undefined1 uVar5;
  undefined1 auStack_34 [24];
  undefined4 auStack_1c [3];
  int *piStack_10;
  int iStack_c;
  undefined4 uStack_8;
  
  iStack_c = param_1;
  uStack_8 = param_2;
  cVar1 = (**(code **)(**(int **)(param_1 + 0x474/*dlgOpen*/) + 0xfc))();
  if (cVar1 != '\0') {
    uVar5 = 0;
    piStack_10 = (int *)(*(code *)PTR_TIniFile_v3_006344e8)();
    uVar4 = FUN_0040db40(1,auStack_34,auStack_1c);
    iVar2 = FUN_0040f650((undefined4 *)uVar4,(int)((ulonglong)uVar4 >> 0x20),extraout_ECX,uVar5);
    if (iVar2 == 0) {
      iVar3 = FUN_00450650(iStack_c);
      FUN_004541f0(piStack_10,iVar3);
      FUN_0044fb40(iStack_c);
    }
    FUN_0040ddc0();
    FUN_0040d020(piStack_10);
    if (iVar2 != 0) {
      FUN_0040def0();
    }
    (**(code **)(**(int **)(iStack_c + 0x46c/*btnNext*/) + 0x1c4))();
  }
  return;
}


//==== 004502d0 FUN_004502d0  // in TfrmNewProject

void __register FUN_004502d0(int param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = (**(code **)(**(int **)(param_1 + 0x558/*sBoxType*/) + 0x490/*lblAlignmentInfo*/))();
  if (-1 < iVar1) {
    if (iVar1 == 0) {
      piVar2 = (int *)FUN_00498330(*(int **)(*(int *)(param_1 + 0x4d4/*BoxPic*/) + 0x278));
      FUN_00412c80();
      (**(code **)(*piVar2 + 0xd8))();
    }
    else if (iVar1 == 1) {
      piVar2 = (int *)FUN_00498330(*(int **)(*(int *)(param_1 + 0x4d4/*BoxPic*/) + 0x278));
      FUN_00412c80();
      (**(code **)(*piVar2 + 0xd8))();
    }
    else if (iVar1 == 2) {
      piVar2 = (int *)FUN_00498330(*(int **)(*(int *)(param_1 + 0x4d4/*BoxPic*/) + 0x278));
      FUN_00412c80();
      (**(code **)(*piVar2 + 0xd8))();
    }
    else if (iVar1 == 3) {
      piVar2 = (int *)FUN_00498330(*(int **)(*(int *)(param_1 + 0x4d4/*BoxPic*/) + 0x278));
      FUN_00412c80();
      (**(code **)(*piVar2 + 0xd8))();
    }
    else if (iVar1 == 4) {
      piVar2 = (int *)FUN_00498330(*(int **)(*(int *)(param_1 + 0x4d4/*BoxPic*/) + 0x278));
      FUN_00412c80();
      (**(code **)(*piVar2 + 0xd8))();
    }
    else if (iVar1 == 5) {
      piVar2 = (int *)FUN_00498330(*(int **)(*(int *)(param_1 + 0x4d4/*BoxPic*/) + 0x278));
      FUN_00412c80();
      (**(code **)(*piVar2 + 0xd8))();
    }
  }
  return;
}


//==== 00450430 tabBoxTypeShow  // in TfrmNewProject

void __register tabBoxTypeShow(int param_1)

{
  FUN_004502d0(param_1);
  return;
}


//==== 00450440 tabProjectInfoEnter  // in TfrmNewProject

void __register tabProjectInfoEnter(int param_1)

{
  edProjectNameChange(param_1);
  return;
}


//==== 00450450 treeDriversChange  // in TfrmNewProject

void __register treeDriversChange(int param_1,undefined4 param_2,int param_3)

{
  int *piVar1;
  
  if ((param_3 == 0) || (*(int *)(param_3 + 0x18) == 0)) {
    FUN_00430850(*(int **)(param_1 + 0x494/*lblDriver*/),(byte *)&PTR_LAB_005d4d7c);
    (**(code **)(**(int **)(param_1 + 0x53c/*pnlDataStatus*/) + 0x21c))();
    FUN_00430850(*(int **)(param_1 + 0x53c/*pnlDataStatus*/),(byte *)0x0);
    (**(code **)(**(int **)(param_1 + 0x46c/*btnNext*/) + 0x220))();
    FUN_0048afc0((undefined4 *)(param_1 + 0x570));
  }
  else {
    piVar1 = (int *)FUN_00450650(param_1);
    (**(code **)(*piVar1 + 0x70))();
    FUN_0044fb40(param_1);
  }
  return;
}


//==== 004504e0 TBXButton1Click  // in TfrmNewProject

void __register TBXButton1Click(int *param_1)

{
  (**(code **)(**(int **)(DAT_006415e0 + 0x530/*tabProjectInfo*/) + 0xec))();
  FUN_0043d940(param_1);
  return;
}


//==== 00450510 treeDriversDblClick  // in TfrmNewProject

void __register treeDriversDblClick(int param_1)

{
  if (*(int *)(param_1 + 0x570) != 0) {
    (**(code **)(**(int **)(param_1 + 0x46c/*btnNext*/) + 0x1c4))();
  }
  return;
}


//==== 00450530 treeDriversMouseMove  // in TfrmNewProject

void __register
treeDriversMouseMove(int param_1,int *param_2,undefined4 param_3,int param_4,int param_5)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  undefined4 uVar5;
  undefined4 extraout_ECX;
  undefined1 unaff_DI;
  undefined8 uVar6;
  int local_38;
  undefined4 local_34;
  ushort local_30 [4];
  undefined1 local_28 [24];
  undefined4 local_10 [3];
  
  local_38 = 0;
  uVar6 = FUN_0040db40(1,local_28,local_10);
  iVar2 = FUN_0040f650((undefined4 *)uVar6,(int)((ulonglong)uVar6 >> 0x20),extraout_ECX,unaff_DI);
  if (iVar2 == 0) {
    uVar3 = FUN_0040ce00(0x626c80,param_2);
    if ((char)uVar3 != '\0') {
      piVar4 = FUN_00552360(param_2,param_5,param_4);
      uVar5 = FUN_00552670(param_2,param_5,param_4);
      if ((piVar4 == (int *)0x0) || (piVar4[6] == 0)) {
        FUN_00444000(DAT_005994b0);
      }
      else if (*(int **)(param_1 + 0x568) != piVar4) {
        FUN_00444000(DAT_005994b0);
        local_34 = uVar5;
        FUN_00404730((int)&local_34,4,(byte *)local_30,0,2);
        if ((local_30[0] & 0x2a8) == local_30[0]) {
          iVar1 = piVar4[6];
          *(int **)(param_1 + 0x568) = piVar4;
          FUN_00481d70(*(int *)(iVar1 + 0xc),&local_38);
          (**(code **)(*param_2 + 0x224))();
        }
      }
    }
  }
  FUN_0040ddc0();
  FUN_00403e80(&local_38);
  if (iVar2 != 0) {
    FUN_0040def0();
  }
  return;
}


//==== 00450650 FUN_00450650  // in TfrmNewProject

undefined4 __register FUN_00450650(int param_1)

{
  int *piVar1;
  
  if (*(int *)(param_1 + 0x570) == 0) {
    piVar1 = FUN_00461310((int *)&TDriverObject_VMT,1);
    *(int **)(param_1 + 0x570) = piVar1;
  }
  return *(undefined4 *)(param_1 + 0x570);
}


//==== 004506f0 FUN_004506f0  // in TfrmNewProject

undefined1 __register FUN_004506f0(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 extraout_ECX;
  uint uVar3;
  undefined1 unaff_BL;
  undefined1 unaff_SI;
  int iVar4;
  undefined8 uVar5;
  int local_34 [2];
  undefined1 local_2c [24];
  undefined4 local_14 [3];
  int local_8;
  
  local_8 = param_1;
  FUN_00409020(param_1);
  local_34[0] = 0;
  uVar5 = FUN_0040db40(1,local_2c,local_14);
  iVar1 = FUN_0040f650((undefined4 *)uVar5,(int)((ulonglong)uVar5 >> 0x20),extraout_ECX,unaff_SI);
  if ((iVar1 == 0) && (unaff_BL = local_8 != 0, (bool)unaff_BL)) {
    FUN_00403e80(local_34);
    FUN_00409050(local_34,local_8);
    iVar2 = 0;
    if (local_34[0] != 0) {
      iVar2 = *(int *)(local_34[0] + -4);
    }
    if (0 < iVar2) {
      iVar4 = 0;
      do {
        iVar4 = iVar4 + 1;
        uVar3 = (uint)*(byte *)(local_34[0] + -1 + iVar4);
        unaff_BL = ((byte)(&DAT_00599e90)[(int)uVar3 >> 3] >> (uVar3 & 7) & 1) == 0;
        if (!(bool)unaff_BL) break;
      } while (iVar4 < iVar2);
    }
  }
  FUN_0040ddc0();
  FUN_00403e80(local_34);
  FUN_00403e80(&local_8);
  if (iVar1 != 0) {
    FUN_0040def0();
  }
  return unaff_BL;
}


//==== 004507a0 FUN_004507a0  // in TfrmNewProject

void __register FUN_004507a0(int param_1,int *param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined4 extraout_ECX;
  int iVar4;
  undefined1 unaff_DI;
  int iVar5;
  undefined8 uVar6;
  undefined1 local_2c [24];
  undefined4 local_14 [3];
  int local_8;
  
  local_8 = param_1;
  FUN_00409020(param_1);
  uVar6 = FUN_0040db40(1,local_2c,local_14);
  iVar1 = FUN_0040f650((undefined4 *)uVar6,(int)((ulonglong)uVar6 >> 0x20),extraout_ECX,unaff_DI);
  if (iVar1 == 0) {
    FUN_00409050(param_2,local_8);
    iVar4 = 0;
    if (local_8 != 0) {
      iVar4 = *(int *)(local_8 + -4);
    }
    if (0 < iVar4) {
      iVar5 = 0;
      do {
        iVar5 = iVar5 + 1;
        uVar2 = (uint)*(byte *)(local_8 + -1 + iVar5);
        if (((byte)(&DAT_00599e90)[(int)uVar2 >> 3] >> (uVar2 & 7) & 1) != 0) {
          iVar3 = FUN_00403ec0(param_2);
          *(undefined1 *)(iVar3 + -1 + iVar5) = 0x5f;
        }
      } while (iVar5 < iVar4);
    }
  }
  FUN_0040ddc0();
  FUN_00403e80(&local_8);
  if (iVar1 != 0) {
    FUN_0040def0();
  }
  return;
}


//==== 00450840 FUN_00450840  // in TfrmNewProject

float10 __register FUN_00450840(uint param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined1 unaff_BL;
  undefined1 auVar5 [10];
  undefined8 uVar6;
  undefined1 local_8c [24];
  undefined4 local_74 [4];
  undefined1 local_64 [24];
  undefined4 local_4c [4];
  undefined1 local_3c [24];
  undefined4 local_24 [3];
  int local_18;
  double local_14;
  uint local_8;
  
  local_8 = param_1;
  FUN_00409020(param_1);
  uVar6 = FUN_0040db40(1,local_3c,local_24);
  iVar2 = FUN_0040f650((undefined4 *)uVar6,(int)((ulonglong)uVar6 >> 0x20),extraout_ECX,unaff_BL);
  if (iVar2 == 0) {
    if (local_8 == 0) {
      local_14 = 0.0;
    }
    else {
      iVar4 = 0;
      if (local_8 != 0) {
        iVar4 = *(int *)(local_8 - 4);
      }
      local_18 = 1;
      if (0 < iVar4) {
        local_18 = 0;
        do {
          local_18 = local_18 + 1;
          cVar1 = *(char *)((local_8 - 1) + local_18);
          if ((cVar1 == '.') || (cVar1 == ',')) {
            iVar3 = FUN_00403ec0((int *)&local_8);
            *(undefined1 *)(iVar3 + -1 + local_18) = DAT_00599fb3;
          }
        } while (local_18 < iVar4);
      }
      uVar6 = FUN_0040db40(1,local_64,local_4c);
      iVar4 = FUN_0040f650((undefined4 *)uVar6,(int)((ulonglong)uVar6 >> 0x20),extraout_ECX_00,
                           (char)iVar2);
      if (iVar4 == 0) {
        auVar5 = FUN_004845e0(local_8);
        local_14 = (double)(float10)auVar5;
      }
      FUN_0040ddc0();
      if (iVar4 != 0) {
        uVar6 = FUN_0040db40(1,local_8c,local_74);
        iVar4 = FUN_0040f650((undefined4 *)uVar6,(int)((ulonglong)uVar6 >> 0x20),extraout_ECX_01,
                             (char)iVar2);
        if (iVar4 == 0) {
          local_14 = 0.0;
        }
        FUN_0040ddc0();
        if (iVar4 != 0) {
          FUN_0040dff0();
        }
        FUN_0040dfe0();
      }
    }
  }
  FUN_0040ddc0();
  FUN_00403e80((int *)&local_8);
  if (iVar2 != 0) {
    FUN_0040def0();
  }
  return (float10)local_14;
}


//==== 00450960 FUN_00450960  // in TfrmNewProject

void __register
FUN_00450960(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 extraout_EDX;
  undefined1 unaff_BL;
  undefined8 uVar4;
  int *piVar5;
  uint uVar6;
  undefined1 local_84 [24];
  undefined4 local_6c [3];
  int local_60;
  int local_5c [2];
  undefined1 local_54 [24];
  undefined4 local_3c [4];
  undefined1 local_2c [24];
  undefined4 local_14 [3];
  int *local_8;
  
  local_60 = 0;
  local_5c[0] = 0;
  local_8 = param_1;
  uVar4 = FUN_0040db40(1,local_2c,local_14);
  iVar2 = FUN_0040f650((undefined4 *)uVar4,(int)((ulonglong)uVar4 >> 0x20),extraout_ECX,unaff_BL);
  if (iVar2 == 0) {
    uVar4 = FUN_0040db40(1,local_54,local_3c);
    iVar3 = FUN_0040f650((undefined4 *)uVar4,(int)((ulonglong)uVar4 >> 0x20),extraout_ECX_00,
                         (char)iVar2);
    if (iVar3 == 0) {
      uVar6 = 1;
      piVar5 = local_8;
      FUN_00409910(DAT_00599fb3,0,local_5c);
      iVar1 = local_5c[0];
      FUN_00486110(&local_60,extraout_EDX,extraout_ECX_01,param_4,param_5);
      FUN_00487430(local_60,iVar1,&DAT_005d8f38/*"."*/,piVar5,uVar6);
    }
    FUN_0040ddc0();
    if (iVar3 != 0) {
      uVar4 = FUN_0040db40(1,local_84,local_6c);
      iVar3 = FUN_0040f650((undefined4 *)uVar4,(int)((ulonglong)uVar4 >> 0x20),extraout_ECX_02,
                           (char)iVar2);
      if (iVar3 == 0) {
        FUN_00409050(local_8,0x5d8f48/*"0"*/);
      }
      FUN_0040ddc0();
      if (iVar3 != 0) {
        FUN_0040dff0();
      }
      FUN_0040dfe0();
    }
  }
  FUN_0040ddc0();
  FUN_00403e80(&local_60);
  FUN_00403e80(local_5c);
  if (iVar2 != 0) {
    FUN_0040def0();
  }
  return;
}


//==== 00450a60 FUN_00450a60  // in TfrmNewProject

void __register FUN_00450a60(int *param_1,int *param_2)

{
  uint uVar1;
  int *piVar2;
  
  uVar1 = FUN_0040ce00(0x6190f4,param_1);
  if ((char)uVar1 != '\0') {
    piVar2 = FUN_0040ce20(0x6190f4,param_1);
    FUN_0042d6a0(piVar2,param_2);
  }
  uVar1 = FUN_0040ce00(0x6182a4,param_1);
  if ((char)uVar1 != '\0') {
    piVar2 = FUN_0040ce20(0x6182a4,param_1);
    FUN_0042d6a0(piVar2,param_2);
  }
  uVar1 = FUN_0040ce00(0x61c908,param_1);
  if ((char)uVar1 != '\0') {
    piVar2 = FUN_0040ce20(0x61c908,param_1);
    FUN_0042d6a0(piVar2,param_2);
  }
  uVar1 = FUN_0040ce00(0x611e80,param_1);
  if ((char)uVar1 != '\0') {
    piVar2 = FUN_0040ce20(0x611e80,param_1);
    FUN_0042d6a0(piVar2,param_2);
  }
  return;
}


//==== 00450b00 FUN_00450b00  // in TfrmNewProject

void __register FUN_00450b00(int *param_1,byte *param_2)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  undefined4 extraout_ECX;
  undefined1 unaff_BL;
  undefined8 uVar4;
  undefined1 local_2c [24];
  undefined4 local_14 [3];
  byte *local_8;
  
  local_8 = param_2;
  FUN_00409020((int)param_2);
  uVar4 = FUN_0040db40(1,local_2c,local_14);
  iVar1 = FUN_0040f650((undefined4 *)uVar4,(int)((ulonglong)uVar4 >> 0x20),extraout_ECX,unaff_BL);
  if (iVar1 == 0) {
    uVar2 = FUN_0040ce00(0x6190f4,param_1);
    if ((char)uVar2 != '\0') {
      piVar3 = FUN_0040ce20(0x6190f4,param_1);
      FUN_00430850(piVar3,local_8);
      piVar3 = FUN_0040ce20(0x6190f4,param_1);
      FUN_00536fc0((int)piVar3,0);
    }
    uVar2 = FUN_0040ce00(0x6182a4,param_1);
    if ((char)uVar2 != '\0') {
      piVar3 = FUN_0040ce20(0x6182a4,param_1);
      FUN_00430850(piVar3,local_8);
    }
    uVar2 = FUN_0040ce00(0x61c908,param_1);
    if ((char)uVar2 != '\0') {
      piVar3 = FUN_0040ce20(0x61c908,param_1);
      FUN_00430850(piVar3,local_8);
    }
    uVar2 = FUN_0040ce00(0x611e80,param_1);
    if ((char)uVar2 != '\0') {
      piVar3 = FUN_0040ce20(0x611e80,param_1);
      FUN_00430850(piVar3,local_8);
    }
  }
  FUN_0040ddc0();
  FUN_00403e80((int *)&local_8);
  if (iVar1 != 0) {
    FUN_0040def0();
  }
  return;
}


//==== 00450bf0 FUN_00450bf0  // in TfrmNewProject

undefined1 __register FUN_00450bf0(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined1 unaff_BL;
  undefined8 uVar3;
  int local_90;
  undefined1 local_8c [4];
  undefined1 local_88 [24];
  undefined4 local_70 [4];
  undefined1 local_60 [24];
  undefined4 local_48 [4];
  undefined1 local_38 [24];
  undefined4 local_20 [3];
  int *local_14;
  undefined1 local_10;
  int *local_c;
  int local_8;
  
  local_c = param_2;
  local_8 = param_1;
  FUN_00409020(param_1);
  local_90 = 0;
  uVar3 = FUN_0040db40(1,local_38,local_20);
  iVar1 = FUN_0040f650((undefined4 *)uVar3,(int)((ulonglong)uVar3 >> 0x20),extraout_ECX,unaff_BL);
  if (iVar1 == 0) {
    local_10 = 1;
    uVar3 = FUN_0040db40(1,local_60,local_48);
    iVar2 = FUN_0040f650((undefined4 *)uVar3,(int)((ulonglong)uVar3 >> 0x20),extraout_ECX_00,
                         (char)iVar1);
    if (iVar2 == 0) {
      local_14 = (int *)(*(code *)PTR_TIniFile_v3_006344e8)(0);
    }
    FUN_0040ddc0();
    if (iVar2 != 0) {
      uVar3 = FUN_0040db40(1,local_88,local_70);
      iVar2 = FUN_0040f650((undefined4 *)uVar3,(int)((ulonglong)uVar3 >> 0x20),extraout_ECX_01,
                           (char)iVar1);
      if (iVar2 == 0) {
        local_10 = 0;
        FUN_0040ddc0();
        FUN_0040dfe0();
        goto LAB_00450e1f;
      }
      FUN_0040ddc0();
      if (iVar2 != 0) {
        FUN_0040dff0();
      }
      FUN_0040dfe0();
    }
    uVar3 = FUN_0040db40(1,local_8c,local_48);
    iVar2 = FUN_0040f650((undefined4 *)uVar3,(int)((ulonglong)uVar3 >> 0x20),extraout_ECX_02,
                         (char)iVar1);
    if (iVar2 == 0) {
      (**(code **)(*local_14 + 0x6c))(&local_90,"-error-");
      FUN_00409050(local_c,local_90);
      (**(code **)(*local_14 + 0x6c))(&local_90,"-error-");
      FUN_00409050(local_c + 1,local_90);
      (**(code **)(*local_14 + 0x6c))(&local_90,0);
      FUN_00409050(local_c + 2,local_90);
      (**(code **)(*local_14 + 0x6c))(&local_90,"-error-");
      FUN_00409050(local_c + 3,local_90);
      (**(code **)(*local_14 + 0x6c))(&local_90,"-error-");
      FUN_00409050(local_c + 5,local_90);
      (**(code **)(*local_14 + 0x6c))(&local_90,"-error-");
      FUN_00409050(local_c + 4,local_90);
    }
    FUN_0040ddc0();
    FUN_0040d020(local_14);
    if (iVar2 != 0) {
      FUN_0040def0();
    }
  }
LAB_00450e1f:
  FUN_0040ddc0();
  FUN_00403e80(&local_90);
  FUN_00403e80(&local_8);
  if (iVar1 != 0) {
    FUN_0040def0();
  }
  return local_10;
}


//==== 00450e50 FUN_00450e50  // in TfrmNewProject

undefined4 __register FUN_00450e50(byte *param_1)

{
  bool bVar1;
  int iVar2;
  HANDLE pvVar3;
  int iVar4;
  int iVar5;
  undefined4 extraout_ECX;
  undefined1 unaff_DI;
  undefined8 uVar6;
  undefined4 local_144;
  byte *local_140;
  int local_13c [2];
  undefined1 local_134 [24];
  undefined4 local_11c [3];
  byte local_110 [256];
  undefined4 local_10;
  undefined4 local_c;
  byte *local_8;
  
  local_8 = param_1;
  FUN_00409020((int)param_1);
  local_140 = (byte *)0x0;
  local_13c[0] = 0;
  uVar6 = FUN_0040db40(1,local_134,local_11c);
  iVar2 = FUN_0040f650((undefined4 *)uVar6,(int)((ulonglong)uVar6 >> 0x20),extraout_ECX,unaff_DI);
  if (iVar2 == 0) {
    local_144 = 0;
    FUN_00403f30(local_110,0x108,0);
    bVar1 = false;
    FUN_00403e80(local_13c);
    FUN_00409150(local_13c,*(undefined1 **)(DAT_00641ca0 + 0x20),"unitindex.dat",-1);
    pvVar3 = (HANDLE)FUN_00482320(local_13c[0],2);
    if (pvVar3 == (HANDLE)0xffffffff) {
      FUN_00403e80(local_13c);
      FUN_00409150(local_13c,*(undefined1 **)(DAT_00641ca0 + 0x20),"unitindex.dat",-1);
      pvVar3 = (HANDLE)FUN_00482390(local_13c[0]);
      bVar1 = true;
    }
    else {
      do {
        iVar4 = FUN_0048c1f0(pvVar3,local_110,0x108);
        if (iVar4 != 0x108) break;
        FUN_004098a0(local_110,0,(int *)&local_140);
        iVar5 = FUN_00409b10(local_8,local_140);
      } while (iVar5 != 0);
      if (iVar4 == 0x108) {
        local_144 = local_c;
      }
      else {
        bVar1 = true;
      }
    }
    if (bVar1) {
      FUN_0048c250(pvVar3,0,(PLONG)0x2);
      FUN_00409870(local_110,0xff,(int)local_8);
      local_10 = 0;
      local_c = 0;
      FUN_0048c220(pvVar3,local_110,0x108);
      local_144 = 0;
    }
    FUN_0048c2b0(pvVar3);
  }
  FUN_0040ddc0();
  FUN_00403e80((int *)&local_140);
  FUN_00403e80(local_13c);
  FUN_00403e80((int *)&local_8);
  if (iVar2 != 0) {
    FUN_0040def0();
  }
  return local_144;
}


//==== 00451040 FUN_00451040  // in TfrmNewProject

int __register FUN_00451040(int param_1)

{
  int iVar1;
  undefined4 extraout_ECX;
  undefined1 unaff_BL;
  undefined8 uVar2;
  undefined1 local_2c [24];
  undefined4 local_14 [3];
  byte *local_8;
  
  local_8 = (byte *)0x0;
  uVar2 = FUN_0040db40(1,local_2c,local_14);
  iVar1 = FUN_0040f650((undefined4 *)uVar2,(int)((ulonglong)uVar2 >> 0x20),extraout_ECX,unaff_BL);
  if (iVar1 == 0) {
    FUN_00409050((int *)&local_8,*(int *)(param_1 + 0x10));
    param_1 = FUN_00450e50(local_8);
  }
  FUN_0040ddc0();
  FUN_00403e80((int *)&local_8);
  if (iVar1 != 0) {
    FUN_0040def0();
  }
  return param_1;
}


//==== 004510a0 FUN_004510a0  // in TfrmNewProject

void __register FUN_004510a0(undefined4 param_1,int param_2,BSTR param_3)

{
  int iVar1;
  undefined4 extraout_ECX;
  undefined1 unaff_DI;
  undefined8 uVar2;
  undefined1 local_48 [24];
  undefined4 local_30 [3];
  OLECHAR local_24 [4];
  undefined8 local_1c;
  undefined1 local_14;
  undefined8 local_c;
  
  FUN_0040e760((byte *)local_24,&DAT_005c0274);
  uVar2 = FUN_0040db40(1,local_48,local_30);
  iVar1 = FUN_0040f650((undefined4 *)uVar2,(int)((ulonglong)uVar2 >> 0x20),extraout_ECX,unaff_DI);
  if (iVar1 == 0) {
    FUN_00409050((int *)local_24,0);
    local_1c = 0x3ff0000000000000;
    local_14 = 3;
    local_c = 0;
    switch(param_1) {
    case 1:
      FUN_0040eb50((int *)(&PTR_DAT_00599610 + param_2 * 8),param_3,&DAT_005c0274);
      break;
    case 2:
      FUN_0040eb50((int *)(&PTR_DAT_005996d0 + param_2 * 8),param_3,&DAT_005c0274);
      break;
    case 3:
      FUN_0040eb50((int *)(&PTR_DAT_005997b0 + param_2 * 8),param_3,&DAT_005c0274);
      break;
    case 4:
      FUN_0040eb50((int *)(&PTR_DAT_00599770 + param_2 * 8),param_3,&DAT_005c0274);
      break;
    case 5:
      FUN_0040eb50((int *)(&PTR_DAT_00599870 + param_2 * 8),param_3,&DAT_005c0274);
      break;
    case 6:
      FUN_0040eb50((int *)(&PTR_DAT_00599890 + param_2 * 8),param_3,&DAT_005c0274);
      break;
    case 7:
      FUN_0040eb50((int *)(&PTR_DAT_005998d0 + param_2 * 8),param_3,&DAT_005c0274);
      break;
    case 8:
      FUN_0040eb50((int *)(&PTR_DAT_005998f0 + param_2 * 8),param_3,&DAT_005c0274);
      break;
    case 9:
      FUN_0040eb50((int *)(&PTR_DAT_00599910 + param_2 * 8),param_3,&DAT_005c0274);
      break;
    case 10:
      FUN_0040eb50((int *)(&PTR_DAT_005999b0 + param_2 * 8),param_3,&DAT_005c0274);
      break;
    case 0xb:
      FUN_0040eb50((int *)(&PTR_DAT_00599a70 + param_2 * 8),param_3,&DAT_005c0274);
      break;
    case 0xc:
      FUN_0040eb50((int *)(&PTR_DAT_00599b10 + param_2 * 8),param_3,&DAT_005c0274);
      break;
    case 0xd:
      FUN_0040eb50((int *)(&PTR_DAT_00599b50 + param_2 * 8),param_3,&DAT_005c0274);
      break;
    case 0xe:
      FUN_0040eb50((int *)(&PTR_PTR_00599b90 + param_2 * 8),param_3,&DAT_005c0274);
      break;
    case 0xf:
      FUN_0040eb50((int *)(&PTR_DAT_00599bf0 + param_2 * 8),param_3,&DAT_005c0274);
      break;
    case 0x10:
      FUN_0040eb50((int *)(&PTR_PTR_00599c10 + param_2 * 8),param_3,&DAT_005c0274);
      break;
    case 0x11:
      FUN_0040eb50((int *)(&PTR_DAT_00599cd0 + param_2 * 8),param_3,&DAT_005c0274);
      break;
    case 0x12:
      FUN_0040eb50((int *)(&PTR_PTR_00599d10 + param_2 * 8),param_3,&DAT_005c0274);
      break;
    case 0x13:
      FUN_0040eb50((int *)(&PTR_PTR_00599d30 + param_2 * 8),param_3,&DAT_005c0274);
      break;
    case 0x14:
      FUN_0040eb50((int *)(&PTR_s_N__A_kg__00599d70 + param_2 * 8),param_3,&DAT_005c0274);
      break;
    case 0x15:
      FUN_0040eb50((int *)(&PTR_s_N_sqrt_W__00599d50 + param_2 * 8),param_3,&DAT_005c0274);
      break;
    case 0x16:
      FUN_0040eb50((int *)(&PTR_s_H_sqrt_Hz__00599d90 + param_2 * 8),param_3,&DAT_005c0274);
      break;
    case 0x17:
      FUN_0040eb50((int *)(&PTR_s_kg_m_3_00599dd0 + param_2 * 8),param_3,&DAT_005c0274);
      break;
    case 0x18:
      FUN_0040eb50((int *)(&PTR_DAT_00599a10 + param_2 * 8),param_3,&DAT_005c0274);
      break;
    case 0x19:
      FUN_0040eb50((int *)(&PTR_DAT_00599df0 + param_2 * 8),param_3,&DAT_005c0274);
      break;
    case 0x1a:
      FUN_0040eb50((int *)(&PTR_DAT_00599e50 + param_2 * 8),param_3,&DAT_005c0274);
      break;
    default:
      FUN_0040eb50((int *)local_24,param_3,&DAT_005c0274);
    }
  }
  FUN_0040ddc0();
  FUN_0040e7c0(local_24,&DAT_005c0274);
  if (iVar1 != 0) {
    FUN_0040def0();
  }
  return;
}


//==== 00451410 FUN_00451410  // in TfrmNewProject

void __register FUN_00451410(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 extraout_ECX;
  undefined1 unaff_SI;
  undefined8 uVar3;
  int local_4c [9];
  undefined1 local_28 [24];
  undefined4 local_10 [3];
  
  FUN_0040e760((byte *)local_4c,&DAT_005c0274);
  uVar3 = FUN_0040db40(1,local_28,local_10);
  iVar1 = FUN_0040f650((undefined4 *)uVar3,(int)((ulonglong)uVar3 >> 0x20),extraout_ECX,unaff_SI);
  if (iVar1 == 0) {
    iVar2 = FUN_00451040(param_1);
    FUN_004510a0(*(undefined4 *)(param_1 + 0x14),iVar2,(BSTR)local_4c);
    FUN_00409050(param_2,local_4c[0]);
  }
  FUN_0040ddc0();
  FUN_0040e7c0((BSTR)local_4c,&DAT_005c0274);
  if (iVar1 != 0) {
    FUN_0040def0();
  }
  return;
}


//==== 00451490 FUN_00451490  // in TfrmNewProject

void __register FUN_00451490(int param_1,undefined4 param_2,undefined4 param_3)

{
  bool bVar1;
  int iVar2;
  HANDLE pvVar3;
  int iVar4;
  int iVar5;
  undefined4 extraout_ECX;
  undefined1 unaff_DI;
  undefined8 uVar6;
  byte *local_140;
  int local_13c [2];
  undefined1 local_134 [24];
  undefined4 local_11c [3];
  byte *local_110;
  byte local_10c [256];
  undefined4 local_c;
  undefined4 local_8;
  
  local_110 = (byte *)0x0;
  local_140 = (byte *)0x0;
  local_13c[0] = 0;
  uVar6 = FUN_0040db40(1,local_134,local_11c);
  iVar2 = FUN_0040f650((undefined4 *)uVar6,(int)((ulonglong)uVar6 >> 0x20),extraout_ECX,unaff_DI);
  if (iVar2 == 0) {
    bVar1 = false;
    FUN_00403f30(local_10c,0x108,0);
    FUN_00409050((int *)&local_110,*(int *)(param_1 + 0x10));
    FUN_00403e80(local_13c);
    FUN_00409150(local_13c,*(undefined1 **)(DAT_00641ca0 + 0x20),"unitindex.dat",-1);
    pvVar3 = (HANDLE)FUN_00482320(local_13c[0],2);
    if (pvVar3 == (HANDLE)0xffffffff) {
      FUN_00403e80(local_13c);
      FUN_00409150(local_13c,*(undefined1 **)(DAT_00641ca0 + 0x20),"unitindex.dat",-1);
      pvVar3 = (HANDLE)FUN_00482390(local_13c[0]);
      bVar1 = true;
    }
    else {
      do {
        iVar4 = FUN_0048c1f0(pvVar3,local_10c,0x108);
        if (iVar4 != 0x108) break;
        FUN_004098a0(local_10c,0,(int *)&local_140);
        iVar5 = FUN_00409b10(local_110,local_140);
      } while (iVar5 != 0);
      if (iVar4 == 0x108) {
        FUN_0048c250(pvVar3,-0x108,(PLONG)0x1);
        FUN_00409870(local_10c,0xff,(int)local_110);
        local_c = param_3;
        local_8 = param_2;
        FUN_0048c220(pvVar3,local_10c,0x108);
      }
      else {
        bVar1 = true;
      }
    }
    if (bVar1) {
      FUN_0048c250(pvVar3,0,(PLONG)0x2);
      FUN_00409870(local_10c,0xff,(int)local_110);
      local_c = param_3;
      local_8 = param_2;
      FUN_0048c220(pvVar3,local_10c,0x108);
    }
    FUN_0048c2b0(pvVar3);
  }
  FUN_0040ddc0();
  FUN_00403e80((int *)&local_140);
  FUN_00403e80(local_13c);
  FUN_00403e80((int *)&local_110);
  if (iVar2 != 0) {
    FUN_0040def0();
  }
  return;
}


//==== 004516e0 FUN_004516e0  // in TfrmNewProject

void __register FUN_004516e0(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 extraout_ECX;
  undefined1 unaff_DI;
  float10 fVar4;
  undefined8 uVar5;
  byte *local_38 [2];
  undefined1 local_30 [24];
  undefined4 local_18 [3];
  undefined8 local_c;
  
  local_38[0] = (byte *)0x0;
  uVar5 = FUN_0040db40(1,local_30,local_18);
  iVar2 = FUN_0040f650((undefined4 *)uVar5,(int)((ulonglong)uVar5 >> 0x20),extraout_ECX,unaff_DI);
  if (iVar2 == 0) {
    FUN_00409050(param_2,0);
    iVar3 = FUN_00451040((int)param_1);
    iVar1 = param_1[5];
    FUN_00450a60(param_1,(int *)local_38);
    fVar4 = FUN_00451b70((uint)local_38[0],iVar1,iVar3);
    local_c = (double)fVar4;
    switch(iVar1) {
    case 1:
      if (iVar3 < 5) {
        iVar3 = iVar3 + 1;
      }
      else {
        iVar3 = 0;
      }
      FUN_00409050(param_2,(int)(&PTR_DAT_00599610)[iVar3 * 8]);
      break;
    case 2:
      if (iVar3 < 4) {
        iVar3 = iVar3 + 1;
      }
      else {
        iVar3 = 0;
      }
      FUN_00409050(param_2,(int)(&PTR_DAT_005996d0)[iVar3 * 8]);
      break;
    case 3:
      if (iVar3 < 5) {
        iVar3 = iVar3 + 1;
      }
      else {
        iVar3 = 0;
      }
      FUN_00409050(param_2,(int)(&PTR_DAT_005997b0)[iVar3 * 8]);
      break;
    case 4:
      if (iVar3 < 1) {
        iVar3 = iVar3 + 1;
      }
      else {
        iVar3 = 0;
      }
      FUN_00409050(param_2,(int)(&PTR_DAT_00599770)[iVar3 * 8]);
      break;
    case 5:
      if (iVar3 < 0) {
        iVar3 = iVar3 + 1;
      }
      else {
        iVar3 = 0;
      }
      FUN_00409050(param_2,(int)(&PTR_DAT_00599870)[iVar3 * 8]);
      break;
    case 6:
      if (iVar3 < 1) {
        iVar3 = iVar3 + 1;
      }
      else {
        iVar3 = 0;
      }
      FUN_00409050(param_2,(int)(&PTR_DAT_00599890)[iVar3 * 8]);
      break;
    case 7:
      if (iVar3 < 0) {
        iVar3 = iVar3 + 1;
      }
      else {
        iVar3 = 0;
      }
      FUN_00409050(param_2,(int)(&PTR_DAT_005998d0)[iVar3 * 8]);
      break;
    case 8:
      if (iVar3 < 0) {
        iVar3 = iVar3 + 1;
      }
      else {
        iVar3 = 0;
      }
      FUN_00409050(param_2,(int)(&PTR_DAT_005998f0)[iVar3 * 8]);
      break;
    case 9:
      if (iVar3 < 4) {
        iVar3 = iVar3 + 1;
      }
      else {
        iVar3 = 0;
      }
      FUN_00409050(param_2,(int)(&PTR_DAT_00599910)[iVar3 * 8]);
      break;
    case 10:
      if (iVar3 < 2) {
        iVar3 = iVar3 + 1;
      }
      else {
        iVar3 = 0;
      }
      FUN_00409050(param_2,(int)(&PTR_DAT_005999b0)[iVar3 * 8]);
      break;
    case 0xb:
      if (iVar3 < 4) {
        iVar3 = iVar3 + 1;
      }
      else {
        iVar3 = 0;
      }
      FUN_00409050(param_2,(int)(&PTR_DAT_00599a70)[iVar3 * 8]);
      break;
    case 0xc:
      if (iVar3 < 1) {
        iVar3 = iVar3 + 1;
      }
      else {
        iVar3 = 0;
      }
      FUN_00409050(param_2,(int)(&PTR_DAT_00599b10)[iVar3 * 8]);
      break;
    case 0xd:
      if (iVar3 < 1) {
        iVar3 = iVar3 + 1;
      }
      else {
        iVar3 = 0;
      }
      FUN_00409050(param_2,(int)(&PTR_DAT_00599b50)[iVar3 * 8]);
      break;
    case 0xe:
      if (iVar3 < 2) {
        iVar3 = iVar3 + 1;
      }
      else {
        iVar3 = 0;
      }
      FUN_00409050(param_2,(int)(&PTR_PTR_00599b90)[iVar3 * 8]);
      break;
    case 0xf:
      if (iVar3 < 0) {
        iVar3 = iVar3 + 1;
      }
      else {
        iVar3 = 0;
      }
      FUN_00409050(param_2,(int)(&PTR_DAT_00599bf0)[iVar3 * 8]);
      break;
    case 0x10:
      if (iVar3 < 5) {
        iVar3 = iVar3 + 1;
      }
      else {
        iVar3 = 0;
      }
      FUN_00409050(param_2,(int)(&PTR_PTR_00599c10)[iVar3 * 8]);
      break;
    case 0x11:
      if (iVar3 < 1) {
        iVar3 = iVar3 + 1;
      }
      else {
        iVar3 = 0;
      }
      FUN_00409050(param_2,(int)(&PTR_DAT_00599cd0)[iVar3 * 8]);
      break;
    case 0x12:
      if (iVar3 < 0) {
        iVar3 = iVar3 + 1;
      }
      else {
        iVar3 = 0;
      }
      FUN_00409050(param_2,(int)(&PTR_PTR_00599d10)[iVar3 * 8]);
      break;
    case 0x13:
      if (iVar3 < 0) {
        iVar3 = iVar3 + 1;
      }
      else {
        iVar3 = 0;
      }
      FUN_00409050(param_2,(int)(&PTR_PTR_00599d30)[iVar3 * 8]);
      break;
    case 0x14:
      if (iVar3 < 0) {
        iVar3 = iVar3 + 1;
      }
      else {
        iVar3 = 0;
      }
      FUN_00409050(param_2,(int)(&PTR_s_N__A_kg__00599d70)[iVar3 * 8]);
      break;
    case 0x15:
      if (iVar3 < 0) {
        iVar3 = iVar3 + 1;
      }
      else {
        iVar3 = 0;
      }
      FUN_00409050(param_2,(int)(&PTR_s_N_sqrt_W__00599d50)[iVar3 * 8]);
      break;
    case 0x16:
      if (iVar3 < 1) {
        iVar3 = iVar3 + 1;
      }
      else {
        iVar3 = 0;
      }
      FUN_00409050(param_2,(int)(&PTR_s_H_sqrt_Hz__00599d90)[iVar3 * 8]);
      break;
    case 0x17:
      if (iVar3 < 0) {
        iVar3 = iVar3 + 1;
      }
      else {
        iVar3 = 0;
      }
      FUN_00409050(param_2,(int)(&PTR_s_kg_m_3_00599dd0)[iVar3 * 8]);
      break;
    case 0x18:
      if (iVar3 < 2) {
        iVar3 = iVar3 + 1;
      }
      else {
        iVar3 = 0;
      }
      FUN_00409050(param_2,(int)(&PTR_DAT_00599a10)[iVar3 * 8]);
      break;
    case 0x19:
      if (iVar3 < 2) {
        iVar3 = iVar3 + 1;
      }
      else {
        iVar3 = 0;
      }
      FUN_00409050(param_2,(int)(&PTR_DAT_00599df0)[iVar3 * 8]);
      break;
    case 0x1a:
      if (iVar3 < 0) {
        iVar3 = iVar3 + 1;
      }
      else {
        iVar3 = 0;
      }
      FUN_00409050(param_2,(int)(&PTR_DAT_00599e50)[iVar3 * 8]);
    }
    FUN_00451490((int)param_1,iVar3,iVar1);
    FUN_00451dc0(iVar1,iVar3,(int *)local_38,(undefined4)local_c,local_c._4_4_);
    FUN_00450b00(param_1,local_38[0]);
  }
  FUN_0040ddc0();
  FUN_00403e80((int *)local_38);
  if (iVar2 != 0) {
    FUN_0040def0();
  }
  return;
}


//==== 00451b70 FUN_00451b70  // in TfrmNewProject

float10 __register FUN_00451b70(uint param_1,undefined4 param_2,int param_3)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined1 unaff_BL;
  undefined1 auVar5 [10];
  undefined8 uVar6;
  OLECHAR local_ec [12];
  double local_d4;
  double local_cc;
  OLECHAR local_c4 [4];
  double local_bc;
  undefined1 local_9c [24];
  undefined4 local_84 [4];
  undefined1 local_74 [24];
  undefined4 local_5c [4];
  undefined1 local_4c [24];
  undefined4 local_34 [3];
  int local_28;
  undefined8 local_24;
  undefined4 local_1c;
  undefined4 uStack_18;
  int local_10;
  undefined4 local_c;
  uint local_8;
  
  local_10 = param_3;
  local_c = param_2;
  local_8 = param_1;
  FUN_00409020(param_1);
  FUN_0040e760((byte *)local_ec,&DAT_005c0274);
  FUN_0040e760((byte *)local_c4,&DAT_005c0274);
  uVar6 = FUN_0040db40(1,local_4c,local_34);
  iVar2 = FUN_0040f650((undefined4 *)uVar6,(int)((ulonglong)uVar6 >> 0x20),extraout_ECX,unaff_BL);
  if (iVar2 == 0) {
    if (local_8 == 0) {
      local_24 = 0.0;
    }
    else {
      iVar4 = 0;
      if (local_8 != 0) {
        iVar4 = *(int *)(local_8 - 4);
      }
      local_28 = 1;
      if (0 < iVar4) {
        local_28 = 0;
        do {
          local_28 = local_28 + 1;
          cVar1 = *(char *)((local_8 - 1) + local_28);
          if ((cVar1 == '.') || (cVar1 == ',')) {
            iVar3 = FUN_00403ec0((int *)&local_8);
            *(undefined1 *)(iVar3 + -1 + local_28) = DAT_00599fb3;
          }
        } while (local_28 < iVar4);
      }
      uVar6 = FUN_0040db40(1,local_74,local_5c);
      iVar4 = FUN_0040f650((undefined4 *)uVar6,(int)((ulonglong)uVar6 >> 0x20),extraout_ECX_00,
                           (char)iVar2);
      if (iVar4 == 0) {
        auVar5 = FUN_004845e0(local_8);
        local_24 = (double)(float10)auVar5;
      }
      FUN_0040ddc0();
      if (iVar4 != 0) {
        uVar6 = FUN_0040db40(1,local_9c,local_84);
        iVar4 = FUN_0040f650((undefined4 *)uVar6,(int)((ulonglong)uVar6 >> 0x20),extraout_ECX_01,
                             (char)iVar2);
        if (iVar4 == 0) {
          local_24 = 0.0;
          FUN_00526af0(0x5d9028/*"Can't convert floating point number"*/);
        }
        FUN_0040ddc0();
        if (iVar4 != 0) {
          FUN_0040dff0();
        }
        FUN_0040dfe0();
      }
      FUN_004510a0(local_c,local_10,local_c4);
      local_cc = local_24 / local_bc;
      FUN_004510a0(local_c,local_10,local_ec);
      local_24 = local_cc - local_d4;
    }
    local_1c = (undefined4)local_24;
    uStack_18 = local_24._4_4_;
  }
  FUN_0040ddc0();
  FUN_0040e7c0(local_ec,&DAT_005c0274);
  FUN_0040e7c0(local_c4,&DAT_005c0274);
  FUN_00403e80((int *)&local_8);
  if (iVar2 != 0) {
    FUN_0040def0();
  }
  return (float10)(double)CONCAT44(uStack_18,local_1c);
}


//==== 00451d20 FUN_00451d20  // in TfrmNewProject

float10 __register FUN_00451d20(undefined4 param_1,int param_2,undefined4 param_3,double param_4)

{
  int iVar1;
  undefined4 extraout_ECX;
  undefined1 unaff_SI;
  undefined8 uVar2;
  OLECHAR local_7c [4];
  double local_74;
  double local_5c;
  OLECHAR local_54 [12];
  double local_3c;
  undefined1 local_30 [24];
  undefined4 local_18 [3];
  double local_c;
  
  FUN_0040e760((byte *)local_7c,&DAT_005c0274);
  FUN_0040e760((byte *)local_54,&DAT_005c0274);
  uVar2 = FUN_0040db40(1,local_30,local_18);
  iVar1 = FUN_0040f650((undefined4 *)uVar2,(int)((ulonglong)uVar2 >> 0x20),extraout_ECX,unaff_SI);
  if (iVar1 == 0) {
    FUN_004510a0(param_1,param_2,local_54);
    local_5c = local_3c + param_4;
    FUN_004510a0(param_1,param_2,local_7c);
    local_c = local_5c * local_74;
  }
  FUN_0040ddc0();
  FUN_0040e7c0(local_7c,&DAT_005c0274);
  FUN_0040e7c0(local_54,&DAT_005c0274);
  if (iVar1 != 0) {
    FUN_0040def0();
  }
  return (float10)local_c;
}


//==== 00451dc0 FUN_00451dc0  // in TfrmNewProject

void __register
FUN_00451dc0(undefined4 param_1,int param_2,int *param_3,undefined4 param_4,undefined4 param_5)

{
  int iVar1;
  int iVar2;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  float10 fVar3;
  undefined8 uVar4;
  int *piVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined1 in_stack_ffffff4c;
  undefined1 local_b0 [24];
  undefined4 local_98 [3];
  OLECHAR local_8c [8];
  byte local_7c;
  undefined1 local_68 [24];
  undefined4 local_50 [4];
  undefined1 local_40 [24];
  undefined4 local_28 [3];
  undefined8 local_1c;
  int *local_10;
  int local_c;
  undefined4 local_8;
  
  local_10 = param_3;
  local_c = param_2;
  local_8 = param_1;
  FUN_0040e760((byte *)local_8c,&DAT_005c0274);
  uVar4 = FUN_0040db40(1,local_40,local_28);
  iVar1 = FUN_0040f650((undefined4 *)uVar4,(int)((ulonglong)uVar4 >> 0x20),extraout_ECX,
                       in_stack_ffffff4c);
  if (iVar1 == 0) {
    fVar3 = FUN_00451d20(local_8,local_c,extraout_ECX_00,(double)CONCAT44(param_5,param_4));
    local_1c = (double)fVar3;
    uVar4 = FUN_0040db40(1,local_68,local_50);
    iVar2 = FUN_0040f650((undefined4 *)uVar4,(int)((ulonglong)uVar4 >> 0x20),extraout_ECX_01,
                         (char)iVar1);
    if (iVar2 == 0) {
      piVar5 = local_10;
      uVar6 = (undefined4)local_1c;
      uVar7 = local_1c._4_4_;
      FUN_004510a0(local_8,local_c,local_8c);
      FUN_004862b0(2,9,(uint)local_7c,piVar5,uVar6,uVar7);
    }
    FUN_0040ddc0();
    if (iVar2 != 0) {
      uVar4 = FUN_0040db40(1,local_b0,local_98);
      iVar2 = FUN_0040f650((undefined4 *)uVar4,(int)((ulonglong)uVar4 >> 0x20),extraout_ECX_02,
                           (char)iVar1);
      if (iVar2 == 0) {
        FUN_00526af0(0x5d9058/*"Conversion error in module Val2Str, inform author!"*/);
      }
      FUN_0040ddc0();
      if (iVar2 != 0) {
        FUN_0040dff0();
      }
      FUN_0040dfe0();
    }
  }
  FUN_0040ddc0();
  FUN_0040e7c0(local_8c,&DAT_005c0274);
  if (iVar1 != 0) {
    FUN_0040def0();
  }
  return;
}


//==== 00451ed0 FUN_00451ed0  // in TfrmNewProject

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __register FUN_00451ed0(int *param_1,ushort param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 extraout_ECX;
  undefined1 unaff_DI;
  float10 fVar4;
  undefined8 uVar5;
  byte *local_38 [2];
  undefined1 local_30 [24];
  undefined4 local_18 [3];
  double local_c;
  
  local_38[0] = (byte *)0x0;
  uVar5 = FUN_0040db40(1,local_30,local_18);
  iVar2 = FUN_0040f650((undefined4 *)uVar5,(int)((ulonglong)uVar5 >> 0x20),extraout_ECX,unaff_DI);
  if (iVar2 == 0) {
    iVar3 = FUN_00451040((int)param_1);
    iVar1 = param_1[5];
    FUN_00450a60(param_1,(int *)local_38);
    fVar4 = FUN_00451b70((uint)local_38[0],iVar1,iVar3);
    local_c = (double)fVar4;
    if (0x25 < param_2) {
      if (param_2 == 0x26) {
        FUN_00451dc0(iVar1,iVar3,(int *)local_38,SUB84((double)(_DAT_005d9090/*ext 1.05*/ * (float10)local_c),0)
                     ,(int)((ulonglong)(double)(_DAT_005d9090/*ext 1.05*/ * (float10)local_c) >> 0x20));
        FUN_00450b00(param_1,local_38[0]);
      }
      else if (param_2 == 0x28) {
        FUN_00451dc0(iVar1,iVar3,(int *)local_38,SUB84((double)((float10)local_c / _DAT_005d9090/*ext 1.05*/),0)
                     ,(int)((ulonglong)(double)((float10)local_c / _DAT_005d9090/*ext 1.05*/) >> 0x20));
        FUN_00450b00(param_1,local_38[0]);
      }
    }
  }
  FUN_0040ddc0();
  FUN_00403e80((int *)local_38);
  if (iVar2 != 0) {
    FUN_0040def0();
  }
  return;
}


//==== 00451fd0 FUN_00451fd0  // in TfrmNewProject

float10 __register FUN_00451fd0(int param_1)

{
  return (float10)*(double *)(&DAT_005995dd + param_1 * 0x15);
}


//==== 00452000 FUN_00452000  // in TfrmNewProject

int * __register FUN_00452000(int *param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined8 uVar3;
  undefined1 in_stack_ffffffa4;
  undefined1 local_58 [24];
  undefined4 local_40 [4];
  undefined1 local_30 [24];
  undefined4 local_18 [3];
  int *local_c;
  int local_8;
  
  local_c = param_1;
  local_8 = param_2;
  if (param_2 == 1) {
    local_c = (int *)(*(code *)param_1[0xd])();
  }
  if (local_c != (int *)0x0) {
    uVar3 = FUN_0040db40(1,local_30,local_18);
    iVar1 = FUN_0040f650((undefined4 *)uVar3,(int)((ulonglong)uVar3 >> 0x20),extraout_ECX,
                         in_stack_ffffffa4);
    if (iVar1 == 0) {
      local_c[1] = 0;
      *(undefined1 *)(local_c + 2) = 0;
      piVar2 = FUN_004d3d90((int *)&TObjectList_VMT,1);
      local_c[4] = (int)piVar2;
      if ((local_c != (int *)0x0) && (local_8 != 0)) {
        (**(code **)(*local_c + 0x44))();
      }
    }
    FUN_0040ddc0();
    if (iVar1 != 0) {
      uVar3 = FUN_0040db40(1,local_58,local_40);
      iVar1 = FUN_0040f650((undefined4 *)uVar3,(int)((ulonglong)uVar3 >> 0x20),extraout_ECX_00,
                           in_stack_ffffffa4);
      if (iVar1 == 0) {
        if (local_8 != 0) {
          (**(code **)(*local_c + 0x30))();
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
  return local_c;
}


//==== 00452110 FUN_00452110  // in TfrmNewProject

void __register FUN_00452110(int param_1)

{
  (**(code **)(**(int **)(param_1 + 0x10) + 0x6c))();
  *(undefined1 *)(param_1 + 8) = 0;
  return;
}


//==== 00452130 FUN_00452130  // in TfrmNewProject

void __register FUN_00452130(int param_1)

{
  if (*(char *)(param_1 + 8) == '\0') {
    FUN_00452140(param_1);
  }
  return;
}


//==== 00452140 FUN_00452140  // in TfrmNewProject

void __register FUN_00452140(int param_1)

{
  int iVar1;
  int iVar2;
  DWORD DVar3;
  int *piVar4;
  int *piVar5;
  undefined4 extraout_ECX;
  undefined1 unaff_DI;
  undefined8 uVar6;
  undefined4 uVar7;
  int local_2b0;
  int local_2a8;
  byte *local_2a4;
  int local_2a0 [2];
  undefined1 local_298 [24];
  undefined4 local_280 [3];
  OLECHAR local_274 [10];
  undefined1 *local_260;
  
  FUN_0040e760((byte *)local_274,&DAT_005f1820);
  local_2a4 = (byte *)0x0;
  local_2a0[0] = 0;
  uVar6 = FUN_0040db40(1,local_298,local_280);
  iVar2 = FUN_0040f650((undefined4 *)uVar6,(int)((ulonglong)uVar6 >> 0x20),extraout_ECX,unaff_DI);
  if (((iVar2 == 0) && (*(char *)(param_1 + 8) == '\0')) &&
     (FUN_00452110(param_1), *(int *)(param_1 + 0xc) != 0)) {
    local_2b0 = 0;
    FUN_00403e80(local_2a0);
    FUN_00409150(local_2a0,*(undefined1 **)(param_1 + 0xc),"*.wdr",-1);
    iVar1 = local_2a0[0];
    FUN_0040e7c0(local_274,&DAT_005f1820);
    DVar3 = FUN_004827a0(iVar1,0x3f,local_274);
    while (DVar3 == 0) {
      local_2b0 = local_2b0 + 1;
      DVar3 = FUN_00482870((int)local_274);
    }
    local_2a8 = 1;
    FUN_00403e80(local_2a0);
    FUN_00409150(local_2a0,*(undefined1 **)(param_1 + 0xc),"*.wdr",-1);
    iVar1 = local_2a0[0];
    FUN_0040e7c0(local_274,&DAT_005f1820);
    DVar3 = FUN_004827a0(iVar1,0x3f,local_274);
    while (DVar3 == 0) {
      FUN_004523f0(param_1,(local_2a8 * 100) / local_2b0);
      uVar7 = 0;
      FUN_00403e80((int *)&local_2a4);
      FUN_00409150((int *)&local_2a4,*(undefined1 **)(param_1 + 0xc),local_260,0);
      piVar4 = (int *)(*(code *)PTR_TIniFile_v3_006344e8)(uVar7);
      piVar5 = FUN_00461310((int *)&TDriverObject_VMT,1);
      FUN_004541f0(piVar4,(int)piVar5);
      FUN_00403e80((int *)&local_2a4);
      FUN_00409150((int *)&local_2a4,*(undefined1 **)(param_1 + 0xc),local_260,0);
      FUN_004613e0((int)piVar5,local_2a4);
      FUN_004d3ea0(*(int **)(param_1 + 0x10),(int)piVar5);
      FUN_0040d020(piVar4);
      DVar3 = FUN_00482870((int)local_274);
      local_2a8 = local_2a8 + 1;
    }
    *(undefined1 *)(param_1 + 8) = 1;
  }
  FUN_0040ddc0();
  FUN_00403e80((int *)&local_2a4);
  FUN_00403e80(local_2a0);
  FUN_0040e7c0(local_274,&DAT_005f1820);
  if (iVar2 != 0) {
    FUN_0040def0();
  }
  return;
}


//==== 004523f0 FUN_004523f0  // in TfrmNewProject

void __register FUN_004523f0(int param_1,int param_2)

{
  if ((*(int *)(param_1 + 4) != param_2) && (*(int *)(param_1 + 0x14) != 0)) {
    (**(code **)(param_1 + 0x14))();
    *(int *)(param_1 + 4) = param_2;
  }
  return;
}


//==== 00452420 FUN_00452420  // in TfrmNewProject

void __register FUN_00452420(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  int local_c;
  int *local_8;
  
  FUN_00452130(param_1);
  piVar1 = FUN_0040cf30((int *)&TStringList_VMT,1);
  FUN_0054f740(param_2);
  FUN_005500b0(param_2);
  iVar2 = FUN_00474270(*(int *)(param_1 + 0x10));
  if (-1 < iVar2 + -1) {
    local_c = -1;
    do {
      local_c = local_c + 1;
      piVar3 = (int *)FUN_004d3e90(*(int *)(param_1 + 0x10),local_c);
      piVar3 = FUN_0040ce20(0x5dc4a0,piVar3);
      iVar4 = (**(code **)(*piVar1 + 200))();
      if (iVar4 == -1) {
        local_8 = FUN_0054f990(param_2,0,(byte *)piVar3[9]);
        (**(code **)(*piVar1 + 0xa8))();
      }
      else {
        piVar5 = (int *)(**(code **)(*piVar1 + 0x84))();
        local_8 = FUN_0040ce20(0x626b78,piVar5);
      }
      FUN_0054f920(param_2,(int)local_8,(byte *)piVar3[10],(int)piVar3);
    } while (local_c < iVar2 + -1);
  }
  FUN_00550140(param_2);
  FUN_0040d020(piVar1);
  return;
}


//==== 00452540 FUN_00452540  // in TfrmNewProject

void __register FUN_00452540(int param_1)

{
  *(undefined1 *)(param_1 + 8) = 0;
  return;
}


//==== 00452550 FUN_00452550  // in TfrmNewProject

void __register FUN_00452550(int param_1,byte *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 extraout_ECX;
  undefined1 unaff_BL;
  undefined8 uVar3;
  undefined1 local_2c [24];
  undefined4 local_14 [3];
  byte *local_8;
  
  local_8 = param_2;
  FUN_00409020((int)param_2);
  uVar3 = FUN_0040db40(1,local_2c,local_14);
  iVar1 = FUN_0040f650((undefined4 *)uVar3,(int)((ulonglong)uVar3 >> 0x20),extraout_ECX,unaff_BL);
  if (iVar1 == 0) {
    iVar2 = FUN_00409b10(*(byte **)(param_1 + 0xc),local_8);
    if (iVar2 != 0) {
      FUN_00409050((int *)(param_1 + 0xc),(int)local_8);
    }
  }
  FUN_0040ddc0();
  FUN_00403e80((int *)&local_8);
  if (iVar1 != 0) {
    FUN_0040def0();
  }
  return;
}


//==== 004525c0 FormDeactivate  // in TfrmValueEditor

void __register FormDeactivate(int *param_1)

{
  FUN_0043d940(param_1);
  return;
}


//==== 004525d0 FormCreate  // in TfrmValueEditor

void __register FormCreate(int *param_1)

{
  FUN_004711c0(param_1,0x60);
  return;
}


//==== 004525e0 FUN_004525e0  // in TfrmValueEditor

int * __register
FUN_004525e0(int *param_1,int param_2,int param_3,int *param_4,int param_5,int param_6,byte *param_7
            )

{
  int iVar1;
  int iVar2;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined8 uVar3;
  undefined1 uVar4;
  byte *pbVar5;
  undefined1 local_64 [24];
  undefined4 local_4c [4];
  undefined1 local_3c [24];
  undefined4 local_24 [3];
  int local_18;
  int local_14;
  int *local_10;
  int local_c;
  int local_8;
  
  local_18 = *param_4;
  local_14 = param_4[1];
  local_10 = param_1;
  local_c = param_2;
  local_8 = param_3;
  FUN_00409020((int)param_7);
  pbVar5 = (byte *)0x0;
  if (local_c == 1) {
    local_10 = (int *)(*(code *)local_10[0xd])();
  }
  if (local_10 != (int *)0x0) {
    uVar3 = FUN_0040db40(1,local_3c,local_24);
    iVar1 = FUN_0040f650((undefined4 *)uVar3,(int)((ulonglong)uVar3 >> 0x20),extraout_ECX,
                         (char)pbVar5);
    if (iVar1 == 0) {
      uVar3 = FUN_0040db40(1,local_64,local_4c);
      iVar2 = FUN_0040f650((undefined4 *)uVar3,(int)((ulonglong)uVar3 >> 0x20),extraout_ECX_00,0);
      if (iVar2 == 0) {
        TForm_v27(local_10,0,0);
        local_10[0x11d] = local_18;
        local_10[0x11e] = local_14;
        local_10[0x120] = param_5;
        local_10[0x121] = param_6;
        FUN_00430850(local_10,param_7);
        local_10[0x122] = local_8;
        FUN_00451dc0(0,0,(int *)(local_64 + -8),*(undefined4 *)local_10[0x122],
                     ((undefined4 *)local_10[0x122])[1]);
        FUN_00430850((int *)local_10[0x119],pbVar5);
      }
      FUN_0040ddc0();
      FUN_00403e80((int *)(local_64 + -8));
      FUN_00403e80((int *)&param_7);
      if (iVar2 != 0) {
        FUN_0040def0();
      }
      if ((local_10 != (int *)0x0) && (local_c != 0)) {
        (**(code **)(*local_10 + 0x44))();
      }
    }
    uVar4 = SUB41(pbVar5,0);
    FUN_0040ddc0();
    if (iVar1 != 0) {
      uVar3 = FUN_0040db40(1,local_64,local_4c);
      iVar1 = FUN_0040f650((undefined4 *)uVar3,(int)((ulonglong)uVar3 >> 0x20),extraout_ECX_01,uVar4
                          );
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


//==== 00452780 Shape1MouseDown  // in TfrmValueEditor

void __register
Shape1MouseDown(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5,uint param_6)

{
  if ((param_6 & 8) != 0) {
    *(undefined4 *)(param_1 + 0x46c) = param_5;
    *(undefined4 *)(param_1 + 0x470) = param_4;
  }
  return;
}


//==== 004527b0 Shape1MouseMove  // in TfrmValueEditor

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __register
Shape1MouseMove(int param_1,undefined4 param_2,uint param_3,int param_4,undefined4 param_5)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 extraout_ECX;
  undefined1 unaff_DI;
  undefined8 uVar3;
  byte *pbStack_34;
  int iStack_30;
  undefined1 auStack_28 [24];
  undefined4 auStack_10 [3];
  
  pbStack_34 = (byte *)0x0;
  uVar3 = FUN_0040db40(1,auStack_28,auStack_10);
  iVar2 = FUN_0040f650((undefined4 *)uVar3,(int)((ulonglong)uVar3 >> 0x20),extraout_ECX,unaff_DI);
  if ((iVar2 == 0) && ((param_3 & 8) != 0)) {
    iStack_30 = *(int *)(param_1 + 0x470) - param_4;
    **(double **)(param_1 + 0x488) =
         (double)(_DAT_005d9790/*ext 0.1 | flt -107374184.0*/ * (float10)iStack_30 + (float10)**(double **)(param_1 + 0x488));
    if (**(double **)(param_1 + 0x488) < *(double *)(param_1 + 0x480)) {
      puVar1 = *(undefined4 **)(param_1 + 0x488);
      *puVar1 = *(undefined4 *)(param_1 + 0x480);
      puVar1[1] = *(undefined4 *)(param_1 + 0x484);
    }
    FUN_00451dc0(0,0,(int *)&pbStack_34,**(undefined4 **)(param_1 + 0x488),
                 (*(undefined4 **)(param_1 + 0x488))[1]);
    FUN_00430850(*(int **)(param_1 + 0x464/*edValue*/),pbStack_34);
    if (*(int *)(param_1 + 0x470) != param_4) {
      FUN_004528d0(param_1);
    }
    *(undefined4 *)(param_1 + 0x46c) = param_5;
    *(int *)(param_1 + 0x470) = param_4;
  }
  FUN_0040ddc0();
  FUN_00403e80((int *)&pbStack_34);
  if (iVar2 != 0) {
    FUN_0040def0();
  }
  return;
}


//==== 004527b7 FUN_004527b7  // in TfrmValueEditor

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __register FUN_004527b7(undefined4 param_1,undefined4 param_2,uint param_3)

{
  undefined4 uVar1;
  int iVar2;
  double *pdVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 extraout_ECX;
  int unaff_EBP;
  undefined1 unaff_DI;
  undefined8 uVar6;
  
  *(undefined4 *)(unaff_EBP + -0x34) = param_1;
  uVar1 = *(undefined4 *)(unaff_EBP + 0xc);
  iVar2 = *(int *)(unaff_EBP + 8);
  *(undefined4 *)(unaff_EBP + -0x30) = 0;
  uVar6 = FUN_0040db40(1,unaff_EBP + -0x24,(undefined4 *)(unaff_EBP + -0xc));
  iVar5 = FUN_0040f650((undefined4 *)uVar6,(int)((ulonglong)uVar6 >> 0x20),extraout_ECX,unaff_DI);
  if ((iVar5 == 0) && ((param_3 & 8) != 0)) {
    *(int *)(unaff_EBP + -0x2c) = *(int *)(*(int *)(unaff_EBP + -0x34) + 0x470) - iVar2;
    pdVar3 = *(double **)(*(int *)(unaff_EBP + -0x34) + 0x488);
    *pdVar3 = (double)(_DAT_005d9790/*ext 0.1 | flt -107374184.0*/ * (float10)*(int *)(unaff_EBP + -0x2c) + (float10)*pdVar3);
    if (**(double **)(*(int *)(unaff_EBP + -0x34) + 0x488) <
        *(double *)(*(int *)(unaff_EBP + -0x34) + 0x480)) {
      puVar4 = *(undefined4 **)(*(int *)(unaff_EBP + -0x34) + 0x488);
      *puVar4 = *(undefined4 *)(*(int *)(unaff_EBP + -0x34) + 0x480);
      puVar4[1] = *(undefined4 *)(*(int *)(unaff_EBP + -0x34) + 0x484);
    }
    puVar4 = *(undefined4 **)(*(int *)(unaff_EBP + -0x34) + 0x488);
    FUN_00451dc0(0,0,(int *)(unaff_EBP + -0x30),*puVar4,puVar4[1]);
    FUN_00430850(*(int **)(*(int *)(unaff_EBP + -0x34) + 0x464/*edValue*/),*(byte **)(unaff_EBP + -0x30));
    if (*(int *)(*(int *)(unaff_EBP + -0x34) + 0x470) != iVar2) {
      FUN_004528d0(*(int *)(unaff_EBP + -0x34));
    }
    *(undefined4 *)(*(int *)(unaff_EBP + -0x34) + 0x46c) = uVar1;
    *(int *)(*(int *)(unaff_EBP + -0x34) + 0x470) = iVar2;
  }
  FUN_0040ddc0();
  FUN_00403e80((int *)(unaff_EBP + -0x30));
  if (iVar5 != 0) {
    FUN_0040def0();
  }
  return;
}


//==== 004528d0 FUN_004528d0  // in TfrmValueEditor

void __register FUN_004528d0(int param_1)

{
  if (*(int *)(param_1 + 0x474) != 0) {
    (**(code **)(param_1 + 0x474))();
  }
  return;
}


//==== 004528f0 edValueChange  // in TfrmValueEditor

void __register edValueChange(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 extraout_ECX;
  undefined1 unaff_BL;
  float10 fVar3;
  undefined8 uVar4;
  uint auStack_30 [2];
  undefined1 auStack_28 [24];
  undefined4 auStack_10 [3];
  
  auStack_30[0] = 0;
  uVar4 = FUN_0040db40(1,auStack_28,auStack_10);
  iVar2 = FUN_0040f650((undefined4 *)uVar4,(int)((ulonglong)uVar4 >> 0x20),extraout_ECX,unaff_BL);
  if (iVar2 == 0) {
    FUN_0042d6a0(*(int **)(param_1 + 0x464/*edValue*/),(int *)auStack_30);
    fVar3 = FUN_00451b70(auStack_30[0],0,0);
    **(double **)(param_1 + 0x488) = (double)fVar3;
    if (**(double **)(param_1 + 0x488) < *(double *)(param_1 + 0x480)) {
      puVar1 = *(undefined4 **)(param_1 + 0x488);
      *puVar1 = *(undefined4 *)(param_1 + 0x480);
      puVar1[1] = *(undefined4 *)(param_1 + 0x484);
    }
    if (0.0 < **(double **)(param_1 + 0x488)) {
      FUN_004528d0(param_1);
    }
  }
  FUN_0040ddc0();
  FUN_00403e80((int *)auStack_30);
  if (iVar2 != 0) {
    FUN_0040def0();
  }
  return;
}


//==== 004529b0 FormKeyDown  // in TfrmValueEditor

void __register FormKeyDown(int *param_1,undefined4 param_2,short *param_3)

{
  if ((*param_3 == 0xd) || (*param_3 == 0x1b)) {
    FUN_0043d940(param_1);
  }
  return;
}


//==== 004529d0 FUN_004529d0  // in TfrmValueEditor

void __register FUN_004529d0(void)

{
  undefined *local_8;
  
  local_8 = &DAT_005d97ac;
  FUN_004b8d90(DAT_00642290,0x5d9a68/*"TfrmValueEditor"*/,0x5d9a50/*"FORMDATA"*/,0,(int *)&local_8);
  return;
}


//==== 00452a00 FUN_00452a00  // in TfrmValueEditor

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 __register FUN_00452a00(void)

{
  undefined1 auVar1 [10];
  double in_stack_00000004;
  
  if (_DAT_005d9ab0/*ext 273.15 | flt 4.17232506322307e-08*/ < (float10)in_stack_00000004) {
    log2((float10)in_stack_00000004);
  }
  else {
    log2((float10)in_stack_00000004);
  }
  auVar1 = FUN_004048c0();
  return (float10)(double)(float10)auVar1;
}


//==== 00452ae0 FUN_00452ae0  // in TfrmValueEditor

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 __register FUN_00452ae0(void)

{
  float10 fVar1;
  double in_stack_00000004;
  double in_stack_0000000c;
  undefined4 in_stack_00000014;
  undefined4 in_stack_00000018;
  
  fVar1 = FUN_00452a00();
  return (float10)(double)((_DAT_005d9ba0/*ext 0.028965 | flt 35657162752.0*/ * (float10)in_stack_0000000c -
                           _DAT_005d9b90/*ext 0.010945*/ * (float10)(double)fVar1 * (float10)in_stack_00000004) /
                          (_DAT_005d9bb0/*ext 8.31451 | flt 757.104614257812*/ *
                          (float10)(double)CONCAT44(in_stack_00000018,in_stack_00000014)));
}


//==== 00452b30 FUN_00452b30  // in TfrmValueEditor

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 __register FUN_00452b30(void)

{
  double in_stack_00000004;
  double in_stack_0000000c;
  undefined8 local_c;
  
  if ((in_stack_0000000c == 0.0) || (in_stack_00000004 <= 0.0)) {
    local_c = (double)CONCAT44(DAT_005d9bc4,DAT_005d9bc0);
  }
  else {
    local_c = (double)SQRT((_DAT_005d9bd0/*ext 1.4 | flt 4.17232506322307e-08*/ * (float10)in_stack_0000000c) / (float10)in_stack_00000004
                          );
  }
  return (float10)local_c;
}


//==== 00452b80 FUN_00452b80  // in TfrmValueEditor

float10 __register FUN_00452b80(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  undefined4 extraout_ECX;
  undefined1 unaff_SI;
  float10 fVar6;
  undefined8 uVar7;
  int local_40 [2];
  undefined1 local_38 [24];
  undefined4 local_20 [3];
  double local_14;
  int local_8;
  
  local_8 = param_1;
  FUN_00409020(param_1);
  local_40[0] = 0;
  uVar7 = FUN_0040db40(1,local_38,local_20);
  iVar1 = FUN_0040f650((undefined4 *)uVar7,(int)((ulonglong)uVar7 >> 0x20),extraout_ECX,unaff_SI);
  if (iVar1 == 0) {
    iVar2 = 0;
    if (local_8 != 0) {
      iVar2 = *(int *)(local_8 + -4);
    }
    if (iVar2 == 8) {
      FUN_00409e40(local_8,7,2,local_40);
      uVar3 = FUN_00483150(local_40[0]);
      FUN_00409e40(local_8,5,2,local_40);
      uVar4 = FUN_00483150(local_40[0]);
      FUN_00409e40(local_8,1,4,local_40);
      uVar5 = FUN_00483150(local_40[0]);
      fVar6 = FUN_004879b0((ushort)uVar5,(ushort)uVar4,(ushort)uVar3);
      local_14 = (double)fVar6;
    }
    else {
      fVar6 = FUN_00487db0();
      local_14 = (double)fVar6;
    }
  }
  FUN_0040ddc0();
  FUN_00403e80(local_40);
  FUN_00403e80(&local_8);
  if (iVar1 != 0) {
    FUN_0040def0();
  }
  return (float10)local_14;
}


//==== 00452c70 FUN_00452c70  // in TfrmValueEditor

void __register
FUN_00452c70(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  int iVar1;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  float10 fVar2;
  undefined8 uVar3;
  undefined1 in_stack_ffffffa8;
  undefined1 local_54 [24];
  undefined4 local_3c [4];
  undefined1 local_2c [24];
  undefined4 local_14 [3];
  int *local_8;
  
  local_8 = param_1;
  uVar3 = FUN_0040db40(1,local_2c,local_14);
  iVar1 = FUN_0040f650((undefined4 *)uVar3,(int)((ulonglong)uVar3 >> 0x20),extraout_ECX,
                       in_stack_ffffffa8);
  if (iVar1 == 0) {
    FUN_00489140((byte *)"yyyymmdd",0,local_8,param_4,param_5);
  }
  FUN_0040ddc0();
  if (iVar1 != 0) {
    uVar3 = FUN_0040db40(1,local_54,local_3c);
    iVar1 = FUN_0040f650((undefined4 *)uVar3,(int)((ulonglong)uVar3 >> 0x20),extraout_ECX_00,
                         in_stack_ffffffa8);
    if (iVar1 == 0) {
      fVar2 = FUN_00487db0();
      FUN_00489140((byte *)"yyyymmdd",0,local_8,SUB84((double)fVar2,0),
                   (int)((ulonglong)(double)fVar2 >> 0x20));
    }
    FUN_0040ddc0();
    if (iVar1 != 0) {
      FUN_0040dff0();
    }
    FUN_0040dfe0();
  }
  return;
}


//==== 00452d10 FUN_00452d10  // in TfrmValueEditor

void __register FUN_00452d10(int param_1,int *param_2)

{
  int iVar1;
  undefined4 extraout_ECX;
  undefined1 unaff_BL;
  undefined8 uVar2;
  undefined1 local_2c [24];
  undefined4 local_14 [3];
  int local_8;
  
  local_8 = param_1;
  FUN_00409020(param_1);
  uVar2 = FUN_0040db40(1,local_2c,local_14);
  iVar1 = FUN_0040f650((undefined4 *)uVar2,(int)((ulonglong)uVar2 >> 0x20),extraout_ECX,unaff_BL);
  if (iVar1 == 0) {
    FUN_00487430(local_8,0x5d9c14/*"\r\n"*/,&DAT_005d9c04/*"¤"*/,param_2,1);
  }
  FUN_0040ddc0();
  FUN_00403e80(&local_8);
  if (iVar1 != 0) {
    FUN_0040def0();
  }
  return;
}


//==== 00452d70 FUN_00452d70  // in TfrmValueEditor

void __register FUN_00452d70(int param_1,int *param_2)

{
  int iVar1;
  undefined4 extraout_ECX;
  undefined1 unaff_BL;
  undefined8 uVar2;
  undefined1 local_2c [24];
  undefined4 local_14 [3];
  int local_8;
  
  local_8 = param_1;
  FUN_00409020(param_1);
  uVar2 = FUN_0040db40(1,local_2c,local_14);
  iVar1 = FUN_0040f650((undefined4 *)uVar2,(int)((ulonglong)uVar2 >> 0x20),extraout_ECX,unaff_BL);
  if (iVar1 == 0) {
    FUN_00487430(local_8,0x5d9c04/*"¤"*/,&DAT_005d9c14/*"\r\n"*/,param_2,1);
  }
  FUN_0040ddc0();
  FUN_00403e80(&local_8);
  if (iVar1 != 0) {
    FUN_0040def0();
  }
  return;
}


//==== 00452dd0 FUN_00452dd0  // in TfrmValueEditor

void __register FUN_00452dd0(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_EDX;
  undefined1 unaff_BL;
  float10 fVar4;
  undefined8 uVar5;
  undefined1 local_5c [24];
  undefined4 local_44 [4];
  undefined1 local_34 [24];
  undefined4 local_1c [3];
  int *local_10;
  int local_c;
  int local_8;
  
  local_c = param_2;
  local_8 = param_1;
  FUN_00409020(param_1);
  uVar5 = FUN_0040db40(1,local_34,local_1c);
  iVar2 = FUN_0040f650((undefined4 *)uVar5,(int)((ulonglong)uVar5 >> 0x20),extraout_ECX,unaff_BL);
  if (iVar2 == 0) {
    local_10 = (int *)(*(code *)PTR_TIniFile_v3_006344e8)(0);
    uVar5 = FUN_0040db40(1,local_5c,local_44);
    iVar3 = FUN_0040f650((undefined4 *)uVar5,(int)((ulonglong)uVar5 >> 0x20),extraout_ECX_00,
                         (char)iVar2);
    if (iVar3 == 0) {
      iVar1 = *(int *)(local_c + 0x5c);
      fVar4 = FUN_00487db0();
      FUN_00463210(iVar1,extraout_EDX,extraout_ECX_01,SUB84((double)fVar4,0),
                   (int)((ulonglong)(double)fVar4 >> 0x20));
      FUN_004556b0(local_10,(int *)(local_c + 0x5c));
      FUN_00453920(local_10,*(int *)(local_c + 0x14));
      FUN_00454c70(local_10,*(int *)(local_c + 0x10));
      FUN_004558a0(local_10,(int *)(*(int *)(local_c + 0x10) + 0x124),"Front");
      FUN_004558a0(local_10,(int *)(*(int *)(local_c + 0x10) + 0x120),&DAT_005d9c38/*"Rear"*/);
      FUN_004558a0(local_10,(int *)(*(int *)(local_c + 0x10) + 0x128),"Intra");
      FUN_00455e10(local_10,(undefined4 *)(local_c + 0x58));
      FUN_00455e60(local_10,local_c + 0x30);
      FUN_00456200(local_10,*(int *)(local_c + 0x1c));
      if (*(int *)(*(int *)(local_c + 0x10) + 0x18) == 4) {
        FUN_00455f50(local_10,(int *)(*(int *)(local_c + 0x10) + 300));
      }
      FUN_00453860(local_10,(undefined1 *)(local_c + 0x50));
    }
    FUN_0040ddc0();
    FUN_0040d020(local_10);
    FUN_004633d0(local_c,'\0');
    FUN_00409050((int *)(local_c + 0xc),local_8);
    if (iVar3 != 0) {
      FUN_0040def0();
    }
  }
  FUN_0040ddc0();
  FUN_00403e80(&local_8);
  if (iVar2 != 0) {
    FUN_0040def0();
  }
  return;
}


//==== 00452f70 FUN_00452f70  // in TfrmValueEditor

void __register FUN_00452f70(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined1 unaff_BL;
  undefined8 uVar3;
  undefined1 local_5c [24];
  undefined4 local_44 [4];
  undefined1 local_34 [24];
  undefined4 local_1c [3];
  int *local_10;
  int local_c;
  int local_8;
  
  local_c = param_2;
  local_8 = param_1;
  FUN_00409020(param_1);
  uVar3 = FUN_0040db40(1,local_34,local_1c);
  iVar1 = FUN_0040f650((undefined4 *)uVar3,(int)((ulonglong)uVar3 >> 0x20),extraout_ECX,unaff_BL);
  if (iVar1 == 0) {
    uVar3 = FUN_0040db40(1,local_5c,local_44);
    iVar2 = FUN_0040f650((undefined4 *)uVar3,(int)((ulonglong)uVar3 >> 0x20),extraout_ECX_00,
                         (char)iVar1);
    if (iVar2 == 0) {
      FUN_00409050((int *)(local_c + 0xc),local_8);
      local_10 = (int *)(*(code *)PTR_TIniFile_v3_006344e8)(0);
      FUN_004541f0(local_10,*(int *)(local_c + 0x14));
      FUN_00455030(local_10,*(int *)(local_c + 0x10));
      FUN_00456360(local_10,*(int **)(local_c + 0x1c));
      FUN_00455b00(local_10,(int *)(*(int *)(local_c + 0x10) + 0x124),"Front");
      FUN_00455b00(local_10,(int *)(*(int *)(local_c + 0x10) + 0x120),&DAT_005d9c38/*"Rear"*/);
      FUN_00455b00(local_10,(int *)(*(int *)(local_c + 0x10) + 0x128),"Intra");
      FUN_00455770(local_10,(int *)(local_c + 0x5c));
      FUN_00455e40(local_10,(undefined4 *)(local_c + 0x58));
      FUN_00455eb0(local_10,local_c + 0x30);
      FUN_004538c0(local_10,(undefined1 *)(local_c + 0x50));
      if (*(int *)(*(int *)(local_c + 0x10) + 0x18) == 4) {
        FUN_00456080(local_10,(int *)(*(int *)(local_c + 0x10) + 300));
      }
    }
    FUN_0040ddc0();
    FUN_0040d020(local_10);
    if (iVar2 != 0) {
      FUN_0040def0();
    }
  }
  FUN_0040ddc0();
  FUN_00403e80(&local_8);
  if (iVar1 != 0) {
    FUN_0040def0();
  }
  return;
}


//==== 004530f0 FUN_004530f0  // in TfrmValueEditor

void __register FUN_004530f0(int *param_1,int *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint extraout_EAX;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 extraout_ECX_03;
  undefined4 extraout_ECX_04;
  undefined4 extraout_ECX_05;
  undefined4 extraout_ECX_06;
  undefined4 uVar6;
  undefined4 extraout_EDX;
  undefined1 unaff_SI;
  float10 fVar7;
  undefined8 uVar8;
  ulonglong uVar9;
  char cVar10;
  byte local_bc [16];
  double local_ac;
  byte *local_a4 [2];
  undefined1 local_9c [24];
  undefined4 local_84 [4];
  undefined1 local_74 [24];
  undefined4 local_5c [4];
  undefined1 local_4c [24];
  undefined4 local_34 [3];
  int local_28;
  int local_24;
  int *local_20;
  int local_1c;
  int local_18;
  int local_14;
  int local_10;
  int *local_c;
  int *local_8;
  
  local_10 = param_3;
  local_c = param_2;
  local_8 = param_1;
  FUN_00409020(param_3);
  local_24 = 0;
  local_28 = 0;
  FUN_0040e000(local_bc);
  local_a4[0] = (byte *)0x0;
  uVar8 = FUN_0040db40(1,local_4c,local_34);
  iVar1 = FUN_0040f650((undefined4 *)uVar8,(int)((ulonglong)uVar8 >> 0x20),extraout_ECX,unaff_SI);
  if (iVar1 == 0) {
    uVar8 = FUN_0040db40(1,local_74,local_5c);
    iVar2 = FUN_0040f650((undefined4 *)uVar8,(int)((ulonglong)uVar8 >> 0x20),extraout_ECX_00,
                         (char)iVar1);
    if (iVar2 == 0) {
      cVar10 = '\x01';
      iVar3 = FUN_0040d2d0(*local_c);
      local_18 = FUN_0048e870(iVar3,0x3fffffbe,0,cVar10);
      FUN_0040f6d0(&local_1c);
      uVar8 = FUN_0040db40(1,local_9c,local_84);
      iVar3 = FUN_0040f650((undefined4 *)uVar8,(int)((ulonglong)uVar8 >> 0x20),extraout_ECX_01,
                           (char)iVar2);
      if (iVar3 == 0) {
        cVar10 = '\x01';
        iVar4 = FUN_0040d2d0(*local_c);
        FUN_0048e870(iVar4,0x3fffffbe,local_1c,cVar10);
        iVar4 = local_18 + -1;
        local_14 = 0;
        if (-1 < iVar4) {
          local_14 = -1;
          do {
            local_14 = local_14 + 1;
            local_20 = *(int **)(local_1c + local_14 * 4);
            FUN_004098a0((byte *)(*(int *)(local_1c + local_14 * 4) + 0x1b),0,&local_24);
            cVar10 = *(char *)*local_20;
            if (cVar10 != '\0') {
              if (cVar10 == '\x01') {
                uVar9 = FUN_0048ef40(local_c,local_24);
                uVar6 = (undefined4)(uVar9 >> 0x20);
                FUN_00482de0(&local_28,uVar6,extraout_ECX_02,(int)uVar9,uVar6);
              }
              else if (cVar10 == '\x04') {
                FUN_004098a0((byte *)(*local_20 + 1),0,(int *)local_a4);
                iVar5 = FUN_00409b10(local_a4[0],(byte *)"TDateTime");
                if (iVar5 == 0) {
                  fVar7 = FUN_0048ff00(local_c,local_24);
                  local_ac = (double)fVar7;
                  FUN_00487e90(extraout_EAX & 0xffffff00,&local_28,extraout_ECX_03,SUB84(local_ac,0)
                               ,(int)((ulonglong)local_ac >> 0x20));
                }
                else {
                  fVar7 = FUN_0048ff00(local_c,local_24);
                  FUN_00486080(&local_28,extraout_EDX,extraout_ECX_04,SUB104(fVar7,0),
                               (int)((unkuint10)fVar7 >> 0x20),(short)((unkuint10)fVar7 >> 0x40));
                }
              }
              else if (cVar10 == '\a') {
                FUN_0048f570(local_c,local_24,&local_28);
              }
              else if (cVar10 == '\b') {
                FUN_0048f570(local_c,local_24,&local_28);
              }
              else if (cVar10 == '\t') {
                FUN_0048f570(local_c,local_24,&local_28);
              }
              else if (cVar10 == '\n') {
                FUN_0048f570(local_c,local_24,&local_28);
              }
              else if (cVar10 == '\v') {
                FUN_00490130(local_c,local_24);
                FUN_0040e370();
              }
              else if (cVar10 == '\x12') {
                uVar9 = FUN_0048ef40(local_c,local_24);
                if ((char)uVar9 == '\0') {
                  FUN_00409050(&local_28,0x5d9c8c/*"False"*/);
                }
                else {
                  FUN_00409050(&local_28,0x5d9c78/*"True"*/);
                }
              }
              else if (cVar10 == '\x13') {
                uVar9 = FUN_0048ef40(local_c,local_24);
                uVar6 = (undefined4)(uVar9 >> 0x20);
                FUN_00482de0((int *)local_a4,uVar6,extraout_ECX_05,(int)uVar9,uVar6);
                FUN_00409050(&local_28,(int)local_a4[0]);
              }
              else if (cVar10 == '\x14') {
                uVar9 = FUN_0048ef40(local_c,local_24);
                uVar6 = (undefined4)(uVar9 >> 0x20);
                FUN_00482de0((int *)local_a4,uVar6,extraout_ECX_06,(int)uVar9,uVar6);
                FUN_00409050(&local_28,(int)local_a4[0]);
              }
              else if (cVar10 == '\x18') {
                FUN_0048f570(local_c,local_24,(int *)local_a4);
                FUN_00409050(&local_28,(int)local_a4[0]);
              }
            }
            (**(code **)(*local_8 + 0x70))((char)local_28);
          } while (local_14 < iVar4);
        }
      }
      FUN_0040ddc0();
      FUN_0040f6e0();
      if (iVar3 != 0) {
        FUN_0040def0();
      }
    }
    FUN_0040ddc0();
    if (iVar2 != 0) {
      FUN_0040def0();
    }
  }
  FUN_0040ddc0();
  FUN_0040e010();
  FUN_00403e80((int *)local_a4);
  FUN_00403e80(&local_24);
  FUN_00403e80(&local_28);
  FUN_00403e80(&local_10);
  if (iVar1 != 0) {
    FUN_0040def0();
  }
  return;
}


//==== 004534b0 FUN_004534b0  // in TfrmValueEditor

void __register FUN_004534b0(int *param_1,int *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 extraout_ECX_03;
  undefined4 extraout_ECX_04;
  undefined4 extraout_ECX_05;
  undefined4 extraout_ECX_06;
  undefined4 extraout_ECX_07;
  undefined1 unaff_SI;
  float10 fVar7;
  undefined8 uVar8;
  char cVar9;
  byte local_b4 [16];
  byte *local_a4 [2];
  undefined1 local_9c [24];
  undefined4 local_84 [4];
  undefined1 local_74 [24];
  undefined4 local_5c [4];
  undefined1 local_4c [24];
  undefined4 local_34 [3];
  byte *local_28;
  int local_24;
  int *local_20;
  int local_1c;
  int local_18;
  int local_14;
  int local_10;
  int *local_c;
  int *local_8;
  
  local_10 = param_3;
  local_c = param_2;
  local_8 = param_1;
  FUN_00409020(param_3);
  local_24 = 0;
  local_28 = (byte *)0x0;
  FUN_0040e000(local_b4);
  local_a4[0] = (byte *)0x0;
  uVar8 = FUN_0040db40(1,local_4c,local_34);
  iVar1 = FUN_0040f650((undefined4 *)uVar8,(int)((ulonglong)uVar8 >> 0x20),extraout_ECX,unaff_SI);
  if (iVar1 == 0) {
    uVar8 = FUN_0040db40(1,local_74,local_5c);
    iVar2 = FUN_0040f650((undefined4 *)uVar8,(int)((ulonglong)uVar8 >> 0x20),extraout_ECX_00,
                         (char)iVar1);
    if (iVar2 == 0) {
      cVar9 = '\x01';
      iVar3 = FUN_0040d2d0(*local_c);
      local_18 = FUN_0048e870(iVar3,0x3fffffbe,0,cVar9);
      FUN_0040f6d0(&local_1c);
      uVar8 = FUN_0040db40(1,local_9c,local_84);
      iVar3 = FUN_0040f650((undefined4 *)uVar8,(int)((ulonglong)uVar8 >> 0x20),extraout_ECX_01,
                           (char)iVar2);
      if (iVar3 == 0) {
        cVar9 = '\x01';
        iVar4 = FUN_0040d2d0(*local_c);
        FUN_0048e870(iVar4,0x3fffffbe,local_1c,cVar9);
        iVar4 = local_18 + -1;
        local_14 = 0;
        if (-1 < iVar4) {
          local_14 = -1;
          do {
            local_14 = local_14 + 1;
            local_20 = *(int **)(local_1c + local_14 * 4);
            FUN_004098a0((byte *)(*(int *)(local_1c + local_14 * 4) + 0x1b),0,&local_24);
            (**(code **)(*local_8 + 0x6c))(&local_28,0xa0);
            iVar5 = FUN_00409b10(local_28,(byte *)"_PROP_NOT_FOUND_");
            if ((iVar5 != 0) && (cVar9 = *(char *)*local_20, cVar9 != '\0')) {
              if (cVar9 == '\x01') {
                uVar6 = FUN_00483150((int)local_28);
                cVar9 = (char)((int)uVar6 >> 0x1f);
                FUN_0048ef60(local_c,local_24,extraout_ECX_02,uVar6,
                             CONCAT22((short)((int)uVar6 >> 0x1f),CONCAT11(cVar9,cVar9)));
              }
              else if (cVar9 == '\x04') {
                FUN_004098a0((byte *)(*local_20 + 1),0,(int *)local_a4);
                iVar5 = FUN_00409b10(local_a4[0],(byte *)"TDateTime");
                if (iVar5 == 0) {
                  fVar7 = FUN_00489120((char *)local_28);
                  FUN_0048ff30(local_c,local_24,extraout_ECX_03,SUB104(fVar7,0),
                               (int)((unkuint10)fVar7 >> 0x20),(short)((unkuint10)fVar7 >> 0x40));
                }
                else {
                  fVar7 = FUN_00450840((uint)local_28);
                  FUN_0048ff30(local_c,local_24,extraout_ECX_04,SUB104(fVar7,0),
                               (int)((unkuint10)fVar7 >> 0x20),(short)((unkuint10)fVar7 >> 0x40));
                }
              }
              else if (cVar9 == '\a') {
                FUN_0048f590(local_c,local_24,(int)local_28);
              }
              else if (cVar9 == '\b') {
                FUN_0048f590(local_c,local_24,(int)local_28);
              }
              else if (cVar9 == '\t') {
                FUN_0048f590(local_c,local_24,(int)local_28);
              }
              else if (cVar9 == '\n') {
                FUN_0048f590(local_c,local_24,(int)local_28);
              }
              else if (cVar9 == '\v') {
                FUN_0040e1a0();
                FUN_00490150(local_c,local_24);
              }
              else if (cVar9 == '\x12') {
                FUN_004829d0((int)local_28,(int *)local_a4);
                iVar5 = FUN_00409b10(local_a4[0],&DAT_005d9cc0/*"true"*/);
                FUN_0048ef60(local_c,local_24,extraout_ECX_05,(uint)(iVar5 == 0),0);
              }
              else if (cVar9 == '\x13') {
                uVar6 = FUN_00483150((int)local_28);
                cVar9 = (char)((int)uVar6 >> 0x1f);
                FUN_0048ef60(local_c,local_24,extraout_ECX_06,uVar6,
                             CONCAT22((short)((int)uVar6 >> 0x1f),CONCAT11(cVar9,cVar9)));
              }
              else if (cVar9 == '\x14') {
                uVar6 = FUN_00483150((int)local_28);
                cVar9 = (char)((int)uVar6 >> 0x1f);
                FUN_0048ef60(local_c,local_24,extraout_ECX_07,uVar6,
                             CONCAT22((short)((int)uVar6 >> 0x1f),CONCAT11(cVar9,cVar9)));
              }
              else if (cVar9 == '\x18') {
                FUN_0048f590(local_c,local_24,(int)local_28);
              }
            }
          } while (local_14 < iVar4);
        }
      }
      FUN_0040ddc0();
      FUN_0040f6e0();
      if (iVar3 != 0) {
        FUN_0040def0();
      }
    }
    FUN_0040ddc0();
    if (iVar2 != 0) {
      FUN_0040def0();
    }
  }
  FUN_0040ddc0();
  FUN_0040e010();
  FUN_00403e80((int *)local_a4);
  FUN_00403e80(&local_24);
  FUN_00403e80((int *)&local_28);
  FUN_00403e80(&local_10);
  if (iVar1 != 0) {
    FUN_0040def0();
  }
  return;
}


//==== 00453860 FUN_00453860  // in TfrmValueEditor

void __register FUN_00453860(int *param_1,undefined1 *param_2)

{
  (**(code **)(*param_1 + 0x88))(*param_2);
  (**(code **)(*param_1 + 0x88))(param_2[1]);
  (**(code **)(*param_1 + 0x88))(param_2[2]);
  return;
}


//==== 004538c0 FUN_004538c0  // in TfrmValueEditor

void __register FUN_004538c0(int *param_1,undefined1 *param_2)

{
  undefined1 uVar1;
  
  uVar1 = (**(code **)(*param_1 + 0x84))(0);
  *param_2 = uVar1;
  uVar1 = (**(code **)(*param_1 + 0x84))(0);
  param_2[1] = uVar1;
  uVar1 = (**(code **)(*param_1 + 0x84))(0);
  param_2[2] = uVar1;
  return;
}


//==== 00453920 FUN_00453920  // in TfrmValueEditor

void __register FUN_00453920(int *param_1,int param_2)

{
  int iVar1;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 extraout_ECX_03;
  undefined4 extraout_ECX_04;
  undefined4 extraout_ECX_05;
  undefined4 extraout_ECX_06;
  undefined4 extraout_ECX_07;
  undefined4 extraout_ECX_08;
  undefined4 extraout_ECX_09;
  undefined4 extraout_ECX_10;
  undefined4 extraout_ECX_11;
  undefined4 extraout_ECX_12;
  undefined4 extraout_ECX_13;
  undefined4 extraout_ECX_14;
  undefined4 extraout_ECX_15;
  undefined4 extraout_ECX_16;
  undefined4 extraout_ECX_17;
  undefined4 extraout_ECX_18;
  undefined4 extraout_ECX_19;
  undefined4 extraout_ECX_20;
  undefined4 extraout_ECX_21;
  undefined4 extraout_ECX_22;
  undefined4 extraout_ECX_23;
  undefined4 extraout_ECX_24;
  undefined4 extraout_ECX_25;
  undefined4 extraout_ECX_26;
  undefined4 extraout_ECX_27;
  undefined4 extraout_ECX_28;
  undefined4 extraout_ECX_29;
  undefined4 extraout_ECX_30;
  undefined4 extraout_ECX_31;
  undefined4 extraout_ECX_32;
  undefined4 extraout_ECX_33;
  undefined4 extraout_ECX_34;
  undefined4 extraout_ECX_35;
  undefined4 extraout_ECX_36;
  undefined4 extraout_ECX_37;
  undefined4 extraout_ECX_38;
  undefined4 extraout_ECX_39;
  undefined4 extraout_ECX_40;
  undefined4 extraout_ECX_41;
  undefined4 extraout_ECX_42;
  undefined4 extraout_ECX_43;
  undefined4 extraout_ECX_44;
  undefined4 extraout_ECX_45;
  undefined4 extraout_ECX_46;
  undefined4 extraout_ECX_47;
  undefined4 extraout_ECX_48;
  undefined4 extraout_ECX_49;
  undefined4 extraout_ECX_50;
  ushort extraout_var;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  undefined4 extraout_EDX_02;
  undefined4 extraout_EDX_03;
  undefined4 extraout_EDX_04;
  undefined4 extraout_EDX_05;
  undefined4 extraout_EDX_06;
  undefined4 extraout_EDX_07;
  undefined4 extraout_EDX_08;
  undefined4 extraout_EDX_09;
  undefined4 extraout_EDX_10;
  undefined4 extraout_EDX_11;
  undefined4 extraout_EDX_12;
  undefined4 extraout_EDX_13;
  undefined4 extraout_EDX_14;
  undefined4 extraout_EDX_15;
  undefined4 extraout_EDX_16;
  undefined4 extraout_EDX_17;
  undefined4 extraout_EDX_18;
  undefined4 extraout_EDX_19;
  undefined4 extraout_EDX_20;
  undefined4 extraout_EDX_21;
  undefined4 extraout_EDX_22;
  undefined4 extraout_EDX_23;
  undefined4 extraout_EDX_24;
  undefined4 extraout_EDX_25;
  undefined4 extraout_EDX_26;
  undefined4 extraout_EDX_27;
  undefined4 extraout_EDX_28;
  undefined4 extraout_EDX_29;
  undefined4 extraout_EDX_30;
  undefined4 extraout_EDX_31;
  undefined4 extraout_EDX_32;
  undefined4 extraout_EDX_33;
  undefined4 extraout_EDX_34;
  undefined4 extraout_EDX_35;
  undefined4 extraout_EDX_36;
  undefined4 extraout_EDX_37;
  undefined4 extraout_EDX_38;
  undefined4 extraout_EDX_39;
  undefined4 extraout_EDX_40;
  undefined4 extraout_EDX_41;
  undefined4 extraout_EDX_42;
  undefined4 extraout_EDX_43;
  undefined4 extraout_EDX_44;
  undefined4 extraout_EDX_45;
  undefined4 extraout_EDX_46;
  undefined4 extraout_EDX_47;
  undefined4 extraout_EDX_48;
  undefined4 extraout_EDX_49;
  undefined1 unaff_DI;
  undefined8 uVar2;
  int local_30 [2];
  undefined1 local_28 [24];
  undefined4 local_10 [3];
  
  local_30[0] = 0;
  uVar2 = FUN_0040db40(1,local_28,local_10);
  iVar1 = FUN_0040f650((undefined4 *)uVar2,(int)((ulonglong)uVar2 >> 0x20),extraout_ECX,unaff_DI);
  if (iVar1 == 0) {
    (**(code **)(*param_1 + 0x70))(*(undefined4 *)(param_2 + 0x24));
    (**(code **)(*param_1 + 0x70))(*(undefined4 *)(param_2 + 0x28));
    (**(code **)(*param_1 + 0x70))(*(undefined4 *)(param_2 + 0x20));
    (**(code **)(*param_1 + 0x70))(*(undefined4 *)(param_2 + 0x2c));
    FUN_00452d10(*(int *)(param_2 + 0x30),local_30);
    (**(code **)(*param_1 + 0x70))(local_30[0]);
    FUN_00452c70(local_30,extraout_EDX,extraout_ECX_00,*(undefined4 *)(param_2 + 0x38),
                 *(undefined4 *)(param_2 + 0x3c));
    (**(code **)(*param_1 + 0x70))(local_30[0]);
    FUN_00452c70(local_30,extraout_EDX_00,extraout_ECX_01,*(undefined4 *)(param_2 + 0x40),
                 *(undefined4 *)(param_2 + 0x44));
    (**(code **)(*param_1 + 0x70))(local_30[0]);
    FUN_00486110(local_30,extraout_EDX_01,extraout_ECX_02,*(undefined4 *)(param_2 + 0xb8),
                 *(undefined4 *)(param_2 + 0xbc));
    (**(code **)(*param_1 + 0x70))(local_30[0]);
    FUN_00486110(local_30,extraout_EDX_02,extraout_ECX_03,*(undefined4 *)(param_2 + 0x48),
                 *(undefined4 *)(param_2 + 0x4c));
    (**(code **)(*param_1 + 0x70))(local_30[0]);
    FUN_00486110(local_30,extraout_EDX_03,extraout_ECX_04,*(undefined4 *)(param_2 + 0x50),
                 *(undefined4 *)(param_2 + 0x54));
    (**(code **)(*param_1 + 0x70))(local_30[0]);
    FUN_00486110(local_30,extraout_EDX_04,extraout_ECX_05,*(undefined4 *)(param_2 + 0x58),
                 *(undefined4 *)(param_2 + 0x5c));
    (**(code **)(*param_1 + 0x70))(local_30[0]);
    FUN_00486110(local_30,extraout_EDX_05,extraout_ECX_06,*(undefined4 *)(param_2 + 0x60),
                 *(undefined4 *)(param_2 + 100));
    (**(code **)(*param_1 + 0x70))(local_30[0]);
    FUN_00486110(local_30,extraout_EDX_06,extraout_ECX_07,*(undefined4 *)(param_2 + 0x68),
                 *(undefined4 *)(param_2 + 0x6c));
    (**(code **)(*param_1 + 0x70))(local_30[0]);
    FUN_00486110(local_30,extraout_EDX_07,extraout_ECX_08,*(undefined4 *)(param_2 + 0x70),
                 *(undefined4 *)(param_2 + 0x74));
    (**(code **)(*param_1 + 0x70))(local_30[0]);
    FUN_00486110(local_30,extraout_EDX_08,extraout_ECX_09,*(undefined4 *)(param_2 + 0x78),
                 *(undefined4 *)(param_2 + 0x7c));
    (**(code **)(*param_1 + 0x70))(local_30[0]);
    FUN_00486110(local_30,extraout_EDX_09,extraout_ECX_10,*(undefined4 *)(param_2 + 0x80),
                 *(undefined4 *)(param_2 + 0x84));
    (**(code **)(*param_1 + 0x70))(local_30[0]);
    FUN_00486110(local_30,extraout_EDX_10,extraout_ECX_11,*(undefined4 *)(param_2 + 0x88),
                 *(undefined4 *)(param_2 + 0x8c));
    (**(code **)(*param_1 + 0x70))(local_30[0]);
    FUN_00486110(local_30,extraout_EDX_11,extraout_ECX_12,*(undefined4 *)(param_2 + 0x90),
                 *(undefined4 *)(param_2 + 0x94));
    (**(code **)(*param_1 + 0x70))(local_30[0]);
    FUN_00486110(local_30,extraout_EDX_12,extraout_ECX_13,*(undefined4 *)(param_2 + 0xa0),
                 *(undefined4 *)(param_2 + 0xa4));
    (**(code **)(*param_1 + 0x70))(local_30[0]);
    FUN_00486110(local_30,extraout_EDX_13,extraout_ECX_14,*(undefined4 *)(param_2 + 0xa8),
                 *(undefined4 *)(param_2 + 0xac));
    (**(code **)(*param_1 + 0x70))(local_30[0]);
    FUN_00486110(local_30,extraout_EDX_14,extraout_ECX_15,*(undefined4 *)(param_2 + 0xb0),
                 *(undefined4 *)(param_2 + 0xb4));
    (**(code **)(*param_1 + 0x70))(local_30[0]);
    FUN_00486110(local_30,extraout_EDX_15,extraout_ECX_16,*(undefined4 *)(param_2 + 0xb8),
                 *(undefined4 *)(param_2 + 0xbc));
    (**(code **)(*param_1 + 0x70))(local_30[0]);
    FUN_00486110(local_30,extraout_EDX_16,extraout_ECX_17,*(undefined4 *)(param_2 + 0xc0),
                 *(undefined4 *)(param_2 + 0xc4));
    (**(code **)(*param_1 + 0x70))(local_30[0]);
    FUN_00486110(local_30,extraout_EDX_17,extraout_ECX_18,*(undefined4 *)(param_2 + 200),
                 *(undefined4 *)(param_2 + 0xcc));
    (**(code **)(*param_1 + 0x70))(local_30[0]);
    FUN_00486110(local_30,extraout_EDX_18,extraout_ECX_19,*(undefined4 *)(param_2 + 0xd0),
                 *(undefined4 *)(param_2 + 0xd4));
    (**(code **)(*param_1 + 0x70))(local_30[0]);
    FUN_00486110(local_30,extraout_EDX_19,extraout_ECX_20,*(undefined4 *)(param_2 + 0xe0),
                 *(undefined4 *)(param_2 + 0xe4));
    (**(code **)(*param_1 + 0x70))(local_30[0]);
    FUN_00486110(local_30,extraout_EDX_20,extraout_ECX_21,*(undefined4 *)(param_2 + 0xe8),
                 *(undefined4 *)(param_2 + 0xec));
    (**(code **)(*param_1 + 0x70))(local_30[0]);
    FUN_00486110(local_30,extraout_EDX_21,extraout_ECX_22,*(undefined4 *)(param_2 + 0xd8),
                 *(undefined4 *)(param_2 + 0xdc));
    (**(code **)(*param_1 + 0x70))(local_30[0]);
    FUN_00486110(local_30,extraout_EDX_22,extraout_ECX_23,*(undefined4 *)(param_2 + 0xf8),
                 *(undefined4 *)(param_2 + 0xfc));
    (**(code **)(*param_1 + 0x70))(local_30[0]);
    FUN_00486110(local_30,extraout_EDX_23,extraout_ECX_24,*(undefined4 *)(param_2 + 0xf0),
                 *(undefined4 *)(param_2 + 0xf4));
    (**(code **)(*param_1 + 0x70))(local_30[0]);
    FUN_00486110(local_30,extraout_EDX_24,extraout_ECX_25,*(undefined4 *)(param_2 + 0x150),
                 *(undefined4 *)(param_2 + 0x154));
    (**(code **)(*param_1 + 0x70))(local_30[0]);
    FUN_00486110(local_30,extraout_EDX_25,extraout_ECX_26,*(undefined4 *)(param_2 + 0xf8),
                 *(undefined4 *)(param_2 + 0xfc));
    (**(code **)(*param_1 + 0x70))(local_30[0]);
    (**(code **)(*param_1 + 0x78))(*(undefined4 *)(param_2 + 0x100));
    FUN_00486110(local_30,extraout_EDX_26,extraout_ECX_27,*(undefined4 *)(param_2 + 0x108),
                 *(undefined4 *)(param_2 + 0x10c));
    (**(code **)(*param_1 + 0x70))(local_30[0]);
    FUN_00486110(local_30,extraout_EDX_27,extraout_ECX_28,*(undefined4 *)(param_2 + 0x110),
                 *(undefined4 *)(param_2 + 0x114));
    (**(code **)(*param_1 + 0x70))(local_30[0]);
    FUN_00486110(local_30,extraout_EDX_28,extraout_ECX_29,*(undefined4 *)(param_2 + 0x118),
                 *(undefined4 *)(param_2 + 0x11c));
    (**(code **)(*param_1 + 0x70))(local_30[0]);
    FUN_00486110(local_30,extraout_EDX_29,extraout_ECX_30,*(undefined4 *)(param_2 + 0x120),
                 *(undefined4 *)(param_2 + 0x124));
    (**(code **)(*param_1 + 0x70))(local_30[0]);
    FUN_00486110(local_30,extraout_EDX_30,extraout_ECX_31,*(undefined4 *)(param_2 + 0x128),
                 *(undefined4 *)(param_2 + 300));
    (**(code **)(*param_1 + 0x70))(local_30[0]);
    FUN_00486110(local_30,extraout_EDX_31,extraout_ECX_32,*(undefined4 *)(param_2 + 0x130),
                 *(undefined4 *)(param_2 + 0x134));
    (**(code **)(*param_1 + 0x70))(local_30[0]);
    FUN_00486110(local_30,extraout_EDX_32,extraout_ECX_33,*(undefined4 *)(param_2 + 0x138),
                 *(undefined4 *)(param_2 + 0x13c));
    (**(code **)(*param_1 + 0x70))(local_30[0]);
    FUN_00486110(local_30,extraout_EDX_33,extraout_ECX_34,*(undefined4 *)(param_2 + 0x140),
                 *(undefined4 *)(param_2 + 0x144));
    (**(code **)(*param_1 + 0x70))(local_30[0]);
    FUN_00486110(local_30,extraout_EDX_34,extraout_ECX_35,*(undefined4 *)(param_2 + 0x148),
                 *(undefined4 *)(param_2 + 0x14c));
    (**(code **)(*param_1 + 0x70))(local_30[0]);
    FUN_00486110(local_30,extraout_EDX_35,extraout_ECX_36,*(undefined4 *)(param_2 + 0x150),
                 *(undefined4 *)(param_2 + 0x154));
    (**(code **)(*param_1 + 0x70))(local_30[0]);
    FUN_00486110(local_30,extraout_EDX_36,extraout_ECX_37,*(undefined4 *)(param_2 + 0x158),
                 *(undefined4 *)(param_2 + 0x15c));
    (**(code **)(*param_1 + 0x70))(local_30[0]);
    FUN_00486110(local_30,extraout_EDX_37,extraout_ECX_38,*(undefined4 *)(param_2 + 0x160),
                 *(undefined4 *)(param_2 + 0x164));
    (**(code **)(*param_1 + 0x70))(local_30[0]);
    FUN_00486110(local_30,extraout_EDX_38,extraout_ECX_39,*(undefined4 *)(param_2 + 0x168),
                 *(undefined4 *)(param_2 + 0x16c));
    (**(code **)(*param_1 + 0x70))(local_30[0]);
    FUN_00486110(local_30,extraout_EDX_39,extraout_ECX_40,*(undefined4 *)(param_2 + 0x170),
                 *(undefined4 *)(param_2 + 0x174));
    (**(code **)(*param_1 + 0x70))(local_30[0]);
    (**(code **)(*param_1 + 0x78))(*(undefined4 *)(param_2 + 0x1c8));
    FUN_00486110(local_30,extraout_EDX_40,extraout_ECX_41,*(undefined4 *)(param_2 + 0x178),
                 *(undefined4 *)(param_2 + 0x17c));
    (**(code **)(*param_1 + 0x70))(local_30[0]);
    FUN_00486110(local_30,extraout_EDX_41,extraout_ECX_42,*(undefined4 *)(param_2 + 0x180),
                 *(undefined4 *)(param_2 + 0x184));
    (**(code **)(*param_1 + 0x70))(local_30[0]);
    FUN_00486110(local_30,extraout_EDX_42,extraout_ECX_43,*(undefined4 *)(param_2 + 0x188),
                 *(undefined4 *)(param_2 + 0x18c));
    (**(code **)(*param_1 + 0x70))(local_30[0]);
    FUN_00486110(local_30,extraout_EDX_43,extraout_ECX_44,*(undefined4 *)(param_2 + 400),
                 *(undefined4 *)(param_2 + 0x194));
    (**(code **)(*param_1 + 0x70))(local_30[0]);
    FUN_00486110(local_30,extraout_EDX_44,extraout_ECX_45,*(undefined4 *)(param_2 + 0x198),
                 *(undefined4 *)(param_2 + 0x19c));
    (**(code **)(*param_1 + 0x70))(local_30[0]);
    FUN_00486110(local_30,extraout_EDX_45,extraout_ECX_46,*(undefined4 *)(param_2 + 0x1a0),
                 *(undefined4 *)(param_2 + 0x1a4));
    (**(code **)(*param_1 + 0x70))(local_30[0]);
    FUN_00486110(local_30,extraout_EDX_46,extraout_ECX_47,*(undefined4 *)(param_2 + 0x1a8),
                 *(undefined4 *)(param_2 + 0x1ac));
    (**(code **)(*param_1 + 0x70))(local_30[0]);
    FUN_00486110(local_30,extraout_EDX_47,extraout_ECX_48,*(undefined4 *)(param_2 + 0x1b0),
                 *(undefined4 *)(param_2 + 0x1b4));
    (**(code **)(*param_1 + 0x70))(local_30[0]);
    FUN_00486110(local_30,extraout_EDX_48,extraout_ECX_49,*(undefined4 *)(param_2 + 0x1b8),
                 *(undefined4 *)(param_2 + 0x1bc));
    (**(code **)(*param_1 + 0x70))(local_30[0]);
    FUN_00486110(local_30,extraout_EDX_49,extraout_ECX_50,*(undefined4 *)(param_2 + 0x1c0),
                 *(undefined4 *)(param_2 + 0x1c4));
    (**(code **)(*param_1 + 0x70))(local_30[0]);
    FUN_00409a10((uint *)(param_2 + 0x1cc),0x30,(uint)extraout_var << 0x10,local_30,'\0');
    (**(code **)(*param_1 + 0x70))(local_30[0]);
  }
  FUN_0040ddc0();
  FUN_00403e80(local_30);
  if (iVar1 != 0) {
    FUN_0040def0();
  }
  return;
}


//==== 004541f0 FUN_004541f0  // in TfrmValueEditor

void __register FUN_004541f0(int *param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  int iVar4;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined1 unaff_DI;
  float10 fVar5;
  undefined8 uVar6;
  uint local_38;
  int aiStack_34 [2];
  undefined1 auStack_2c [24];
  undefined4 auStack_14 [3];
  int iStack_8;
  
  iStack_8 = 0;
  local_38 = 0;
  aiStack_34[0] = 0;
  uVar6 = FUN_0040db40(1,auStack_2c,auStack_14);
  iVar1 = FUN_0040f650((undefined4 *)uVar6,(int)((ulonglong)uVar6 >> 0x20),extraout_ECX,unaff_DI);
  if (iVar1 == 0) {
    (**(code **)(*param_1 + 0x6c))(aiStack_34,0);
    FUN_00409050((int *)(param_2 + 0x24),aiStack_34[0]);
    (**(code **)(*param_1 + 0x6c))(aiStack_34,0);
    FUN_00409050((int *)(param_2 + 0x28),aiStack_34[0]);
    (**(code **)(*param_1 + 0x6c))(aiStack_34,0);
    FUN_00409050((int *)(param_2 + 0x20),aiStack_34[0]);
    (**(code **)(*param_1 + 0x6c))(aiStack_34,0);
    FUN_00409050((int *)(param_2 + 0x2c),aiStack_34[0]);
    (**(code **)(*param_1 + 0x6c))(&local_38,0);
    FUN_00452d70(local_38,aiStack_34);
    FUN_00409050((int *)(param_2 + 0x30),aiStack_34[0]);
    fVar5 = FUN_00487db0();
    FUN_00489140((byte *)"yyyymmdd",0,aiStack_34,SUB84((double)fVar5,0),
                 (int)((ulonglong)(double)fVar5 >> 0x20));
    (**(code **)(*param_1 + 0x6c))(&local_38,aiStack_34[0]);
    fVar5 = FUN_00452b80(local_38);
    *(double *)(param_2 + 0x38) = (double)fVar5;
    fVar5 = FUN_00487db0();
    FUN_00489140((byte *)"yyyymmdd",0,aiStack_34,SUB84((double)fVar5,0),
                 (int)((ulonglong)(double)fVar5 >> 0x20));
    (**(code **)(*param_1 + 0x6c))(&local_38,aiStack_34[0]);
    fVar5 = FUN_00452b80(local_38);
    *(double *)(param_2 + 0x40) = (double)fVar5;
    (**(code **)(*param_1 + 0x6c))(&local_38,&DAT_005da15c/*"0"*/);
    fVar5 = FUN_00450840(local_38);
    *(double *)(param_2 + 0xb8) = (double)fVar5;
    (**(code **)(*param_1 + 0x6c))(&local_38,&DAT_005da15c/*"0"*/);
    fVar5 = FUN_00450840(local_38);
    *(double *)(param_2 + 0x48) = (double)fVar5;
    (**(code **)(*param_1 + 0x6c))(&local_38,&DAT_005da15c/*"0"*/);
    fVar5 = FUN_00450840(local_38);
    *(double *)(param_2 + 0x50) = (double)fVar5;
    (**(code **)(*param_1 + 0x6c))(&local_38,&DAT_005da15c/*"0"*/);
    fVar5 = FUN_00450840(local_38);
    *(double *)(param_2 + 0x58) = (double)fVar5;
    (**(code **)(*param_1 + 0x6c))(&local_38,&DAT_005da15c/*"0"*/);
    fVar5 = FUN_00450840(local_38);
    *(double *)(param_2 + 0x60) = (double)fVar5;
    (**(code **)(*param_1 + 0x6c))(&local_38,&DAT_005da15c/*"0"*/);
    fVar5 = FUN_00450840(local_38);
    *(double *)(param_2 + 0x68) = (double)fVar5;
    (**(code **)(*param_1 + 0x6c))(&local_38,&DAT_005da15c/*"0"*/);
    fVar5 = FUN_00450840(local_38);
    *(double *)(param_2 + 0x70) = (double)fVar5;
    (**(code **)(*param_1 + 0x6c))(&local_38,&DAT_005da15c/*"0"*/);
    fVar5 = FUN_00450840(local_38);
    *(double *)(param_2 + 0x78) = (double)fVar5;
    (**(code **)(*param_1 + 0x6c))(&local_38,&DAT_005da15c/*"0"*/);
    fVar5 = FUN_00450840(local_38);
    *(double *)(param_2 + 0x80) = (double)fVar5;
    (**(code **)(*param_1 + 0x6c))(&local_38,&DAT_005da15c/*"0"*/);
    fVar5 = FUN_00450840(local_38);
    *(double *)(param_2 + 0x88) = (double)fVar5;
    (**(code **)(*param_1 + 0x6c))(&local_38,&DAT_005da15c/*"0"*/);
    fVar5 = FUN_00450840(local_38);
    *(double *)(param_2 + 0x90) = (double)fVar5;
    (**(code **)(*param_1 + 0x6c))(&local_38,&DAT_005da15c/*"0"*/);
    fVar5 = FUN_00450840(local_38);
    *(double *)(param_2 + 0xa0) = (double)fVar5;
    (**(code **)(*param_1 + 0x6c))(&local_38,&DAT_005da15c/*"0"*/);
    fVar5 = FUN_00450840(local_38);
    *(double *)(param_2 + 0xa8) = (double)fVar5;
    (**(code **)(*param_1 + 0x6c))(&local_38,&DAT_005da15c/*"0"*/);
    fVar5 = FUN_00450840(local_38);
    *(double *)(param_2 + 0xb0) = (double)fVar5;
    (**(code **)(*param_1 + 0x6c))(&local_38,&DAT_005da15c/*"0"*/);
    fVar5 = FUN_00450840(local_38);
    *(double *)(param_2 + 0xb8) = (double)fVar5;
    (**(code **)(*param_1 + 0x6c))(&local_38,&DAT_005da15c/*"0"*/);
    fVar5 = FUN_00450840(local_38);
    *(double *)(param_2 + 0xc0) = (double)fVar5;
    (**(code **)(*param_1 + 0x6c))(&local_38,&DAT_005da15c/*"0"*/);
    fVar5 = FUN_00450840(local_38);
    *(double *)(param_2 + 200) = (double)fVar5;
    (**(code **)(*param_1 + 0x6c))(&local_38,&DAT_005da15c/*"0"*/);
    fVar5 = FUN_00450840(local_38);
    *(double *)(param_2 + 0xd0) = (double)fVar5;
    (**(code **)(*param_1 + 0x6c))(&local_38,&DAT_005da15c/*"0"*/);
    fVar5 = FUN_00450840(local_38);
    *(double *)(param_2 + 0xe0) = (double)fVar5;
    (**(code **)(*param_1 + 0x6c))(&local_38,&DAT_005da15c/*"0"*/);
    fVar5 = FUN_00450840(local_38);
    *(double *)(param_2 + 0xe8) = (double)fVar5;
    (**(code **)(*param_1 + 0x6c))(&local_38,&DAT_005da15c/*"0"*/);
    fVar5 = FUN_00450840(local_38);
    *(double *)(param_2 + 0xd8) = (double)fVar5;
    (**(code **)(*param_1 + 0x6c))(&local_38,&DAT_005da15c/*"0"*/);
    fVar5 = FUN_00450840(local_38);
    *(double *)(param_2 + 0xf8) = (double)fVar5;
    (**(code **)(*param_1 + 0x6c))(&local_38,&DAT_005da15c/*"0"*/);
    fVar5 = FUN_00450840(local_38);
    *(double *)(param_2 + 0x150) = (double)fVar5;
    (**(code **)(*param_1 + 0x6c))(&local_38,&DAT_005da15c/*"0"*/);
    fVar5 = FUN_00450840(local_38);
    *(double *)(param_2 + 0xf0) = (double)fVar5;
    (**(code **)(*param_1 + 0x6c))(&local_38,&DAT_005da15c/*"0"*/);
    fVar5 = FUN_00450840(local_38);
    *(double *)(param_2 + 0xf8) = (double)fVar5;
    uVar2 = (**(code **)(*param_1 + 0x74))(1);
    *(undefined4 *)(param_2 + 0x100) = uVar2;
    (**(code **)(*param_1 + 0x6c))(&local_38,&DAT_005da15c/*"0"*/);
    fVar5 = FUN_00450840(local_38);
    *(double *)(param_2 + 0x108) = (double)fVar5;
    (**(code **)(*param_1 + 0x6c))(&local_38,&DAT_005da15c/*"0"*/);
    fVar5 = FUN_00450840(local_38);
    *(double *)(param_2 + 0x110) = (double)fVar5;
    (**(code **)(*param_1 + 0x6c))(&local_38,&DAT_005da15c/*"0"*/);
    fVar5 = FUN_00450840(local_38);
    *(double *)(param_2 + 0x118) = (double)fVar5;
    (**(code **)(*param_1 + 0x6c))(&local_38,&DAT_005da15c/*"0"*/);
    fVar5 = FUN_00450840(local_38);
    *(double *)(param_2 + 0x120) = (double)fVar5;
    (**(code **)(*param_1 + 0x6c))(&local_38,&DAT_005da15c/*"0"*/);
    fVar5 = FUN_00450840(local_38);
    *(double *)(param_2 + 0x128) = (double)fVar5;
    (**(code **)(*param_1 + 0x6c))(&local_38,&DAT_005da15c/*"0"*/);
    fVar5 = FUN_00450840(local_38);
    *(double *)(param_2 + 0x130) = (double)fVar5;
    (**(code **)(*param_1 + 0x6c))(&local_38,&DAT_005da15c/*"0"*/);
    fVar5 = FUN_00450840(local_38);
    *(double *)(param_2 + 0x138) = (double)fVar5;
    (**(code **)(*param_1 + 0x6c))(&local_38,&DAT_005da15c/*"0"*/);
    fVar5 = FUN_00450840(local_38);
    *(double *)(param_2 + 0x140) = (double)fVar5;
    (**(code **)(*param_1 + 0x6c))(&local_38,&DAT_005da15c/*"0"*/);
    fVar5 = FUN_00450840(local_38);
    *(double *)(param_2 + 0x148) = (double)fVar5;
    (**(code **)(*param_1 + 0x6c))(&local_38,&DAT_005da15c/*"0"*/);
    fVar5 = FUN_00450840(local_38);
    *(double *)(param_2 + 0x150) = (double)fVar5;
    (**(code **)(*param_1 + 0x6c))(&local_38,&DAT_005da15c/*"0"*/);
    fVar5 = FUN_00450840(local_38);
    *(double *)(param_2 + 0x158) = (double)fVar5;
    (**(code **)(*param_1 + 0x6c))(&local_38,&DAT_005da15c/*"0"*/);
    fVar5 = FUN_00450840(local_38);
    *(double *)(param_2 + 0x160) = (double)fVar5;
    (**(code **)(*param_1 + 0x6c))(&local_38,&DAT_005da15c/*"0"*/);
    fVar5 = FUN_00450840(local_38);
    *(double *)(param_2 + 0x168) = (double)fVar5;
    (**(code **)(*param_1 + 0x6c))(&local_38,&DAT_005da15c/*"0"*/);
    fVar5 = FUN_00450840(local_38);
    *(double *)(param_2 + 0x170) = (double)fVar5;
    uVar2 = (**(code **)(*param_1 + 0x74))(1);
    *(undefined4 *)(param_2 + 0x1c8) = uVar2;
    fVar5 = FUN_00452ae0();
    FUN_00450960(aiStack_34,extraout_EDX,extraout_ECX_00,SUB84((double)fVar5,0),
                 (int)((ulonglong)(double)fVar5 >> 0x20));
    (**(code **)(*param_1 + 0x6c))(&local_38,aiStack_34[0]);
    fVar5 = FUN_00450840(local_38);
    *(double *)(param_2 + 0x180) = (double)fVar5;
    fVar5 = FUN_00452b30();
    FUN_00450960(aiStack_34,extraout_EDX_00,extraout_ECX_01,SUB84((double)fVar5,0),
                 (int)((ulonglong)(double)fVar5 >> 0x20));
    (**(code **)(*param_1 + 0x6c))(&local_38,aiStack_34[0]);
    fVar5 = FUN_00450840(local_38);
    *(double *)(param_2 + 0x178) = (double)fVar5;
    (**(code **)(*param_1 + 0x6c))(&local_38,&DAT_005da15c/*"0"*/);
    fVar5 = FUN_00450840(local_38);
    *(double *)(param_2 + 0x188) = (double)fVar5;
    (**(code **)(*param_1 + 0x6c))(&local_38,&DAT_005da15c/*"0"*/);
    fVar5 = FUN_00450840(local_38);
    *(double *)(param_2 + 400) = (double)fVar5;
    (**(code **)(*param_1 + 0x6c))(&local_38,&DAT_005da15c/*"0"*/);
    fVar5 = FUN_00450840(local_38);
    *(double *)(param_2 + 0x198) = (double)fVar5;
    (**(code **)(*param_1 + 0x6c))(&local_38,&DAT_005da15c/*"0"*/);
    fVar5 = FUN_00450840(local_38);
    *(double *)(param_2 + 0x1a0) = (double)fVar5;
    (**(code **)(*param_1 + 0x6c))(&local_38,&DAT_005da15c/*"0"*/);
    fVar5 = FUN_00450840(local_38);
    *(double *)(param_2 + 0x1a8) = (double)fVar5;
    (**(code **)(*param_1 + 0x6c))(&local_38,&DAT_005da15c/*"0"*/);
    fVar5 = FUN_00450840(local_38);
    *(double *)(param_2 + 0x1b0) = (double)fVar5;
    (**(code **)(*param_1 + 0x6c))(&local_38,&DAT_005da15c/*"0"*/);
    fVar5 = FUN_00450840(local_38);
    *(double *)(param_2 + 0x1b8) = (double)fVar5;
    (**(code **)(*param_1 + 0x6c))(&local_38,&DAT_005da15c/*"0"*/);
    fVar5 = FUN_00450840(local_38);
    *(double *)(param_2 + 0x1c0) = (double)fVar5;
    FUN_0040a460(0x45,0x31,(int *)&local_38);
    (**(code **)(*param_1 + 0x6c))(&iStack_8,local_38);
    iVar3 = 0;
    if (iStack_8 != 0) {
      iVar3 = *(int *)(iStack_8 + -4);
    }
    if (0x31 < iVar3) {
      FUN_00409e40(iStack_8,0,0x31,(int *)&local_38);
      FUN_00409050(&iStack_8,local_38);
    }
    iVar3 = 0;
    if (iStack_8 != 0) {
      iVar3 = *(int *)(iStack_8 + -4);
    }
    if (0 < iVar3) {
      iVar4 = 0;
      do {
        iVar4 = iVar4 + 1;
        *(undefined1 *)(param_2 + 0x1cb + iVar4) = *(undefined1 *)(iStack_8 + -1 + iVar4);
      } while (iVar4 < iVar3);
    }
  }
  FUN_0040ddc0();
  FUN_00403e80((int *)&local_38);
  FUN_00403e80(aiStack_34);
  FUN_00403e80(&iStack_8);
  if (iVar1 != 0) {
    FUN_0040def0();
  }
  return;
}


//==== 004541f7 FUN_004541f7  // in TfrmValueEditor

void __register FUN_004541f7(int *param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  int iVar4;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  int unaff_EBP;
  undefined1 unaff_DI;
  float10 fVar5;
  undefined8 uVar6;
  
  *(undefined4 *)(unaff_EBP + -4) = 0;
  *(undefined4 *)(unaff_EBP + -0x34) = 0;
  *(undefined4 *)(unaff_EBP + -0x30) = 0;
  uVar6 = FUN_0040db40(1,unaff_EBP + -0x28,(undefined4 *)(unaff_EBP + -0x10));
  iVar1 = FUN_0040f650((undefined4 *)uVar6,(int)((ulonglong)uVar6 >> 0x20),extraout_ECX,unaff_DI);
  if (iVar1 == 0) {
    (**(code **)(*param_1 + 0x6c))(unaff_EBP + -0x30,0);
    FUN_00409050((int *)(param_2 + 0x24),*(int *)(unaff_EBP + -0x30));
    (**(code **)(*param_1 + 0x6c))(unaff_EBP + -0x30,0);
    FUN_00409050((int *)(param_2 + 0x28),*(int *)(unaff_EBP + -0x30));
    (**(code **)(*param_1 + 0x6c))(unaff_EBP + -0x30,0);
    FUN_00409050((int *)(param_2 + 0x20),*(int *)(unaff_EBP + -0x30));
    (**(code **)(*param_1 + 0x6c))(unaff_EBP + -0x30,0);
    FUN_00409050((int *)(param_2 + 0x2c),*(int *)(unaff_EBP + -0x30));
    (**(code **)(*param_1 + 0x6c))(unaff_EBP + -0x34,0);
    FUN_00452d70(*(int *)(unaff_EBP + -0x34),(int *)(unaff_EBP + -0x30));
    FUN_00409050((int *)(param_2 + 0x30),*(int *)(unaff_EBP + -0x30));
    fVar5 = FUN_00487db0();
    FUN_00489140((byte *)"yyyymmdd",0,(int *)(unaff_EBP + -0x30),SUB84((double)fVar5,0),
                 (int)((ulonglong)(double)fVar5 >> 0x20));
    (**(code **)(*param_1 + 0x6c))(unaff_EBP + -0x34,*(undefined4 *)(unaff_EBP + -0x30));
    fVar5 = FUN_00452b80(*(int *)(unaff_EBP + -0x34));
    *(double *)(param_2 + 0x38) = (double)fVar5;
    fVar5 = FUN_00487db0();
    FUN_00489140((byte *)"yyyymmdd",0,(int *)(unaff_EBP + -0x30),SUB84((double)fVar5,0),
                 (int)((ulonglong)(double)fVar5 >> 0x20));
    (**(code **)(*param_1 + 0x6c))(unaff_EBP + -0x34,*(undefined4 *)(unaff_EBP + -0x30));
    fVar5 = FUN_00452b80(*(int *)(unaff_EBP + -0x34));
    *(double *)(param_2 + 0x40) = (double)fVar5;
    (**(code **)(*param_1 + 0x6c))(unaff_EBP + -0x34,&DAT_005da15c/*"0"*/);
    fVar5 = FUN_00450840(*(uint *)(unaff_EBP + -0x34));
    *(double *)(param_2 + 0xb8) = (double)fVar5;
    (**(code **)(*param_1 + 0x6c))(unaff_EBP + -0x34,&DAT_005da15c/*"0"*/);
    fVar5 = FUN_00450840(*(uint *)(unaff_EBP + -0x34));
    *(double *)(param_2 + 0x48) = (double)fVar5;
    (**(code **)(*param_1 + 0x6c))(unaff_EBP + -0x34,&DAT_005da15c/*"0"*/);
    fVar5 = FUN_00450840(*(uint *)(unaff_EBP + -0x34));
    *(double *)(param_2 + 0x50) = (double)fVar5;
    (**(code **)(*param_1 + 0x6c))(unaff_EBP + -0x34,&DAT_005da15c/*"0"*/);
    fVar5 = FUN_00450840(*(uint *)(unaff_EBP + -0x34));
    *(double *)(param_2 + 0x58) = (double)fVar5;
    (**(code **)(*param_1 + 0x6c))(unaff_EBP + -0x34,&DAT_005da15c/*"0"*/);
    fVar5 = FUN_00450840(*(uint *)(unaff_EBP + -0x34));
    *(double *)(param_2 + 0x60) = (double)fVar5;
    (**(code **)(*param_1 + 0x6c))(unaff_EBP + -0x34,&DAT_005da15c/*"0"*/);
    fVar5 = FUN_00450840(*(uint *)(unaff_EBP + -0x34));
    *(double *)(param_2 + 0x68) = (double)fVar5;
    (**(code **)(*param_1 + 0x6c))(unaff_EBP + -0x34,&DAT_005da15c/*"0"*/);
    fVar5 = FUN_00450840(*(uint *)(unaff_EBP + -0x34));
    *(double *)(param_2 + 0x70) = (double)fVar5;
    (**(code **)(*param_1 + 0x6c))(unaff_EBP + -0x34,&DAT_005da15c/*"0"*/);
    fVar5 = FUN_00450840(*(uint *)(unaff_EBP + -0x34));
    *(double *)(param_2 + 0x78) = (double)fVar5;
    (**(code **)(*param_1 + 0x6c))(unaff_EBP + -0x34,&DAT_005da15c/*"0"*/);
    fVar5 = FUN_00450840(*(uint *)(unaff_EBP + -0x34));
    *(double *)(param_2 + 0x80) = (double)fVar5;
    (**(code **)(*param_1 + 0x6c))(unaff_EBP + -0x34,&DAT_005da15c/*"0"*/);
    fVar5 = FUN_00450840(*(uint *)(unaff_EBP + -0x34));
    *(double *)(param_2 + 0x88) = (double)fVar5;
    (**(code **)(*param_1 + 0x6c))(unaff_EBP + -0x34,&DAT_005da15c/*"0"*/);
    fVar5 = FUN_00450840(*(uint *)(unaff_EBP + -0x34));
    *(double *)(param_2 + 0x90) = (double)fVar5;
    (**(code **)(*param_1 + 0x6c))(unaff_EBP + -0x34,&DAT_005da15c/*"0"*/);
    fVar5 = FUN_00450840(*(uint *)(unaff_EBP + -0x34));
    *(double *)(param_2 + 0xa0) = (double)fVar5;
    (**(code **)(*param_1 + 0x6c))(unaff_EBP + -0x34,&DAT_005da15c/*"0"*/);
    fVar5 = FUN_00450840(*(uint *)(unaff_EBP + -0x34));
    *(double *)(param_2 + 0xa8) = (double)fVar5;
    (**(code **)(*param_1 + 0x6c))(unaff_EBP + -0x34,&DAT_005da15c/*"0"*/);
    fVar5 = FUN_00450840(*(uint *)(unaff_EBP + -0x34));
    *(double *)(param_2 + 0xb0) = (double)fVar5;
    (**(code **)(*param_1 + 0x6c))(unaff_EBP + -0x34,&DAT_005da15c/*"0"*/);
    fVar5 = FUN_00450840(*(uint *)(unaff_EBP + -0x34));
    *(double *)(param_2 + 0xb8) = (double)fVar5;
    (**(code **)(*param_1 + 0x6c))(unaff_EBP + -0x34,&DAT_005da15c/*"0"*/);
    fVar5 = FUN_00450840(*(uint *)(unaff_EBP + -0x34));
    *(double *)(param_2 + 0xc0) = (double)fVar5;
    (**(code **)(*param_1 + 0x6c))(unaff_EBP + -0x34,&DAT_005da15c/*"0"*/);
    fVar5 = FUN_00450840(*(uint *)(unaff_EBP + -0x34));
    *(double *)(param_2 + 200) = (double)fVar5;
    (**(code **)(*param_1 + 0x6c))(unaff_EBP + -0x34,&DAT_005da15c/*"0"*/);
    fVar5 = FUN_00450840(*(uint *)(unaff_EBP + -0x34));
    *(double *)(param_2 + 0xd0) = (double)fVar5;
    (**(code **)(*param_1 + 0x6c))(unaff_EBP + -0x34,&DAT_005da15c/*"0"*/);
    fVar5 = FUN_00450840(*(uint *)(unaff_EBP + -0x34));
    *(double *)(param_2 + 0xe0) = (double)fVar5;
    (**(code **)(*param_1 + 0x6c))(unaff_EBP + -0x34,&DAT_005da15c/*"0"*/);
    fVar5 = FUN_00450840(*(uint *)(unaff_EBP + -0x34));
    *(double *)(param_2 + 0xe8) = (double)fVar5;
    (**(code **)(*param_1 + 0x6c))(unaff_EBP + -0x34,&DAT_005da15c/*"0"*/);
    fVar5 = FUN_00450840(*(uint *)(unaff_EBP + -0x34));
    *(double *)(param_2 + 0xd8) = (double)fVar5;
    (**(code **)(*param_1 + 0x6c))(unaff_EBP + -0x34,&DAT_005da15c/*"0"*/);
    fVar5 = FUN_00450840(*(uint *)(unaff_EBP + -0x34));
    *(double *)(param_2 + 0xf8) = (double)fVar5;
    (**(code **)(*param_1 + 0x6c))(unaff_EBP + -0x34,&DAT_005da15c/*"0"*/);
    fVar5 = FUN_00450840(*(uint *)(unaff_EBP + -0x34));
    *(double *)(param_2 + 0x150) = (double)fVar5;
    (**(code **)(*param_1 + 0x6c))(unaff_EBP + -0x34,&DAT_005da15c/*"0"*/);
    fVar5 = FUN_00450840(*(uint *)(unaff_EBP + -0x34));
    *(double *)(param_2 + 0xf0) = (double)fVar5;
    (**(code **)(*param_1 + 0x6c))(unaff_EBP + -0x34,&DAT_005da15c/*"0"*/);
    fVar5 = FUN_00450840(*(uint *)(unaff_EBP + -0x34));
    *(double *)(param_2 + 0xf8) = (double)fVar5;
    uVar2 = (**(code **)(*param_1 + 0x74))(1);
    *(undefined4 *)(param_2 + 0x100) = uVar2;
    (**(code **)(*param_1 + 0x6c))(unaff_EBP + -0x34,&DAT_005da15c/*"0"*/);
    fVar5 = FUN_00450840(*(uint *)(unaff_EBP + -0x34));
    *(double *)(param_2 + 0x108) = (double)fVar5;
    (**(code **)(*param_1 + 0x6c))(unaff_EBP + -0x34,&DAT_005da15c/*"0"*/);
    fVar5 = FUN_00450840(*(uint *)(unaff_EBP + -0x34));
    *(double *)(param_2 + 0x110) = (double)fVar5;
    (**(code **)(*param_1 + 0x6c))(unaff_EBP + -0x34,&DAT_005da15c/*"0"*/);
    fVar5 = FUN_00450840(*(uint *)(unaff_EBP + -0x34));
    *(double *)(param_2 + 0x118) = (double)fVar5;
    (**(code **)(*param_1 + 0x6c))(unaff_EBP + -0x34,&DAT_005da15c/*"0"*/);
    fVar5 = FUN_00450840(*(uint *)(unaff_EBP + -0x34));
    *(double *)(param_2 + 0x120) = (double)fVar5;
    (**(code **)(*param_1 + 0x6c))(unaff_EBP + -0x34,&DAT_005da15c/*"0"*/);
    fVar5 = FUN_00450840(*(uint *)(unaff_EBP + -0x34));
    *(double *)(param_2 + 0x128) = (double)fVar5;
    (**(code **)(*param_1 + 0x6c))(unaff_EBP + -0x34,&DAT_005da15c/*"0"*/);
    fVar5 = FUN_00450840(*(uint *)(unaff_EBP + -0x34));
    *(double *)(param_2 + 0x130) = (double)fVar5;
    (**(code **)(*param_1 + 0x6c))(unaff_EBP + -0x34,&DAT_005da15c/*"0"*/);
    fVar5 = FUN_00450840(*(uint *)(unaff_EBP + -0x34));
    *(double *)(param_2 + 0x138) = (double)fVar5;
    (**(code **)(*param_1 + 0x6c))(unaff_EBP + -0x34,&DAT_005da15c/*"0"*/);
    fVar5 = FUN_00450840(*(uint *)(unaff_EBP + -0x34));
    *(double *)(param_2 + 0x140) = (double)fVar5;
    (**(code **)(*param_1 + 0x6c))(unaff_EBP + -0x34,&DAT_005da15c/*"0"*/);
    fVar5 = FUN_00450840(*(uint *)(unaff_EBP + -0x34));
    *(double *)(param_2 + 0x148) = (double)fVar5;
    (**(code **)(*param_1 + 0x6c))(unaff_EBP + -0x34,&DAT_005da15c/*"0"*/);
    fVar5 = FUN_00450840(*(uint *)(unaff_EBP + -0x34));
    *(double *)(param_2 + 0x150) = (double)fVar5;
    (**(code **)(*param_1 + 0x6c))(unaff_EBP + -0x34,&DAT_005da15c/*"0"*/);
    fVar5 = FUN_00450840(*(uint *)(unaff_EBP + -0x34));
    *(double *)(param_2 + 0x158) = (double)fVar5;
    (**(code **)(*param_1 + 0x6c))(unaff_EBP + -0x34,&DAT_005da15c/*"0"*/);
    fVar5 = FUN_00450840(*(uint *)(unaff_EBP + -0x34));
    *(double *)(param_2 + 0x160) = (double)fVar5;
    (**(code **)(*param_1 + 0x6c))(unaff_EBP + -0x34,&DAT_005da15c/*"0"*/);
    fVar5 = FUN_00450840(*(uint *)(unaff_EBP + -0x34));
    *(double *)(param_2 + 0x168) = (double)fVar5;
    (**(code **)(*param_1 + 0x6c))(unaff_EBP + -0x34,&DAT_005da15c/*"0"*/);
    fVar5 = FUN_00450840(*(uint *)(unaff_EBP + -0x34));
    *(double *)(param_2 + 0x170) = (double)fVar5;
    uVar2 = (**(code **)(*param_1 + 0x74))(1);
    *(undefined4 *)(param_2 + 0x1c8) = uVar2;
    fVar5 = FUN_00452ae0();
    FUN_00450960((int *)(unaff_EBP + -0x30),extraout_EDX,extraout_ECX_00,SUB84((double)fVar5,0),
                 (int)((ulonglong)(double)fVar5 >> 0x20));
    (**(code **)(*param_1 + 0x6c))(unaff_EBP + -0x34,*(undefined4 *)(unaff_EBP + -0x30));
    fVar5 = FUN_00450840(*(uint *)(unaff_EBP + -0x34));
    *(double *)(param_2 + 0x180) = (double)fVar5;
    fVar5 = FUN_00452b30();
    FUN_00450960((int *)(unaff_EBP + -0x30),extraout_EDX_00,extraout_ECX_01,SUB84((double)fVar5,0),
                 (int)((ulonglong)(double)fVar5 >> 0x20));
    (**(code **)(*param_1 + 0x6c))(unaff_EBP + -0x34,*(undefined4 *)(unaff_EBP + -0x30));
    fVar5 = FUN_00450840(*(uint *)(unaff_EBP + -0x34));
    *(double *)(param_2 + 0x178) = (double)fVar5;
    (**(code **)(*param_1 + 0x6c))(unaff_EBP + -0x34,&DAT_005da15c/*"0"*/);
    fVar5 = FUN_00450840(*(uint *)(unaff_EBP + -0x34));
    *(double *)(param_2 + 0x188) = (double)fVar5;
    (**(code **)(*param_1 + 0x6c))(unaff_EBP + -0x34,&DAT_005da15c/*"0"*/);
    fVar5 = FUN_00450840(*(uint *)(unaff_EBP + -0x34));
    *(double *)(param_2 + 400) = (double)fVar5;
    (**(code **)(*param_1 + 0x6c))(unaff_EBP + -0x34,&DAT_005da15c/*"0"*/);
    fVar5 = FUN_00450840(*(uint *)(unaff_EBP + -0x34));
    *(double *)(param_2 + 0x198) = (double)fVar5;
    (**(code **)(*param_1 + 0x6c))(unaff_EBP + -0x34,&DAT_005da15c/*"0"*/);
    fVar5 = FUN_00450840(*(uint *)(unaff_EBP + -0x34));
    *(double *)(param_2 + 0x1a0) = (double)fVar5;
    (**(code **)(*param_1 + 0x6c))(unaff_EBP + -0x34,&DAT_005da15c/*"0"*/);
    fVar5 = FUN_00450840(*(uint *)(unaff_EBP + -0x34));
    *(double *)(param_2 + 0x1a8) = (double)fVar5;
    (**(code **)(*param_1 + 0x6c))(unaff_EBP + -0x34,&DAT_005da15c/*"0"*/);
    fVar5 = FUN_00450840(*(uint *)(unaff_EBP + -0x34));
    *(double *)(param_2 + 0x1b0) = (double)fVar5;
    (**(code **)(*param_1 + 0x6c))(unaff_EBP + -0x34,&DAT_005da15c/*"0"*/);
    fVar5 = FUN_00450840(*(uint *)(unaff_EBP + -0x34));
    *(double *)(param_2 + 0x1b8) = (double)fVar5;
    (**(code **)(*param_1 + 0x6c))(unaff_EBP + -0x34,&DAT_005da15c/*"0"*/);
    fVar5 = FUN_00450840(*(uint *)(unaff_EBP + -0x34));
    *(double *)(param_2 + 0x1c0) = (double)fVar5;
    FUN_0040a460(0x45,0x31,(int *)(unaff_EBP + -0x34));
    (**(code **)(*param_1 + 0x6c))(unaff_EBP + -4,*(undefined4 *)(unaff_EBP + -0x34));
    iVar3 = 0;
    if (*(int *)(unaff_EBP + -4) != 0) {
      iVar3 = *(int *)(*(int *)(unaff_EBP + -4) + -4);
    }
    if (0x31 < iVar3) {
      FUN_00409e40(*(int *)(unaff_EBP + -4),0,0x31,(int *)(unaff_EBP + -0x34));
      FUN_00409050((int *)(unaff_EBP + -4),*(int *)(unaff_EBP + -0x34));
    }
    iVar3 = 0;
    if (*(int *)(unaff_EBP + -4) != 0) {
      iVar3 = *(int *)(*(int *)(unaff_EBP + -4) + -4);
    }
    if (0 < iVar3) {
      iVar4 = 0;
      do {
        iVar4 = iVar4 + 1;
        *(undefined1 *)(param_2 + 0x1cb + iVar4) =
             *(undefined1 *)(*(int *)(unaff_EBP + -4) + -1 + iVar4);
      } while (iVar4 < iVar3);
    }
  }
  FUN_0040ddc0();
  FUN_00403e80((int *)(unaff_EBP + -0x34));
  FUN_00403e80((int *)(unaff_EBP + -0x30));
  FUN_00403e80((int *)(unaff_EBP + -4));
  if (iVar1 != 0) {
    FUN_0040def0();
  }
  return;
}


//==== 00454c70 FUN_00454c70  // in TfrmValueEditor

void __register FUN_00454c70(int *param_1,int param_2)

{
  (**(code **)(*param_1 + 0x78))(*(undefined4 *)(param_2 + 0x18));
  (**(code **)(*param_1 + 0xa8))(*(undefined4 *)(param_2 + 0x110),*(undefined4 *)(param_2 + 0x114));
  (**(code **)(*param_1 + 0xa8))(*(undefined4 *)(param_2 + 0x48),*(undefined4 *)(param_2 + 0x4c));
  (**(code **)(*param_1 + 0xa8))(*(undefined4 *)(param_2 + 0xb8),*(undefined4 *)(param_2 + 0xbc));
  (**(code **)(*param_1 + 0xa8))(*(undefined4 *)(param_2 + 0x88),*(undefined4 *)(param_2 + 0x8c));
  (**(code **)(*param_1 + 0xa8))(*(undefined4 *)(param_2 + 0xd0),*(undefined4 *)(param_2 + 0xd4));
  (**(code **)(*param_1 + 0xa8))(*(undefined4 *)(param_2 + 0x118),*(undefined4 *)(param_2 + 0x11c));
  (**(code **)(*param_1 + 0xa8))(*(undefined4 *)(param_2 + 0x50),*(undefined4 *)(param_2 + 0x54));
  (**(code **)(*param_1 + 0xa8))(*(undefined4 *)(param_2 + 0xc0),*(undefined4 *)(param_2 + 0xc4));
  (**(code **)(*param_1 + 0xa8))(*(undefined4 *)(param_2 + 0x90),*(undefined4 *)(param_2 + 0x94));
  (**(code **)(*param_1 + 0xa8))(*(undefined4 *)(param_2 + 0xd8),*(undefined4 *)(param_2 + 0xdc));
  (**(code **)(*param_1 + 0xa8))(*(undefined4 *)(param_2 + 0x108),*(undefined4 *)(param_2 + 0x10c));
  (**(code **)(*param_1 + 0xa8))(*(undefined4 *)(param_2 + 0x40),*(undefined4 *)(param_2 + 0x44));
  (**(code **)(*param_1 + 0xa8))(*(undefined4 *)(param_2 + 0xb0),*(undefined4 *)(param_2 + 0xb4));
  (**(code **)(*param_1 + 0xa8))(*(undefined4 *)(param_2 + 0x80),*(undefined4 *)(param_2 + 0x84));
  (**(code **)(*param_1 + 0xa8))(*(undefined4 *)(param_2 + 200),*(undefined4 *)(param_2 + 0xcc));
  (**(code **)(*param_1 + 0xa8))(*(undefined4 *)(param_2 + 0xa8),*(undefined4 *)(param_2 + 0xac));
  (**(code **)(*param_1 + 0xa8))(*(undefined4 *)(param_2 + 0xa0),*(undefined4 *)(param_2 + 0xa4));
  (**(code **)(*param_1 + 0xa8))(*(undefined4 *)(param_2 + 0x98),*(undefined4 *)(param_2 + 0x9c));
  (**(code **)(*param_1 + 0xa8))(*(undefined4 *)(param_2 + 0xf8),*(undefined4 *)(param_2 + 0xfc));
  (**(code **)(*param_1 + 0xa8))(*(undefined4 *)(param_2 + 0x70),*(undefined4 *)(param_2 + 0x74));
  (**(code **)(*param_1 + 0xa8))(*(undefined4 *)(param_2 + 0x78),*(undefined4 *)(param_2 + 0x7c));
  (**(code **)(*param_1 + 0xa8))(*(undefined4 *)(param_2 + 0x30),*(undefined4 *)(param_2 + 0x34));
  (**(code **)(*param_1 + 0xa8))(*(undefined4 *)(param_2 + 0x60),*(undefined4 *)(param_2 + 100));
  (**(code **)(*param_1 + 0x78))(*(undefined4 *)(param_2 + 0x68));
  (**(code **)(*param_1 + 0xa8))(*(undefined4 *)(param_2 + 0x100),*(undefined4 *)(param_2 + 0x104));
  (**(code **)(*param_1 + 0x88))(*(undefined1 *)(param_2 + 0x58));
  (**(code **)(*param_1 + 0xa8))(*(undefined4 *)(param_2 + 0x10),*(undefined4 *)(param_2 + 0x14));
  (**(code **)(*param_1 + 0xa8))(*(undefined4 *)(param_2 + 0x38),*(undefined4 *)(param_2 + 0x3c));
  (**(code **)(*param_1 + 0xa8))(*(undefined4 *)(param_2 + 0xe0),*(undefined4 *)(param_2 + 0xe4));
  (**(code **)(*param_1 + 0xa8))(*(undefined4 *)(param_2 + 0xf0),*(undefined4 *)(param_2 + 0xf4));
  if (*(int *)(param_2 + 0x18) == 4) {
    (**(code **)(*param_1 + 0x78))(*(undefined4 *)(param_2 + 0x6c));
  }
  return;
}


//==== 00455030 FUN_00455030  // in TfrmValueEditor

void __register FUN_00455030(int *param_1,int param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 extraout_ECX_03;
  undefined4 extraout_ECX_04;
  undefined4 extraout_ECX_05;
  undefined4 extraout_ECX_06;
  undefined4 extraout_ECX_07;
  undefined4 extraout_ECX_08;
  undefined4 extraout_ECX_09;
  undefined4 extraout_ECX_10;
  undefined4 extraout_ECX_11;
  undefined4 extraout_ECX_12;
  undefined4 extraout_ECX_13;
  undefined4 extraout_ECX_14;
  undefined4 extraout_ECX_15;
  undefined4 extraout_ECX_16;
  undefined4 extraout_ECX_17;
  undefined4 extraout_ECX_18;
  undefined4 extraout_ECX_19;
  undefined4 extraout_ECX_20;
  undefined4 extraout_ECX_21;
  undefined4 extraout_ECX_22;
  undefined4 extraout_ECX_23;
  undefined4 extraout_ECX_24;
  undefined4 extraout_ECX_25;
  undefined4 extraout_ECX_26;
  undefined4 extraout_ECX_27;
  undefined4 extraout_ECX_28;
  undefined4 extraout_ECX_29;
  undefined4 extraout_ECX_30;
  undefined4 extraout_ECX_31;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  undefined4 extraout_EDX_02;
  undefined4 extraout_EDX_03;
  undefined4 extraout_EDX_04;
  undefined4 extraout_EDX_05;
  undefined4 extraout_EDX_06;
  undefined4 extraout_EDX_07;
  undefined4 extraout_EDX_08;
  undefined4 extraout_EDX_09;
  undefined4 extraout_EDX_10;
  undefined4 extraout_EDX_11;
  undefined4 extraout_EDX_12;
  undefined4 extraout_EDX_13;
  undefined4 extraout_EDX_14;
  undefined4 extraout_EDX_15;
  undefined4 extraout_EDX_16;
  undefined4 extraout_EDX_17;
  undefined4 extraout_EDX_18;
  undefined4 extraout_EDX_19;
  undefined4 extraout_EDX_20;
  undefined4 extraout_EDX_21;
  undefined4 extraout_EDX_22;
  undefined4 extraout_EDX_23;
  undefined4 extraout_EDX_24;
  undefined4 extraout_EDX_25;
  undefined4 extraout_EDX_26;
  undefined4 extraout_EDX_27;
  undefined4 extraout_EDX_28;
  undefined4 extraout_EDX_29;
  undefined4 extraout_EDX_30;
  undefined1 unaff_DI;
  float10 fVar4;
  undefined8 uVar5;
  uint local_34;
  uint local_30 [2];
  undefined1 local_28 [24];
  undefined4 local_10 [3];
  
  local_34 = 0;
  local_30[0] = 0;
  uVar5 = FUN_0040db40(1,local_28,local_10);
  iVar2 = FUN_0040f650((undefined4 *)uVar5,(int)((ulonglong)uVar5 >> 0x20),extraout_ECX,unaff_DI);
  if (iVar2 == 0) {
    iVar3 = (**(code **)(*param_1 + 0x74))();
    FUN_00468020(param_2,iVar3);
    (**(code **)(*param_1 + 0x6c))(local_30,&DAT_005da15c/*"0"*/);
    fVar4 = FUN_00450840(local_30[0]);
    FUN_004685d0(param_2,extraout_EDX,extraout_ECX_00,SUB84((double)fVar4,0),
                 (int)((ulonglong)(double)fVar4 >> 0x20));
    (**(code **)(*param_1 + 0x6c))(local_30,&DAT_005da15c/*"0"*/);
    fVar4 = FUN_00450840(local_30[0]);
    FUN_00468150(param_2,extraout_EDX_00,extraout_ECX_01,SUB84((double)fVar4,0),
                 (int)((ulonglong)(double)fVar4 >> 0x20));
    (**(code **)(*param_1 + 0x6c))(local_30,&DAT_005da15c/*"0"*/);
    fVar4 = FUN_00450840(local_30[0]);
    FUN_004683c0(param_2,extraout_EDX_01,extraout_ECX_02,SUB84((double)fVar4,0),
                 (int)((ulonglong)(double)fVar4 >> 0x20));
    (**(code **)(*param_1 + 0x6c))(local_30,&DAT_005da15c/*"0"*/);
    fVar4 = FUN_00450840(local_30[0]);
    FUN_004682a0(param_2,extraout_EDX_02,extraout_ECX_03,SUB84((double)fVar4,0),
                 (int)((ulonglong)(double)fVar4 >> 0x20));
    (**(code **)(*param_1 + 0x6c))(local_30,&DAT_005da15c/*"0"*/);
    fVar4 = FUN_00450840(local_30[0]);
    FUN_00468450(param_2,extraout_EDX_03,extraout_ECX_04,SUB84((double)fVar4,0),
                 (int)((ulonglong)(double)fVar4 >> 0x20));
    (**(code **)(*param_1 + 0x6c))(local_30,&DAT_005da15c/*"0"*/);
    fVar4 = FUN_00450840(local_30[0]);
    FUN_00468600(param_2,extraout_EDX_04,extraout_ECX_05,SUB84((double)fVar4,0),
                 (int)((ulonglong)(double)fVar4 >> 0x20));
    (**(code **)(*param_1 + 0x6c))(local_30,&DAT_005da15c/*"0"*/);
    fVar4 = FUN_00450840(local_30[0]);
    FUN_00468180(param_2,extraout_EDX_05,extraout_ECX_06,SUB84((double)fVar4,0),
                 (int)((ulonglong)(double)fVar4 >> 0x20));
    (**(code **)(*param_1 + 0x6c))(local_30,&DAT_005da15c/*"0"*/);
    fVar4 = FUN_00450840(local_30[0]);
    FUN_004683f0(param_2,extraout_EDX_06,extraout_ECX_07,SUB84((double)fVar4,0),
                 (int)((ulonglong)(double)fVar4 >> 0x20));
    (**(code **)(*param_1 + 0x6c))(local_30,&DAT_005da15c/*"0"*/);
    fVar4 = FUN_00450840(local_30[0]);
    FUN_004682d0(param_2,extraout_EDX_07,extraout_ECX_08,SUB84((double)fVar4,0),
                 (int)((ulonglong)(double)fVar4 >> 0x20));
    (**(code **)(*param_1 + 0x6c))(local_30,&DAT_005da15c/*"0"*/);
    fVar4 = FUN_00450840(local_30[0]);
    FUN_00468480(param_2,extraout_EDX_08,extraout_ECX_09,SUB84((double)fVar4,0),
                 (int)((ulonglong)(double)fVar4 >> 0x20));
    (**(code **)(*param_1 + 0x6c))(local_30,&DAT_005da15c/*"0"*/);
    fVar4 = FUN_00450840(local_30[0]);
    FUN_004685a0(param_2,extraout_EDX_09,extraout_ECX_10,SUB84((double)fVar4,0),
                 (int)((ulonglong)(double)fVar4 >> 0x20));
    (**(code **)(*param_1 + 0x6c))(local_30,&DAT_005da15c/*"0"*/);
    fVar4 = FUN_00450840(local_30[0]);
    FUN_00468120(param_2,extraout_EDX_10,extraout_ECX_11,SUB84((double)fVar4,0),
                 (int)((ulonglong)(double)fVar4 >> 0x20));
    (**(code **)(*param_1 + 0x6c))(local_30,&DAT_005da15c/*"0"*/);
    fVar4 = FUN_00450840(local_30[0]);
    FUN_00468390(param_2,extraout_EDX_11,extraout_ECX_12,SUB84((double)fVar4,0),
                 (int)((ulonglong)(double)fVar4 >> 0x20));
    (**(code **)(*param_1 + 0x6c))(local_30,&DAT_005da15c/*"0"*/);
    fVar4 = FUN_00450840(local_30[0]);
    FUN_00468270(param_2,extraout_EDX_12,extraout_ECX_13,SUB84((double)fVar4,0),
                 (int)((ulonglong)(double)fVar4 >> 0x20));
    (**(code **)(*param_1 + 0x6c))(local_30,&DAT_005da15c/*"0"*/);
    fVar4 = FUN_00450840(local_30[0]);
    FUN_00468420(param_2,extraout_EDX_13,extraout_ECX_14,SUB84((double)fVar4,0),
                 (int)((ulonglong)(double)fVar4 >> 0x20));
    (**(code **)(*param_1 + 0x6c))(local_30,&DAT_005da15c/*"0"*/);
    fVar4 = FUN_00450840(local_30[0]);
    FUN_00468360(param_2,extraout_EDX_14,extraout_ECX_15,SUB84((double)fVar4,0),
                 (int)((ulonglong)(double)fVar4 >> 0x20));
    (**(code **)(*param_1 + 0x6c))(local_30,&DAT_005da15c/*"0"*/);
    fVar4 = FUN_00450840(local_30[0]);
    FUN_00468330(param_2,extraout_EDX_15,extraout_ECX_16,SUB84((double)fVar4,0),
                 (int)((ulonglong)(double)fVar4 >> 0x20));
    (**(code **)(*param_1 + 0x6c))(local_30,&DAT_005da15c/*"0"*/);
    fVar4 = FUN_00450840(local_30[0]);
    FUN_00468300(param_2,extraout_EDX_16,extraout_ECX_17,SUB84((double)fVar4,0),
                 (int)((ulonglong)(double)fVar4 >> 0x20));
    FUN_00450960((int *)&local_34,extraout_EDX_17,extraout_ECX_18,DAT_005da388,DAT_005da38c);
    (**(code **)(*param_1 + 0x6c))(local_30,local_34);
    fVar4 = FUN_00450840(local_30[0]);
    FUN_00468540(param_2,extraout_EDX_18,extraout_ECX_19,SUB84((double)fVar4,0),
                 (int)((ulonglong)(double)fVar4 >> 0x20));
    FUN_00450960((int *)local_30,extraout_EDX_19,extraout_ECX_20,DAT_005da390,DAT_005da394);
    (**(code **)(*param_1 + 0x6c))(&local_34,local_30[0]);
    fVar4 = FUN_00450840(local_34);
    FUN_00468210(param_2,extraout_EDX_20,extraout_ECX_21,SUB84((double)fVar4,0),
                 (int)((ulonglong)(double)fVar4 >> 0x20));
    FUN_00450960((int *)local_30,extraout_EDX_21,extraout_ECX_22,DAT_005da398,DAT_005da39c);
    (**(code **)(*param_1 + 0x6c))(&local_34,local_30[0]);
    fVar4 = FUN_00450840(local_34);
    FUN_00468240(param_2,extraout_EDX_22,extraout_ECX_23,SUB84((double)fVar4,0),
                 (int)((ulonglong)(double)fVar4 >> 0x20));
    (**(code **)(*param_1 + 0x6c))(&local_34,&DAT_005da3ac/*"1"*/);
    fVar4 = FUN_00450840(local_34);
    FUN_004680c0(param_2,extraout_EDX_23,extraout_ECX_24,SUB84((double)fVar4,0),
                 (int)((ulonglong)(double)fVar4 >> 0x20));
    (**(code **)(*param_1 + 0x6c))(&local_34,&DAT_005da15c/*"0"*/);
    fVar4 = FUN_00450840(local_34);
    FUN_004681c0(param_2,extraout_EDX_24,extraout_ECX_25,SUB84((double)fVar4,0),
                 (int)((ulonglong)(double)fVar4 >> 0x20));
    (**(code **)(*param_1 + 0x6c))(&local_34,&DAT_005da15c/*"0"*/);
    fVar4 = FUN_00450840(local_34);
    FUN_00468570(param_2,extraout_EDX_25,extraout_ECX_26,SUB84((double)fVar4,0),
                 (int)((ulonglong)(double)fVar4 >> 0x20));
    iVar3 = (**(code **)(*param_1 + 0x74))();
    FUN_004681f0(param_2,iVar3);
    cVar1 = (**(code **)(*param_1 + 0x84))(0);
    FUN_004681b0(param_2,cVar1);
    FUN_00450960((int *)local_30,extraout_EDX_26,extraout_ECX_27,DAT_005da3b0,DAT_005da3b4);
    (**(code **)(*param_1 + 0x6c))(&local_34,local_30[0]);
    fVar4 = FUN_00450840(local_34);
    FUN_00468090(param_2,extraout_EDX_27,extraout_ECX_28,SUB84((double)fVar4,0),
                 (int)((ulonglong)(double)fVar4 >> 0x20));
    (**(code **)(*param_1 + 0x6c))(&local_34,&DAT_005da15c/*"0"*/);
    fVar4 = FUN_00450840(local_34);
    FUN_004680f0(param_2,extraout_EDX_28,extraout_ECX_29,SUB84((double)fVar4,0),
                 (int)((ulonglong)(double)fVar4 >> 0x20));
    (**(code **)(*param_1 + 0x6c))(&local_34,&DAT_005da15c/*"0"*/);
    fVar4 = FUN_00450840(local_34);
    FUN_004684b0(param_2,extraout_EDX_29,extraout_ECX_30,SUB84((double)fVar4,0),
                 (int)((ulonglong)(double)fVar4 >> 0x20));
    (**(code **)(*param_1 + 0x6c))(&local_34,&DAT_005da15c/*"0"*/);
    fVar4 = FUN_00450840(local_34);
    FUN_00468510(param_2,extraout_EDX_30,extraout_ECX_31,SUB84((double)fVar4,0),
                 (int)((ulonglong)(double)fVar4 >> 0x20));
    if (*(int *)(param_2 + 0x18) == 4) {
      iVar3 = (**(code **)(*param_1 + 0x74))();
      FUN_00468200(param_2,iVar3);
    }
  }
  FUN_0040ddc0();
  FUN_00403e80((int *)&local_34);
  FUN_00403e80((int *)local_30);
  if (iVar2 != 0) {
    FUN_0040def0();
  }
  return;
}


//==== 004556b0 FUN_004556b0  // in TfrmValueEditor

void __register FUN_004556b0(int *param_1,int *param_2)

{
  int iVar1;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined1 unaff_DI;
  undefined8 uVar2;
  int local_30 [2];
  undefined1 local_28 [24];
  undefined4 local_10 [3];
  
  local_30[0] = 0;
  uVar2 = FUN_0040db40(1,local_28,local_10);
  iVar1 = FUN_0040f650((undefined4 *)uVar2,(int)((ulonglong)uVar2 >> 0x20),extraout_ECX,unaff_DI);
  if (iVar1 == 0) {
    (**(code **)(*param_1 + 0x70))(*(undefined4 *)(*param_2 + 0x1c));
    (**(code **)(*param_1 + 0x70))(*(undefined4 *)(*param_2 + 0x18));
    FUN_00452c70(local_30,extraout_EDX,extraout_ECX_00,*(undefined4 *)(*param_2 + 0x10),
                 *(undefined4 *)(*param_2 + 0x14));
    (**(code **)(*param_1 + 0x70))(local_30[0]);
    FUN_00452c70(local_30,extraout_EDX_00,extraout_ECX_01,*(undefined4 *)(*param_2 + 0x20),
                 *(undefined4 *)(*param_2 + 0x24));
    (**(code **)(*param_1 + 0x70))(local_30[0]);
  }
  FUN_0040ddc0();
  FUN_00403e80(local_30);
  if (iVar1 != 0) {
    FUN_0040def0();
  }
  return;
}


//==== 00455770 FUN_00455770  // in TfrmValueEditor

void __register FUN_00455770(int *param_1,int *param_2)

{
  int iVar1;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 extraout_ECX_03;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  undefined4 extraout_EDX_02;
  undefined1 unaff_DI;
  float10 fVar2;
  undefined8 uVar3;
  int local_34;
  byte *local_30 [2];
  undefined1 local_28 [24];
  undefined4 local_10 [3];
  
  local_34 = 0;
  local_30[0] = (byte *)0x0;
  uVar3 = FUN_0040db40(1,local_28,local_10);
  iVar1 = FUN_0040f650((undefined4 *)uVar3,(int)((ulonglong)uVar3 >> 0x20),extraout_ECX,unaff_DI);
  if (iVar1 == 0) {
    (**(code **)(*param_1 + 0x6c))(local_30,*(undefined4 *)(*param_2 + 0x1c));
    FUN_004631e0(*param_2,local_30[0]);
    (**(code **)(*param_1 + 0x6c))(local_30,*(undefined4 *)(*param_2 + 0x18));
    FUN_004631b0(*param_2,local_30[0]);
    fVar2 = FUN_00487db0();
    FUN_00452c70(&local_34,extraout_EDX,extraout_ECX_00,SUB84((double)fVar2,0),
                 (int)((ulonglong)(double)fVar2 >> 0x20));
    (**(code **)(*param_1 + 0x6c))(local_30,local_34);
    fVar2 = FUN_00452b80((int)local_30[0]);
    FUN_00463180(*param_2,extraout_EDX_00,extraout_ECX_01,SUB84((double)fVar2,0),
                 (int)((ulonglong)(double)fVar2 >> 0x20));
    fVar2 = FUN_00487db0();
    FUN_00452c70((int *)local_30,extraout_EDX_01,extraout_ECX_02,SUB84((double)fVar2,0),
                 (int)((ulonglong)(double)fVar2 >> 0x20));
    (**(code **)(*param_1 + 0x6c))(&local_34,local_30[0]);
    fVar2 = FUN_00452b80(local_34);
    FUN_00463210(*param_2,extraout_EDX_02,extraout_ECX_03,SUB84((double)fVar2,0),
                 (int)((ulonglong)(double)fVar2 >> 0x20));
  }
  FUN_0040ddc0();
  FUN_00403e80(&local_34);
  FUN_00403e80((int *)local_30);
  if (iVar1 != 0) {
    FUN_0040def0();
  }
  return;
}


//==== 004558a0 FUN_004558a0  // in TfrmValueEditor

void __register FUN_004558a0(int *param_1,int *param_2,undefined1 *param_3)

{
  int iVar1;
  uint uVar2;
  undefined4 extraout_ECX;
  undefined1 unaff_DI;
  undefined8 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int local_34 [2];
  undefined1 local_2c [24];
  undefined4 local_14 [3];
  undefined1 *local_8;
  
  local_8 = param_3;
  FUN_00409020((int)param_3);
  local_34[0] = 0;
  uVar3 = FUN_0040db40(1,local_2c,local_14);
  iVar1 = FUN_0040f650((undefined4 *)uVar3,(int)((ulonglong)uVar3 >> 0x20),extraout_ECX,unaff_DI);
  if (iVar1 == 0) {
    uVar5 = *(undefined4 *)(*param_2 + 0x50);
    FUN_00403e80(local_34);
    FUN_00409150(local_34,&DAT_005da438/*"Vent"*/,local_8,0);
    (**(code **)(*param_1 + 0x78))(uVar5);
    uVar5 = *(undefined4 *)(*param_2 + 0x54);
    FUN_00403e80(local_34);
    FUN_00409150(local_34,&DAT_005da438/*"Vent"*/,local_8,0);
    (**(code **)(*param_1 + 0x78))(uVar5);
    uVar5 = *(undefined4 *)(*param_2 + 0x34);
    uVar4 = *(undefined4 *)(*param_2 + 0x30);
    FUN_00403e80(local_34);
    FUN_00409150(local_34,&DAT_005da438/*"Vent"*/,local_8,0);
    (**(code **)(*param_1 + 0xa8))(uVar4,uVar5);
    uVar5 = *(undefined4 *)(*param_2 + 0x5c);
    uVar4 = *(undefined4 *)(*param_2 + 0x58);
    FUN_00403e80(local_34);
    FUN_00409150(local_34,&DAT_005da438/*"Vent"*/,local_8,0);
    (**(code **)(*param_1 + 0xa8))(uVar4,uVar5);
    uVar5 = *(undefined4 *)(*param_2 + 0x24);
    uVar4 = *(undefined4 *)(*param_2 + 0x20);
    FUN_00403e80(local_34);
    FUN_00409150(local_34,&DAT_005da438/*"Vent"*/,local_8,0);
    (**(code **)(*param_1 + 0xa8))(uVar4,uVar5);
    uVar5 = *(undefined4 *)(*param_2 + 0x2c);
    uVar4 = *(undefined4 *)(*param_2 + 0x28);
    FUN_00403e80(local_34);
    FUN_00409150(local_34,&DAT_005da438/*"Vent"*/,local_8,0);
    (**(code **)(*param_1 + 0xa8))(uVar4,uVar5);
    uVar5 = *(undefined4 *)(*param_2 + 0x14);
    uVar4 = *(undefined4 *)(*param_2 + 0x10);
    FUN_00403e80(local_34);
    FUN_00409150(local_34,&DAT_005da438/*"Vent"*/,local_8,0);
    (**(code **)(*param_1 + 0xa8))(uVar4,uVar5);
    uVar5 = *(undefined4 *)(*param_2 + 0x4c);
    uVar4 = *(undefined4 *)(*param_2 + 0x48);
    FUN_00403e80(local_34);
    FUN_00409150(local_34,&DAT_005da438/*"Vent"*/,local_8,0);
    (**(code **)(*param_1 + 0xa8))(uVar4,uVar5);
    uVar5 = *(undefined4 *)(*param_2 + 0x44);
    uVar4 = *(undefined4 *)(*param_2 + 0x40);
    FUN_00403e80(local_34);
    FUN_00409150(local_34,&DAT_005da438/*"Vent"*/,local_8,0);
    (**(code **)(*param_1 + 0xa8))(uVar4,uVar5);
    uVar2 = (uint)*(byte *)(*param_2 + 0x18);
    FUN_00403e80(local_34);
    FUN_00409150(local_34,&DAT_005da438/*"Vent"*/,local_8,0);
    (**(code **)(*param_1 + 0x88))(uVar2);
  }
  FUN_0040ddc0();
  FUN_00403e80(local_34);
  FUN_00403e80((int *)&local_8);
  if (iVar1 != 0) {
    FUN_0040def0();
  }
  return;
}


//==== 00455b00 FUN_00455b00  // in TfrmValueEditor

void __register FUN_00455b00(int *param_1,int *param_2,undefined1 *param_3)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 extraout_ECX_03;
  undefined4 extraout_ECX_04;
  undefined4 extraout_ECX_05;
  undefined4 extraout_ECX_06;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  undefined4 extraout_EDX_02;
  undefined4 extraout_EDX_03;
  undefined4 extraout_EDX_04;
  undefined4 extraout_EDX_05;
  undefined1 unaff_DI;
  float10 fVar4;
  undefined8 uVar5;
  uint *puVar6;
  undefined *puVar7;
  undefined4 uVar8;
  uint local_38;
  uint auStack_34 [2];
  undefined1 auStack_2c [24];
  undefined4 auStack_14 [3];
  undefined1 *puStack_8;
  
  puStack_8 = param_3;
  FUN_00409020((int)param_3);
  local_38 = 0;
  auStack_34[0] = 0;
  uVar5 = FUN_0040db40(1,auStack_2c,auStack_14);
  iVar2 = FUN_0040f650((undefined4 *)uVar5,(int)((ulonglong)uVar5 >> 0x20),extraout_ECX,unaff_DI);
  if (iVar2 == 0) {
    uVar8 = 1;
    FUN_00403e80((int *)auStack_34);
    FUN_00409150((int *)auStack_34,&DAT_005da438/*"Vent"*/,puStack_8,0);
    iVar3 = (**(code **)(*param_1 + 0x74))(uVar8);
    FUN_00468ba0(*param_2,iVar3);
    uVar8 = 1;
    FUN_00403e80((int *)auStack_34);
    FUN_00409150((int *)auStack_34,&DAT_005da438/*"Vent"*/,puStack_8,0);
    iVar3 = (**(code **)(*param_1 + 0x74))(uVar8);
    FUN_00468bb0(*param_2,iVar3);
    puVar7 = &DAT_005da15c/*"0"*/;
    puVar6 = auStack_34;
    FUN_00403e80((int *)&local_38);
    FUN_00409150((int *)&local_38,&DAT_005da438/*"Vent"*/,puStack_8,0);
    (**(code **)(*param_1 + 0x6c))(puVar6,puVar7);
    fVar4 = FUN_00450840(auStack_34[0]);
    FUN_00468ae0(*param_2,extraout_EDX,extraout_ECX_00,SUB84((double)fVar4,0),
                 (int)((ulonglong)(double)fVar4 >> 0x20));
    uVar5 = CONCAT44(&DAT_005da15c/*"0"*/,&local_38);
    FUN_00403e80((int *)auStack_34);
    FUN_00409150((int *)auStack_34,&DAT_005da438/*"Vent"*/,puStack_8,0);
    (**(code **)(*param_1 + 0x6c))(uVar5);
    fVar4 = FUN_00450840(local_38);
    FUN_00468bc0(*param_2,extraout_EDX_00,extraout_ECX_01,SUB84((double)fVar4,0),
                 (int)((ulonglong)(double)fVar4 >> 0x20));
    uVar5 = CONCAT44(&DAT_005da15c/*"0"*/,&local_38);
    FUN_00403e80((int *)auStack_34);
    FUN_00409150((int *)auStack_34,&DAT_005da438/*"Vent"*/,puStack_8,0);
    (**(code **)(*param_1 + 0x6c))(uVar5);
    fVar4 = FUN_00450840(local_38);
    FUN_00468a80(*param_2,extraout_EDX_01,extraout_ECX_02,SUB84((double)fVar4,0),
                 (int)((ulonglong)(double)fVar4 >> 0x20));
    uVar5 = CONCAT44(&DAT_005da15c/*"0"*/,&local_38);
    FUN_00403e80((int *)auStack_34);
    FUN_00409150((int *)auStack_34,&DAT_005da438/*"Vent"*/,puStack_8,0);
    (**(code **)(*param_1 + 0x6c))(uVar5);
    fVar4 = FUN_00450840(local_38);
    FUN_00468ab0(*param_2,extraout_EDX_02,extraout_ECX_03,SUB84((double)fVar4,0),
                 (int)((ulonglong)(double)fVar4 >> 0x20));
    uVar5 = CONCAT44(&DAT_005da15c/*"0"*/,&local_38);
    FUN_00403e80((int *)auStack_34);
    FUN_00409150((int *)auStack_34,&DAT_005da438/*"Vent"*/,puStack_8,0);
    (**(code **)(*param_1 + 0x6c))(uVar5);
    fVar4 = FUN_00450840(local_38);
    FUN_00468a40(*param_2,extraout_EDX_03,extraout_ECX_04,SUB84((double)fVar4,0),
                 (int)((ulonglong)(double)fVar4 >> 0x20));
    uVar5 = CONCAT44(&DAT_005da15c/*"0"*/,&local_38);
    FUN_00403e80((int *)auStack_34);
    FUN_00409150((int *)auStack_34,&DAT_005da438/*"Vent"*/,puStack_8,0);
    (**(code **)(*param_1 + 0x6c))(uVar5);
    fVar4 = FUN_00450840(local_38);
    FUN_00468b70(*param_2,extraout_EDX_04,extraout_ECX_05,SUB84((double)fVar4,0),
                 (int)((ulonglong)(double)fVar4 >> 0x20));
    uVar5 = CONCAT44("0.732",&local_38);
    FUN_00403e80((int *)auStack_34);
    FUN_00409150((int *)auStack_34,&DAT_005da438/*"Vent"*/,puStack_8,0);
    (**(code **)(*param_1 + 0x6c))(uVar5);
    fVar4 = FUN_00450840(local_38);
    FUN_00468b40(*param_2,extraout_EDX_05,extraout_ECX_06,SUB84((double)fVar4,0),
                 (int)((ulonglong)(double)fVar4 >> 0x20));
    FUN_00403e80((int *)&local_38);
    FUN_00409150((int *)&local_38,&DAT_005da438/*"Vent"*/,puStack_8,0);
    cVar1 = (**(code **)(*param_1 + 0x84))();
    FUN_00468a70(*param_2,cVar1);
  }
  FUN_0040ddc0();
  FUN_00403e80((int *)&local_38);
  FUN_00403e80((int *)auStack_34);
  FUN_00403e80((int *)&puStack_8);
  if (iVar2 != 0) {
    FUN_0040def0();
  }
  return;
}


//==== 00455b07 FUN_00455b07  // in TfrmValueEditor

void __register FUN_00455b07(int *param_1,int *param_2,undefined4 param_3)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 extraout_ECX_03;
  undefined4 extraout_ECX_04;
  undefined4 extraout_ECX_05;
  undefined4 extraout_ECX_06;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  undefined4 extraout_EDX_02;
  undefined4 extraout_EDX_03;
  undefined4 extraout_EDX_04;
  undefined4 extraout_EDX_05;
  int unaff_EBP;
  undefined1 unaff_DI;
  float10 fVar4;
  undefined8 uVar5;
  undefined *puVar6;
  undefined4 uVar7;
  
  *(undefined4 *)(unaff_EBP + -4) = param_3;
  FUN_00409020(*(int *)(unaff_EBP + -4));
  *(undefined4 *)(unaff_EBP + -0x34) = 0;
  *(undefined4 *)(unaff_EBP + -0x30) = 0;
  uVar5 = FUN_0040db40(1,unaff_EBP + -0x28,(undefined4 *)(unaff_EBP + -0x10));
  iVar2 = FUN_0040f650((undefined4 *)uVar5,(int)((ulonglong)uVar5 >> 0x20),extraout_ECX,unaff_DI);
  if (iVar2 == 0) {
    uVar7 = 1;
    FUN_00403e80((int *)(unaff_EBP + -0x30));
    FUN_00409150((int *)(unaff_EBP + -0x30),&DAT_005da438/*"Vent"*/,*(undefined1 **)(unaff_EBP + -4),0);
    iVar3 = (**(code **)(*param_1 + 0x74))(uVar7);
    FUN_00468ba0(*param_2,iVar3);
    uVar7 = 1;
    FUN_00403e80((int *)(unaff_EBP + -0x30));
    FUN_00409150((int *)(unaff_EBP + -0x30),&DAT_005da438/*"Vent"*/,*(undefined1 **)(unaff_EBP + -4),0);
    iVar3 = (**(code **)(*param_1 + 0x74))(uVar7);
    FUN_00468bb0(*param_2,iVar3);
    puVar6 = &DAT_005da15c/*"0"*/;
    iVar3 = unaff_EBP + -0x30;
    FUN_00403e80((int *)(unaff_EBP + -0x34));
    FUN_00409150((int *)(unaff_EBP + -0x34),&DAT_005da438/*"Vent"*/,*(undefined1 **)(unaff_EBP + -4),0);
    (**(code **)(*param_1 + 0x6c))(iVar3,puVar6);
    fVar4 = FUN_00450840(*(uint *)(unaff_EBP + -0x30));
    FUN_00468ae0(*param_2,extraout_EDX,extraout_ECX_00,SUB84((double)fVar4,0),
                 (int)((ulonglong)(double)fVar4 >> 0x20));
    uVar5 = CONCAT44(&DAT_005da15c/*"0"*/,unaff_EBP + -0x34);
    FUN_00403e80((int *)(unaff_EBP + -0x30));
    FUN_00409150((int *)(unaff_EBP + -0x30),&DAT_005da438/*"Vent"*/,*(undefined1 **)(unaff_EBP + -4),0);
    (**(code **)(*param_1 + 0x6c))(uVar5);
    fVar4 = FUN_00450840(*(uint *)(unaff_EBP + -0x34));
    FUN_00468bc0(*param_2,extraout_EDX_00,extraout_ECX_01,SUB84((double)fVar4,0),
                 (int)((ulonglong)(double)fVar4 >> 0x20));
    uVar5 = CONCAT44(&DAT_005da15c/*"0"*/,unaff_EBP + -0x34);
    FUN_00403e80((int *)(unaff_EBP + -0x30));
    FUN_00409150((int *)(unaff_EBP + -0x30),&DAT_005da438/*"Vent"*/,*(undefined1 **)(unaff_EBP + -4),0);
    (**(code **)(*param_1 + 0x6c))(uVar5);
    fVar4 = FUN_00450840(*(uint *)(unaff_EBP + -0x34));
    FUN_00468a80(*param_2,extraout_EDX_01,extraout_ECX_02,SUB84((double)fVar4,0),
                 (int)((ulonglong)(double)fVar4 >> 0x20));
    uVar5 = CONCAT44(&DAT_005da15c/*"0"*/,unaff_EBP + -0x34);
    FUN_00403e80((int *)(unaff_EBP + -0x30));
    FUN_00409150((int *)(unaff_EBP + -0x30),&DAT_005da438/*"Vent"*/,*(undefined1 **)(unaff_EBP + -4),0);
    (**(code **)(*param_1 + 0x6c))(uVar5);
    fVar4 = FUN_00450840(*(uint *)(unaff_EBP + -0x34));
    FUN_00468ab0(*param_2,extraout_EDX_02,extraout_ECX_03,SUB84((double)fVar4,0),
                 (int)((ulonglong)(double)fVar4 >> 0x20));
    uVar5 = CONCAT44(&DAT_005da15c/*"0"*/,unaff_EBP + -0x34);
    FUN_00403e80((int *)(unaff_EBP + -0x30));
    FUN_00409150((int *)(unaff_EBP + -0x30),&DAT_005da438/*"Vent"*/,*(undefined1 **)(unaff_EBP + -4),0);
    (**(code **)(*param_1 + 0x6c))(uVar5);
    fVar4 = FUN_00450840(*(uint *)(unaff_EBP + -0x34));
    FUN_00468a40(*param_2,extraout_EDX_03,extraout_ECX_04,SUB84((double)fVar4,0),
                 (int)((ulonglong)(double)fVar4 >> 0x20));
    uVar5 = CONCAT44(&DAT_005da15c/*"0"*/,unaff_EBP + -0x34);
    FUN_00403e80((int *)(unaff_EBP + -0x30));
    FUN_00409150((int *)(unaff_EBP + -0x30),&DAT_005da438/*"Vent"*/,*(undefined1 **)(unaff_EBP + -4),0);
    (**(code **)(*param_1 + 0x6c))(uVar5);
    fVar4 = FUN_00450840(*(uint *)(unaff_EBP + -0x34));
    FUN_00468b70(*param_2,extraout_EDX_04,extraout_ECX_05,SUB84((double)fVar4,0),
                 (int)((ulonglong)(double)fVar4 >> 0x20));
    uVar5 = CONCAT44("0.732",unaff_EBP + -0x34);
    FUN_00403e80((int *)(unaff_EBP + -0x30));
    FUN_00409150((int *)(unaff_EBP + -0x30),&DAT_005da438/*"Vent"*/,*(undefined1 **)(unaff_EBP + -4),0);
    (**(code **)(*param_1 + 0x6c))(uVar5);
    fVar4 = FUN_00450840(*(uint *)(unaff_EBP + -0x34));
    FUN_00468b40(*param_2,extraout_EDX_05,extraout_ECX_06,SUB84((double)fVar4,0),
                 (int)((ulonglong)(double)fVar4 >> 0x20));
    FUN_00403e80((int *)(unaff_EBP + -0x34));
    FUN_00409150((int *)(unaff_EBP + -0x34),&DAT_005da438/*"Vent"*/,*(undefined1 **)(unaff_EBP + -4),0);
    cVar1 = (**(code **)(*param_1 + 0x84))();
    FUN_00468a70(*param_2,cVar1);
  }
  FUN_0040ddc0();
  FUN_00403e80((int *)(unaff_EBP + -0x34));
  FUN_00403e80((int *)(unaff_EBP + -0x30));
  FUN_00403e80((int *)(unaff_EBP + -4));
  if (iVar2 != 0) {
    FUN_0040def0();
  }
  return;
}


//==== 00455e10 FUN_00455e10  // in TfrmValueEditor

void __register FUN_00455e10(int *param_1,undefined4 *param_2)

{
  (**(code **)(*param_1 + 0x78))(*param_2);
  (**(code **)(*param_1 + 0x78))(1);
  return;
}


//==== 00455e40 FUN_00455e40  // in TfrmValueEditor

void __register FUN_00455e40(int *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*param_1 + 0x74))(0);
  *param_2 = uVar1;
  return;
}


//==== 00455e60 FUN_00455e60  // in TfrmValueEditor

void __register FUN_00455e60(int *param_1,int param_2)

{
  (**(code **)(*param_1 + 0xa8))(*(undefined4 *)(param_2 + 8),*(undefined4 *)(param_2 + 0xc));
  (**(code **)(*param_1 + 0xa8))(*(undefined4 *)(param_2 + 0x10),*(undefined4 *)(param_2 + 0x14));
  return;
}


//==== 00455eb0 FUN_00455eb0  // in TfrmValueEditor

void __register FUN_00455eb0(int *param_1,int param_2)

{
  int iVar1;
  undefined4 extraout_ECX;
  undefined1 unaff_DI;
  float10 fVar2;
  undefined8 uVar3;
  uint local_30 [2];
  undefined1 local_28 [24];
  undefined4 local_10 [3];
  
  local_30[0] = 0;
  uVar3 = FUN_0040db40(1,local_28,local_10);
  iVar1 = FUN_0040f650((undefined4 *)uVar3,(int)((ulonglong)uVar3 >> 0x20),extraout_ECX,unaff_DI);
  if (iVar1 == 0) {
    (**(code **)(*param_1 + 0x6c))(local_30,&DAT_005da15c/*"0"*/);
    fVar2 = FUN_00450840(local_30[0]);
    *(double *)(param_2 + 8) = (double)fVar2;
    (**(code **)(*param_1 + 0x6c))(local_30,&DAT_005da3ac/*"1"*/);
    fVar2 = FUN_00450840(local_30[0]);
    *(double *)(param_2 + 0x10) = (double)fVar2;
  }
  FUN_0040ddc0();
  FUN_00403e80((int *)local_30);
  if (iVar1 != 0) {
    FUN_0040def0();
  }
  return;
}


//==== 00455f50 FUN_00455f50  // in TfrmValueEditor

void __register FUN_00455f50(int *param_1,int *param_2)

{
  int iVar1;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 extraout_ECX_03;
  undefined4 extraout_ECX_04;
  undefined4 extraout_ECX_05;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  undefined4 extraout_EDX_02;
  undefined4 extraout_EDX_03;
  undefined4 extraout_EDX_04;
  undefined1 unaff_DI;
  undefined8 uVar2;
  int local_30 [2];
  undefined1 local_28 [24];
  undefined4 local_10 [3];
  
  local_30[0] = 0;
  uVar2 = FUN_0040db40(1,local_28,local_10);
  iVar1 = FUN_0040f650((undefined4 *)uVar2,(int)((ulonglong)uVar2 >> 0x20),extraout_ECX,unaff_DI);
  if (iVar1 == 0) {
    FUN_00486110(local_30,extraout_EDX,extraout_ECX_00,*(undefined4 *)(*param_2 + 0x38),
                 *(undefined4 *)(*param_2 + 0x3c));
    (**(code **)(*param_1 + 0x70))(local_30[0]);
    FUN_00486110(local_30,extraout_EDX_00,extraout_ECX_01,*(undefined4 *)(*param_2 + 0x28),
                 *(undefined4 *)(*param_2 + 0x2c));
    (**(code **)(*param_1 + 0x70))(local_30[0]);
    FUN_00486110(local_30,extraout_EDX_01,extraout_ECX_02,*(undefined4 *)(*param_2 + 0x10),
                 *(undefined4 *)(*param_2 + 0x14));
    (**(code **)(*param_1 + 0x70))(local_30[0]);
    FUN_00486110(local_30,extraout_EDX_02,extraout_ECX_03,*(undefined4 *)(*param_2 + 0x30),
                 *(undefined4 *)(*param_2 + 0x34));
    (**(code **)(*param_1 + 0x70))(local_30[0]);
    FUN_00486110(local_30,extraout_EDX_03,extraout_ECX_04,*(undefined4 *)(*param_2 + 0x40),
                 *(undefined4 *)(*param_2 + 0x44));
    (**(code **)(*param_1 + 0x70))(local_30[0]);
    FUN_00486110(local_30,extraout_EDX_04,extraout_ECX_05,*(undefined4 *)(*param_2 + 0x20),
                 *(undefined4 *)(*param_2 + 0x24));
    (**(code **)(*param_1 + 0x70))(local_30[0]);
  }
  FUN_0040ddc0();
  FUN_00403e80(local_30);
  if (iVar1 != 0) {
    FUN_0040def0();
  }
  return;
}


//==== 00456080 FUN_00456080  // in TfrmValueEditor

void __register FUN_00456080(int *param_1,int *param_2)

{
  int iVar1;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 extraout_ECX_03;
  undefined4 extraout_ECX_04;
  undefined4 extraout_ECX_05;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  undefined4 extraout_EDX_02;
  undefined4 extraout_EDX_03;
  undefined4 extraout_EDX_04;
  undefined1 unaff_DI;
  float10 fVar2;
  undefined8 uVar3;
  uint local_30 [2];
  undefined1 local_28 [24];
  undefined4 local_10 [3];
  
  local_30[0] = 0;
  uVar3 = FUN_0040db40(1,local_28,local_10);
  iVar1 = FUN_0040f650((undefined4 *)uVar3,(int)((ulonglong)uVar3 >> 0x20),extraout_ECX,unaff_DI);
  if (iVar1 == 0) {
    (**(code **)(*param_1 + 0x6c))(local_30,&DAT_005da15c/*"0"*/);
    fVar2 = FUN_00450840(local_30[0]);
    FUN_004710e0(*param_2,extraout_EDX,extraout_ECX_00,SUB84((double)fVar2,0),
                 (int)((ulonglong)(double)fVar2 >> 0x20));
    (**(code **)(*param_1 + 0x6c))(local_30,&DAT_005da15c/*"0"*/);
    fVar2 = FUN_00450840(local_30[0]);
    FUN_00471080(*param_2,extraout_EDX_00,extraout_ECX_01,SUB84((double)fVar2,0),
                 (int)((ulonglong)(double)fVar2 >> 0x20));
    (**(code **)(*param_1 + 0x6c))(local_30,&DAT_005da15c/*"0"*/);
    fVar2 = FUN_00450840(local_30[0]);
    FUN_00470ff0(*param_2,extraout_EDX_01,extraout_ECX_02,SUB84((double)fVar2,0),
                 (int)((ulonglong)(double)fVar2 >> 0x20));
    (**(code **)(*param_1 + 0x6c))(local_30,&DAT_005da15c/*"0"*/);
    fVar2 = FUN_00450840(local_30[0]);
    FUN_004710b0(*param_2,extraout_EDX_02,extraout_ECX_03,SUB84((double)fVar2,0),
                 (int)((ulonglong)(double)fVar2 >> 0x20));
    (**(code **)(*param_1 + 0x6c))(local_30,&DAT_005da15c/*"0"*/);
    fVar2 = FUN_00450840(local_30[0]);
    FUN_00471110(*param_2,extraout_EDX_03,extraout_ECX_04,SUB84((double)fVar2,0),
                 (int)((ulonglong)(double)fVar2 >> 0x20));
    (**(code **)(*param_1 + 0x6c))(local_30,&DAT_005da15c/*"0"*/);
    fVar2 = FUN_00450840(local_30[0]);
    FUN_00471050(*param_2,extraout_EDX_04,extraout_ECX_05,SUB84((double)fVar2,0),
                 (int)((ulonglong)(double)fVar2 >> 0x20));
  }
  FUN_0040ddc0();
  FUN_00403e80((int *)local_30);
  if (iVar1 != 0) {
    FUN_0040def0();
  }
  return;
}


//==== 00456200 FUN_00456200  // in TfrmValueEditor

void __register FUN_00456200(int *param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  undefined4 extraout_ECX;
  int iVar6;
  undefined1 unaff_DI;
  undefined8 uVar7;
  int iVar8;
  undefined4 local_3c;
  int local_38;
  int local_34 [2];
  undefined1 local_2c [24];
  undefined4 local_14 [3];
  int local_8;
  
  local_8 = 0;
  local_34[0] = 0;
  uVar7 = FUN_0040db40(1,local_2c,local_14);
  iVar1 = FUN_0040f650((undefined4 *)uVar7,(int)((ulonglong)uVar7 >> 0x20),extraout_ECX,unaff_DI);
  if (iVar1 == 0) {
    uVar2 = FUN_00474270(param_2);
    (**(code **)(*param_1 + 0x78))(uVar2);
    iVar3 = FUN_00474270(param_2);
    if (-1 < iVar3 + -1) {
      iVar6 = -1;
      do {
        iVar6 = iVar6 + 1;
        piVar4 = (int *)FUN_004d3e90(param_2,iVar6);
        piVar4 = FUN_0040ce20(0x5eb2fc,piVar4);
        iVar8 = piVar4[3];
        piVar4 = (int *)FUN_004d3e90(param_2,iVar6);
        piVar4 = FUN_0040ce20(0x5eb2fc,piVar4);
        (**(code **)(*piVar4 + 0x70))();
        iVar5 = 0;
        if (local_8 != 0) {
          iVar5 = *(int *)(local_8 + -4);
        }
        if (0 < iVar5) {
          local_3c = 0;
          local_38 = iVar6;
          FUN_004845c0(0x5da5f8/*"filter%dtype"*/,(int)&local_3c,0,local_34);
          (**(code **)(*param_1 + 0x78))(iVar8);
          local_3c = 0;
          iVar8 = local_8;
          local_38 = iVar6;
          FUN_004845c0(0x5da614/*"filter%dparams"*/,(int)&local_3c,0,local_34);
          (**(code **)(*param_1 + 0x70))(iVar8);
        }
      } while (iVar6 < iVar3 + -1);
    }
  }
  FUN_0040ddc0();
  FUN_00403e80(local_34);
  FUN_00403e80(&local_8);
  if (iVar1 != 0) {
    FUN_0040def0();
  }
  return;
}


//==== 00456360 FUN_00456360  // in TfrmValueEditor

void __register FUN_00456360(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined4 extraout_ECX;
  undefined1 unaff_DI;
  int iVar5;
  undefined8 uVar6;
  undefined4 uVar7;
  int local_3c [4];
  undefined1 local_2c [24];
  undefined4 local_14 [3];
  int local_8;
  
  local_8 = 0;
  local_3c[0] = 0;
  uVar6 = FUN_0040db40(1,local_2c,local_14);
  iVar1 = FUN_0040f650((undefined4 *)uVar6,(int)((ulonglong)uVar6 >> 0x20),extraout_ECX,unaff_DI);
  if (iVar1 == 0) {
    iVar2 = (**(code **)(*param_1 + 0x74))(0);
    (**(code **)(*param_2 + 0x6c))();
    if (-1 < iVar2 + -1) {
      iVar5 = -1;
      do {
        iVar5 = iVar5 + 1;
        local_3c[1] = 0;
        local_3c[2] = iVar5;
        FUN_004845c0(0x5da5f8/*"filter%dtype"*/,(int)(local_3c + 1),0,&local_8);
        iVar3 = (**(code **)(*param_1 + 0x74))(0);
        uVar7 = 0;
        piVar4 = &local_8;
        local_3c[1] = 0;
        local_3c[2] = iVar5;
        FUN_004845c0(0x5da614/*"filter%dparams"*/,(int)(local_3c + 1),0,local_3c);
        (**(code **)(*param_1 + 0x6c))(piVar4,uVar7);
        piVar4 = FUN_0046dde0(iVar3,0);
        (**(code **)(*piVar4 + 0x74))();
        (**(code **)(*piVar4 + 0x78))();
        if (piVar4 != (int *)0x0) {
          FUN_004d3ea0(param_2,(int)piVar4);
        }
      } while (iVar5 < iVar2 + -1);
    }
  }
  FUN_0040ddc0();
  FUN_00403e80(local_3c);
  FUN_00403e80(&local_8);
  if (iVar1 != 0) {
    FUN_0040def0();
  }
  return;
}


//==== 004564b0 FUN_004564b0  // in TfrmValueEditor

void __register
FUN_004564b0(int param_1,double *param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  undefined4 extraout_ECX;
  undefined4 uVar1;
  undefined4 extraout_ECX_00;
  int iVar2;
  undefined4 extraout_ECX_01;
  undefined4 uVar3;
  undefined4 extraout_ECX_02;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  double *pdVar4;
  double *pdVar5;
  int local_78;
  int local_74;
  double local_64 [2];
  double local_54 [2];
  double local_44 [2];
  double local_34 [2];
  double local_24 [2];
  double local_14 [2];
  
  iVar2 = *(int *)(param_1 + 0xb0);
  FUN_0055fd30((undefined4 *)local_24,iVar2,param_3,0,0,*(undefined4 *)(param_1 + iVar2 * 8),
               *(undefined4 *)(param_1 + 4 + iVar2 * 8));
  local_78 = *(int *)(param_1 + 0xb0);
  uVar3 = extraout_ECX;
  if (-1 < local_78 + -1) {
    uVar1 = extraout_ECX;
    do {
      local_78 = local_78 + -1;
      FUN_0055fd30((undefined4 *)local_44,param_1,uVar1,0,0,*(undefined4 *)(param_1 + local_78 * 8),
                   *(undefined4 *)(param_1 + 4 + local_78 * 8));
      FUN_0055fd30((undefined4 *)local_64,extraout_EDX,extraout_ECX_00,param_4,param_5,0,0);
      FUN_0055fb00(local_24,local_64,local_54);
      FUN_0055fb20(local_54,local_44,local_34);
      pdVar4 = local_34;
      pdVar5 = local_24;
      for (iVar2 = 4; iVar2 != 0; iVar2 = iVar2 + -1) {
        *(undefined4 *)pdVar5 = *(undefined4 *)pdVar4;
        pdVar4 = (double *)((int)pdVar4 + 4);
        pdVar5 = (double *)((int)pdVar5 + 4);
      }
      uVar3 = 0;
      uVar1 = 0;
    } while (0 < local_78);
  }
  FUN_0055fd30((undefined4 *)local_14,param_1,uVar3,0,0,
               *(undefined4 *)(param_1 + 0x58 + *(int *)(param_1 + 0xb4) * 8),
               *(undefined4 *)(param_1 + 0x5c + *(int *)(param_1 + 0xb4) * 8));
  local_74 = *(int *)(param_1 + 0xb4);
  if (-1 < local_74 + -1) {
    uVar3 = extraout_ECX_01;
    do {
      local_74 = local_74 + -1;
      FUN_0055fd30((undefined4 *)local_44,local_74,uVar3,0,0,
                   *(undefined4 *)(param_1 + 0x58 + local_74 * 8),
                   *(undefined4 *)(param_1 + 0x5c + local_74 * 8));
      FUN_0055fd30((undefined4 *)local_64,extraout_EDX_00,extraout_ECX_02,param_4,param_5,0,0);
      FUN_0055fb00(local_14,local_64,local_54);
      FUN_0055fb20(local_54,local_44,local_34);
      pdVar4 = local_34;
      pdVar5 = local_14;
      for (iVar2 = 4; iVar2 != 0; iVar2 = iVar2 + -1) {
        *(undefined4 *)pdVar5 = *(undefined4 *)pdVar4;
        pdVar4 = (double *)((int)pdVar4 + 4);
        pdVar5 = (double *)((int)pdVar5 + 4);
      }
      uVar3 = 0;
    } while (0 < local_74);
  }
  FUN_0055fbb0(local_24,local_14,param_2);
  return;
}


//==== 00456640 FUN_00456640  // in TfrmValueEditor

void __register FUN_00456640(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  double *pdVar4;
  double local_234 [11];
  double adStack_1dc [11];
  int local_184;
  int local_180;
  double local_17c [11];
  double adStack_124 [11];
  int local_cc;
  int local_c8;
  double local_c4 [11];
  double adStack_6c [11];
  int local_14;
  int local_10;
  
  pdVar4 = local_17c;
  for (iVar2 = 0x2e; iVar2 != 0; iVar2 = iVar2 + -1) {
    *(undefined4 *)pdVar4 = *param_1;
    param_1 = param_1 + 1;
    pdVar4 = (double *)((int)pdVar4 + 4);
  }
  pdVar4 = local_c4;
  for (iVar2 = 0x2e; iVar2 != 0; iVar2 = iVar2 + -1) {
    *(undefined4 *)pdVar4 = *param_2;
    param_2 = param_2 + 1;
    pdVar4 = (double *)((int)pdVar4 + 4);
  }
  local_184 = local_cc + local_14;
  local_180 = local_c8 + local_10;
  iVar2 = -1;
  do {
    iVar2 = iVar2 + 1;
    local_234[iVar2] = 0.0;
    adStack_1dc[iVar2] = 0.0;
  } while (iVar2 < 10);
  if (-1 < local_cc) {
    iVar2 = -1;
    do {
      iVar1 = local_14;
      iVar2 = iVar2 + 1;
      if (-1 < local_14) {
        iVar3 = -1;
        do {
          iVar3 = iVar3 + 1;
          local_234[iVar2 + iVar3] = local_c4[iVar3] * local_17c[iVar2] + local_234[iVar2 + iVar3];
        } while (iVar3 < iVar1);
      }
    } while (iVar2 < local_cc);
  }
  if (-1 < local_c8) {
    iVar2 = -1;
    do {
      iVar1 = local_10;
      iVar2 = iVar2 + 1;
      if (-1 < local_10) {
        iVar3 = -1;
        do {
          iVar3 = iVar3 + 1;
          adStack_1dc[iVar2 + iVar3] =
               adStack_6c[iVar3] * adStack_124[iVar2] + adStack_1dc[iVar2 + iVar3];
        } while (iVar3 < iVar1);
      }
    } while (iVar2 < local_c8);
  }
  pdVar4 = local_234;
  for (iVar2 = 0x2e; iVar2 != 0; iVar2 = iVar2 + -1) {
    *param_3 = *(undefined4 *)pdVar4;
    pdVar4 = (double *)((int)pdVar4 + 4);
    param_3 = param_3 + 1;
  }
  return;
}


//==== 00456780 FUN_00456780  // in TfrmValueEditor

void __register FUN_00456780(int param_1,undefined4 param_2,undefined4 param_3,double param_4)

{
  int iVar1;
  int iVar2;
  double local_c;
  
  local_c = 1.0;
  iVar1 = *(int *)(param_1 + 0xb0);
  if (-1 < iVar1) {
    iVar2 = -1;
    do {
      iVar2 = iVar2 + 1;
      *(double *)(param_1 + iVar2 * 8) = (1.0 / local_c) * *(double *)(param_1 + iVar2 * 8);
      local_c = param_4 * local_c;
    } while (iVar2 < iVar1);
  }
  local_c = 1.0;
  iVar1 = *(int *)(param_1 + 0xb4);
  if (-1 < iVar1) {
    iVar2 = -1;
    do {
      iVar2 = iVar2 + 1;
      *(double *)(param_1 + 0x58 + iVar2 * 8) =
           (1.0 / local_c) * *(double *)(param_1 + 0x58 + iVar2 * 8);
      local_c = param_4 * local_c;
    } while (iVar2 < iVar1);
  }
  return;
}


//==== 00457540 FUN_00457540  // in TfrmValueEditor

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __register FUN_00457540(int param_1,double *param_2,undefined4 param_3)

{
  double dVar1;
  int iVar2;
  undefined4 extraout_EDX;
  double *pdVar3;
  undefined4 *puVar4;
  double local_1c [2];
  int local_8;
  
  local_8 = param_1;
  FUN_00457620(param_1,param_2,param_3,**(double **)(param_1 + -8));
  FUN_0045e660(*(int *)(local_8 + -0x10),(undefined4 *)(local_8 + -0x98),local_1c,
               **(double **)(local_8 + -8),*(undefined4 *)(*(int *)(local_8 + -0x10) + 0x328),
               *(undefined4 *)(*(int *)(local_8 + -0x10) + 0x32c));
  pdVar3 = local_1c;
  puVar4 = (undefined4 *)(local_8 + -0xa8);
  for (iVar2 = 4; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar4 = *(undefined4 *)pdVar3;
    pdVar3 = (double *)((int)pdVar3 + 4);
    puVar4 = puVar4 + 1;
  }
  FUN_0055fbb0((double *)(local_8 + -0xa8),(double *)(local_8 + -0x78),local_1c);
  pdVar3 = local_1c;
  puVar4 = (undefined4 *)(local_8 + -0xb8);
  for (iVar2 = 4; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar4 = *(undefined4 *)pdVar3;
    pdVar3 = (double *)((int)pdVar3 + 4);
    puVar4 = puVar4 + 1;
  }
  dVar1 = (double)(_DAT_005da6e0/*ext 2.0*/ * (float10)3.141592653589793 * (float10)**(double **)(local_8 + -8)
                  );
  FUN_0055fd30((undefined4 *)local_1c,extraout_EDX,0,SUB84(dVar1,0),(int)((ulonglong)dVar1 >> 0x20),
               0,0);
  FUN_0055fb00((double *)(local_8 + -0xb8),local_1c,param_2);
  return;
}


//==== 00457620 FUN_00457620  // in TfrmValueEditor

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __register FUN_00457620(int param_1,undefined4 param_2,undefined4 param_3,double param_4)

{
  int iVar1;
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  undefined4 uVar2;
  undefined4 extraout_EDX_02;
  double *pdVar3;
  undefined4 *puVar4;
  undefined1 auVar5 [10];
  undefined4 uVar6;
  double local_34;
  double local_2c;
  double local_24;
  double local_1c [2];
  int local_8;
  
  local_8 = param_1;
  if (*(char *)(*(int *)(param_1 + -0x14) + 2) == '\0') {
    local_24 = (double)(_DAT_005da6e0/*ext 2.0*/ * (float10)3.141592653589793 * (float10)param_4 *
                       (float10)_DAT_006418c0);
    FUN_0055fd30((undefined4 *)local_1c,param_2,param_3,SUB84(local_24,0),
                 (int)((ulonglong)local_24 >> 0x20),DAT_006418b0,DAT_006418b4);
    pdVar3 = local_1c;
    puVar4 = (undefined4 *)(local_8 + -0xd8);
    for (iVar1 = 4; uVar2 = extraout_EDX, iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar4 = *(undefined4 *)pdVar3;
      pdVar3 = (double *)((int)pdVar3 + 4);
      puVar4 = puVar4 + 1;
    }
  }
  else {
    uVar2 = DAT_006418b0;
    uVar6 = DAT_006418b4;
    auVar5 = FUN_004bd850();
    local_24 = (double)((((float10)_DAT_00641890 * (float10)_DAT_006418a0) /
                        (float10)*(double *)(*(int *)(*(int *)(local_8 + -0xc) + 0x120) + 0x10)) *
                       (float10)auVar5);
    FUN_0055fd30((undefined4 *)local_1c,extraout_EDX_00,extraout_ECX,SUB84(local_24,0),
                 (int)((ulonglong)local_24 >> 0x20),uVar2,uVar6);
    pdVar3 = local_1c;
    puVar4 = (undefined4 *)(local_8 + -0xd8);
    for (iVar1 = 4; uVar2 = extraout_EDX_01, iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar4 = *(undefined4 *)pdVar3;
      pdVar3 = (double *)((int)pdVar3 + 4);
      puVar4 = puVar4 + 1;
    }
  }
  local_24 = (double)(_DAT_005da720/*ext -1.0*/ /
                     (_DAT_005da6e0/*ext 2.0*/ * (float10)3.141592653589793 * (float10)param_4 *
                     (float10)_DAT_006418e0));
  FUN_0055fd30((undefined4 *)local_1c,uVar2,0,SUB84(local_24,0),(int)((ulonglong)local_24 >> 0x20),
               DAT_006418d0,DAT_006418d4);
  pdVar3 = local_1c;
  puVar4 = (undefined4 *)(local_8 + -0x78);
  for (iVar1 = 4; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar4 = *(undefined4 *)pdVar3;
    pdVar3 = (double *)((int)pdVar3 + 4);
    puVar4 = puVar4 + 1;
  }
  FUN_0055fd30((undefined4 *)local_1c,extraout_EDX_02,0,0,0,DAT_006418f0,DAT_006418f4);
  pdVar3 = local_1c;
  puVar4 = (undefined4 *)(local_8 + -0x88);
  for (iVar1 = 4; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar4 = *(undefined4 *)pdVar3;
    pdVar3 = (double *)((int)pdVar3 + 4);
    puVar4 = puVar4 + 1;
  }
  FUN_0055fd00((double *)(local_8 + -0x78),local_1c);
  pdVar3 = local_1c;
  puVar4 = (undefined4 *)(local_8 + -0x98);
  for (iVar1 = 4; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar4 = *(undefined4 *)pdVar3;
    pdVar3 = (double *)((int)pdVar3 + 4);
    puVar4 = puVar4 + 1;
  }
  FUN_0055fd00((double *)(local_8 + -0x88),&local_34);
  FUN_0055fb20(&local_34,(double *)(local_8 + -0x98),local_1c);
  pdVar3 = local_1c;
  puVar4 = (undefined4 *)(local_8 + -0x98);
  for (iVar1 = 4; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar4 = *(undefined4 *)pdVar3;
    pdVar3 = (double *)((int)pdVar3 + 4);
    puVar4 = puVar4 + 1;
  }
  FUN_0055fd00((double *)(local_8 + -0xd8),&local_2c);
  FUN_0055fb20(&local_2c,(double *)(local_8 + -0x98),local_1c);
  pdVar3 = local_1c;
  puVar4 = (undefined4 *)(local_8 + -0x98);
  for (iVar1 = 4; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar4 = *(undefined4 *)pdVar3;
    pdVar3 = (double *)((int)pdVar3 + 4);
    puVar4 = puVar4 + 1;
  }
  FUN_0055fd00((double *)(local_8 + -0x98),local_1c);
  pdVar3 = local_1c;
  puVar4 = (undefined4 *)(local_8 + -0x98);
  for (iVar1 = 4; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar4 = *(undefined4 *)pdVar3;
    pdVar3 = (double *)((int)pdVar3 + 4);
    puVar4 = puVar4 + 1;
  }
  return;
}


//==== 00457840 FUN_00457840  // in TfrmValueEditor

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __register FUN_00457840(int param_1)

{
  int iVar1;
  int iVar2;
  double dVar3;
  float10 fVar4;
  
  fVar4 = FUN_00452ae0();
  _DAT_006418a0 = (double)fVar4;
  fVar4 = FUN_00452b30();
  _DAT_00641890 = (double)fVar4;
  dVar3 = _DAT_00641890 * _DAT_00641890;
  iVar1 = *(int *)(param_1 + -0x10);
  *(undefined4 *)(iVar1 + 0x2d8) = DAT_006418a0;
  *(undefined4 *)(iVar1 + 0x2dc) = DAT_006418a4;
  iVar1 = *(int *)(param_1 + -0x10);
  *(undefined4 *)(iVar1 + 0x2d0) = DAT_00641890;
  *(undefined4 *)(iVar1 + 0x2d4) = DAT_00641894;
  *(undefined4 *)(*(int *)(param_1 + -0x10) + 0x2c8) =
       *(undefined4 *)(*(int *)(param_1 + -0xc) + 0x68);
  iVar1 = *(int *)(param_1 + -0x10);
  iVar2 = *(int *)(param_1 + -0xc);
  *(undefined4 *)(iVar1 + 0x2b8) = *(undefined4 *)(iVar2 + 0x60);
  *(undefined4 *)(iVar1 + 700) = *(undefined4 *)(iVar2 + 100);
  iVar1 = *(int *)(param_1 + -0x10);
  iVar2 = *(int *)(param_1 + -8);
  *(undefined4 *)(iVar1 + 0x2b0) = *(undefined4 *)(iVar2 + 8);
  *(undefined4 *)(iVar1 + 0x2b4) = *(undefined4 *)(iVar2 + 0xc);
  iVar1 = *(int *)(param_1 + -0x10);
  iVar2 = *(int *)(param_1 + -0xc);
  *(undefined4 *)(iVar1 + 0x2c0) = *(undefined4 *)(iVar2 + 0x38);
  *(undefined4 *)(iVar1 + 0x2c4) = *(undefined4 *)(iVar2 + 0x3c);
  iVar1 = *(int *)(param_1 + -0x10);
  iVar2 = *(int *)(param_1 + -0xc);
  *(undefined4 *)(iVar1 + 0x130) = *(undefined4 *)(iVar2 + 0x10);
  *(undefined4 *)(iVar1 + 0x134) = *(undefined4 *)(iVar2 + 0x14);
  *(undefined1 *)(*(int *)(param_1 + -0x10) + 0x2cc) =
       *(undefined1 *)(*(int *)(param_1 + -0xc) + 0x58);
  FUN_0045e090(*(int *)(param_1 + -0x10));
  _DAT_006418e0 = *(double *)(*(int *)(param_1 + -0xc) + 0x118) / (dVar3 * _DAT_006418a0);
  *(double *)(param_1 + -0x28) =
       (double)(_DAT_005da6e0/*ext 2.0*/ * (float10)3.141592653589793 *
               (float10)*(double *)(*(int *)(param_1 + -0xc) + 0x50));
  _DAT_006418c0 =
       1.0 / (*(double *)(param_1 + -0x28) * *(double *)(param_1 + -0x28) * _DAT_006418e0);
  _DAT_006418f0 = *(double *)(*(int *)(param_1 + -0xc) + 0xc0) / SQRT(_DAT_006418e0 / _DAT_006418c0)
  ;
  _DAT_006418d0 =
       1.0 / (SQRT(_DAT_006418e0 / _DAT_006418c0) * *(double *)(*(int *)(param_1 + -0xc) + 0x90));
  _DAT_006418b0 =
       1.0 / (SQRT(_DAT_006418e0 / _DAT_006418c0) * *(double *)(*(int *)(param_1 + -0xc) + 0xd8));
  return;
}


//==== 00457a30 FUN_00457a30  // in TfrmValueEditor

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __register FUN_00457a30(char param_1,int param_2,undefined4 *param_3,double *param_4)

{
  double dVar1;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 uVar2;
  undefined4 extraout_ECX_03;
  int iVar3;
  undefined4 extraout_ECX_04;
  undefined4 extraout_ECX_05;
  undefined4 extraout_ECX_06;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  undefined4 extraout_EDX_02;
  undefined4 extraout_EDX_03;
  undefined4 extraout_EDX_04;
  undefined4 extraout_EDX_05;
  undefined4 extraout_EDX_06;
  double *pdVar4;
  double *pdVar5;
  float10 fVar6;
  double local_144 [2];
  double local_134;
  double local_12c;
  double local_124;
  double local_11c;
  double local_114;
  double local_10c;
  undefined4 local_104;
  undefined4 local_100;
  double local_fc;
  double local_f4 [2];
  double local_e4 [2];
  double local_d4 [2];
  double local_c4 [2];
  double local_b4 [4];
  double local_94 [2];
  double local_84 [4];
  double local_64 [2];
  double local_54 [2];
  undefined8 local_44;
  double local_3c;
  double local_34;
  double local_2c;
  double local_24;
  undefined1 *local_1c;
  int local_18;
  int local_14;
  double *local_10;
  undefined4 *local_c;
  int local_8;
  
  local_104 = *param_3;
  local_100 = param_3[1];
  local_10 = (double *)(param_2 + 0x30);
  local_14 = *(int *)(param_2 + 0x10);
  local_18 = *(int *)(param_2 + 0x14);
  local_1c = (undefined1 *)(param_2 + 0x50);
  local_c = param_3;
  local_8 = param_2;
  FUN_0055fd30((undefined4 *)param_4,local_104,param_3,0,0,0,0);
  if (((0.0 < *(double *)(local_14 + 0x118)) && (0.0 < *(double *)(local_14 + 0x110))) &&
     (0.0 < *(double *)(local_14 + 0x48))) {
    if (param_1 == '\x0f') {
      if (DAT_00641900 == '\0') {
        FUN_00458b40((int)(local_54 + 10),local_14,extraout_ECX,*local_10);
        FUN_0045e660(local_18,(undefined4 *)local_d4,&local_114,*local_10,
                     *(undefined4 *)(local_18 + 0x328),*(undefined4 *)(local_18 + 0x32c));
        pdVar4 = &local_114;
        pdVar5 = local_e4;
        for (iVar3 = 4; iVar3 != 0; iVar3 = iVar3 + -1) {
          *(undefined4 *)pdVar5 = *(undefined4 *)pdVar4;
          pdVar4 = (double *)((int)pdVar4 + 4);
          pdVar5 = (double *)((int)pdVar5 + 4);
        }
        FUN_0055fb20(local_84,local_c4,&local_124);
        FUN_0055fbb0(local_e4,&local_124,&local_114);
        pdVar4 = &local_114;
        pdVar5 = local_f4;
        for (iVar3 = 4; iVar3 != 0; iVar3 = iVar3 + -1) {
          *(undefined4 *)pdVar5 = *(undefined4 *)pdVar4;
          pdVar4 = (double *)((int)pdVar4 + 4);
          pdVar5 = (double *)((int)pdVar5 + 4);
        }
        FUN_0055fb00(local_f4,local_84,&local_134);
        FUN_0055fbb0(&local_134,local_64,&local_124);
        FUN_0055fb00(local_f4,local_c4,local_144);
        FUN_0055fbb0(local_144,local_94,&local_134);
        FUN_0055fb30(&local_134,&local_124,&local_114);
        pdVar4 = &local_114;
        pdVar5 = local_f4;
        for (iVar3 = 4; iVar3 != 0; iVar3 = iVar3 + -1) {
          *(undefined4 *)pdVar5 = *(undefined4 *)pdVar4;
          pdVar4 = (double *)((int)pdVar4 + 4);
          pdVar5 = (double *)((int)pdVar5 + 4);
        }
        local_11c = (double)(_DAT_005da730/*ext 2.0*/ * (float10)3.141592653589793 * (float10)*local_10);
        FUN_0055fd30((undefined4 *)&local_114,extraout_EDX,0,SUB84(local_11c,0),
                     (int)((ulonglong)local_11c >> 0x20),0,0);
        FUN_0055fb00(local_f4,&local_114,local_54);
        if (local_1c[1] == '\0') {
          pdVar4 = local_54;
          for (iVar3 = 4; iVar3 != 0; iVar3 = iVar3 + -1) {
            *(undefined4 *)param_4 = *(undefined4 *)pdVar4;
            pdVar4 = (double *)((int)pdVar4 + 4);
            param_4 = (double *)((int)param_4 + 4);
          }
        }
        else {
          FUN_004589d0((int)(local_54 + 10),&local_124,extraout_ECX_00);
          FUN_0055fd00(&local_124,&local_114);
          FUN_0055fb00(local_54,&local_114,param_4);
        }
      }
      else if (DAT_00641900 == '\x02') {
        FUN_00458b40((int)(local_54 + 10),local_14,extraout_ECX,*local_10);
        FUN_0045e660(local_18,(undefined4 *)local_d4,&local_114,*local_10,
                     *(undefined4 *)(local_18 + 0x328),*(undefined4 *)(local_18 + 0x32c));
        pdVar4 = &local_114;
        pdVar5 = local_e4;
        for (iVar3 = 4; iVar3 != 0; iVar3 = iVar3 + -1) {
          *(undefined4 *)pdVar5 = *(undefined4 *)pdVar4;
          pdVar4 = (double *)((int)pdVar4 + 4);
          pdVar5 = (double *)((int)pdVar5 + 4);
        }
        FUN_0055fb20(local_84,local_c4,&local_124);
        FUN_0055fbb0(local_e4,&local_124,&local_114);
        pdVar4 = &local_114;
        pdVar5 = local_f4;
        for (iVar3 = 4; iVar3 != 0; iVar3 = iVar3 + -1) {
          *(undefined4 *)pdVar5 = *(undefined4 *)pdVar4;
          pdVar4 = (double *)((int)pdVar4 + 4);
          pdVar5 = (double *)((int)pdVar5 + 4);
        }
        FUN_0055fb00(local_f4,local_84,&local_124);
        FUN_0055fbb0(&local_124,local_b4,&local_114);
        pdVar4 = &local_114;
        pdVar5 = local_f4;
        for (iVar3 = 4; iVar3 != 0; iVar3 = iVar3 + -1) {
          *(undefined4 *)pdVar5 = *(undefined4 *)pdVar4;
          pdVar4 = (double *)((int)pdVar4 + 4);
          pdVar5 = (double *)((int)pdVar5 + 4);
        }
        local_12c = (double)(_DAT_005da730/*ext 2.0*/ * (float10)3.141592653589793 * (float10)*local_10);
        FUN_0055fd30((undefined4 *)&local_124,extraout_EDX_00,0,SUB84(local_12c,0),
                     (int)((ulonglong)local_12c >> 0x20),0,0);
        FUN_0055fb00(local_f4,&local_124,&local_114);
        pdVar4 = &local_114;
        pdVar5 = local_54;
        for (iVar3 = 4; iVar3 != 0; iVar3 = iVar3 + -1) {
          *(undefined4 *)pdVar5 = *(undefined4 *)pdVar4;
          pdVar4 = (double *)((int)pdVar4 + 4);
          pdVar5 = (double *)((int)pdVar5 + 4);
        }
        if (local_1c[1] == '\0') {
          pdVar4 = local_54;
          for (iVar3 = 4; iVar3 != 0; iVar3 = iVar3 + -1) {
            *(undefined4 *)param_4 = *(undefined4 *)pdVar4;
            pdVar4 = (double *)((int)pdVar4 + 4);
            param_4 = (double *)((int)param_4 + 4);
          }
        }
        else {
          FUN_004589d0((int)(local_54 + 10),&local_124,0);
          FUN_0055fd00(&local_124,&local_114);
          FUN_0055fb00(local_54,&local_114,param_4);
        }
      }
      else if (DAT_00641900 == '\x05') {
        FUN_00458b40((int)(local_54 + 10),local_14,extraout_ECX,*local_10);
        dVar1 = *(double *)(local_18 + 0x330) / *(double *)(local_14 + 0xe0);
        FUN_0045e660(local_18,(undefined4 *)local_d4,&local_114,*local_10,SUB84(dVar1,0),
                     (int)((ulonglong)dVar1 >> 0x20));
        pdVar4 = &local_114;
        pdVar5 = local_e4;
        for (iVar3 = 4; iVar3 != 0; iVar3 = iVar3 + -1) {
          *(undefined4 *)pdVar5 = *(undefined4 *)pdVar4;
          pdVar4 = (double *)((int)pdVar4 + 4);
          pdVar5 = (double *)((int)pdVar5 + 4);
        }
        FUN_0055fb20(local_84,local_c4,&local_124);
        FUN_0055fbb0(local_e4,&local_124,&local_114);
        pdVar4 = &local_114;
        pdVar5 = local_f4;
        for (iVar3 = 4; iVar3 != 0; iVar3 = iVar3 + -1) {
          *(undefined4 *)pdVar5 = *(undefined4 *)pdVar4;
          pdVar4 = (double *)((int)pdVar4 + 4);
          pdVar5 = (double *)((int)pdVar5 + 4);
        }
        FUN_0055fb00(local_f4,local_84,&local_124);
        FUN_0055fbb0(&local_124,local_b4,&local_114);
        pdVar4 = &local_114;
        pdVar5 = local_f4;
        for (iVar3 = 4; iVar3 != 0; iVar3 = iVar3 + -1) {
          *(undefined4 *)pdVar5 = *(undefined4 *)pdVar4;
          pdVar4 = (double *)((int)pdVar4 + 4);
          pdVar5 = (double *)((int)pdVar5 + 4);
        }
        FUN_0055fae0(local_f4,&local_114,0,SQRT(local_10[2]));
        pdVar4 = &local_114;
        pdVar5 = local_54;
        for (iVar3 = 4; iVar3 != 0; iVar3 = iVar3 + -1) {
          *(undefined4 *)pdVar5 = *(undefined4 *)pdVar4;
          pdVar4 = (double *)((int)pdVar4 + 4);
          pdVar5 = (double *)((int)pdVar5 + 4);
        }
        if (local_1c[1] == '\0') {
          pdVar4 = local_54;
          for (iVar3 = 4; iVar3 != 0; iVar3 = iVar3 + -1) {
            *(undefined4 *)param_4 = *(undefined4 *)pdVar4;
            pdVar4 = (double *)((int)pdVar4 + 4);
            param_4 = (double *)((int)param_4 + 4);
          }
        }
        else {
          FUN_004589d0((int)(local_54 + 10),&local_124,0);
          FUN_0055fd00(&local_124,&local_114);
          FUN_0055fb00(local_54,&local_114,param_4);
        }
      }
      else if (DAT_00641900 == '\b') {
        FUN_00458b40((int)(local_54 + 10),local_14,extraout_ECX,*local_10);
        FUN_0045e940(local_18,local_d4,param_4,local_10[2],*(undefined4 *)local_10,
                     *(undefined4 *)((int)local_10 + 4));
        if (local_1c[1] != '\0') {
          FUN_004589d0((int)(local_54 + 10),&local_134,extraout_ECX_01);
          FUN_0055fd00(&local_134,&local_124);
          FUN_0055fb00(param_4,&local_124,&local_114);
          pdVar4 = &local_114;
          for (iVar3 = 4; iVar3 != 0; iVar3 = iVar3 + -1) {
            *(undefined4 *)param_4 = *(undefined4 *)pdVar4;
            pdVar4 = (double *)((int)pdVar4 + 4);
            param_4 = (double *)((int)param_4 + 4);
          }
        }
      }
      else if (DAT_00641900 == '\n') {
        FUN_00458b40((int)(local_54 + 10),local_14,extraout_ECX,*local_10);
        FUN_0045e740(local_18,local_d4,CONCAT31((int3)((uint)extraout_ECX_04 >> 8),*local_1c),
                     &local_114,*local_10);
        pdVar4 = &local_114;
        for (iVar3 = 4; iVar3 != 0; iVar3 = iVar3 + -1) {
          *(undefined4 *)param_4 = *(undefined4 *)pdVar4;
          pdVar4 = (double *)((int)pdVar4 + 4);
          param_4 = (double *)((int)param_4 + 4);
        }
      }
      else {
        if (DAT_00641900 != '\v') {
          if (DAT_00641900 == '\f') {
            local_44 = (double)CONCAT44(DAT_005da75c,DAT_005da758);
            local_2c = local_44 + *local_10;
            local_44 = local_2c - *local_10;
            FUN_00458b40((int)(local_54 + 10),local_14,extraout_ECX,local_44 + *local_10);
            FUN_0045e660(local_18,(undefined4 *)local_d4,&local_114,local_44 + *local_10,
                         *(undefined4 *)(local_18 + 0x328),*(undefined4 *)(local_18 + 0x32c));
            pdVar4 = &local_114;
            pdVar5 = local_e4;
            for (iVar3 = 4; iVar3 != 0; iVar3 = iVar3 + -1) {
              *(undefined4 *)pdVar5 = *(undefined4 *)pdVar4;
              pdVar4 = (double *)((int)pdVar4 + 4);
              pdVar5 = (double *)((int)pdVar5 + 4);
            }
            FUN_0055fb20(local_84,local_c4,&local_124);
            FUN_0055fbb0(local_e4,&local_124,&local_114);
            pdVar4 = &local_114;
            pdVar5 = local_f4;
            for (iVar3 = 4; iVar3 != 0; iVar3 = iVar3 + -1) {
              *(undefined4 *)pdVar5 = *(undefined4 *)pdVar4;
              pdVar4 = (double *)((int)pdVar4 + 4);
              pdVar5 = (double *)((int)pdVar5 + 4);
            }
            FUN_0055fb00(local_f4,local_84,&local_134);
            FUN_0055fbb0(&local_134,local_64,&local_124);
            FUN_0055fb00(local_f4,local_c4,local_144);
            FUN_0055fbb0(local_144,local_94,&local_134);
            FUN_0055fb30(&local_134,&local_124,&local_114);
            pdVar4 = &local_114;
            pdVar5 = local_f4;
            for (iVar3 = 4; iVar3 != 0; iVar3 = iVar3 + -1) {
              *(undefined4 *)pdVar5 = *(undefined4 *)pdVar4;
              pdVar4 = (double *)((int)pdVar4 + 4);
              pdVar5 = (double *)((int)pdVar5 + 4);
            }
            local_12c = (double)(_DAT_005da730/*ext 2.0*/ * (float10)3.141592653589793 * (float10)*local_10);
            FUN_0055fd30((undefined4 *)&local_124,extraout_EDX_03,0,SUB84(local_12c,0),
                         (int)((ulonglong)local_12c >> 0x20),0,0);
            FUN_0055fb00(local_f4,&local_124,&local_114);
            pdVar4 = &local_114;
            pdVar5 = local_f4;
            for (iVar3 = 4; iVar3 != 0; iVar3 = iVar3 + -1) {
              *(undefined4 *)pdVar5 = *(undefined4 *)pdVar4;
              pdVar4 = (double *)((int)pdVar4 + 4);
              pdVar5 = (double *)((int)pdVar5 + 4);
            }
            fVar6 = FUN_0055fb40(local_f4);
            local_34 = (double)fVar6;
            FUN_00458b40((int)(local_54 + 10),extraout_EDX_04,extraout_ECX_05,*local_10 - local_44);
            FUN_0045e660(local_18,(undefined4 *)local_d4,&local_114,*local_10 - local_44,
                         *(undefined4 *)(local_18 + 0x328),*(undefined4 *)(local_18 + 0x32c));
            pdVar4 = &local_114;
            pdVar5 = local_e4;
            for (iVar3 = 4; iVar3 != 0; iVar3 = iVar3 + -1) {
              *(undefined4 *)pdVar5 = *(undefined4 *)pdVar4;
              pdVar4 = (double *)((int)pdVar4 + 4);
              pdVar5 = (double *)((int)pdVar5 + 4);
            }
            FUN_0055fb20(local_84,local_c4,&local_124);
            FUN_0055fbb0(local_e4,&local_124,&local_114);
            pdVar4 = &local_114;
            pdVar5 = local_f4;
            for (iVar3 = 4; iVar3 != 0; iVar3 = iVar3 + -1) {
              *(undefined4 *)pdVar5 = *(undefined4 *)pdVar4;
              pdVar4 = (double *)((int)pdVar4 + 4);
              pdVar5 = (double *)((int)pdVar5 + 4);
            }
            FUN_0055fb00(local_f4,local_84,&local_134);
            FUN_0055fbb0(&local_134,local_64,&local_124);
            FUN_0055fb00(local_f4,local_c4,local_144);
            FUN_0055fbb0(local_144,local_94,&local_134);
            FUN_0055fb30(&local_134,&local_124,&local_114);
            pdVar4 = &local_114;
            pdVar5 = local_f4;
            for (iVar3 = 4; iVar3 != 0; iVar3 = iVar3 + -1) {
              *(undefined4 *)pdVar5 = *(undefined4 *)pdVar4;
              pdVar4 = (double *)((int)pdVar4 + 4);
              pdVar5 = (double *)((int)pdVar5 + 4);
            }
            local_12c = (double)(_DAT_005da730/*ext 2.0*/ * (float10)3.141592653589793 * (float10)*local_10);
            FUN_0055fd30((undefined4 *)&local_124,extraout_EDX_05,0,SUB84(local_12c,0),
                         (int)((ulonglong)local_12c >> 0x20),0,0);
            FUN_0055fb00(local_f4,&local_124,&local_114);
            pdVar4 = &local_114;
            pdVar5 = local_f4;
            for (iVar3 = 4; iVar3 != 0; iVar3 = iVar3 + -1) {
              *(undefined4 *)pdVar5 = *(undefined4 *)pdVar4;
              pdVar4 = (double *)((int)pdVar4 + 4);
              pdVar5 = (double *)((int)pdVar5 + 4);
            }
            fVar6 = FUN_0055fb40(local_f4);
            local_3c = (double)fVar6;
            if (3.141592653589793 < ABS(local_34 - local_3c)) {
              if (3.141592653589793 < local_34 - local_3c) {
                local_34 = (double)((float10)local_34 - _DAT_005da730/*ext 2.0*/ * (float10)3.141592653589793);
              }
              if (local_34 - local_3c < 3.141592653589793) {
                local_34 = (double)(_DAT_005da730/*ext 2.0*/ * (float10)3.141592653589793 + (float10)local_34);
              }
            }
            local_11c = (local_3c - local_34) /
                        (local_44 * _DAT_005da750/*dbl 2.0*/ * _DAT_005da750/*dbl 2.0*/ * 3.141592653589793);
            FUN_0055fd30((undefined4 *)&local_114,extraout_EDX_06,extraout_ECX_06,0,0,
                         SUB84(local_11c,0),(int)((ulonglong)local_11c >> 0x20));
            pdVar4 = &local_114;
            for (iVar3 = 4; iVar3 != 0; iVar3 = iVar3 + -1) {
              *(undefined4 *)param_4 = *(undefined4 *)pdVar4;
              pdVar4 = (double *)((int)pdVar4 + 4);
              param_4 = (double *)((int)param_4 + 4);
            }
            return;
          }
          if (DAT_00641900 == '\r') {
            FUN_00458b40((int)(local_54 + 10),local_14,extraout_ECX,*local_10);
            FUN_0045e660(local_18,(undefined4 *)local_d4,&local_114,*local_10,
                         *(undefined4 *)(local_18 + 0x338),*(undefined4 *)(local_18 + 0x33c));
            pdVar4 = &local_114;
            pdVar5 = local_e4;
            for (iVar3 = 4; iVar3 != 0; iVar3 = iVar3 + -1) {
              *(undefined4 *)pdVar5 = *(undefined4 *)pdVar4;
              pdVar4 = (double *)((int)pdVar4 + 4);
              pdVar5 = (double *)((int)pdVar5 + 4);
            }
            FUN_0055fb20(local_84,local_c4,&local_124);
            FUN_0055fbb0(local_e4,&local_124,&local_114);
            pdVar4 = &local_114;
            pdVar5 = local_f4;
            for (iVar3 = 4; iVar3 != 0; iVar3 = iVar3 + -1) {
              *(undefined4 *)pdVar5 = *(undefined4 *)pdVar4;
              pdVar4 = (double *)((int)pdVar4 + 4);
              pdVar5 = (double *)((int)pdVar5 + 4);
            }
            FUN_0055fb00(local_f4,local_84,&local_134);
            FUN_0055fbb0(&local_134,local_64,&local_124);
            FUN_0055fb00(local_f4,local_c4,local_144);
            FUN_0055fbb0(local_144,local_94,&local_134);
            FUN_0055fb30(&local_134,&local_124,&local_114);
            pdVar4 = &local_114;
            pdVar5 = local_f4;
            for (iVar3 = 4; iVar3 != 0; iVar3 = iVar3 + -1) {
              *(undefined4 *)pdVar5 = *(undefined4 *)pdVar4;
              pdVar4 = (double *)((int)pdVar4 + 4);
              pdVar5 = (double *)((int)pdVar5 + 4);
            }
            local_12c = (double)(_DAT_005da730/*ext 2.0*/ * (float10)3.141592653589793 * (float10)*local_10);
            FUN_0055fd30((undefined4 *)&local_124,extraout_EDX_01,0,SUB84(local_12c,0),
                         (int)((ulonglong)local_12c >> 0x20),0,0);
            FUN_0055fb00(local_f4,&local_124,&local_114);
            pdVar4 = &local_114;
            pdVar5 = local_54;
            for (iVar3 = 4; iVar3 != 0; iVar3 = iVar3 + -1) {
              *(undefined4 *)pdVar5 = *(undefined4 *)pdVar4;
              pdVar4 = (double *)((int)pdVar4 + 4);
              pdVar5 = (double *)((int)pdVar5 + 4);
            }
            FUN_0055fae0(local_54,&local_114,0,SQRT(local_10[2]) / *(double *)(local_14 + 0x30));
            pdVar4 = &local_114;
            pdVar5 = local_54;
            for (iVar3 = 4; iVar3 != 0; iVar3 = iVar3 + -1) {
              *(undefined4 *)pdVar5 = *(undefined4 *)pdVar4;
              pdVar4 = (double *)((int)pdVar4 + 4);
              pdVar5 = (double *)((int)pdVar5 + 4);
            }
            uVar2 = 0;
            if ((local_1c[4] != '\0') && (local_1c[1] == '\0')) {
              FUN_0045e940(local_18,local_d4,&local_114,local_10[2],*(undefined4 *)local_10,
                           *(undefined4 *)((int)local_10 + 4));
              fVar6 = FUN_0055fc40(&local_114);
              local_fc = (double)(_DAT_005da740/*ext 1.4142135623731*/ * fVar6);
              uVar2 = extraout_ECX_02;
              if (*(double *)(local_18 + 0x90) < local_fc) {
                FUN_0055fae0(local_54,&local_114,extraout_ECX_02,
                             *(double *)(local_18 + 0x90) / local_fc);
                pdVar4 = &local_114;
                pdVar5 = local_54;
                for (iVar3 = 4; uVar2 = 0, iVar3 != 0; iVar3 = iVar3 + -1) {
                  *(undefined4 *)pdVar5 = *(undefined4 *)pdVar4;
                  pdVar4 = (double *)((int)pdVar4 + 4);
                  pdVar5 = (double *)((int)pdVar5 + 4);
                }
              }
            }
            if (local_1c[1] == '\0') {
              pdVar4 = local_54;
              for (iVar3 = 4; iVar3 != 0; iVar3 = iVar3 + -1) {
                *(undefined4 *)param_4 = *(undefined4 *)pdVar4;
                pdVar4 = (double *)((int)pdVar4 + 4);
                param_4 = (double *)((int)param_4 + 4);
              }
              return;
            }
            FUN_004589d0((int)(local_54 + 10),&local_134,uVar2);
            FUN_0055fd00(&local_134,&local_124);
            FUN_0055fb00(local_54,&local_124,&local_114);
            pdVar4 = &local_114;
            for (iVar3 = 4; iVar3 != 0; iVar3 = iVar3 + -1) {
              *(undefined4 *)param_4 = *(undefined4 *)pdVar4;
              pdVar4 = (double *)((int)pdVar4 + 4);
              param_4 = (double *)((int)param_4 + 4);
            }
            return;
          }
          if (DAT_00641900 != '\x0e') {
            return;
          }
        }
        FUN_00458b40((int)(local_54 + 10),local_14,extraout_ECX,*local_10);
        FUN_0045e940(local_18,local_d4,&local_114,1.0,*(undefined4 *)local_10,
                     *(undefined4 *)((int)local_10 + 4));
        fVar6 = FUN_0055fc40(&local_114);
        local_10c = (double)((float10)*(double *)(local_18 + 0x90) / (_DAT_005da740/*ext 1.4142135623731*/ * fVar6));
        local_10c = local_10c * local_10c;
        local_24 = (double)*(int *)(local_14 + 0x68) * *(double *)(local_18 + 0x58);
        if (*(char *)(local_14 + 0x58) != '\0') {
          local_24 = local_24 * _DAT_005da750/*dbl 2.0*/;
        }
        if (local_10c <= local_24) {
          local_2c = local_10c;
        }
        else {
          local_2c = local_24;
        }
        FUN_0055fd30((undefined4 *)&local_114,local_14,extraout_ECX_03,0,0,local_2c._0_4_,
                     (int)((ulonglong)local_2c >> 0x20));
        pdVar4 = &local_114;
        pdVar5 = param_4;
        for (iVar3 = 4; iVar3 != 0; iVar3 = iVar3 + -1) {
          *(undefined4 *)pdVar5 = *(undefined4 *)pdVar4;
          pdVar4 = (double *)((int)pdVar4 + 4);
          pdVar5 = (double *)((int)pdVar5 + 4);
        }
        if (DAT_00641900 == '\x0e') {
          FUN_0045e660(local_18,(undefined4 *)local_d4,&local_114,*local_10,
                       *(undefined4 *)(local_18 + 0x338),*(undefined4 *)(local_18 + 0x33c));
          pdVar4 = &local_114;
          pdVar5 = local_e4;
          for (iVar3 = 4; iVar3 != 0; iVar3 = iVar3 + -1) {
            *(undefined4 *)pdVar5 = *(undefined4 *)pdVar4;
            pdVar4 = (double *)((int)pdVar4 + 4);
            pdVar5 = (double *)((int)pdVar5 + 4);
          }
          FUN_0055fb20(local_84,local_c4,&local_124);
          FUN_0055fbb0(local_e4,&local_124,&local_114);
          pdVar4 = &local_114;
          pdVar5 = local_f4;
          for (iVar3 = 4; iVar3 != 0; iVar3 = iVar3 + -1) {
            *(undefined4 *)pdVar5 = *(undefined4 *)pdVar4;
            pdVar4 = (double *)((int)pdVar4 + 4);
            pdVar5 = (double *)((int)pdVar5 + 4);
          }
          FUN_0055fb00(local_f4,local_84,&local_134);
          FUN_0055fbb0(&local_134,local_64,&local_124);
          FUN_0055fb00(local_f4,local_c4,local_144);
          FUN_0055fbb0(local_144,local_94,&local_134);
          FUN_0055fb30(&local_134,&local_124,&local_114);
          pdVar4 = &local_114;
          pdVar5 = local_f4;
          for (iVar3 = 4; iVar3 != 0; iVar3 = iVar3 + -1) {
            *(undefined4 *)pdVar5 = *(undefined4 *)pdVar4;
            pdVar4 = (double *)((int)pdVar4 + 4);
            pdVar5 = (double *)((int)pdVar5 + 4);
          }
          local_12c = (double)(_DAT_005da730/*ext 2.0*/ * (float10)3.141592653589793 * (float10)*local_10);
          FUN_0055fd30((undefined4 *)&local_124,extraout_EDX_02,0,SUB84(local_12c,0),
                       (int)((ulonglong)local_12c >> 0x20),0,0);
          FUN_0055fb00(local_f4,&local_124,&local_114);
          pdVar4 = &local_114;
          pdVar5 = local_54;
          for (iVar3 = 4; iVar3 != 0; iVar3 = iVar3 + -1) {
            *(undefined4 *)pdVar5 = *(undefined4 *)pdVar4;
            pdVar4 = (double *)((int)pdVar4 + 4);
            pdVar5 = (double *)((int)pdVar5 + 4);
          }
          FUN_0055fae0(local_54,&local_114,0,SQRT(local_2c) / *(double *)(local_14 + 0x30));
          pdVar4 = &local_114;
          pdVar5 = local_54;
          for (iVar3 = 4; iVar3 != 0; iVar3 = iVar3 + -1) {
            *(undefined4 *)pdVar5 = *(undefined4 *)pdVar4;
            pdVar4 = (double *)((int)pdVar4 + 4);
            pdVar5 = (double *)((int)pdVar5 + 4);
          }
          pdVar4 = local_54;
          for (iVar3 = 4; iVar3 != 0; iVar3 = iVar3 + -1) {
            *(undefined4 *)param_4 = *(undefined4 *)pdVar4;
            pdVar4 = (double *)((int)pdVar4 + 4);
            param_4 = (double *)((int)param_4 + 4);
          }
        }
      }
    }
    else {
      DAT_00641900 = param_1;
      FUN_00458ed0((int)(local_54 + 10));
    }
  }
  return;
}


//==== 004589d0 FUN_004589d0  // in TfrmValueEditor

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __register FUN_004589d0(int param_1,double *param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 extraout_EDX;
  double *pdVar2;
  undefined4 *puVar3;
  double local_4c [2];
  double local_3c [2];
  double local_2c;
  double local_24;
  double local_1c [2];
  int local_8;
  
  local_8 = param_1;
  FUN_00458b40(param_1,param_2,param_3,**(double **)(param_1 + -0xc));
  FUN_0045e660(*(int *)(local_8 + -0x14),(undefined4 *)(local_8 + -0xd0),local_1c,
               **(double **)(local_8 + -0xc),*(undefined4 *)(*(int *)(local_8 + -0x14) + 0x328),
               *(undefined4 *)(*(int *)(local_8 + -0x14) + 0x32c));
  pdVar2 = local_1c;
  puVar3 = (undefined4 *)(local_8 + -0xe0);
  for (iVar1 = 4; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *(undefined4 *)pdVar2;
    pdVar2 = (double *)((int)pdVar2 + 4);
    puVar3 = puVar3 + 1;
  }
  FUN_0055fb20((double *)(local_8 + -0x80),(double *)(local_8 + -0xc0),&local_2c);
  FUN_0055fbb0((double *)(local_8 + -0xe0),&local_2c,local_1c);
  pdVar2 = local_1c;
  puVar3 = (undefined4 *)(local_8 + -0xf0);
  for (iVar1 = 4; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *(undefined4 *)pdVar2;
    pdVar2 = (double *)((int)pdVar2 + 4);
    puVar3 = puVar3 + 1;
  }
  FUN_0055fb00((double *)(local_8 + -0xf0),(double *)(local_8 + -0x80),local_3c);
  FUN_0055fbb0(local_3c,(double *)(local_8 + -0x60),&local_2c);
  FUN_0055fb00((double *)(local_8 + -0xf0),(double *)(local_8 + -0xc0),local_4c);
  FUN_0055fbb0(local_4c,(double *)(local_8 + -0x90),local_3c);
  FUN_0055fb30(local_3c,&local_2c,local_1c);
  pdVar2 = local_1c;
  puVar3 = (undefined4 *)(local_8 + -0xf0);
  for (iVar1 = 4; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *(undefined4 *)pdVar2;
    pdVar2 = (double *)((int)pdVar2 + 4);
    puVar3 = puVar3 + 1;
  }
  local_24 = (double)(_DAT_005da730/*ext 2.0*/ * (float10)3.141592653589793 *
                     (float10)**(double **)(local_8 + -0xc));
  FUN_0055fd30((undefined4 *)local_1c,extraout_EDX,0,SUB84(local_24,0),
               (int)((ulonglong)local_24 >> 0x20),0,0);
  FUN_0055fb00((double *)(local_8 + -0xf0),local_1c,param_2);
  return;
}


//==== 00458b40 FUN_00458b40  // in TfrmValueEditor

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __register FUN_00458b40(int param_1,undefined4 param_2,undefined4 param_3,double param_4)

{
  int iVar1;
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  undefined4 extraout_EDX_02;
  undefined4 extraout_EDX_03;
  undefined4 uVar2;
  undefined4 extraout_EDX_04;
  undefined4 extraout_EDX_05;
  double *pdVar3;
  undefined4 *puVar4;
  undefined1 auVar5 [10];
  undefined4 uVar6;
  double local_54 [2];
  double local_44 [2];
  double local_34;
  double local_2c;
  double local_24;
  double local_1c [2];
  int local_8;
  
  local_24 = (double)(_DAT_005da760/*ext -1.0*/ /
                     (_DAT_005da730/*ext 2.0*/ * (float10)3.141592653589793 * (float10)param_4 *
                     (float10)_DAT_00641910));
  local_8 = param_1;
  FUN_0055fd30((undefined4 *)local_1c,param_2,param_3,SUB84(local_24,0),
               (int)((ulonglong)local_24 >> 0x20),DAT_00641970,DAT_00641974);
  pdVar3 = local_1c;
  puVar4 = (undefined4 *)(local_8 + -0x90);
  for (iVar1 = 4; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar4 = *(undefined4 *)pdVar3;
    pdVar3 = (double *)((int)pdVar3 + 4);
    puVar4 = puVar4 + 1;
  }
  FUN_0055fd30((undefined4 *)local_1c,extraout_EDX,0,0,0,DAT_00641980,DAT_00641984);
  pdVar3 = local_1c;
  puVar4 = (undefined4 *)(local_8 + -0xa0);
  for (iVar1 = 4; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar4 = *(undefined4 *)pdVar3;
    pdVar3 = (double *)((int)pdVar3 + 4);
    puVar4 = puVar4 + 1;
  }
  FUN_0055fd00((double *)(local_8 + -0x90),local_1c);
  pdVar3 = local_1c;
  puVar4 = (undefined4 *)(local_8 + -0xc0);
  for (iVar1 = 4; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar4 = *(undefined4 *)pdVar3;
    pdVar3 = (double *)((int)pdVar3 + 4);
    puVar4 = puVar4 + 1;
  }
  FUN_0055fd00((double *)(local_8 + -0xa0),&local_34);
  FUN_0055fb20(&local_34,(double *)(local_8 + -0xc0),local_1c);
  pdVar3 = local_1c;
  puVar4 = (undefined4 *)(local_8 + -0xc0);
  for (iVar1 = 4; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar4 = *(undefined4 *)pdVar3;
    pdVar3 = (double *)((int)pdVar3 + 4);
    puVar4 = puVar4 + 1;
  }
  FUN_0055fd00((double *)(local_8 + -0xc0),local_1c);
  pdVar3 = local_1c;
  puVar4 = (undefined4 *)(local_8 + -0xc0);
  for (iVar1 = 4; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar4 = *(undefined4 *)pdVar3;
    pdVar3 = (double *)((int)pdVar3 + 4);
    puVar4 = puVar4 + 1;
  }
  if (*(char *)(*(int *)(local_8 + -0x18) + 2) == '\0') {
    local_24 = (double)(_DAT_005da730/*ext 2.0*/ * (float10)3.141592653589793 * (float10)param_4 *
                       (float10)_DAT_00641930);
    FUN_0055fd30((undefined4 *)local_1c,extraout_EDX_00,0,SUB84(local_24,0),
                 (int)((ulonglong)local_24 >> 0x20),DAT_00641950,DAT_00641954);
    pdVar3 = local_1c;
    puVar4 = (undefined4 *)(local_8 + -0xb0);
    for (iVar1 = 4; uVar2 = extraout_EDX_01, iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar4 = *(undefined4 *)pdVar3;
      pdVar3 = (double *)((int)pdVar3 + 4);
      puVar4 = puVar4 + 1;
    }
  }
  else {
    uVar2 = DAT_00641950;
    uVar6 = DAT_00641954;
    auVar5 = FUN_004bd850();
    local_24 = (double)((((float10)_DAT_006419a0 * (float10)_DAT_006419b0) /
                        (float10)*(double *)(*(int *)(*(int *)(local_8 + -0x10) + 0x124) + 0x10)) *
                       (float10)auVar5);
    FUN_0055fd30((undefined4 *)local_1c,extraout_EDX_02,extraout_ECX,SUB84(local_24,0),
                 (int)((ulonglong)local_24 >> 0x20),uVar2,uVar6);
    pdVar3 = local_1c;
    puVar4 = (undefined4 *)(local_8 + -0xb0);
    for (iVar1 = 4; uVar2 = extraout_EDX_03, iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar4 = *(undefined4 *)pdVar3;
      pdVar3 = (double *)((int)pdVar3 + 4);
      puVar4 = puVar4 + 1;
    }
  }
  local_24 = (double)(_DAT_005da760/*ext -1.0*/ /
                     (_DAT_005da730/*ext 2.0*/ * (float10)3.141592653589793 * (float10)param_4 *
                     (float10)_DAT_00641920));
  FUN_0055fd30((undefined4 *)local_1c,uVar2,0,SUB84(local_24,0),(int)((ulonglong)local_24 >> 0x20),
               DAT_00641960,DAT_00641964);
  pdVar3 = local_1c;
  puVar4 = (undefined4 *)(local_8 + -0x60);
  for (iVar1 = 4; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar4 = *(undefined4 *)pdVar3;
    pdVar3 = (double *)((int)pdVar3 + 4);
    puVar4 = puVar4 + 1;
  }
  FUN_0055fd30((undefined4 *)local_1c,extraout_EDX_04,0,0,0,DAT_00641940,DAT_00641944);
  pdVar3 = local_1c;
  puVar4 = (undefined4 *)(local_8 + -0x70);
  for (iVar1 = 4; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar4 = *(undefined4 *)pdVar3;
    pdVar3 = (double *)((int)pdVar3 + 4);
    puVar4 = puVar4 + 1;
  }
  FUN_0055fd00((double *)(local_8 + -0x60),local_1c);
  pdVar3 = local_1c;
  puVar4 = (undefined4 *)(local_8 + -0x80);
  for (iVar1 = 4; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar4 = *(undefined4 *)pdVar3;
    pdVar3 = (double *)((int)pdVar3 + 4);
    puVar4 = puVar4 + 1;
  }
  FUN_0055fd00((double *)(local_8 + -0x70),&local_2c);
  FUN_0055fb20(&local_2c,(double *)(local_8 + -0x80),local_1c);
  pdVar3 = local_1c;
  puVar4 = (undefined4 *)(local_8 + -0x80);
  for (iVar1 = 4; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar4 = *(undefined4 *)pdVar3;
    pdVar3 = (double *)((int)pdVar3 + 4);
    puVar4 = puVar4 + 1;
  }
  FUN_0055fd00((double *)(local_8 + -0xb0),&local_2c);
  FUN_0055fb20(&local_2c,(double *)(local_8 + -0x80),local_1c);
  pdVar3 = local_1c;
  puVar4 = (undefined4 *)(local_8 + -0x80);
  for (iVar1 = 4; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar4 = *(undefined4 *)pdVar3;
    pdVar3 = (double *)((int)pdVar3 + 4);
    puVar4 = puVar4 + 1;
  }
  FUN_0055fd00((double *)(local_8 + -0x80),local_1c);
  pdVar3 = local_1c;
  puVar4 = (undefined4 *)(local_8 + -0x80);
  for (iVar1 = 4; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar4 = *(undefined4 *)pdVar3;
    pdVar3 = (double *)((int)pdVar3 + 4);
    puVar4 = puVar4 + 1;
  }
  FUN_0055fb20((double *)(local_8 + -0x80),(double *)(local_8 + -0xc0),local_1c);
  pdVar3 = local_1c;
  puVar4 = (undefined4 *)(local_8 + -0xd0);
  for (iVar1 = 4; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar4 = *(undefined4 *)pdVar3;
    pdVar3 = (double *)((int)pdVar3 + 4);
    puVar4 = puVar4 + 1;
  }
  FUN_0055fd30((undefined4 *)local_44,extraout_EDX_05,0,0,0,SUB84(1.0 / _DAT_00641990,0),
               (int)((ulonglong)(1.0 / _DAT_00641990) >> 0x20));
  FUN_0055fd00((double *)(local_8 + -0xd0),local_54);
  FUN_0055fb20(local_54,local_44,&local_2c);
  FUN_0055fd00(&local_2c,local_1c);
  pdVar3 = local_1c;
  puVar4 = (undefined4 *)(local_8 + -0xd0);
  for (iVar1 = 4; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar4 = *(undefined4 *)pdVar3;
    pdVar3 = (double *)((int)pdVar3 + 4);
    puVar4 = puVar4 + 1;
  }
  return;
}


//==== 00458ed0 FUN_00458ed0  // in TfrmValueEditor

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __register FUN_00458ed0(int param_1)

{
  double dVar1;
  int iVar2;
  int iVar3;
  double dVar4;
  float10 fVar5;
  
  fVar5 = FUN_00452ae0();
  _DAT_006419b0 = (double)fVar5;
  fVar5 = FUN_00452b30();
  _DAT_006419a0 = (double)fVar5;
  dVar1 = _DAT_006419a0 * _DAT_006419a0;
  iVar2 = *(int *)(param_1 + -0x14);
  *(undefined4 *)(iVar2 + 0x2d8) = DAT_006419b0;
  *(undefined4 *)(iVar2 + 0x2dc) = DAT_006419b4;
  iVar2 = *(int *)(param_1 + -0x14);
  *(undefined4 *)(iVar2 + 0x2d0) = DAT_006419a0;
  *(undefined4 *)(iVar2 + 0x2d4) = DAT_006419a4;
  *(undefined4 *)(*(int *)(param_1 + -0x14) + 0x2c8) =
       *(undefined4 *)(*(int *)(param_1 + -0x10) + 0x68);
  iVar2 = *(int *)(param_1 + -0x14);
  iVar3 = *(int *)(param_1 + -0x10);
  *(undefined4 *)(iVar2 + 0x2b8) = *(undefined4 *)(iVar3 + 0x60);
  *(undefined4 *)(iVar2 + 700) = *(undefined4 *)(iVar3 + 100);
  iVar2 = *(int *)(param_1 + -0x14);
  iVar3 = *(int *)(param_1 + -0xc);
  *(undefined4 *)(iVar2 + 0x2b0) = *(undefined4 *)(iVar3 + 8);
  *(undefined4 *)(iVar2 + 0x2b4) = *(undefined4 *)(iVar3 + 0xc);
  iVar2 = *(int *)(param_1 + -0x14);
  iVar3 = *(int *)(param_1 + -0x10);
  *(undefined4 *)(iVar2 + 0x2c0) = *(undefined4 *)(iVar3 + 0x38);
  *(undefined4 *)(iVar2 + 0x2c4) = *(undefined4 *)(iVar3 + 0x3c);
  iVar2 = *(int *)(param_1 + -0x14);
  iVar3 = *(int *)(param_1 + -0x10);
  *(undefined4 *)(iVar2 + 0x130) = *(undefined4 *)(iVar3 + 0x10);
  *(undefined4 *)(iVar2 + 0x134) = *(undefined4 *)(iVar3 + 0x14);
  *(undefined1 *)(*(int *)(param_1 + -0x14) + 0x2cc) =
       *(undefined1 *)(*(int *)(param_1 + -0x10) + 0x58);
  FUN_0045e090(*(int *)(param_1 + -0x14));
  _DAT_00641910 = *(double *)(*(int *)(param_1 + -0x10) + 0x118) / (dVar1 * _DAT_006419b0);
  _DAT_00641920 = *(double *)(*(int *)(param_1 + -0x10) + 0x110) / (dVar1 * _DAT_006419b0);
  *(double *)(param_1 + -0x28) =
       (double)(_DAT_005da730/*ext 2.0*/ * (float10)3.141592653589793 *
               (float10)*(double *)(*(int *)(param_1 + -0x10) + 0x48));
  _DAT_00641930 =
       1.0 / (*(double *)(param_1 + -0x28) * *(double *)(param_1 + -0x28) * _DAT_00641920);
  dVar4 = 1.0 / (1.0 / _DAT_00641910 + 1.0 / *(double *)(*(int *)(param_1 + -0x14) + 0x2f0));
  dVar1 = (double)((float10)1 /
                  (SQRT((float10)dVar4 * (float10)*(double *)(*(int *)(param_1 + -0x14) + 0x2f8)) *
                  _DAT_005da730/*ext 2.0*/ * (float10)3.141592653589793));
  (**(code **)(param_1 + -0x100))(dVar1);
  _DAT_00641940 =
       *(double *)(*(int *)(param_1 + -0x10) + 0xb8) / SQRT(_DAT_00641920 / _DAT_00641930);
  _DAT_00641960 =
       1.0 / (SQRT(_DAT_00641920 / _DAT_00641930) * *(double *)(*(int *)(param_1 + -0x10) + 0x88));
  _DAT_00641950 =
       1.0 / (SQRT(_DAT_00641920 / _DAT_00641930) * *(double *)(*(int *)(param_1 + -0x10) + 0xd0));
  _DAT_00641990 =
       *(double *)(*(int *)(param_1 + -0x10) + 0xa8) /
       SQRT(*(double *)(*(int *)(param_1 + -0x14) + 0x2f0) /
            *(double *)(*(int *)(param_1 + -0x14) + 0x2f8));
  _DAT_00641980 =
       (double)((float10)*(double *)(*(int *)(param_1 + -0x10) + 0xc0) /
               (_DAT_005da730/*ext 2.0*/ * (float10)3.141592653589793 * (float10)dVar1 * (float10)_DAT_00641910
               ));
  dVar1 = *(double *)(*(int *)(param_1 + -0x10) + 0x90);
  _DAT_00641970 = SQRT(*(double *)(*(int *)(param_1 + -0x14) + 0x2f8) / (dVar1 * dVar1 * dVar4));
  return;
}


//==== 00459f90 FUN_00459f90  // in TfrmValueEditor

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __register
FUN_00459f90(int param_1,double *param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  int iVar1;
  undefined4 extraout_EDX;
  double *pdVar2;
  undefined4 *puVar3;
  double local_3c [2];
  double local_2c;
  double local_24;
  double local_1c [2];
  int local_8;
  
  local_8 = param_1;
  FUN_0045e660(*(int *)(param_1 + -0x10),(undefined4 *)(param_1 + -0xf0),local_1c,
               **(double **)(param_1 + -8),param_4,param_5);
  pdVar2 = local_1c;
  puVar3 = (undefined4 *)(local_8 + -0x140);
  for (iVar1 = 4; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *(undefined4 *)pdVar2;
    pdVar2 = (double *)((int)pdVar2 + 4);
    puVar3 = puVar3 + 1;
  }
  FUN_0055fb20((double *)(local_8 + -0xa0),(double *)(local_8 + -0x120),local_3c);
  FUN_0055fbb0((double *)(local_8 + -0xa0),local_3c,&local_2c);
  FUN_0055fb00((double *)(local_8 + -0x140),&local_2c,local_1c);
  pdVar2 = local_1c;
  puVar3 = (undefined4 *)(local_8 + -0x130);
  for (iVar1 = 4; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *(undefined4 *)pdVar2;
    pdVar2 = (double *)((int)pdVar2 + 4);
    puVar3 = puVar3 + 1;
  }
  FUN_0055fbb0((double *)(local_8 + -0x130),(double *)(local_8 + -0x70),&local_2c);
  FUN_0055fbb0((double *)(local_8 + -0x140),(double *)(local_8 + -0xb0),local_3c);
  FUN_0055fb20(local_3c,&local_2c,local_1c);
  pdVar2 = local_1c;
  puVar3 = (undefined4 *)(local_8 + -0x150);
  for (iVar1 = 4; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *(undefined4 *)pdVar2;
    pdVar2 = (double *)((int)pdVar2 + 4);
    puVar3 = puVar3 + 1;
  }
  local_24 = (double)(_DAT_005da7b0/*ext 2.0*/ * (float10)3.141592653589793 *
                     (float10)**(double **)(local_8 + -8));
  FUN_0055fd30((undefined4 *)local_1c,extraout_EDX,0,SUB84(local_24,0),
               (int)((ulonglong)local_24 >> 0x20),0,0);
  FUN_0055fb00((double *)(local_8 + -0x150),local_1c,param_2);
  return;
}


//==== 0045a0d0 FUN_0045a0d0  // in TfrmValueEditor

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __register FUN_0045a0d0(int param_1,undefined4 param_2,undefined4 param_3,double param_4)

{
  int iVar1;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  undefined4 extraout_EDX_02;
  undefined4 extraout_EDX_03;
  undefined4 extraout_EDX_04;
  undefined4 extraout_EDX_05;
  undefined4 extraout_EDX_06;
  undefined4 uVar2;
  undefined4 extraout_EDX_07;
  undefined4 extraout_EDX_08;
  undefined4 extraout_EDX_09;
  double *pdVar3;
  undefined4 *puVar4;
  undefined1 auVar5 [10];
  undefined4 uVar6;
  double local_54;
  double local_4c;
  double local_44;
  double local_3c;
  double local_34;
  double local_2c;
  double local_24;
  double local_1c [2];
  int local_8;
  
  local_8 = param_1;
  if (*(char *)(*(int *)(param_1 + -0x14) + 2) == '\0') {
    local_24 = (double)(_DAT_005da7b0/*ext 2.0*/ * (float10)3.141592653589793 * (float10)param_4 *
                       (float10)_DAT_006419f0);
    FUN_0055fd30((undefined4 *)local_1c,param_2,param_3,SUB84(local_24,0),
                 (int)((ulonglong)local_24 >> 0x20),DAT_00641a70,DAT_00641a74);
    pdVar3 = local_1c;
    puVar4 = (undefined4 *)(local_8 + -0x90);
    for (iVar1 = 4; uVar2 = extraout_EDX, iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar4 = *(undefined4 *)pdVar3;
      pdVar3 = (double *)((int)pdVar3 + 4);
      puVar4 = puVar4 + 1;
    }
  }
  else {
    uVar2 = DAT_00641a70;
    uVar6 = DAT_00641a74;
    auVar5 = FUN_004bd850();
    local_24 = (double)((((float10)_DAT_00641ab0 * (float10)_DAT_00641aa0) /
                        (float10)*(double *)(*(int *)(*(int *)(local_8 + -0xc) + 0x120) + 0x10)) *
                       (float10)auVar5);
    FUN_0055fd30((undefined4 *)local_1c,extraout_EDX_00,extraout_ECX,SUB84(local_24,0),
                 (int)((ulonglong)local_24 >> 0x20),uVar2,uVar6);
    pdVar3 = local_1c;
    puVar4 = (undefined4 *)(local_8 + -0x90);
    for (iVar1 = 4; uVar2 = extraout_EDX_01, iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar4 = *(undefined4 *)pdVar3;
      pdVar3 = (double *)((int)pdVar3 + 4);
      puVar4 = puVar4 + 1;
    }
  }
  local_24 = (double)(_DAT_005da7e0/*ext -1.0*/ /
                     (_DAT_005da7b0/*ext 2.0*/ * (float10)3.141592653589793 * (float10)param_4 *
                     (float10)_DAT_006419d0));
  FUN_0055fd30((undefined4 *)local_1c,uVar2,0,SUB84(local_24,0),(int)((ulonglong)local_24 >> 0x20),
               DAT_00641a80,DAT_00641a84);
  pdVar3 = local_1c;
  puVar4 = (undefined4 *)(local_8 + -0xb0);
  for (iVar1 = 4; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar4 = *(undefined4 *)pdVar3;
    pdVar3 = (double *)((int)pdVar3 + 4);
    puVar4 = puVar4 + 1;
  }
  FUN_0055fd30((undefined4 *)local_1c,extraout_EDX_02,0,0,0,DAT_00641a60,DAT_00641a64);
  pdVar3 = local_1c;
  puVar4 = (undefined4 *)(local_8 + -0xc0);
  for (iVar1 = 4; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar4 = *(undefined4 *)pdVar3;
    pdVar3 = (double *)((int)pdVar3 + 4);
    puVar4 = puVar4 + 1;
  }
  FUN_0055fd00((double *)(local_8 + -0xb0),local_1c);
  pdVar3 = local_1c;
  puVar4 = (undefined4 *)(local_8 + -0xe0);
  for (iVar1 = 4; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar4 = *(undefined4 *)pdVar3;
    pdVar3 = (double *)((int)pdVar3 + 4);
    puVar4 = puVar4 + 1;
  }
  FUN_0055fd00((double *)(local_8 + -0xc0),&local_34);
  FUN_0055fb20(&local_34,(double *)(local_8 + -0xe0),local_1c);
  pdVar3 = local_1c;
  puVar4 = (undefined4 *)(local_8 + -0xe0);
  for (iVar1 = 4; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar4 = *(undefined4 *)pdVar3;
    pdVar3 = (double *)((int)pdVar3 + 4);
    puVar4 = puVar4 + 1;
  }
  FUN_0055fd00((double *)(local_8 + -0x90),&local_2c);
  FUN_0055fb20(&local_2c,(double *)(local_8 + -0xe0),local_1c);
  pdVar3 = local_1c;
  puVar4 = (undefined4 *)(local_8 + -0xe0);
  for (iVar1 = 4; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar4 = *(undefined4 *)pdVar3;
    pdVar3 = (double *)((int)pdVar3 + 4);
    puVar4 = puVar4 + 1;
  }
  FUN_0055fd00((double *)(local_8 + -0xe0),local_1c);
  pdVar3 = local_1c;
  puVar4 = (undefined4 *)(local_8 + -0xe0);
  for (iVar1 = 4; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar4 = *(undefined4 *)pdVar3;
    pdVar3 = (double *)((int)pdVar3 + 4);
    puVar4 = puVar4 + 1;
  }
  if (*(char *)(*(int *)(local_8 + -0x14) + 2) == '\0') {
    local_24 = (double)(_DAT_005da7b0/*ext 2.0*/ * (float10)3.141592653589793 * (float10)param_4 *
                       (float10)_DAT_00641a00);
    FUN_0055fd30((undefined4 *)local_1c,extraout_EDX_03,0,SUB84(local_24,0),
                 (int)((ulonglong)local_24 >> 0x20),DAT_00641a50,DAT_00641a54);
    pdVar3 = local_1c;
    puVar4 = (undefined4 *)(local_8 + -0xd0);
    for (iVar1 = 4; uVar2 = extraout_EDX_04, iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar4 = *(undefined4 *)pdVar3;
      pdVar3 = (double *)((int)pdVar3 + 4);
      puVar4 = puVar4 + 1;
    }
  }
  else {
    uVar2 = DAT_00641a50;
    uVar6 = DAT_00641a54;
    auVar5 = FUN_004bd850();
    local_24 = (double)((((float10)_DAT_00641ab0 * (float10)_DAT_00641aa0) /
                        (float10)*(double *)(*(int *)(*(int *)(local_8 + -0xc) + 0x124) + 0x10)) *
                       (float10)auVar5);
    FUN_0055fd30((undefined4 *)local_1c,extraout_EDX_05,extraout_ECX_00,SUB84(local_24,0),
                 (int)((ulonglong)local_24 >> 0x20),uVar2,uVar6);
    pdVar3 = local_1c;
    puVar4 = (undefined4 *)(local_8 + -0xd0);
    for (iVar1 = 4; uVar2 = extraout_EDX_06, iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar4 = *(undefined4 *)pdVar3;
      pdVar3 = (double *)((int)pdVar3 + 4);
      puVar4 = puVar4 + 1;
    }
  }
  local_24 = (double)(_DAT_005da7e0/*ext -1.0*/ /
                     (_DAT_005da7b0/*ext 2.0*/ * (float10)3.141592653589793 * (float10)param_4 *
                     (float10)_DAT_006419e0));
  FUN_0055fd30((undefined4 *)local_1c,uVar2,0,SUB84(local_24,0),(int)((ulonglong)local_24 >> 0x20),
               DAT_00641a40,DAT_00641a44);
  pdVar3 = local_1c;
  puVar4 = (undefined4 *)(local_8 + -0x70);
  for (iVar1 = 4; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar4 = *(undefined4 *)pdVar3;
    pdVar3 = (double *)((int)pdVar3 + 4);
    puVar4 = puVar4 + 1;
  }
  FUN_0055fd30((undefined4 *)local_1c,extraout_EDX_07,0,0,0,DAT_00641a30,DAT_00641a34);
  pdVar3 = local_1c;
  puVar4 = (undefined4 *)(local_8 + -0x80);
  for (iVar1 = 4; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar4 = *(undefined4 *)pdVar3;
    pdVar3 = (double *)((int)pdVar3 + 4);
    puVar4 = puVar4 + 1;
  }
  FUN_0055fd00((double *)(local_8 + -0x70),local_1c);
  pdVar3 = local_1c;
  puVar4 = (undefined4 *)(local_8 + -0xa0);
  for (iVar1 = 4; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar4 = *(undefined4 *)pdVar3;
    pdVar3 = (double *)((int)pdVar3 + 4);
    puVar4 = puVar4 + 1;
  }
  FUN_0055fd00((double *)(local_8 + -0x80),&local_2c);
  FUN_0055fb20(&local_2c,(double *)(local_8 + -0xa0),local_1c);
  pdVar3 = local_1c;
  puVar4 = (undefined4 *)(local_8 + -0xa0);
  for (iVar1 = 4; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar4 = *(undefined4 *)pdVar3;
    pdVar3 = (double *)((int)pdVar3 + 4);
    puVar4 = puVar4 + 1;
  }
  FUN_0055fd00((double *)(local_8 + -0xd0),&local_2c);
  FUN_0055fb20(&local_2c,(double *)(local_8 + -0xa0),local_1c);
  pdVar3 = local_1c;
  puVar4 = (undefined4 *)(local_8 + -0xa0);
  for (iVar1 = 4; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar4 = *(undefined4 *)pdVar3;
    pdVar3 = (double *)((int)pdVar3 + 4);
    puVar4 = puVar4 + 1;
  }
  FUN_0055fd00((double *)(local_8 + -0xa0),local_1c);
  pdVar3 = local_1c;
  puVar4 = (undefined4 *)(local_8 + -0xa0);
  for (iVar1 = 4; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar4 = *(undefined4 *)pdVar3;
    pdVar3 = (double *)((int)pdVar3 + 4);
    puVar4 = puVar4 + 1;
  }
  local_24 = (double)(_DAT_005da7b0/*ext 2.0*/ * (float10)3.141592653589793 * (float10)param_4 *
                     (float10)_DAT_00641a10);
  FUN_0055fd30((undefined4 *)local_1c,extraout_EDX_08,0,SUB84(local_24,0),
               (int)((ulonglong)local_24 >> 0x20),DAT_00641a20,DAT_00641a24);
  pdVar3 = local_1c;
  puVar4 = (undefined4 *)(local_8 + -0x110);
  for (iVar1 = 4; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar4 = *(undefined4 *)pdVar3;
    pdVar3 = (double *)((int)pdVar3 + 4);
    puVar4 = puVar4 + 1;
  }
  FUN_0055fd30((undefined4 *)local_1c,extraout_EDX_09,0,0,0,DAT_00641a90,DAT_00641a94);
  pdVar3 = local_1c;
  puVar4 = (undefined4 *)(local_8 + -0x100);
  for (iVar1 = 4; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar4 = *(undefined4 *)pdVar3;
    pdVar3 = (double *)((int)pdVar3 + 4);
    puVar4 = puVar4 + 1;
  }
  FUN_0055fd00((double *)(local_8 + -0x100),&local_44);
  FUN_0055fd00((double *)(local_8 + -0x110),&local_54);
  FUN_0055fb20(&local_54,&local_44,&local_2c);
  FUN_0055fd00(&local_2c,local_1c);
  pdVar3 = local_1c;
  puVar4 = (undefined4 *)(local_8 + -0x120);
  for (iVar1 = 4; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar4 = *(undefined4 *)pdVar3;
    pdVar3 = (double *)((int)pdVar3 + 4);
    puVar4 = puVar4 + 1;
  }
  FUN_0055fb20((double *)(local_8 + -0x120),(double *)(local_8 + -0xa0),&local_4c);
  FUN_0055fd00(&local_4c,&local_3c);
  FUN_0055fd00((double *)(local_8 + -0xe0),&local_4c);
  FUN_0055fb20(&local_4c,&local_3c,&local_2c);
  FUN_0055fd00(&local_2c,local_1c);
  pdVar3 = local_1c;
  puVar4 = (undefined4 *)(local_8 + -0xf0);
  for (iVar1 = 4; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar4 = *(undefined4 *)pdVar3;
    pdVar3 = (double *)((int)pdVar3 + 4);
    puVar4 = puVar4 + 1;
  }
  return;
}


//==== 0045b840 FUN_0045b840  // in TfrmValueEditor

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __register FUN_0045b840(int param_1,double *param_2,undefined4 param_3)

{
  double dVar1;
  int iVar2;
  undefined4 extraout_EDX;
  double *pdVar3;
  undefined4 *puVar4;
  double local_1c [2];
  int local_8;
  
  local_8 = param_1;
  FUN_0045b910(param_1,param_2,param_3,**(double **)(param_1 + -0xc));
  FUN_0045e660(*(int *)(local_8 + -0x14),&DAT_00641b70,local_1c,**(double **)(local_8 + -0xc),
               *(undefined4 *)(*(int *)(local_8 + -0x14) + 0x328),
               *(undefined4 *)(*(int *)(local_8 + -0x14) + 0x32c));
  pdVar3 = local_1c;
  puVar4 = &DAT_00641b80;
  for (iVar2 = 4; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar4 = *(undefined4 *)pdVar3;
    pdVar3 = (double *)((int)pdVar3 + 4);
    puVar4 = puVar4 + 1;
  }
  FUN_0055fbb0((double *)&DAT_00641b80,(double *)&DAT_00641b40,local_1c);
  pdVar3 = local_1c;
  puVar4 = &DAT_00641b90;
  for (iVar2 = 4; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar4 = *(undefined4 *)pdVar3;
    pdVar3 = (double *)((int)pdVar3 + 4);
    puVar4 = puVar4 + 1;
  }
  dVar1 = (double)(_DAT_005da7f0/*ext 2.0*/ * (float10)3.141592653589793 *
                  (float10)**(double **)(local_8 + -0xc));
  FUN_0055fd30((undefined4 *)local_1c,extraout_EDX,0,SUB84(dVar1,0),(int)((ulonglong)dVar1 >> 0x20),
               0,0);
  FUN_0055fb00((double *)&DAT_00641b90,local_1c,param_2);
  return;
}


//==== 0045b910 FUN_0045b910  // in TfrmValueEditor

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __register
FUN_0045b910(undefined4 param_1,undefined4 param_2,undefined4 param_3,double param_4)

{
  int iVar1;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  double *pdVar2;
  undefined4 *puVar3;
  double local_34;
  double local_2c;
  double local_24;
  double local_1c [2];
  undefined4 local_8;
  
  local_24 = (double)(_DAT_005da7f0/*ext 2.0*/ * (float10)3.141592653589793 * (float10)param_4 *
                      (float10)_DAT_00641b20 -
                     (float10)1 /
                     (_DAT_005da7f0/*ext 2.0*/ * (float10)3.141592653589793 * (float10)param_4 *
                     (float10)_DAT_00641b10));
  local_8 = param_1;
  FUN_0055fd30((undefined4 *)local_1c,param_2,param_3,SUB84(local_24,0),
               (int)((ulonglong)local_24 >> 0x20),DAT_00641b30,DAT_00641b34);
  pdVar2 = local_1c;
  puVar3 = &DAT_00641b60;
  for (iVar1 = 4; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *(undefined4 *)pdVar2;
    pdVar2 = (double *)((int)pdVar2 + 4);
    puVar3 = puVar3 + 1;
  }
  local_24 = (double)(_DAT_005da830/*ext -1.0*/ /
                     (_DAT_005da7f0/*ext 2.0*/ * (float10)3.141592653589793 * (float10)param_4 *
                     (float10)_DAT_00641ae0));
  FUN_0055fd30((undefined4 *)local_1c,extraout_EDX,0,SUB84(local_24,0),
               (int)((ulonglong)local_24 >> 0x20),DAT_00641b00,DAT_00641b04);
  pdVar2 = local_1c;
  puVar3 = &DAT_00641b40;
  for (iVar1 = 4; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *(undefined4 *)pdVar2;
    pdVar2 = (double *)((int)pdVar2 + 4);
    puVar3 = puVar3 + 1;
  }
  FUN_0055fd30((undefined4 *)local_1c,extraout_EDX_00,0,0,0,DAT_00641af0,DAT_00641af4);
  pdVar2 = local_1c;
  puVar3 = &DAT_00641b50;
  for (iVar1 = 4; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *(undefined4 *)pdVar2;
    pdVar2 = (double *)((int)pdVar2 + 4);
    puVar3 = puVar3 + 1;
  }
  FUN_0055fd00((double *)&DAT_00641b40,local_1c);
  pdVar2 = local_1c;
  puVar3 = &DAT_00641b70;
  for (iVar1 = 4; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *(undefined4 *)pdVar2;
    pdVar2 = (double *)((int)pdVar2 + 4);
    puVar3 = puVar3 + 1;
  }
  FUN_0055fd00((double *)&DAT_00641b50,&local_34);
  FUN_0055fb20(&local_34,(double *)&DAT_00641b70,local_1c);
  pdVar2 = local_1c;
  puVar3 = &DAT_00641b70;
  for (iVar1 = 4; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *(undefined4 *)pdVar2;
    pdVar2 = (double *)((int)pdVar2 + 4);
    puVar3 = puVar3 + 1;
  }
  FUN_0055fd00((double *)&DAT_00641b60,&local_2c);
  FUN_0055fb20(&local_2c,(double *)&DAT_00641b70,local_1c);
  pdVar2 = local_1c;
  puVar3 = &DAT_00641b70;
  for (iVar1 = 4; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *(undefined4 *)pdVar2;
    pdVar2 = (double *)((int)pdVar2 + 4);
    puVar3 = puVar3 + 1;
  }
  FUN_0055fd00((double *)&DAT_00641b70,local_1c);
  pdVar2 = local_1c;
  puVar3 = &DAT_00641b70;
  for (iVar1 = 4; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *(undefined4 *)pdVar2;
    pdVar2 = (double *)((int)pdVar2 + 4);
    puVar3 = puVar3 + 1;
  }
  return;
}


//==== 0045ba90 FUN_0045ba90  // in TfrmValueEditor

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __register FUN_0045ba90(int param_1)

{
  double dVar1;
  int iVar2;
  int iVar3;
  double dVar4;
  float10 fVar5;
  float10 fVar6;
  float10 fVar7;
  
  fVar5 = FUN_00452ae0();
  dVar1 = (double)fVar5;
  fVar5 = FUN_00452b30();
  _DAT_00641bc0 = (double)fVar5;
  dVar4 = _DAT_00641bc0 * _DAT_00641bc0;
  *(double *)(*(int *)(param_1 + -0x14) + 0x2d8) = dVar1;
  iVar2 = *(int *)(param_1 + -0x14);
  *(undefined4 *)(iVar2 + 0x2d0) = DAT_00641bc0;
  *(undefined4 *)(iVar2 + 0x2d4) = DAT_00641bc4;
  *(undefined4 *)(*(int *)(param_1 + -0x14) + 0x2c8) =
       *(undefined4 *)(*(int *)(param_1 + -0x10) + 0x68);
  iVar2 = *(int *)(param_1 + -0x14);
  iVar3 = *(int *)(param_1 + -0x10);
  *(undefined4 *)(iVar2 + 0x2b8) = *(undefined4 *)(iVar3 + 0x60);
  *(undefined4 *)(iVar2 + 700) = *(undefined4 *)(iVar3 + 100);
  iVar2 = *(int *)(param_1 + -0x14);
  iVar3 = *(int *)(param_1 + -0xc);
  *(undefined4 *)(iVar2 + 0x2b0) = *(undefined4 *)(iVar3 + 8);
  *(undefined4 *)(iVar2 + 0x2b4) = *(undefined4 *)(iVar3 + 0xc);
  iVar2 = *(int *)(param_1 + -0x14);
  iVar3 = *(int *)(param_1 + -0x10);
  *(undefined4 *)(iVar2 + 0x2c0) = *(undefined4 *)(iVar3 + 0x38);
  *(undefined4 *)(iVar2 + 0x2c4) = *(undefined4 *)(iVar3 + 0x3c);
  iVar2 = *(int *)(param_1 + -0x14);
  iVar3 = *(int *)(param_1 + -0x10);
  *(undefined4 *)(iVar2 + 0x130) = *(undefined4 *)(iVar3 + 0x10);
  *(undefined4 *)(iVar2 + 0x134) = *(undefined4 *)(iVar3 + 0x14);
  *(undefined1 *)(*(int *)(param_1 + -0x14) + 0x2cc) =
       *(undefined1 *)(*(int *)(param_1 + -0x10) + 0x58);
  FUN_0045e090(*(int *)(param_1 + -0x14));
  _DAT_00641ad0 =
       (double)*(int *)(*(int *)(param_1 + -0x10) + 0x6c) *
       *(double *)(*(int *)(*(int *)(param_1 + -0x10) + 300) + 0x30);
  _DAT_00641b10 =
       ((double)*(int *)(*(int *)(param_1 + -0x10) + 0x6c) *
       *(double *)(*(int *)(*(int *)(param_1 + -0x10) + 300) + 0x38)) / (dVar4 * dVar1);
  *(double *)(param_1 + -0x20) =
       (double)(_DAT_005da7f0/*ext 2.0*/ * (float10)3.141592653589793 *
               (float10)*(double *)(*(int *)(*(int *)(param_1 + -0x10) + 300) + 0x10));
  _DAT_00641b30 =
       1.0 / (*(double *)(param_1 + -0x20) *
              *(double *)(*(int *)(*(int *)(param_1 + -0x10) + 300) + 0x28) * _DAT_00641b10);
  _DAT_00641b20 =
       ((double)*(int *)(*(int *)(param_1 + -0x10) + 0x6c) *
       *(double *)(*(int *)(*(int *)(param_1 + -0x10) + 300) + 0x20)) /
       (_DAT_00641ad0 * _DAT_00641ad0) +
       1.0 / (_DAT_00641b10 * *(double *)(param_1 + -0x20) * *(double *)(param_1 + -0x20));
  fVar7 = _DAT_005da7f0/*ext 2.0*/ * (float10)3.141592653589793;
  fVar6 = (float10)_DAT_00641b20;
  fVar5 = (float10)_DAT_00641b10;
  _DAT_00641ae0 = *(double *)(*(int *)(param_1 + -0x10) + 0x118) / (dVar4 * dVar1);
  dVar1 = 1.0 / (1.0 / _DAT_00641b10 + 1.0 / _DAT_00641ae0);
  _DAT_00641af0 = *(double *)(*(int *)(param_1 + -0x10) + 0xc0) / SQRT(dVar1 / _DAT_00641b20);
  _DAT_00641b00 =
       1.0 / (SQRT(dVar1 / _DAT_00641b20) * *(double *)(*(int *)(param_1 + -0x10) + 0x90));
  if (*(int *)(param_1 + -0x68) != 0) {
    (**(code **)(param_1 + -0x68))
              ((double)((float10)1 /
                       (SQRT((float10)_DAT_00641b20 * (float10)dVar1) *
                       _DAT_005da7f0/*ext 2.0*/ * (float10)3.141592653589793)));
    (**(code **)(param_1 + -0x68))((double)((float10)1 / (SQRT(fVar6 * fVar5) * fVar7)));
  }
  return;
}


//==== 0045bd70 FUN_0045bd70  // in TfrmValueEditor

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined2 __register FUN_0045bd70(undefined2 param_1,int param_2)

{
  double *pdVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  char cVar5;
  undefined1 uVar6;
  byte bVar7;
  float10 fVar8;
  
  pdVar1 = (double *)(param_2 + 0x4b8);
  dVar4 = *pdVar1;
  dVar3 = *pdVar1;
  dVar2 = *pdVar1;
  uVar6 = 0;
  cVar5 = (char)param_1;
  if (cVar5 == '\0') {
    bVar7 = _DAT_005da840/*dbl 0.5*/ < dVar2 |
            (byte)((ushort)((ushort)(NAN(_DAT_005da840/*dbl 0.5*/) || NAN(dVar2)) << 10) >> 8) |
            (byte)((ushort)((ushort)(_DAT_005da840/*dbl 0.5*/ == dVar2) << 0xe) >> 8);
    if (((NAN(_DAT_005da840/*dbl 0.5*/) || NAN(dVar2)) == 0) &&
       (_DAT_005da840/*dbl 0.5*/ >= dVar2 && (_DAT_005da840/*dbl 0.5*/ == dVar2) == 0)) {
      uVar6 = 1;
    }
  }
  else {
    bVar7 = (byte)((ushort)param_1 >> 8);
    if (cVar5 == '\x01') {
      fVar8 = (float10)*pdVar1;
      bVar7 = _DAT_005da850/*ext 0.577 | flt -6308233.0*/ < fVar8 |
              (byte)((ushort)((ushort)(NAN(_DAT_005da850/*ext 0.577 | flt -6308233.0*/) || NAN(fVar8)) << 10) >> 8) |
              (byte)((ushort)((ushort)(_DAT_005da850/*ext 0.577 | flt -6308233.0*/ == fVar8) << 0xe) >> 8);
      if (((NAN(_DAT_005da850/*ext 0.577 | flt -6308233.0*/) || NAN(fVar8)) == 0) &&
         (_DAT_005da850/*ext 0.577 | flt -6308233.0*/ >= fVar8 && (_DAT_005da850/*ext 0.577 | flt -6308233.0*/ == fVar8) == 0)) {
        uVar6 = 1;
      }
    }
    else if (cVar5 == '\x02') {
      fVar8 = (float10)*pdVar1;
      bVar7 = _DAT_005da860/*ext 0.707106781188*/ < fVar8 |
              (byte)((ushort)((ushort)(NAN(_DAT_005da860/*ext 0.707106781188*/) || NAN(fVar8)) << 10) >> 8) |
              (byte)((ushort)((ushort)(_DAT_005da860/*ext 0.707106781188*/ == fVar8) << 0xe) >> 8);
      if (((NAN(_DAT_005da860/*ext 0.707106781188*/) || NAN(fVar8)) == 0) &&
         (_DAT_005da860/*ext 0.707106781188*/ >= fVar8 && (_DAT_005da860/*ext 0.707106781188*/ == fVar8) == 0)) {
        uVar6 = 1;
      }
    }
    else if (cVar5 == '\x03') {
      fVar8 = (float10)*pdVar1;
      bVar7 = _DAT_005da870/*ext 0.8 | flt -107374184.0*/ < fVar8 |
              (byte)((ushort)((ushort)(NAN(_DAT_005da870/*ext 0.8 | flt -107374184.0*/) || NAN(fVar8)) << 10) >> 8) |
              (byte)((ushort)((ushort)(_DAT_005da870/*ext 0.8 | flt -107374184.0*/ == fVar8) << 0xe) >> 8);
      if (((NAN(_DAT_005da870/*ext 0.8 | flt -107374184.0*/) || NAN(fVar8)) == 0) &&
         (_DAT_005da870/*ext 0.8 | flt -107374184.0*/ >= fVar8 && (_DAT_005da870/*ext 0.8 | flt -107374184.0*/ == fVar8) == 0)) {
        uVar6 = 1;
      }
    }
    else if (cVar5 == '\x04') {
      fVar8 = (float10)*pdVar1;
      bVar7 = _DAT_005da880/*ext 0.9*/ < fVar8 |
              (byte)((ushort)((ushort)(NAN(_DAT_005da880/*ext 0.9*/) || NAN(fVar8)) << 10) >> 8) |
              (byte)((ushort)((ushort)(_DAT_005da880/*ext 0.9*/ == fVar8) << 0xe) >> 8);
      if (((NAN(_DAT_005da880/*ext 0.9*/) || NAN(fVar8)) == 0) &&
         (_DAT_005da880/*ext 0.9*/ >= fVar8 && (_DAT_005da880/*ext 0.9*/ == fVar8) == 0)) {
        uVar6 = 1;
      }
    }
    else if (cVar5 == '\x05') {
      bVar7 = dVar3 < 1.0 | (byte)((ushort)((ushort)NAN(dVar3) << 10) >> 8) |
              (byte)((ushort)((ushort)(dVar3 == 1.0) << 0xe) >> 8);
      if ((NAN(dVar3) == 0) && (dVar3 < 1.0)) {
        uVar6 = 1;
      }
    }
    else if (cVar5 == '\x06') {
      fVar8 = (float10)*pdVar1;
      bVar7 = _DAT_005da890/*ext 1.1 | flt -107374184.0*/ < fVar8 |
              (byte)((ushort)((ushort)(NAN(_DAT_005da890/*ext 1.1 | flt -107374184.0*/) || NAN(fVar8)) << 10) >> 8) |
              (byte)((ushort)((ushort)(_DAT_005da890/*ext 1.1 | flt -107374184.0*/ == fVar8) << 0xe) >> 8);
      if (((NAN(_DAT_005da890/*ext 1.1 | flt -107374184.0*/) || NAN(fVar8)) == 0) &&
         (_DAT_005da890/*ext 1.1 | flt -107374184.0*/ >= fVar8 && (_DAT_005da890/*ext 1.1 | flt -107374184.0*/ == fVar8) == 0)) {
        uVar6 = 1;
      }
    }
    else if (cVar5 == '\a') {
      fVar8 = (float10)*pdVar1;
      bVar7 = _DAT_005da8a0/*ext 1.2*/ < fVar8 |
              (byte)((ushort)((ushort)(NAN(_DAT_005da8a0/*ext 1.2*/) || NAN(fVar8)) << 10) >> 8) |
              (byte)((ushort)((ushort)(_DAT_005da8a0/*ext 1.2*/ == fVar8) << 0xe) >> 8);
      if (((NAN(_DAT_005da8a0/*ext 1.2*/) || NAN(fVar8)) == 0) &&
         (_DAT_005da8a0/*ext 1.2*/ >= fVar8 && (_DAT_005da8a0/*ext 1.2*/ == fVar8) == 0)) {
        uVar6 = 1;
      }
    }
    else if (cVar5 == '\b') {
      bVar7 = _DAT_005da8b0/*dbl 1.5*/ < dVar4 |
              (byte)((ushort)((ushort)(NAN(_DAT_005da8b0/*dbl 1.5*/) || NAN(dVar4)) << 10) >> 8) |
              (byte)((ushort)((ushort)(_DAT_005da8b0/*dbl 1.5*/ == dVar4) << 0xe) >> 8);
      if (((NAN(_DAT_005da8b0/*dbl 1.5*/) || NAN(dVar4)) == 0) &&
         (_DAT_005da8b0/*dbl 1.5*/ >= dVar4 && (_DAT_005da8b0/*dbl 1.5*/ == dVar4) == 0)) {
        uVar6 = 1;
      }
    }
  }
  return CONCAT11(bVar7,uVar6);
}


//==== 0045bed0 FUN_0045bed0  // in TfrmValueEditor

uint __register FUN_0045bed0(undefined4 *param_1,int param_2)

{
  ushort uVar1;
  undefined2 uVar2;
  uint uVar3;
  uint uStack_2c;
  
  uVar1 = FUN_0045bd70((ushort)param_1 & 0xff00,param_2);
  uVar3 = (uint)uVar1;
  if ((char)uVar1 != '\0') {
    uVar3 = (**(code **)(*(int *)*param_1 + 0xa4))();
  }
  uVar1 = FUN_0045bd70((short)CONCAT31((int3)(uVar3 >> 8),1),param_2);
  uVar3 = (uint)uVar1;
  if ((char)uVar1 != '\0') {
    uVar3 = (**(code **)(*(int *)*param_1 + 0xa4))();
  }
  uVar1 = FUN_0045bd70((short)CONCAT31((int3)(uVar3 >> 8),2),param_2);
  uVar3 = (uint)uVar1;
  if ((char)uVar1 != '\0') {
    uVar3 = (**(code **)(*(int *)*param_1 + 0xa4))();
    uStack_2c = uVar3;
  }
  uVar1 = FUN_0045bd70((short)CONCAT31((int3)(uVar3 >> 8),3),param_2);
  uVar3 = (uint)uVar1;
  if ((char)uVar1 != '\0') {
    uVar3 = (**(code **)(*(int *)*param_1 + 0xa4))();
  }
  uVar1 = FUN_0045bd70((short)CONCAT31((int3)(uVar3 >> 8),4),param_2);
  uVar3 = (uint)uVar1;
  if ((char)uVar1 != '\0') {
    uVar3 = (**(code **)(*(int *)*param_1 + 0xa4))();
  }
  uVar1 = FUN_0045bd70((short)CONCAT31((int3)(uVar3 >> 8),5),param_2);
  uVar3 = (uint)uVar1;
  if ((char)uVar1 != '\0') {
    uVar3 = (**(code **)(*(int *)*param_1 + 0xa4))();
  }
  uVar1 = FUN_0045bd70((short)CONCAT31((int3)(uVar3 >> 8),6),param_2);
  uVar3 = (uint)uVar1;
  if ((char)uVar1 != '\0') {
    uVar3 = (**(code **)(*(int *)*param_1 + 0xa4))();
  }
  uVar1 = FUN_0045bd70((short)CONCAT31((int3)(uVar3 >> 8),7),param_2);
  uVar3 = (uint)uVar1;
  if ((char)uVar1 != '\0') {
    uVar3 = (**(code **)(*(int *)*param_1 + 0xa4))();
  }
  uVar2 = FUN_0045bd70((short)CONCAT31((int3)(uVar3 >> 8),8),param_2);
  if ((char)uVar2 != '\0') {
    (**(code **)(*(int *)*param_1 + 0xa4))();
  }
  return uStack_2c;
}


//==== 0045c020 FUN_0045c020  // in TfrmValueEditor

undefined1 __register FUN_0045c020(byte *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 extraout_ECX;
  undefined1 unaff_BL;
  undefined8 uVar3;
  undefined1 uVar4;
  undefined1 local_2c [24];
  undefined4 local_14 [3];
  byte *local_8;
  
  local_8 = param_1;
  uVar4 = unaff_BL;
  FUN_00409020((int)param_1);
  uVar3 = FUN_0040db40(1,local_2c,local_14);
  iVar1 = FUN_0040f650((undefined4 *)uVar3,(int)((ulonglong)uVar3 >> 0x20),extraout_ECX,uVar4);
  if (iVar1 == 0) {
    unaff_BL = 8;
    iVar2 = FUN_00409b10(local_8,(byte *)"0.500 Critically damped");
    if (iVar2 == 0) {
      unaff_BL = 0;
    }
    else {
      iVar2 = FUN_00409b10(local_8,(byte *)"0.577 Max flat delay response");
      if (iVar2 == 0) {
        unaff_BL = 1;
      }
      else {
        iVar2 = FUN_00409b10(local_8,(byte *)"0.707 Max flat amplitude response");
        if (iVar2 == 0) {
          unaff_BL = 2;
        }
        else {
          iVar2 = FUN_00409b10(local_8,(byte *)"0.800 Equal ripple response");
          if (iVar2 == 0) {
            unaff_BL = 3;
          }
          else {
            iVar2 = FUN_00409b10(local_8,(byte *)"0.900 Equal ripple response");
            if (iVar2 == 0) {
              unaff_BL = 4;
            }
            else {
              iVar2 = FUN_00409b10(local_8,(byte *)"1.000 Equal ripple response");
              if (iVar2 == 0) {
                unaff_BL = 5;
              }
              else {
                iVar2 = FUN_00409b10(local_8,(byte *)"1.100 Equal ripple response");
                if (iVar2 == 0) {
                  unaff_BL = 6;
                }
                else {
                  iVar2 = FUN_00409b10(local_8,(byte *)"1.200 Equal ripple response");
                  if (iVar2 == 0) {
                    unaff_BL = 7;
                  }
                  else {
                    iVar2 = FUN_00409b10(local_8,(byte *)"1.500 Equal ripple response");
                    if (iVar2 == 0) {
                      unaff_BL = 8;
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  FUN_0040ddc0();
  FUN_00403e80((int *)&local_8);
  if (iVar1 != 0) {
    FUN_0040def0();
  }
  return unaff_BL;
}


//==== 0045c140 FUN_0045c140  // in TfrmValueEditor

void __register FUN_0045c140(char param_1,int param_2,int param_3)

{
  double dVar1;
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  undefined8 local_1c;
  
  if (param_1 == '\0') {
    local_1c = (double)CONCAT44(DAT_005da844,DAT_005da840);
  }
  else if (param_1 == '\x01') {
    local_1c = (double)CONCAT44(DAT_005daa2c,DAT_005daa28);
  }
  else if (param_1 == '\x02') {
    local_1c = (double)CONCAT44(DAT_005daa34,DAT_005daa30);
  }
  else if (param_1 == '\x03') {
    local_1c = (double)CONCAT44(DAT_005daa3c,DAT_005daa38);
  }
  else if (param_1 == '\x04') {
    local_1c = (double)CONCAT44(DAT_005daa44,DAT_005daa40);
  }
  else if (param_1 == '\x05') {
    local_1c = 1.0;
  }
  else if (param_1 == '\x06') {
    local_1c = (double)CONCAT44(DAT_005daa4c,DAT_005daa48);
  }
  else if (param_1 == '\a') {
    local_1c = (double)CONCAT44(DAT_005daa54,DAT_005daa50);
  }
  else if (param_1 == '\b') {
    local_1c = (double)CONCAT44(DAT_005da8b4,DAT_005da8b0);
  }
  dVar1 = local_1c /
          (1.0 / (1.0 / *(double *)(param_3 + 0x90) + 1.0 / *(double *)(param_2 + 0x4b8)));
  dVar1 = *(double *)(param_2 + 0x4b0) / (dVar1 * dVar1 - 1.0);
  FUN_00468600(param_3,*(undefined4 *)(param_2 + 0x4bc),param_3,SUB84(dVar1,0),
               (int)((ulonglong)dVar1 >> 0x20));
  dVar1 = *(double *)(param_2 + 0x4d0) * 1.0;
  FUN_00468180(param_3,extraout_EDX,extraout_ECX,SUB84(dVar1,0),(int)((ulonglong)dVar1 >> 0x20));
  return;
}


//==== 0045c2a0 FUN_0045c2a0  // in TfrmValueEditor

undefined1 __register FUN_0045c2a0(char param_1,int param_2)

{
  int *piVar1;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 extraout_ECX_03;
  undefined4 extraout_ECX_04;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  undefined4 extraout_EDX_02;
  undefined4 extraout_EDX_03;
  undefined4 extraout_EDX_04;
  undefined1 uVar2;
  undefined8 local_44;
  double local_3c;
  double local_34;
  double local_2c;
  undefined4 local_1c;
  undefined4 local_18;
  
  piVar1 = FUN_00468760((int *)&TBox_VMT,1);
  FUN_004682d0((int)piVar1,extraout_EDX,extraout_ECX,DAT_005daa58,DAT_005daa5c);
  FUN_004683f0((int)piVar1,extraout_EDX_00,extraout_ECX_00,DAT_005daa60,DAT_005daa64);
  FUN_004682a0((int)piVar1,extraout_EDX_01,extraout_ECX_01,DAT_005daa58,DAT_005daa5c);
  FUN_00468450((int)piVar1,extraout_EDX_02,extraout_ECX_02,DAT_005daa58,DAT_005daa5c);
  FUN_004683c0((int)piVar1,extraout_EDX_03,extraout_ECX_03,DAT_005daa60,DAT_005daa64);
  FUN_00468360((int)piVar1,extraout_EDX_04,extraout_ECX_04,DAT_005daa58,DAT_005daa5c);
  local_1c = DAT_005daa68;
  local_18 = DAT_005daa6c;
  FUN_0045c4a0(param_1,param_2,(int)piVar1,&local_44);
  if (((local_3c <= 0.0) || (local_34 <= 0.0)) || (local_2c <= 0.0)) {
    uVar2 = 0;
  }
  else {
    uVar2 = 1;
  }
  FUN_0040d020(piVar1);
  return uVar2;
}


//==== 0045c3a0 FUN_0045c3a0  // in TfrmValueEditor

undefined4 __register FUN_0045c3a0(undefined4 *param_1,int param_2)

{
  char cVar1;
  
  cVar1 = FUN_0045c2a0('\0',param_2);
  if (cVar1 != '\0') {
    (**(code **)(*(int *)*param_1 + 0xa4))();
  }
  cVar1 = FUN_0045c2a0('\x01',param_2);
  if (cVar1 != '\0') {
    (**(code **)(*(int *)*param_1 + 0xa4))();
  }
  cVar1 = FUN_0045c2a0('\x02',param_2);
  if (cVar1 != '\0') {
    (**(code **)(*(int *)*param_1 + 0xa4))();
  }
  cVar1 = FUN_0045c2a0('\x03',param_2);
  if (cVar1 != '\0') {
    (**(code **)(*(int *)*param_1 + 0xa4))();
  }
  cVar1 = FUN_0045c2a0('\x04',param_2);
  if (cVar1 != '\0') {
    (**(code **)(*(int *)*param_1 + 0xa4))();
  }
  cVar1 = FUN_0045c2a0('\x05',param_2);
  if (cVar1 != '\0') {
    (**(code **)(*(int *)*param_1 + 0xa4))();
  }
  cVar1 = FUN_0045c2a0('\x06',param_2);
  if (cVar1 != '\0') {
    (**(code **)(*(int *)*param_1 + 0xa4))();
  }
  cVar1 = FUN_0045c2a0('\a',param_2);
  if (cVar1 != '\0') {
    (**(code **)(*(int *)*param_1 + 0xa4))();
  }
  return 0;
}


//==== 0045c4a0 FUN_0045c4a0  // in TfrmValueEditor

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __register FUN_0045c4a0(char param_1,int param_2,int param_3,undefined8 *param_4)

{
  double dVar1;
  double dVar2;
  double dVar3;
  float10 fVar4;
  undefined4 local_14;
  undefined4 uStack_10;
  
  dVar3 = *(double *)(param_2 + 0x4b8);
  dVar1 = *(double *)(param_3 + 0x88);
  dVar2 = *(double *)(param_3 + 0x90);
  local_14 = DAT_005dac40;
  uStack_10 = DAT_005dac44;
  if (param_1 == '\0') {
  }
  else if (param_1 == '\x01') {
    local_14 = DAT_005dac48;
    uStack_10 = DAT_005dac4c;
  }
  else if (param_1 == '\x02') {
    local_14 = DAT_005dac50;
    uStack_10 = DAT_005dac54;
  }
  else if (param_1 == '\x03') {
    local_14 = DAT_005dac58;
    uStack_10 = DAT_005dac5c;
  }
  else if (param_1 == '\x04') {
  }
  else if (param_1 == '\x05') {
    local_14 = DAT_005dac48;
    uStack_10 = DAT_005dac4c;
  }
  else if (param_1 == '\x06') {
    local_14 = DAT_005dac50;
    uStack_10 = DAT_005dac54;
  }
  else if (param_1 == '\a') {
    local_14 = DAT_005dac58;
    uStack_10 = DAT_005dac5c;
  }
  *param_4 = 0;
  fVar4 = FUN_0055fa30();
  param_4[1] = (double)((float10)1 /
                       (fVar4 * (float10)(double)CONCAT44(DAT_005dac74,DAT_005dac70) *
                       (float10)(double)CONCAT44(uStack_10,local_14))) /
               (1.0 / (1.0 / dVar2 + 1.0 / dVar1 + 1.0 / dVar3));
  fVar4 = FUN_0055fa30();
  param_4[2] = (double)(fVar4 - (float10)1);
  fVar4 = FUN_0055fa30();
  param_4[3] = (double)fVar4;
  return;
}


//==== 0045c6b0 FUN_0045c6b0  // in TfrmValueEditor

void __register FUN_0045c6b0(char param_1,int param_2,int param_3)

{
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  undefined8 local_2c;
  double local_24;
  double local_1c;
  double local_14;
  undefined4 local_c;
  undefined4 uStack_8;
  
  FUN_0045c4a0(param_1,param_2,param_3,&local_2c);
  local_c = *(undefined4 *)(param_2 + 0x4b0);
  uStack_8 = *(undefined4 *)(param_2 + 0x4b4);
  local_14 = *(double *)(param_2 + 0x4b0) / local_14;
  FUN_004685d0(param_3,extraout_EDX,extraout_ECX,SUB84(local_14,0),
               (int)((ulonglong)local_14 >> 0x20));
  local_1c = (double)CONCAT44(uStack_8,local_c) / local_1c;
  FUN_00468600(param_3,extraout_EDX_00,extraout_ECX_00,SUB84(local_1c,0),
               (int)((ulonglong)local_1c >> 0x20));
  local_24 = local_24 * *(double *)(param_2 + 0x4d0);
  FUN_00468150(param_3,extraout_EDX_01,extraout_ECX_01,SUB84(local_24,0),
               (int)((ulonglong)local_24 >> 0x20));
  return;
}


//==== 0045c730 FUN_0045c730  // in TfrmValueEditor

undefined1 __register FUN_0045c730(byte *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 extraout_ECX;
  undefined1 unaff_BL;
  undefined8 uVar3;
  undefined1 uVar4;
  undefined1 local_2c [24];
  undefined4 local_14 [3];
  byte *local_8;
  
  local_8 = param_1;
  uVar4 = unaff_BL;
  FUN_00409020((int)param_1);
  uVar3 = FUN_0040db40(1,local_2c,local_14);
  iVar1 = FUN_0040f650((undefined4 *)uVar3,(int)((ulonglong)uVar3 >> 0x20),extraout_ECX,uVar4);
  if (iVar1 == 0) {
    unaff_BL = 0;
    iVar2 = FUN_00409b10(local_8,(byte *)"0.00 dB passband ripple, 0 dB passband gain");
    if (iVar2 == 0) {
      unaff_BL = 0;
    }
    else {
      iVar2 = FUN_00409b10(local_8,(byte *)"0.35 dB passband ripple, 0 dB passband gain");
      if (iVar2 == 0) {
        unaff_BL = 1;
      }
      else {
        iVar2 = FUN_00409b10(local_8,(byte *)"1.25 dB passband ripple, 0 dB passband gain");
        if (iVar2 == 0) {
          unaff_BL = 2;
        }
        else {
          iVar2 = FUN_00409b10(local_8,(byte *)"2.70 dB passband ripple, 0 dB passband gain");
          if (iVar2 == 0) {
            unaff_BL = 3;
          }
          else {
            iVar2 = FUN_00409b10(local_8,(byte *)"0.00 dB passband ripple, -3 dB passband gain");
            if (iVar2 == 0) {
              unaff_BL = 4;
            }
            else {
              iVar2 = FUN_00409b10(local_8,(byte *)"0.35 dB passband ripple, -3 dB passband gain");
              if (iVar2 == 0) {
                unaff_BL = 5;
              }
              else {
                iVar2 = FUN_00409b10(local_8,(byte *)"1.25 dB passband ripple, -3 dB passband gain")
                ;
                if (iVar2 == 0) {
                  unaff_BL = 6;
                }
                else {
                  iVar2 = FUN_00409b10(local_8,(byte *)
                                               "2.70 dB passband ripple, -3 dB passband gain");
                  if (iVar2 == 0) {
                    unaff_BL = 7;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  FUN_0040ddc0();
  FUN_00403e80((int *)&local_8);
  if (iVar1 != 0) {
    FUN_0040def0();
  }
  return unaff_BL;
}


//==== 0045c830 FUN_0045c830  // in TfrmValueEditor

void __register FUN_0045c830(int *param_1,int param_2)

{
  param_1[0x130] = param_2;
  (**(code **)(*param_1 + 0xec))();
  StartNow((int)param_1);
  return;
}


//==== 0045c850 btnCancelClick  // in TfrmFilterEditor

void __register btnCancelClick(int *param_1)

{
  if ((char)param_1[0x131] != '\0') {
    FUN_0048afc0(param_1 + 0x12e);
  }
  FUN_0043d940(param_1);
  return;
}


//==== 0045c870 StartNow  // in TfrmFilterEditor

void __register StartNow(int param_1)

{
  int *piVar1;
  int iVar2;
  
  *(undefined1 *)(param_1 + 0x4b4) = 1;
  (**(code **)(**(int **)(param_1 + 0x49c/*cbType*/) + 0x4c4))();
  if (*(int *)(param_1 + 0x4b8) == 0) {
    piVar1 = FUN_0046dde0(0,*(int *)(param_1 + 0x4c0));
    *(int **)(param_1 + 0x4b8) = piVar1;
    (**(code **)(**(int **)(param_1 + 0x464/*btnAdd*/) + 0xec))();
    FUN_00430850(*(int **)(param_1 + 0x468/*btnCancel*/),(byte *)"Cancel");
    (**(code **)(**(int **)(param_1 + 0x49c/*cbType*/) + 0x220))();
    *(undefined1 *)(param_1 + 0x4c4) = 1;
  }
  else {
    *(undefined1 *)(param_1 + 0x4c4) = 0;
    (**(code **)(**(int **)(param_1 + 0x464/*btnAdd*/) + 0xec))();
    (**(code **)(**(int **)(param_1 + 0x49c/*cbType*/) + 0x220))();
    FUN_00430850(*(int **)(param_1 + 0x468/*btnCancel*/),(byte *)"Close");
  }
  iVar2 = -1;
  do {
    iVar2 = iVar2 + 1;
    (**(code **)(**(int **)(param_1 + 0x49c/*cbType*/) + 0x4c0))();
  } while (iVar2 < 7);
  SetLabels(param_1);
  (**(code **)(**(int **)(param_1 + 0x49c/*cbType*/) + 0x4a4/*edPar1*/))();
  (**(code **)(**(int **)(param_1 + 0x4a0/*cbSubType*/) + 0x4a4/*edPar1*/))();
  FUN_0045d010(param_1,0);
  *(undefined1 *)(param_1 + 0x4b4) = 0;
  return;
}


//==== 0045c9c0 SetLabels  // in TfrmFilterEditor

void __register SetLabels(int param_1)

{
  int iVar1;
  
  (**(code **)(**(int **)(param_1 + 0x4a0/*cbSubType*/) + 0x4c4))();
  iVar1 = (**(code **)(**(int **)(*(int *)(param_1 + 0x4b8) + 0x14) + 0x80))();
  if (iVar1 < 1) {
    (**(code **)(**(int **)(param_1 + 0x498/*lblSubType*/) + 0xec))();
    (**(code **)(**(int **)(param_1 + 0x4a0/*cbSubType*/) + 0xec))();
  }
  else {
    (**(code **)(**(int **)(*(int *)(param_1 + 0x4a0/*cbSubType*/) + 0x36c) + 0xac))();
    (**(code **)(**(int **)(param_1 + 0x4a0/*cbSubType*/) + 0x4a4/*edPar1*/))();
    (**(code **)(**(int **)(param_1 + 0x498/*lblSubType*/) + 0xec))();
    (**(code **)(**(int **)(param_1 + 0x4a0/*cbSubType*/) + 0xec))();
  }
  FUN_00469ac0(*(int *)(param_1 + 0x4bc));
  iVar1 = FUN_00474270(*(int *)(*(int *)(param_1 + 0x4b8) + 0x10));
  if (0 < iVar1) {
    iVar1 = FUN_00474130(*(int *)(*(int *)(param_1 + 0x4b8) + 0x10),0);
    FUN_00469d20(*(int *)(param_1 + 0x4bc),*(int *)(param_1 + 0x4a4/*edPar1*/),*(int *)(iVar1 + 4),0);
    FUN_00430850(*(int **)(param_1 + 0x474/*lblPar1*/),*(byte **)(iVar1 + 8));
    FUN_00430850(*(int **)(param_1 + 0x484/*lblPar1Unit*/),*(byte **)(iVar1 + 0xc));
  }
  FUN_00474270(*(int *)(*(int *)(param_1 + 0x4b8) + 0x10));
  FUN_0045cec0(param_1,0);
  iVar1 = FUN_00474270(*(int *)(*(int *)(param_1 + 0x4b8) + 0x10));
  if (1 < iVar1) {
    iVar1 = FUN_00474130(*(int *)(*(int *)(param_1 + 0x4b8) + 0x10),1);
    FUN_00469d20(*(int *)(param_1 + 0x4bc),*(int *)(param_1 + 0x4a8/*edPar2*/),*(int *)(iVar1 + 4),0);
    FUN_00430850(*(int **)(param_1 + 0x478/*lblPar2*/),*(byte **)(iVar1 + 8));
    FUN_00430850(*(int **)(param_1 + 0x488/*lblPar2Unit*/),*(byte **)(iVar1 + 0xc));
  }
  FUN_00474270(*(int *)(*(int *)(param_1 + 0x4b8) + 0x10));
  FUN_0045cec0(param_1,1);
  iVar1 = FUN_00474270(*(int *)(*(int *)(param_1 + 0x4b8) + 0x10));
  if (2 < iVar1) {
    iVar1 = FUN_00474130(*(int *)(*(int *)(param_1 + 0x4b8) + 0x10),2);
    FUN_00469d20(*(int *)(param_1 + 0x4bc),*(int *)(param_1 + 0x4ac/*edPar3*/),*(int *)(iVar1 + 4),0);
    FUN_00430850(*(int **)(param_1 + 0x47c/*lblPar3*/),*(byte **)(iVar1 + 8));
    FUN_00430850(*(int **)(param_1 + 0x48c/*lblPar3Unit*/),*(byte **)(iVar1 + 0xc));
  }
  FUN_00474270(*(int *)(*(int *)(param_1 + 0x4b8) + 0x10));
  FUN_0045cec0(param_1,2);
  iVar1 = FUN_00474270(*(int *)(*(int *)(param_1 + 0x4b8) + 0x10));
  if (3 < iVar1) {
    iVar1 = FUN_00474130(*(int *)(*(int *)(param_1 + 0x4b8) + 0x10),3);
    FUN_00469d20(*(int *)(param_1 + 0x4bc),*(int *)(param_1 + 0x4b0/*edPar4*/),*(int *)(iVar1 + 4),0);
    FUN_00430850(*(int **)(param_1 + 0x480/*lblPar4*/),*(byte **)(iVar1 + 8));
    FUN_00430850(*(int **)(param_1 + 0x490/*lblPar4Unit*/),*(byte **)(iVar1 + 0xc));
  }
  FUN_00474270(*(int *)(*(int *)(param_1 + 0x4b8) + 0x10));
  FUN_0045cec0(param_1,3);
  FUN_0046a220(*(int *)(param_1 + 0x4bc),'\x01');
  return;
}


//==== 0045cc90 btnAddClick  // in TfrmFilterEditor

void __register btnAddClick(int *param_1)

{
  ApplyChanges((int)param_1);
  FUN_0043d940(param_1);
  return;
}


//==== 0045ccb0 ApplyChanges  // in TfrmFilterEditor

void __register ApplyChanges(int param_1)

{
  if (*(char *)(param_1 + 0x4b4) == '\0') {
    FUN_00469f80(*(int *)(param_1 + 0x4bc));
    (**(code **)(**(int **)(param_1 + 0x4b8) + 0x78))();
    if (*(char *)(param_1 + 0x4c4) != '\0') {
      FUN_004d3ea0(*(int **)(*(int *)(param_1 + 0x4c0) + 0x1c),*(int *)(param_1 + 0x4b8));
    }
    if (*(char *)(param_1 + 0x4b5) != '\0') {
      FUN_004633d0(*(int *)(param_1 + 0x4c0),'\x01');
    }
    FUN_00463c30(*(int *)(DAT_006415e0 + 0x590));
    (**(code **)(**(int **)(DAT_006415e0 + 0x598) + 0x2fc))();
  }
  return;
}


//==== 0045cd40 edPar1Change  // in TfrmFilterEditor

void __register edPar1Change(int param_1)

{
  FUN_0045d010(param_1,1);
  if (*(char *)(param_1 + 0x4c4) == '\0') {
    ApplyChanges(param_1);
  }
  return;
}


//==== 0045cd60 edPar2Change  // in TfrmFilterEditor

void __register edPar2Change(int param_1)

{
  FUN_0045d010(param_1,1);
  if (*(char *)(param_1 + 0x4c4) == '\0') {
    ApplyChanges(param_1);
  }
  return;
}


//==== 0045cd80 edPar3Change  // in TfrmFilterEditor

void __register edPar3Change(int param_1)

{
  FUN_0045d010(param_1,1);
  if (*(char *)(param_1 + 0x4c4) == '\0') {
    ApplyChanges(param_1);
  }
  return;
}


//==== 0045cda0 edPar4Change  // in TfrmFilterEditor

void __register edPar4Change(int param_1)

{
  FUN_0045d010(param_1,1);
  if (*(char *)(param_1 + 0x4c4) == '\0') {
    ApplyChanges(param_1);
  }
  return;
}


//==== 0045cdc0 FormCreate  // in TfrmFilterEditor

void __register FormCreate(int *param_1)

{
  int *piVar1;
  
  FUN_004711c0(param_1,0x60);
  piVar1 = FUN_00469db0((int *)&TUnitHelper_VMT,1);
  param_1[0x12f] = (int)piVar1;
  *(undefined1 *)(param_1 + 0x12d) = 1;
  return;
}


//==== 0045cdf0 FormDestroy  // in TfrmFilterEditor

void __register FormDestroy(int param_1)

{
  FUN_0040d020(*(int **)(param_1 + 0x4bc));
  return;
}


//==== 0045ce00 cbTypeChange  // in TfrmFilterEditor

void __register cbTypeChange(int param_1)

{
  int iVar1;
  int *piVar2;
  
  FUN_0045d010(param_1,1);
  if (*(char *)(param_1 + 0x4c4) != '\0') {
    FUN_0048afc0((undefined4 *)(param_1 + 0x4b8));
    iVar1 = (**(code **)(**(int **)(param_1 + 0x49c/*cbType*/) + 0x490/*lblPar4Unit*/))();
    piVar2 = FUN_0046dde0(iVar1,*(int *)(param_1 + 0x4c0));
    *(int **)(param_1 + 0x4b8) = piVar2;
    SetLabels(param_1);
  }
  return;
}


//==== 0045ce50 cbSubTypeChange  // in TfrmFilterEditor

void __register cbSubTypeChange(int param_1)

{
  int iVar1;
  
  FUN_0045d010(param_1,1);
  iVar1 = (**(code **)(**(int **)(param_1 + 0x4a0/*cbSubType*/) + 0x490/*lblPar4Unit*/))();
  FUN_0046df50(*(int *)(param_1 + 0x4b8),iVar1);
  if (*(char *)(param_1 + 0x4c4) == '\0') {
    ApplyChanges(param_1);
  }
  return;
}


//==== 0045ce90 btnApplyClick  // in TfrmFilterEditor

void __register btnApplyClick(int param_1)

{
  ApplyChanges(param_1);
  return;
}


//==== 0045cea0 FormClose  // in TfrmFilterEditor

void __register FormClose(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  *param_3 = 2;
  DAT_00641c00 = 0;
  return;
}


//==== 0045cec0 FUN_0045cec0  // in TfrmFilterEditor

void __register FUN_0045cec0(int param_1,int param_2)

{
  if (-1 < param_2) {
    if (param_2 == 0) {
      (**(code **)(**(int **)(param_1 + 0x4a4/*edPar1*/) + 0xec))();
      (**(code **)(**(int **)(param_1 + 0x474/*lblPar1*/) + 0xec))();
      (**(code **)(**(int **)(param_1 + 0x484/*lblPar1Unit*/) + 0xec))();
    }
    else if (param_2 == 1) {
      (**(code **)(**(int **)(param_1 + 0x4a8/*edPar2*/) + 0xec))();
      (**(code **)(**(int **)(param_1 + 0x478/*lblPar2*/) + 0xec))();
      (**(code **)(**(int **)(param_1 + 0x488/*lblPar2Unit*/) + 0xec))();
    }
    else if (param_2 == 2) {
      (**(code **)(**(int **)(param_1 + 0x4ac/*edPar3*/) + 0xec))();
      (**(code **)(**(int **)(param_1 + 0x47c/*lblPar3*/) + 0xec))();
      (**(code **)(**(int **)(param_1 + 0x48c/*lblPar3Unit*/) + 0xec))();
    }
    else if (param_2 == 3) {
      (**(code **)(**(int **)(param_1 + 0x4b0/*edPar4*/) + 0xec))();
      (**(code **)(**(int **)(param_1 + 0x480/*lblPar4*/) + 0xec))();
      (**(code **)(**(int **)(param_1 + 0x490/*lblPar4Unit*/) + 0xec))();
    }
  }
  return;
}


//==== 0045d010 FUN_0045d010  // in TfrmFilterEditor

void __register FUN_0045d010(int param_1,undefined1 param_2)

{
  *(undefined1 *)(param_1 + 0x4b5) = param_2;
  return;
}


//==== 0045d060 FUN_0045d060  // in TfrmFilterEditor

void __register FUN_0045d060(int param_1,undefined8 *param_2)

{
  int iVar1;
  
  FUN_0045d0a0(param_1,param_2);
  if (-1 < param_1) {
    iVar1 = -1;
    do {
      iVar1 = iVar1 + 1;
      param_2[iVar1] = 0;
    } while (iVar1 < param_1);
  }
  param_2[param_1] = 0x3ff0000000000000;
  *param_2 = 0;
  *(int *)(param_2 + 0x16) = param_1;
  return;
}


//==== 0045d0a0 FUN_0045d0a0  // in TfrmFilterEditor

void __register FUN_0045d0a0(int param_1,undefined8 *param_2)

{
  if (0 < param_1) {
    if (param_1 == 1) {
      *param_2 = 0x3ff0000000000000;
      *(undefined4 *)(param_2 + 0x16) = 0;
      param_2[0xc] = 0x3ff0000000000000;
      param_2[0xb] = 0x3ff0000000000000;
      *(undefined4 *)((int)param_2 + 0xb4) = 1;
    }
    else if (param_1 == 2) {
      *param_2 = 0x3ff0000000000000;
      *(undefined4 *)(param_2 + 0x16) = 0;
      param_2[0xd] = 0x3ff0000000000000;
      *(undefined4 *)(param_2 + 0xc) = DAT_005dc280;
      *(undefined4 *)((int)param_2 + 100) = DAT_005dc284;
      param_2[0xb] = 0x3ff0000000000000;
      *(undefined4 *)((int)param_2 + 0xb4) = 2;
    }
    else if (param_1 == 3) {
      *param_2 = 0x3ff0000000000000;
      *(undefined4 *)(param_2 + 0x16) = 0;
      param_2[0xe] = 0x3ff0000000000000;
      *(undefined4 *)(param_2 + 0xd) = DAT_005dc288;
      *(undefined4 *)((int)param_2 + 0x6c) = DAT_005dc28c;
      *(undefined4 *)(param_2 + 0xc) = DAT_005dc290;
      *(undefined4 *)((int)param_2 + 100) = DAT_005dc294;
      param_2[0xb] = 0x3ff0000000000000;
      *(undefined4 *)((int)param_2 + 0xb4) = 3;
    }
    else if (param_1 == 4) {
      *param_2 = 0x3ff0000000000000;
      *(undefined4 *)(param_2 + 0x16) = 0;
      param_2[0xf] = 0x3ff0000000000000;
      *(undefined4 *)(param_2 + 0xe) = DAT_005dc298;
      *(undefined4 *)((int)param_2 + 0x74) = DAT_005dc29c;
      *(undefined4 *)(param_2 + 0xd) = DAT_005dc2a0;
      *(undefined4 *)((int)param_2 + 0x6c) = DAT_005dc2a4;
      *(undefined4 *)(param_2 + 0xc) = DAT_005dc2a8;
      *(undefined4 *)((int)param_2 + 100) = DAT_005dc2ac;
      param_2[0xb] = 0x3ff0000000000000;
      *(undefined4 *)((int)param_2 + 0xb4) = 4;
    }
    else if (param_1 == 5) {
      *param_2 = 0x3ff0000000000000;
      *(undefined4 *)(param_2 + 0x16) = 0;
      param_2[0x10] = 0x3ff0000000000000;
      *(undefined4 *)(param_2 + 0xf) = DAT_005dc2b0;
      *(undefined4 *)((int)param_2 + 0x7c) = DAT_005dc2b4;
      *(undefined4 *)(param_2 + 0xe) = DAT_005dc2b8;
      *(undefined4 *)((int)param_2 + 0x74) = DAT_005dc2bc;
      *(undefined4 *)(param_2 + 0xd) = DAT_005dc2c0;
      *(undefined4 *)((int)param_2 + 0x6c) = DAT_005dc2c4;
      *(undefined4 *)(param_2 + 0xc) = DAT_005dc2c8;
      *(undefined4 *)((int)param_2 + 100) = DAT_005dc2cc;
      param_2[0xb] = 0x3ff0000000000000;
      *(undefined4 *)((int)param_2 + 0xb4) = 5;
    }
    else if (param_1 == 6) {
      *param_2 = 0x3ff0000000000000;
      *(undefined4 *)(param_2 + 0x16) = 0;
      param_2[0x11] = 0x3ff0000000000000;
      *(undefined4 *)(param_2 + 0x10) = DAT_005dc2d0;
      *(undefined4 *)((int)param_2 + 0x84) = DAT_005dc2d4;
      *(undefined4 *)(param_2 + 0xf) = DAT_005dc2d8;
      *(undefined4 *)((int)param_2 + 0x7c) = DAT_005dc2dc;
      *(undefined4 *)(param_2 + 0xe) = DAT_005dc2e0;
      *(undefined4 *)((int)param_2 + 0x74) = DAT_005dc2e4;
      *(undefined4 *)(param_2 + 0xd) = DAT_005dc2e8;
      *(undefined4 *)((int)param_2 + 0x6c) = DAT_005dc2ec;
      *(undefined4 *)(param_2 + 0xc) = DAT_005dc2f0;
      *(undefined4 *)((int)param_2 + 100) = DAT_005dc2f4;
      param_2[0xb] = 0x3ff0000000000000;
      *(undefined4 *)((int)param_2 + 0xb4) = 6;
    }
    else if (param_1 == 7) {
      *param_2 = 0x3ff0000000000000;
      *(undefined4 *)(param_2 + 0x16) = 0;
      param_2[0x12] = 0x3ff0000000000000;
      *(undefined4 *)(param_2 + 0x11) = DAT_005dc2f8;
      *(undefined4 *)((int)param_2 + 0x8c) = DAT_005dc2fc;
      *(undefined4 *)(param_2 + 0x10) = DAT_005dc300;
      *(undefined4 *)((int)param_2 + 0x84) = DAT_005dc304;
      *(undefined4 *)(param_2 + 0xf) = DAT_005dc308;
      *(undefined4 *)((int)param_2 + 0x7c) = DAT_005dc30c;
      *(undefined4 *)(param_2 + 0xe) = DAT_005dc310;
      *(undefined4 *)((int)param_2 + 0x74) = DAT_005dc314;
      *(undefined4 *)(param_2 + 0xd) = DAT_005dc318;
      *(undefined4 *)((int)param_2 + 0x6c) = DAT_005dc31c;
      *(undefined4 *)(param_2 + 0xc) = DAT_005dc320;
      *(undefined4 *)((int)param_2 + 100) = DAT_005dc324;
      param_2[0xb] = 0x3ff0000000000000;
      *(undefined4 *)((int)param_2 + 0xb4) = 7;
    }
    else if (param_1 == 8) {
      *param_2 = 0x3ff0000000000000;
      *(undefined4 *)(param_2 + 0x16) = 0;
      param_2[0x13] = 0x3ff0000000000000;
      *(undefined4 *)(param_2 + 0x12) = DAT_005dc328;
      *(undefined4 *)((int)param_2 + 0x94) = DAT_005dc32c;
      *(undefined4 *)(param_2 + 0x11) = DAT_005dc330;
      *(undefined4 *)((int)param_2 + 0x8c) = DAT_005dc334;
      *(undefined4 *)(param_2 + 0x10) = DAT_005dc338;
      *(undefined4 *)((int)param_2 + 0x84) = DAT_005dc33c;
      *(undefined4 *)(param_2 + 0xf) = DAT_005dc340;
      *(undefined4 *)((int)param_2 + 0x7c) = DAT_005dc344;
      *(undefined4 *)(param_2 + 0xe) = DAT_005dc348;
      *(undefined4 *)((int)param_2 + 0x74) = DAT_005dc34c;
      *(undefined4 *)(param_2 + 0xd) = DAT_005dc350;
      *(undefined4 *)((int)param_2 + 0x6c) = DAT_005dc354;
      *(undefined4 *)(param_2 + 0xc) = DAT_005dc358;
      *(undefined4 *)((int)param_2 + 100) = DAT_005dc35c;
      param_2[0xb] = 0x3ff0000000000000;
      *(undefined4 *)((int)param_2 + 0xb4) = 8;
    }
    else if (param_1 == 9) {
      *param_2 = 0x3ff0000000000000;
      *(undefined4 *)(param_2 + 0x16) = 0;
      param_2[0x14] = 0x3ff0000000000000;
      *(undefined4 *)(param_2 + 0x13) = DAT_005dc360;
      *(undefined4 *)((int)param_2 + 0x9c) = DAT_005dc364;
      *(undefined4 *)(param_2 + 0x12) = DAT_005dc368;
      *(undefined4 *)((int)param_2 + 0x94) = DAT_005dc36c;
      *(undefined4 *)(param_2 + 0x11) = DAT_005dc370;
      *(undefined4 *)((int)param_2 + 0x8c) = DAT_005dc374;
      *(undefined4 *)(param_2 + 0x10) = DAT_005dc378;
      *(undefined4 *)((int)param_2 + 0x84) = DAT_005dc37c;
      *(undefined4 *)(param_2 + 0xf) = DAT_005dc380;
      *(undefined4 *)((int)param_2 + 0x7c) = DAT_005dc384;
      *(undefined4 *)(param_2 + 0xe) = DAT_005dc388;
      *(undefined4 *)((int)param_2 + 0x74) = DAT_005dc38c;
      *(undefined4 *)(param_2 + 0xd) = DAT_005dc390;
      *(undefined4 *)((int)param_2 + 0x6c) = DAT_005dc394;
      *(undefined4 *)(param_2 + 0xc) = DAT_005dc398;
      *(undefined4 *)((int)param_2 + 100) = DAT_005dc39c;
      param_2[0xb] = 0x3ff0000000000000;
      *(undefined4 *)((int)param_2 + 0xb4) = 9;
    }
    else if (param_1 == 10) {
      *param_2 = 0x3ff0000000000000;
      *(undefined4 *)(param_2 + 0x16) = 0;
      param_2[0x15] = 0x3ff0000000000000;
      *(undefined4 *)(param_2 + 0x14) = DAT_005dc3a0;
      *(undefined4 *)((int)param_2 + 0xa4) = DAT_005dc3a4;
      *(undefined4 *)(param_2 + 0x13) = DAT_005dc3a8;
      *(undefined4 *)((int)param_2 + 0x9c) = DAT_005dc3ac;
      *(undefined4 *)(param_2 + 0x12) = DAT_005dc3b0;
      *(undefined4 *)((int)param_2 + 0x94) = DAT_005dc3b4;
      *(undefined4 *)(param_2 + 0x11) = DAT_005dc3b8;
      *(undefined4 *)((int)param_2 + 0x8c) = DAT_005dc3bc;
      *(undefined4 *)(param_2 + 0x10) = DAT_005dc3c0;
      *(undefined4 *)((int)param_2 + 0x84) = DAT_005dc3c4;
      *(undefined4 *)(param_2 + 0xf) = DAT_005dc3c8;
      *(undefined4 *)((int)param_2 + 0x7c) = DAT_005dc3cc;
      *(undefined4 *)(param_2 + 0xe) = DAT_005dc3d0;
      *(undefined4 *)((int)param_2 + 0x74) = DAT_005dc3d4;
      *(undefined4 *)(param_2 + 0xd) = DAT_005dc3d8;
      *(undefined4 *)((int)param_2 + 0x6c) = DAT_005dc3dc;
      *(undefined4 *)(param_2 + 0xc) = DAT_005dc3e0;
      *(undefined4 *)((int)param_2 + 100) = DAT_005dc3e4;
      param_2[0xb] = 0x3ff0000000000000;
      *(undefined4 *)((int)param_2 + 0xb4) = 10;
    }
  }
  return;
}


//==== 0045d5c0 FUN_0045d5c0  // in TfrmFilterEditor

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __register FUN_0045d5c0(int param_1)

{
  double dVar1;
  int iVar2;
  ushort uVar3;
  ushort extraout_var;
  ushort extraout_var_00;
  ushort extraout_var_01;
  ushort extraout_var_02;
  int extraout_EAX;
  int iVar4;
  undefined1 uVar5;
  float10 fVar6;
  undefined1 auVar7 [10];
  undefined1 auVar8 [10];
  undefined1 auVar9 [10];
  undefined4 local_c;
  undefined4 uStack_8;
  
  uVar5 = 1;
  iVar2 = 0;
  do {
    iVar2 = iVar2 + 1;
    *(undefined8 *)(param_1 + 0x1f8 + iVar2 * 8) = 0;
  } while (iVar2 < 0x16);
  uVar3 = (ushort)((uint)iVar2 >> 0x10);
  if ((((0.0 < *(double *)(param_1 + 0xa8)) && (0.0 < *(double *)(param_1 + 0x50))) &&
      (0.0 < *(double *)(param_1 + 0xa0))) && (0.0 < *(double *)(param_1 + 0xc0))) {
    *(double *)(param_1 + 0x200) =
         (double)(((float10)*(double *)(param_1 + 0xa8) -
                  (float10)1 /
                  ((2.0) *
                   (float10)3.141592653589793 * (float10)*(double *)(param_1 + 0x50) *
                   (float10)*(double *)(param_1 + 0xa0) * (float10)*(double *)(param_1 + 0xc0))) /
                 (float10)*(double *)(param_1 + 0xa8));
  }
  if (((0.0 < *(double *)(param_1 + 0x88)) && (0.0 < *(double *)(param_1 + 0x50))) &&
     ((0.0 < *(double *)(param_1 + 200) &&
      ((0.0 < *(double *)(param_1 + 0x68) && (0.0 < *(double *)(param_1 + 0xb0))))))) {
    *(double *)(param_1 + 0x208) =
         (double)(((float10)*(double *)(param_1 + 0xb0) -
                  ((2.0) *
                   (float10)3.141592653589793 * (float10)*(double *)(param_1 + 0x50) *
                   (float10)*(double *)(param_1 + 200) * (float10)*(double *)(param_1 + 0x68)) /
                  ((float10)*(double *)(param_1 + 0x88) * (float10)*(double *)(param_1 + 0x88))) /
                 (float10)*(double *)(param_1 + 0xb0));
  }
  if (((0.0 < *(double *)(param_1 + 0x158)) && (0.0 < *(double *)(param_1 + 0x88))) &&
     (0.0 < *(double *)(param_1 + 0x68))) {
    *(double *)(param_1 + 0x210) =
         (*(double *)(param_1 + 0x158) -
         (*(double *)(param_1 + 0x88) * *(double *)(param_1 + 0x88)) / *(double *)(param_1 + 0x68))
         / *(double *)(param_1 + 0x158);
  }
  if (((0.0 < *(double *)(param_1 + 0x158)) && (0.0 < *(double *)(param_1 + 0x50))) &&
     ((0.0 < *(double *)(param_1 + 200) && (0.0 < *(double *)(param_1 + 0xb0))))) {
    *(double *)(param_1 + 0x218) =
         (double)(((float10)*(double *)(param_1 + 0x158) -
                  ((2.0) *
                   (float10)3.141592653589793 * (float10)*(double *)(param_1 + 0x50) *
                  (float10)*(double *)(param_1 + 200)) / (float10)*(double *)(param_1 + 0xb0)) /
                 (float10)*(double *)(param_1 + 0x158));
  }
  if (((0.0 < *(double *)(param_1 + 0xb8)) && (0.0 < *(double *)(param_1 + 0xa8))) &&
     (0.0 < *(double *)(param_1 + 0xb0))) {
    *(double *)(param_1 + 0x220) =
         (*(double *)(param_1 + 0xb8) -
         1.0 / (1.0 / *(double *)(param_1 + 0xb0) + 1.0 / *(double *)(param_1 + 0xa8))) /
         *(double *)(param_1 + 0xb8);
  }
  if ((0.0 < *(double *)(param_1 + 0xd0)) && (0.0 < *(double *)(param_1 + 0xf0))) {
    *(double *)(param_1 + 0x228) =
         (double)(((float10)*(double *)(param_1 + 0xd0) -
                  _DAT_005dc540/*ext 0.25*/ *
                  (float10)3.141592653589793 *
                  (float10)*(double *)(param_1 + 0xf0) * (float10)*(double *)(param_1 + 0xf0)) /
                 (float10)*(double *)(param_1 + 0xd0));
  }
  if ((((0.0 < *(double *)(param_1 + 0x168)) && (0.0 < *(double *)(param_1 + 0x158))) &&
      (0.0 < *(double *)(param_1 + 0x108))) &&
     ((0.0 < *(double *)(param_1 + 0x110) && (0.0 < *(double *)(param_1 + 0x90))))) {
    if (*(double *)(param_1 + 0x110) <= *(double *)(param_1 + 0x108)) {
      local_c = *(undefined4 *)(param_1 + 0x110);
      uStack_8 = *(undefined4 *)(param_1 + 0x114);
    }
    else {
      local_c = *(undefined4 *)(param_1 + 0x108);
      uStack_8 = *(undefined4 *)(param_1 + 0x10c);
    }
    uVar3 = (ushort)((uint)uStack_8 >> 0x10);
    *(double *)(param_1 + 0x230) =
         (*(double *)(param_1 + 0x168) -
         (((double)CONCAT44(uStack_8,local_c) + *(double *)(param_1 + 0x90)) *
         *(double *)(param_1 + 0x158)) / (double)CONCAT44(uStack_8,local_c)) /
         *(double *)(param_1 + 0x168);
  }
  if (((0.0 < *(double *)(param_1 + 0x160)) && (0.0 < *(double *)(param_1 + 0x88))) &&
     (0.0 < *(double *)(param_1 + 0x68))) {
    *(double *)(param_1 + 0x238) =
         (*(double *)(param_1 + 0x160) -
         *(double *)(param_1 + 0x88) / SQRT(*(double *)(param_1 + 0x68))) /
         *(double *)(param_1 + 0x160);
  }
  if ((0.0 < *(double *)(param_1 + 0x160)) && (0.0 < *(double *)(param_1 + 0x158))) {
    *(double *)(param_1 + 0x240) =
         (*(double *)(param_1 + 0x160) - SQRT(*(double *)(param_1 + 0x158))) /
         *(double *)(param_1 + 0x160);
  }
  if ((((0.0 < *(double *)(param_1 + 0xa0)) && (0.0 < *(double *)(param_1 + 0xe0))) &&
      (0.0 < *(double *)(param_1 + 0xd0))) &&
     ((0.0 < *(double *)(param_1 + 0x180) && (0.0 < *(double *)(param_1 + 0x178))))) {
    *(double *)(param_1 + 0x248) =
         (*(double *)(param_1 + 0xa0) -
         *(double *)(param_1 + 0xe0) /
         (*(double *)(param_1 + 0x178) * *(double *)(param_1 + 0x180) * *(double *)(param_1 + 0x178)
          * *(double *)(param_1 + 0xd0) * *(double *)(param_1 + 0xd0))) /
         *(double *)(param_1 + 0xa0);
  }
  if (((0.0 < *(double *)(param_1 + 200)) && (0.0 < *(double *)(param_1 + 0xa0))) &&
     (0.0 < *(double *)(param_1 + 0x50))) {
    fVar6 = (2.0) *
            (float10)3.141592653589793 * (float10)*(double *)(param_1 + 0x50);
    *(double *)(param_1 + 0x250) =
         (double)(((float10)*(double *)(param_1 + 200) -
                  (float10)1 / (fVar6 * fVar6 * (float10)*(double *)(param_1 + 0xa0))) /
                 (float10)*(double *)(param_1 + 200));
  }
  if (((0.0 < *(double *)(param_1 + 0x150)) && (0.0 < *(double *)(param_1 + 0x50))) &&
     (0.0 < *(double *)(param_1 + 0xb0))) {
    *(double *)(param_1 + 600) =
         (*(double *)(param_1 + 0x150) - *(double *)(param_1 + 0x50) / *(double *)(param_1 + 0xb0))
         / *(double *)(param_1 + 0x150);
  }
  if (((0.0 < *(double *)(param_1 + 0x148)) && (0.0 < *(double *)(param_1 + 0x88))) &&
     (0.0 < *(double *)(param_1 + 200))) {
    *(double *)(param_1 + 0x260) =
         (*(double *)(param_1 + 0x148) - *(double *)(param_1 + 0x88) / *(double *)(param_1 + 200)) /
         *(double *)(param_1 + 0x148);
  }
  if (((0.0 < *(double *)(param_1 + 0xf8)) && (0.0 < *(double *)(param_1 + 0x178))) &&
     ((0.0 < *(double *)(param_1 + 0x50) &&
      ((0.0 < *(double *)(param_1 + 0xb0) && (0.0 < *(double *)(param_1 + 0xe0))))))) {
    auVar7 = FUN_004bd940();
    auVar8 = FUN_004bd940();
    auVar9 = FUN_004bd940();
    *(double *)(param_1 + 0x268) =
         (double)(((float10)*(double *)(param_1 + 0xf8) -
                  ((((float10)auVar7 / (float10)auVar8) * (float10)auVar9) /
                  (float10)*(double *)(param_1 + 0xb0)) * (float10)*(double *)(param_1 + 0xe0)) /
                 (float10)*(double *)(param_1 + 0xf8));
    uVar3 = extraout_var;
  }
  if ((((((0.0 < *(double *)(param_1 + 0xf8)) && (0.0 < *(double *)(param_1 + 0xd0))) &&
        (0.0 < *(double *)(param_1 + 0x88))) &&
       ((0.0 < *(double *)(param_1 + 200) && (0.0 < *(double *)(param_1 + 0x68))))) &&
      (0.0 < *(double *)(param_1 + 0x178))) && (0.0 < *(double *)(param_1 + 0x180))) {
    dVar1 = *(double *)(param_1 + 0x88) * *(double *)(param_1 + 0xd0);
    *(double *)(param_1 + 0x270) =
         (*(double *)(param_1 + 0xf8) -
         (dVar1 * dVar1 * *(double *)(param_1 + 0x180)) /
         (*(double *)(param_1 + 200) * *(double *)(param_1 + 200) * _DAT_005dc560/*dbl 2.0*/ *
          3.141592653589793 * *(double *)(param_1 + 0x178) * *(double *)(param_1 + 0x68))) /
         *(double *)(param_1 + 0xf8);
  }
  if (((0.0 < *(double *)(param_1 + 0x118)) && (0.0 < *(double *)(param_1 + 0x58))) &&
     (0.0 < *(double *)(param_1 + 0x60))) {
    fVar6 = FUN_004bd920();
    *(double *)(param_1 + 0x278) =
         (double)(((float10)*(double *)(param_1 + 0x118) -
                  ((_DAT_005dc570/*ext 10.0*/ * fVar6 + (float10)*(double *)(param_1 + 0x60)) -
                  (3.0))) /
                 (float10)*(double *)(param_1 + 0x118));
    uVar3 = extraout_var_00;
  }
  if (((0.0 < *(double *)(param_1 + 0x128)) && (0.0 < *(double *)(param_1 + 0x60))) &&
     (0.0 < *(double *)(param_1 + 0x68))) {
    fVar6 = FUN_004bd920();
    *(double *)(param_1 + 0x280) =
         (double)(((float10)*(double *)(param_1 + 0x128) -
                  (_DAT_005dc570/*ext 10.0*/ * fVar6 + (float10)*(double *)(param_1 + 0x60))) /
                 (float10)*(double *)(param_1 + 0x128));
    uVar3 = extraout_var_01;
  }
  if (((0.0 < *(double *)(param_1 + 0xf8)) && (0.0 < *(double *)(param_1 + 0xd0))) &&
     ((((0.0 < *(double *)(param_1 + 0x88) &&
        ((0.0 < *(double *)(param_1 + 200) && (0.0 < *(double *)(param_1 + 0x68))))) &&
       (0.0 < *(double *)(param_1 + 0x178))) && (0.0 < *(double *)(param_1 + 0x180))))) {
    fVar6 = FUN_004bd920();
    *(double *)(param_1 + 0x288) =
         (double)(((float10)*(double *)(param_1 + 0x60) - _DAT_005dc570/*ext 10.0*/ * fVar6) /
                 (float10)*(double *)(param_1 + 0x60));
    uVar3 = extraout_var_02;
  }
  if (((0.0 < *(double *)(param_1 + 0x90)) && (0.0 < *(double *)(param_1 + 0x108))) &&
     (0.0 < *(double *)(param_1 + 0x110))) {
    *(double *)(param_1 + 0x290) =
         (*(double *)(param_1 + 0x90) -
         ABS(*(double *)(param_1 + 0x110) - *(double *)(param_1 + 0x108)) * _DAT_005dc5a0/*dbl 0.5*/) /
         *(double *)(param_1 + 0x90);
  }
  if (((0.0 < *(double *)(param_1 + 0xd8)) && (0.0 < *(double *)(param_1 + 0xd0))) &&
     (0.0 < *(double *)(param_1 + 0x90))) {
    *(double *)(param_1 + 0x298) =
         (*(double *)(param_1 + 0xd8) - *(double *)(param_1 + 0xd0) * *(double *)(param_1 + 0x90)) /
         *(double *)(param_1 + 0xd8);
  }
  if (((0.0 < *(double *)(param_1 + 0x170)) && (0.0 < *(double *)(param_1 + 0x50))) &&
     (0.0 < *(double *)(param_1 + 0x90))) {
    fVar6 = (2.0) *
            (float10)3.141592653589793 * (float10)*(double *)(param_1 + 0x50);
    *(double *)(param_1 + 0x2a0) =
         (double)(((float10)*(double *)(param_1 + 0x170) -
                  _DAT_005dc5b0/*ext 9.80665*/ / (fVar6 * fVar6 * (float10)*(double *)(param_1 + 0x90))) /
                 (float10)*(double *)(param_1 + 0x170));
  }
  iVar2 = (uint)uVar3 << 0x10;
  if (((0.0 < *(double *)(param_1 + 0x120)) &&
      (iVar2 = (uint)uVar3 << 0x10, 0.0 < *(double *)(param_1 + 0x180))) &&
     (iVar2 = (uint)uVar3 << 0x10, 0.0 < *(double *)(param_1 + 0xd8))) {
    fVar6 = FUN_004bd920();
    *(double *)(param_1 + 0x2a8) =
         (double)(((float10)*(double *)(param_1 + 0x120) - _DAT_005dc5c0/*ext 20.0*/ * fVar6) /
                 (float10)*(double *)(param_1 + 0x120));
    iVar2 = extraout_EAX;
  }
  iVar4 = 0;
  do {
    iVar4 = iVar4 + 1;
    fVar6 = ABS((float10)*(double *)(param_1 + 0x1f8 + iVar4 * 8));
    iVar2 = CONCAT22((short)((uint)iVar2 >> 0x10),
                     (ushort)(_DAT_005dc600/*ext 1e-10 | flt -0.116130344569683*/ < fVar6) << 8 |
                     (ushort)(NAN(_DAT_005dc600/*ext 1e-10 | flt -0.116130344569683*/) || NAN(fVar6)) << 10 |
                     (ushort)(_DAT_005dc600/*ext 1e-10 | flt -0.116130344569683*/ == fVar6) << 0xe);
    if (((NAN(_DAT_005dc600/*ext 1e-10 | flt -0.116130344569683*/) || NAN(fVar6)) == 0) && (_DAT_005dc600/*ext 1e-10 | flt -0.116130344569683*/ < fVar6 != 0)) {
      uVar5 = 0;
    }
  } while (iVar4 < 0x16);
  return CONCAT31((int3)((uint)iVar2 >> 8),uVar5);
}


//==== 0045e090 FUN_0045e090  // in TfrmFilterEditor

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __register FUN_0045e090(int param_1)

{
  double *pdVar1;
  double dVar2;
  
  *(undefined8 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x4d0) = *(undefined4 *)(param_1 + 0x50);
  *(undefined4 *)(param_1 + 0x4d4) = *(undefined4 *)(param_1 + 0x54);
  *(double *)(param_1 + 0x4b0/*edPar4*/) = (double)*(int *)(param_1 + 0x2c8) * *(double *)(param_1 + 0xe0);
  *(double *)(param_1 + 0x4d8) = (double)*(int *)(param_1 + 0x2c8) * *(double *)(param_1 + 0xd0);
  *(undefined1 *)(param_1 + 0x1a) = 1;
  *(undefined1 *)(param_1 + 0x18) = 0;
  *(undefined1 *)(param_1 + 0x19) = 0;
  if (*(char *)(param_1 + 0x2cc) != '\0') {
    *(double *)(param_1 + 0x4b0/*edPar4*/) = _DAT_005dc5a0/*dbl 0.5*/ * *(double *)(param_1 + 0x4b0/*edPar4*/);
  }
  if ((*(double *)(param_1 + 0xb0) <= 0.0) || (*(double *)(param_1 + 0xa8) <= 0.0)) {
    *(double *)(param_1 + 0x4c8) = _DAT_005dc560/*dbl 2.0*/ * *(double *)(param_1 + 0xb8);
    *(double *)(param_1 + 0x4c0) = _DAT_005dc560/*dbl 2.0*/ * *(double *)(param_1 + 0xb8);
    *(undefined4 *)(param_1 + 0x4b8) = *(undefined4 *)(param_1 + 0xb8);
    *(undefined4 *)(param_1 + 0x4bc) = *(undefined4 *)(param_1 + 0xbc);
  }
  else {
    *(undefined4 *)(param_1 + 0x4c0) = *(undefined4 *)(param_1 + 0xa8);
    *(undefined4 *)(param_1 + 0x4c4) = *(undefined4 *)(param_1 + 0xac);
    if (*(double *)(param_1 + 0x68) <= 0.0) {
      *(undefined4 *)(param_1 + 0x4c8) = *(undefined4 *)(param_1 + 0xb0);
      *(undefined4 *)(param_1 + 0x4cc) = *(undefined4 *)(param_1 + 0xb4);
    }
    else {
      *(double *)(param_1 + 0x10) =
           *(double *)(param_1 + 0x130) * *(double *)(param_1 + 0x68) * *(double *)(param_1 + 0x2c0)
      ;
      *(double *)(param_1 + 0x4e0) =
           *(double *)(param_1 + 0x68) + *(double *)(param_1 + 0x2b0) + *(double *)(param_1 + 0x10);
      *(double *)(param_1 + 0x4c8) =
           (*(double *)(param_1 + 0x4e0) / *(double *)(param_1 + 0x68)) *
           *(double *)(param_1 + 0xb0);
    }
    *(double *)(param_1 + 0x4b8) =
         1.0 / (1.0 / *(double *)(param_1 + 0x4c0) + 1.0 / *(double *)(param_1 + 0x4c8));
  }
  if ((((0.0 < *(double *)(param_1 + 0x2d0)) && (0.0 < *(double *)(param_1 + 0x2d8))) &&
      (0.0 < *(double *)(param_1 + 0x4d0))) && (0.0 < *(double *)(param_1 + 0x4b0/*edPar4*/))) {
    dVar2 = (double)(_DAT_005dc530/*ext 2.0*/ * (float10)3.141592653589793 *
                    (float10)*(double *)(param_1 + 0x4d0));
    *(double *)(param_1 + 0x2f0) =
         *(double *)(param_1 + 0x4b0/*edPar4*/) /
         (*(double *)(param_1 + 0x2d0) * *(double *)(param_1 + 0x2d8) * *(double *)(param_1 + 0x2d0)
         );
    if (*(double *)(param_1 + 0x4d8) <= 0.0) {
      *(double *)(param_1 + 0x2f8) = 1.0 / (dVar2 * *(double *)(param_1 + 0x2f0) * dVar2);
    }
    else {
      *(double *)(param_1 + 0x2f8) =
           ((double)*(int *)(param_1 + 0x2c8) * *(double *)(param_1 + 0x2b8)) /
           (*(double *)(param_1 + 0xd0) * *(double *)(param_1 + 0xd0)) +
           1.0 / (dVar2 * *(double *)(param_1 + 0x2f0) * dVar2);
      *(undefined1 *)(param_1 + 0x19) = 1;
    }
    *(double *)(param_1 + 0x2e8) =
         1.0 / (dVar2 * *(double *)(param_1 + 0x4c0) * *(double *)(param_1 + 0x2f0));
    *(double *)(param_1 + 0x2e0) =
         1.0 / (dVar2 * *(double *)(param_1 + 0x4c8) * *(double *)(param_1 + 0x2f0));
    *(double *)(param_1 + 0x4d0) =
         (double)((float10)1 /
                 (SQRT((float10)*(double *)(param_1 + 0x2f0) * (float10)*(double *)(param_1 + 0x2f8)
                      ) * _DAT_005dc530/*ext 2.0*/ * (float10)3.141592653589793));
    *(double *)(param_1 + 0x4c0) =
         (double)((float10)1 /
                 (_DAT_005dc530/*ext 2.0*/ * (float10)3.141592653589793 * (float10)*(double *)(param_1 + 0x4d0)
                  * (float10)*(double *)(param_1 + 0x2e8) * (float10)*(double *)(param_1 + 0x2f0)));
    *(double *)(param_1 + 0x4c8) =
         (double)((float10)1 /
                 (_DAT_005dc530/*ext 2.0*/ * (float10)3.141592653589793 * (float10)*(double *)(param_1 + 0x4d0)
                  * (float10)*(double *)(param_1 + 0x2e0) * (float10)*(double *)(param_1 + 0x2f0)));
    *(double *)(param_1 + 0x4b8) =
         1.0 / (1.0 / *(double *)(param_1 + 0x4c8) + 1.0 / *(double *)(param_1 + 0x4c0));
    if (((*(double *)(param_1 + 0x70) <= 0.0) || (*(double *)(param_1 + 0x88) <= 0.0)) ||
       ((*(double *)(param_1 + 0xd0) <= 0.0 ||
        ((*(char **)(param_1 + 0x4ec) == (char *)0x0 || (**(char **)(param_1 + 0x4ec) == '\0'))))))
    {
      *(undefined8 *)(param_1 + 0x300) = 0;
    }
    else {
      *(double *)(param_1 + 0x300) =
           (*(double *)(param_1 + 0xd0) * *(double *)(param_1 + 0xd0) * *(double *)(param_1 + 0x70))
           / (*(double *)(param_1 + 0x88) * *(double *)(param_1 + 0x88));
    }
    if (((*(double *)(param_1 + 0x68) <= 0.0) || (*(double *)(param_1 + 0x88) <= 0.0)) ||
       (*(double *)(param_1 + 0xd0) <= 0.0)) {
      *(double *)(param_1 + 0x318) =
           SQRT((*(double *)(param_1 + 0x2d0) * *(double *)(param_1 + 0x2d8) *
                *(double *)(param_1 + 0x2d0)) /
                (*(double *)(param_1 + 0x4b0/*edPar4*/) * *(double *)(param_1 + 0x4c8) * _DAT_005dc560/*dbl 2.0*/ *
                 3.141592653589793 * *(double *)(param_1 + 0x4d0)));
    }
    else {
      *(double *)(param_1 + 0x318) =
           *(double *)(param_1 + 0x88) /
           (SQRT((double)*(int *)(param_1 + 0x2c8) * *(double *)(param_1 + 0x4e0)) *
           *(double *)(param_1 + 0xd0));
    }
    *(double *)(param_1 + 800) =
         (double)(((float10)*(double *)(param_1 + 0x318) * (float10)*(double *)(param_1 + 0x2d8)) /
                 (_DAT_005dc5f0/*ext 2e-05*/ * _DAT_005dc530/*ext 2.0*/ * (float10)3.141592653589793));
    *(undefined4 *)(param_1 + 0x310) = *(undefined4 *)(param_1 + 0x2f8);
    *(undefined4 *)(param_1 + 0x314) = *(undefined4 *)(param_1 + 0x2fc);
    *(undefined8 *)(param_1 + 0x308) = 0;
    if ((*(double *)(param_1 + 0x88) <= 0.0) || (*(double *)(param_1 + 0xd0) <= 0.0)) {
      if ((0.0 < *(double *)(param_1 + 0x68)) &&
         (*(double *)(param_1 + 0x308) =
               (*(double *)(param_1 + 0x68) * *(double *)(param_1 + 0x2e0)) /
               (double)*(int *)(param_1 + 0x2c8), 0.0 < *(double *)(param_1 + 0xb0))) {
        *(undefined1 *)(param_1 + 0x18) = 1;
      }
    }
    else {
      *(double *)(param_1 + 0x308) =
           (*(double *)(param_1 + 0x88) * *(double *)(param_1 + 0x88)) /
           (*(double *)(param_1 + 0x4d8) * *(double *)(param_1 + 0x4d8));
      *(undefined1 *)(param_1 + 0x18) = 1;
    }
    pdVar1 = (double *)(param_1 + 0x2e0);
    *(double *)(param_1 + 0x358) =
         *(double *)(param_1 + 0x2f0) * *(double *)(param_1 + 0x300) * *(double *)(param_1 + 0x2f8)
         * *pdVar1;
    *(double *)(param_1 + 0x350) =
         *(double *)(param_1 + 0x2f8) * *(double *)(param_1 + 0x2f0) +
         *(double *)(param_1 + 0x2f0) * *(double *)(param_1 + 0x300) * *pdVar1 *
         *(double *)(param_1 + 0x2e8);
    *(double *)(param_1 + 0x348) =
         *pdVar1 * *(double *)(param_1 + 0x300) +
         *pdVar1 * *(double *)(param_1 + 0x2f0) +
         *(double *)(param_1 + 0x2e8) * *(double *)(param_1 + 0x2f0);
    *(undefined8 *)(param_1 + 0x340) = 0x3ff0000000000000;
    *(undefined4 *)(param_1 + 0x3f0) = 3;
    *(double *)(param_1 + 0x3a8) =
         *(double *)(param_1 + 0x2f0) * *(double *)(param_1 + 0x300) * *pdVar1;
    *(undefined4 *)(param_1 + 0x3a0) = *(undefined4 *)(param_1 + 0x2f0);
    *(undefined4 *)(param_1 + 0x3a4) = *(undefined4 *)(param_1 + 0x2f4);
    *(undefined8 *)(param_1 + 0x398) = 0;
    *(undefined4 *)(param_1 + 0x3f4) = 2;
    *(undefined4 *)(param_1 + 0x3f8) = *(undefined4 *)(param_1 + 0x2e0);
    *(undefined4 *)(param_1 + 0x3fc) = *(undefined4 *)(param_1 + 0x2e4);
    *(undefined4 *)(param_1 + 0x4a8/*edPar2*/) = 0;
    *(double *)(param_1 + 0x458) = *(double *)(param_1 + 0x2e0) * *(double *)(param_1 + 0x300);
    *(undefined8 *)(param_1 + 0x450) = 0x3ff0000000000000;
    *(undefined4 *)(param_1 + 0x4ac/*edPar3*/) = 1;
    *(double *)(param_1 + 0x328) = *(double *)(param_1 + 0x310) / *(double *)(param_1 + 0x2e0);
    *(double *)(param_1 + 0x330) = *(double *)(param_1 + 0x318) / *(double *)(param_1 + 0x2e0);
    *(double *)(param_1 + 0x338) = *(double *)(param_1 + 800) / *(double *)(param_1 + 0x2e0);
  }
  return;
}


//==== 0045e660 FUN_0045e660  // in TfrmFilterEditor

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __register
FUN_0045e660(int param_1,undefined4 *param_2,double *param_3,double param_4,undefined4 param_5,
            undefined4 param_6)

{
  int iVar1;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_EDX;
  double *pdVar2;
  double local_64 [2];
  double local_54 [2];
  double local_44;
  double local_3c;
  double local_34;
  double local_2c [2];
  double local_1c [2];
  undefined4 *local_8;
  
  pdVar2 = local_1c;
  local_8 = param_2;
  for (iVar1 = 4; iVar1 != 0; iVar1 = iVar1 + -1) {
    *(undefined4 *)pdVar2 = *param_2;
    param_2 = param_2 + 1;
    pdVar2 = (double *)((int)pdVar2 + 4);
  }
  local_34 = (double)(_DAT_005dc530/*ext 2.0*/ * (float10)3.141592653589793 * (float10)param_4);
  FUN_004564b0(param_1 + 0x3f8,local_2c,0,SUB84(local_34,0),(int)((ulonglong)local_34 >> 0x20));
  FUN_0055fd30((undefined4 *)&local_44,extraout_EDX,extraout_ECX,0,0,param_5,param_6);
  FUN_0055fb00(&local_44,local_2c,param_3);
  local_44 = (double)(_DAT_005dc530/*ext 2.0*/ * (float10)3.141592653589793 * (float10)param_4);
  FUN_004564b0(param_1 + 0x340,local_64,extraout_ECX_00,SUB84(local_44,0),
               (int)((ulonglong)local_44 >> 0x20));
  FUN_0055fb20(local_64,local_1c,local_54);
  FUN_0055fbb0(local_1c,local_54,&local_3c);
  FUN_0055fb00(param_3,&local_3c,local_2c);
  pdVar2 = local_2c;
  for (iVar1 = 4; iVar1 != 0; iVar1 = iVar1 + -1) {
    *(undefined4 *)param_3 = *(undefined4 *)pdVar2;
    pdVar2 = (double *)((int)pdVar2 + 4);
    param_3 = (double *)((int)param_3 + 4);
  }
  return;
}


//==== 0045e740 FUN_0045e740  // in TfrmFilterEditor

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __register
FUN_0045e740(int param_1,double *param_2,undefined4 param_3,double *param_4,double param_5)

{
  char *pcVar1;
  int iVar2;
  undefined4 extraout_ECX;
  double *pdVar3;
  double *pdVar4;
  double dVar5;
  double local_2c;
  double local_24;
  double local_1c;
  double local_14;
  double local_c;
  
  local_c = (double)(_DAT_005dc530/*ext 2.0*/ * (float10)3.141592653589793 * (float10)param_5 *
                     (float10)*(double *)(param_1 + 0x2f8) -
                    (float10)1 /
                    (_DAT_005dc530/*ext 2.0*/ * (float10)3.141592653589793 * (float10)param_5 *
                    (float10)*(double *)(param_1 + 0x2f0)));
  FUN_0055fd30((undefined4 *)param_4,param_2,param_3,SUB84(local_c,0),
               (int)((ulonglong)local_c >> 0x20),*(undefined4 *)(param_1 + 0x2e8),
               *(undefined4 *)(param_1 + 0x2ec));
  FUN_0055fb20(param_2,param_4,&local_1c);
  pdVar3 = &local_1c;
  pdVar4 = param_4;
  for (iVar2 = 4; iVar2 != 0; iVar2 = iVar2 + -1) {
    *(undefined4 *)pdVar4 = *(undefined4 *)pdVar3;
    pdVar3 = (double *)((int)pdVar3 + 4);
    pdVar4 = (double *)((int)pdVar4 + 4);
  }
  dVar5 = (double)*(int *)(param_1 + 0x2c8) * *(double *)(param_1 + 0x308);
  FUN_0055fd00(param_4,&local_2c);
  FUN_0055fae0(&local_2c,&local_14,extraout_ECX,dVar5);
  pdVar3 = &local_14;
  pdVar4 = param_4;
  for (iVar2 = 4; iVar2 != 0; iVar2 = iVar2 + -1) {
    *(undefined4 *)pdVar4 = *(undefined4 *)pdVar3;
    pdVar3 = (double *)((int)pdVar3 + 4);
    pdVar4 = (double *)((int)pdVar4 + 4);
  }
  if (*(char *)(param_1 + 0x2cc) != '\0') {
    FUN_0055fae0(param_4,&local_14,0,(double)CONCAT44(DAT_005dc564,DAT_005dc560));
    pdVar3 = &local_14;
    pdVar4 = param_4;
    for (iVar2 = 4; iVar2 != 0; iVar2 = iVar2 + -1) {
      *(undefined4 *)pdVar4 = *(undefined4 *)pdVar3;
      pdVar3 = (double *)((int)pdVar3 + 4);
      pdVar4 = (double *)((int)pdVar4 + 4);
    }
  }
  pcVar1 = *(char **)(param_1 + 0x4ec);
  if ((pcVar1 == (char *)0x0) || (*pcVar1 == '\0')) {
    dVar5 = *(double *)(param_1 + 0x10) + *(double *)(param_1 + 0x68);
    FUN_0055fd30((undefined4 *)&local_24,pcVar1,0,0,0,SUB84(dVar5,0),(int)((ulonglong)dVar5 >> 0x20)
                );
    FUN_0055fb20(&local_24,param_4,&local_14);
    pdVar3 = &local_14;
    pdVar4 = param_4;
    for (iVar2 = 4; iVar2 != 0; iVar2 = iVar2 + -1) {
      *(undefined4 *)pdVar4 = *(undefined4 *)pdVar3;
      pdVar3 = (double *)((int)pdVar3 + 4);
      pdVar4 = (double *)((int)pdVar4 + 4);
    }
  }
  else {
    dVar5 = *(double *)(param_1 + 0x10) + *(double *)(param_1 + 0x68);
    local_2c = (double)(_DAT_005dc530/*ext 2.0*/ * (float10)3.141592653589793 * (float10)param_5 *
                       (float10)*(double *)(param_1 + 0x70));
    FUN_0055fd30((undefined4 *)&local_24,pcVar1,0,SUB84(local_2c,0),
                 (int)((ulonglong)local_2c >> 0x20),SUB84(dVar5,0),(int)((ulonglong)dVar5 >> 0x20));
    FUN_0055fb20(&local_24,param_4,&local_14);
    pdVar3 = &local_14;
    pdVar4 = param_4;
    for (iVar2 = 4; iVar2 != 0; iVar2 = iVar2 + -1) {
      *(undefined4 *)pdVar4 = *(undefined4 *)pdVar3;
      pdVar3 = (double *)((int)pdVar3 + 4);
      pdVar4 = (double *)((int)pdVar4 + 4);
    }
  }
  if ((*(int *)(param_1 + 0x4ec) != 0) && (*(char *)(*(int *)(param_1 + 0x4ec) + 3) != '\0')) {
    FUN_0055fd30((undefined4 *)&local_24,param_1,0,0,0,
                 *(undefined4 *)(*(int *)(param_1 + 0x4e8) + 8),
                 *(undefined4 *)(*(int *)(param_1 + 0x4e8) + 0xc));
    FUN_0055fb20(param_4,&local_24,&local_14);
    pdVar3 = &local_14;
    for (iVar2 = 4; iVar2 != 0; iVar2 = iVar2 + -1) {
      *(undefined4 *)param_4 = *(undefined4 *)pdVar3;
      pdVar3 = (double *)((int)pdVar3 + 4);
      param_4 = (double *)((int)param_4 + 4);
    }
  }
  return;
}


//==== 0045e940 FUN_0045e940  // in TfrmFilterEditor

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __register
FUN_0045e940(int param_1,double *param_2,double *param_3,double param_4,undefined4 param_5,
            undefined4 param_6)

{
  double dVar1;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_EDX;
  double dVar2;
  double local_44 [2];
  double local_34 [2];
  double local_24 [2];
  double local_14 [2];
  
  if (*(double *)(param_1 + 0x4d8) <= 0.0) {
    FUN_0055fd30((undefined4 *)local_14,param_2,param_3,0,0,0,0x3ff00000);
  }
  else {
    dVar1 = *(double *)(param_1 + 0x330) / *(double *)(param_1 + 0x4d8);
    FUN_0045e660(param_1,(undefined4 *)param_2,local_14,(double)CONCAT44(param_6,param_5),
                 SUB84(dVar1,0),(int)((ulonglong)dVar1 >> 0x20));
  }
  FUN_0055fbb0(local_14,param_2,local_24);
  dVar2 = SQRT(param_4);
  dVar1 = (double)(_DAT_005dc530/*ext 2.0*/ * (float10)3.141592653589793 *
                  (float10)(double)CONCAT44(param_6,param_5));
  FUN_0055fd30((undefined4 *)local_44,extraout_EDX,extraout_ECX,SUB84(dVar1,0),
               (int)((ulonglong)dVar1 >> 0x20),0,0);
  FUN_0055fbb0(local_24,local_44,local_34);
  FUN_0055fae0(local_34,param_3,extraout_ECX_00,dVar2);
  return;
}


//==== 0045ea10 FUN_0045ea10  // in TfrmFilterEditor

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __register FUN_0045ea10(int param_1)

{
  double dVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  bool bVar5;
  double dVar6;
  int iVar8;
  int iVar7;
  float10 fVar9;
  undefined1 auVar10 [10];
  undefined1 auVar11 [10];
  undefined1 auVar12 [10];
  undefined4 local_14;
  undefined4 uStack_10;
  
  iVar8 = 0;
  do {
    iVar7 = iVar8 + 1;
    if (*(char *)(param_1 + 0x1cb + iVar7) == 'C') {
      switch(iVar8) {
      case 0:
        *(undefined8 *)(param_1 + 0x48) = 0;
        break;
      case 1:
        *(undefined8 *)(param_1 + 0x50) = 0;
        break;
      case 2:
        *(undefined8 *)(param_1 + 0x58) = 0;
        break;
      case 3:
        *(undefined8 *)(param_1 + 0x60) = 0;
        break;
      case 4:
        *(undefined8 *)(param_1 + 0x68) = 0;
        break;
      case 7:
        *(undefined8 *)(param_1 + 0x80) = 0;
        break;
      case 8:
        *(undefined8 *)(param_1 + 0x88) = 0;
        break;
      case 9:
        *(undefined8 *)(param_1 + 0x90) = 0;
        break;
      case 0xb:
        *(undefined8 *)(param_1 + 0xa0) = 0;
        break;
      case 0xc:
        *(undefined8 *)(param_1 + 0xa8) = 0;
        break;
      case 0xd:
        *(undefined8 *)(param_1 + 0xb0) = 0;
        break;
      case 0xe:
        *(undefined8 *)(param_1 + 0xb8) = 0;
        break;
      case 0xf:
        *(undefined8 *)(param_1 + 0xc0) = 0;
        break;
      case 0x10:
        *(undefined8 *)(param_1 + 200) = 0;
        break;
      case 0x11:
        *(undefined8 *)(param_1 + 0xd0) = 0;
        break;
      case 0x12:
        *(undefined8 *)(param_1 + 0xd8) = 0;
        break;
      case 0x13:
        *(undefined8 *)(param_1 + 0xe0) = 0;
        break;
      case 0x15:
        *(undefined8 *)(param_1 + 0xf0) = 0;
        break;
      case 0x16:
        *(undefined8 *)(param_1 + 0xf8) = 0;
        break;
      case 0x18:
        *(undefined8 *)(param_1 + 0x108) = 0;
        break;
      case 0x19:
        *(undefined8 *)(param_1 + 0x110) = 0;
        break;
      case 0x1a:
        *(undefined8 *)(param_1 + 0x118) = 0;
        break;
      case 0x1b:
        *(undefined8 *)(param_1 + 0x120) = 0;
        break;
      case 0x1c:
        *(undefined8 *)(param_1 + 0x128) = 0;
        break;
      case 0x20:
        *(undefined8 *)(param_1 + 0x148) = 0;
        break;
      case 0x21:
        *(undefined8 *)(param_1 + 0x150) = 0;
        break;
      case 0x22:
        *(undefined8 *)(param_1 + 0x158) = 0;
        break;
      case 0x23:
        *(undefined8 *)(param_1 + 0x160) = 0;
        break;
      case 0x24:
        *(undefined8 *)(param_1 + 0x168) = 0;
        break;
      case 0x25:
        *(undefined8 *)(param_1 + 0x170) = 0;
        break;
      case 0x27:
        *(undefined8 *)(param_1 + 400) = 0;
        break;
      case 0x28:
        *(undefined8 *)(param_1 + 0x198) = 0;
        break;
      case 0x29:
        *(undefined8 *)(param_1 + 0x1a0) = 0;
        break;
      case 0x2d:
        *(undefined8 *)(param_1 + 0x1c0) = 0;
      }
    }
    iVar8 = iVar7;
  } while (iVar7 < 0x31);
  do {
    bVar5 = false;
    if (*(double *)(param_1 + 0x180) == 0.0) {
      fVar9 = FUN_00452ae0();
      *(double *)(param_1 + 0x180) = (double)fVar9;
      *(undefined1 *)(param_1 + 0x1fc) = 0x43;
    }
    if (*(double *)(param_1 + 0x178) == 0.0) {
      fVar9 = FUN_00452b30();
      *(double *)(param_1 + 0x178) = (double)fVar9;
      *(undefined1 *)(param_1 + 0x1fb) = 0x43;
    }
    if (((*(double *)(param_1 + 0xb8) == 0.0) && (0.0 < *(double *)(param_1 + 0xa8))) &&
       (0.0 < *(double *)(param_1 + 0xb0))) {
      *(double *)(param_1 + 0xb8) =
           (*(double *)(param_1 + 0xb0) * *(double *)(param_1 + 0xa8)) /
           (*(double *)(param_1 + 0xb0) + *(double *)(param_1 + 0xa8));
      bVar5 = true;
      *(undefined1 *)(param_1 + 0x1da) = 0x43;
    }
    if (((*(double *)(param_1 + 0x60) == 0.0) && (0.0 < *(double *)(param_1 + 0xf8))) &&
       ((0.0 < *(double *)(param_1 + 0x180) && (0.0 < *(double *)(param_1 + 0x178))))) {
      fVar9 = FUN_004bd920();
      *(double *)(param_1 + 0x60) =
           (double)((10.0) * fVar9);
      bVar5 = true;
      *(undefined1 *)(param_1 + 0x1cf) = 0x43;
    }
    if (((*(double *)(param_1 + 0x88) == 0.0) && (0.0 < *(double *)(param_1 + 0x68))) &&
       (((0.0 < *(double *)(param_1 + 0xd0) &&
         (((0.0 < *(double *)(param_1 + 0x50) && (0.0 < *(double *)(param_1 + 0xb0))) &&
          (0.0 < *(double *)(param_1 + 0xe0))))) &&
        ((0.0 < *(double *)(param_1 + 0x180) && (0.0 < *(double *)(param_1 + 0x178))))))) {
      *(double *)(param_1 + 0x88) =
           (double)SQRT(((float10)*(double *)(param_1 + 0xd0) * (float10)*(double *)(param_1 + 0xd0)
                         * (float10)*(double *)(param_1 + 0x178) *
                           (float10)*(double *)(param_1 + 0x178) *
                           (float10)*(double *)(param_1 + 0x68) *
                        (float10)*(double *)(param_1 + 0x180)) /
                        ((2.0) *
                         (float10)3.141592653589793 * (float10)*(double *)(param_1 + 0x50) *
                         (float10)*(double *)(param_1 + 0xb0) * (float10)*(double *)(param_1 + 0xe0)
                        ));
      bVar5 = true;
      *(undefined1 *)(param_1 + 0x1d4) = 0x43;
    }
    if (((*(double *)(param_1 + 0x88) == 0.0) && (0.0 < *(double *)(param_1 + 0xf8))) &&
       ((0.0 < *(double *)(param_1 + 0xd0) &&
        ((((0.0 < *(double *)(param_1 + 200) && (0.0 < *(double *)(param_1 + 0x68))) &&
          (0.0 < *(double *)(param_1 + 0x180))) && (0.0 < *(double *)(param_1 + 0x178))))))) {
      bVar5 = true;
      *(double *)(param_1 + 0x88) =
           SQRT((*(double *)(param_1 + 200) * *(double *)(param_1 + 200) *
                 *(double *)(param_1 + 0xf8) * _DAT_005dc560/*dbl 2.0*/ * 3.141592653589793 *
                 *(double *)(param_1 + 0x178) * *(double *)(param_1 + 0x68)) /
                (*(double *)(param_1 + 0xd0) * *(double *)(param_1 + 0xd0) *
                *(double *)(param_1 + 0x180)));
      *(undefined1 *)(param_1 + 0x1d4) = 0x43;
    }
    if (((*(double *)(param_1 + 0x88) == 0.0) && (0.0 < *(double *)(param_1 + 0x50))) &&
       ((0.0 < *(double *)(param_1 + 200) &&
        ((0.0 < *(double *)(param_1 + 0x68) && (0.0 < *(double *)(param_1 + 0xb0))))))) {
      bVar5 = true;
      *(double *)(param_1 + 0x88) =
           (double)SQRT(((2.0) *
                         (float10)3.141592653589793 * (float10)*(double *)(param_1 + 0x50) *
                         (float10)*(double *)(param_1 + 200) * (float10)*(double *)(param_1 + 0x68))
                        / (float10)*(double *)(param_1 + 0xb0));
      *(undefined1 *)(param_1 + 0x1d4) = 0x43;
    }
    if (((*(double *)(param_1 + 0x88) == 0.0) && (0.0 < *(double *)(param_1 + 0x148))) &&
       (0.0 < *(double *)(param_1 + 200))) {
      bVar5 = true;
      *(double *)(param_1 + 0x88) = *(double *)(param_1 + 200) * *(double *)(param_1 + 0x148);
      *(undefined1 *)(param_1 + 0x1d4) = 0x43;
    }
    if (((*(double *)(param_1 + 0x88) == 0.0) && (0.0 < *(double *)(param_1 + 0x160))) &&
       (0.0 < *(double *)(param_1 + 0x68))) {
      bVar5 = true;
      *(double *)(param_1 + 0x88) = SQRT(*(double *)(param_1 + 0x68)) * *(double *)(param_1 + 0x160)
      ;
      *(undefined1 *)(param_1 + 0x1d4) = 0x43;
    }
    if (((*(double *)(param_1 + 0x88) == 0.0) && (0.0 < *(double *)(param_1 + 0x158))) &&
       (0.0 < *(double *)(param_1 + 0x68))) {
      bVar5 = true;
      *(double *)(param_1 + 0x88) = SQRT(*(double *)(param_1 + 0x68) * *(double *)(param_1 + 0x158))
      ;
      *(undefined1 *)(param_1 + 0x1d4) = 0x43;
    }
    if (((*(double *)(param_1 + 0x50) == 0.0) && (0.0 < *(double *)(param_1 + 200))) &&
       (0.0 < *(double *)(param_1 + 0xa0))) {
      *(double *)(param_1 + 0x50) =
           (double)((float10)1 /
                   (SQRT((float10)*(double *)(param_1 + 0xa0) * (float10)*(double *)(param_1 + 200))
                   * (2.0) *
                     (float10)3.141592653589793));
      bVar5 = true;
      *(undefined1 *)(param_1 + 0x1cd) = 0x43;
    }
    if (((*(double *)(param_1 + 0x50) == 0.0) && (0.0 < *(double *)(param_1 + 0xb0))) &&
       ((0.0 < *(double *)(param_1 + 0xe0) && (0.0 < *(double *)(param_1 + 0xf8))))) {
      bVar5 = true;
      FUN_004bd940();
      fVar9 = FUN_0055fab0();
      *(double *)(param_1 + 0x50) = (double)fVar9;
      *(undefined1 *)(param_1 + 0x1cd) = 0x43;
    }
    if (((*(double *)(param_1 + 0x50) == 0.0) && (0.0 < *(double *)(param_1 + 0xb0))) &&
       ((0.0 < *(double *)(param_1 + 0x88) &&
        ((0.0 < *(double *)(param_1 + 200) && (0.0 < *(double *)(param_1 + 0x68))))))) {
      bVar5 = true;
      *(double *)(param_1 + 0x50) =
           (double)(((float10)*(double *)(param_1 + 0x88) * (float10)*(double *)(param_1 + 0x88) *
                    (float10)*(double *)(param_1 + 0xb0)) /
                   ((2.0) *
                    (float10)3.141592653589793 * (float10)*(double *)(param_1 + 200) *
                   (float10)*(double *)(param_1 + 0x68)));
      *(undefined1 *)(param_1 + 0x1cd) = 0x43;
    }
    if ((((*(double *)(param_1 + 0x50) == 0.0) && (0.0 < *(double *)(param_1 + 0x158))) &&
        (0.0 < *(double *)(param_1 + 0xb0))) && (0.0 < *(double *)(param_1 + 200))) {
      *(double *)(param_1 + 0x50) =
           (double)(((float10)*(double *)(param_1 + 0xb0) * (float10)*(double *)(param_1 + 0x158)) /
                   ((2.0) *
                    (float10)3.141592653589793 * (float10)*(double *)(param_1 + 200)));
      bVar5 = true;
    }
    if (((*(double *)(param_1 + 0x50) == 0.0) && (0.0 < *(double *)(param_1 + 0x150))) &&
       (0.0 < *(double *)(param_1 + 0xb0))) {
      bVar5 = true;
      *(double *)(param_1 + 0x50) = *(double *)(param_1 + 0xb0) * *(double *)(param_1 + 0x150);
      *(undefined1 *)(param_1 + 0x1cd) = 0x43;
    }
    if (((*(double *)(param_1 + 0x50) == 0.0) && (0.0 < *(double *)(param_1 + 0x170))) &&
       (0.0 < *(double *)(param_1 + 0x90))) {
      *(double *)(param_1 + 0x170) =
           (double)SQRT(_DAT_005dc5b0/*ext 9.80665*/ /
                        ((float10)3.141592653589793 * _DAT_005dc620/*ext 4.0*/ * (float10)3.141592653589793 *
                         (float10)*(double *)(param_1 + 0x170) *
                        (float10)*(double *)(param_1 + 0x90)));
      bVar5 = true;
      *(undefined1 *)(param_1 + 0x1cd) = 0x43;
    }
    if ((((*(double *)(param_1 + 0xb0) == 0.0) && (0.0 < *(double *)(param_1 + 0x50))) &&
        (0.0 < *(double *)(param_1 + 200))) &&
       ((0.0 < *(double *)(param_1 + 0x68) && (0.0 < *(double *)(param_1 + 0x88))))) {
      bVar5 = true;
      *(double *)(param_1 + 0xb0) =
           (double)(((2.0) *
                     (float10)3.141592653589793 * (float10)*(double *)(param_1 + 0x50) *
                     (float10)*(double *)(param_1 + 200) * (float10)*(double *)(param_1 + 0x68)) /
                   ((float10)*(double *)(param_1 + 0x88) * (float10)*(double *)(param_1 + 0x88)));
      *(undefined1 *)(param_1 + 0x1d9) = 0x43;
    }
    if (((*(double *)(param_1 + 0xb0) == 0.0) && (0.0 < *(double *)(param_1 + 0x50))) &&
       ((0.0 < *(double *)(param_1 + 200) && (0.0 < *(double *)(param_1 + 0x158))))) {
      *(double *)(param_1 + 0xb0) =
           (_DAT_005dc560/*dbl 2.0*/ * *(double *)(param_1 + 0x50) * 3.141592653589793 *
           *(double *)(param_1 + 200)) / *(double *)(param_1 + 0x158);
      bVar5 = true;
    }
    if ((((*(double *)(param_1 + 0xb0) == 0.0) && (0.0 < *(double *)(param_1 + 0xf8))) &&
        (0.0 < *(double *)(param_1 + 0x50))) && (0.0 < *(double *)(param_1 + 0xe0))) {
      bVar5 = true;
      auVar10 = FUN_004bd940();
      fVar9 = (2.0) *
              (float10)3.141592653589793;
      dVar1 = *(double *)(param_1 + 0xe0);
      auVar11 = FUN_004bd940();
      *(double *)(param_1 + 0xb0) =
           (double)((fVar9 * fVar9 * (float10)auVar10 * (float10)dVar1) /
                   ((float10)auVar11 * (float10)*(double *)(param_1 + 0xf8)));
      *(undefined1 *)(param_1 + 0x1d9) = 0x43;
    }
    if (((*(double *)(param_1 + 0xb0) == 0.0) && (0.0 < *(double *)(param_1 + 0xb8))) &&
       (0.0 < *(double *)(param_1 + 0xa8))) {
      bVar5 = true;
      *(double *)(param_1 + 0xb0) =
           1.0 / (1.0 / *(double *)(param_1 + 0xb8) - 1.0 / *(double *)(param_1 + 0xa8));
      *(undefined1 *)(param_1 + 0x1d9) = 0x43;
    }
    if (((*(double *)(param_1 + 0xb0) == 0.0) && (0.0 < *(double *)(param_1 + 0x50))) &&
       (0.0 < *(double *)(param_1 + 0x150))) {
      bVar5 = true;
      *(double *)(param_1 + 0xb0) = *(double *)(param_1 + 0x50) / *(double *)(param_1 + 0x150);
      *(undefined1 *)(param_1 + 0x1d9) = 0x43;
    }
    if ((((*(double *)(param_1 + 0xa8) == 0.0) && (0.0 < *(double *)(param_1 + 0x50))) &&
        (0.0 < *(double *)(param_1 + 0xa0))) && (0.0 < *(double *)(param_1 + 0xc0))) {
      bVar5 = true;
      *(double *)(param_1 + 0xa8) =
           (double)((float10)1 /
                   ((2.0) *
                    (float10)3.141592653589793 * (float10)*(double *)(param_1 + 0x50) *
                    (float10)*(double *)(param_1 + 0xa0) * (float10)*(double *)(param_1 + 0xc0)));
      *(undefined1 *)(param_1 + 0x1d8) = 0x43;
    }
    if (((*(double *)(param_1 + 0xa8) == 0.0) && (0.0 < *(double *)(param_1 + 0xb8))) &&
       (0.0 < *(double *)(param_1 + 0xb0))) {
      bVar5 = true;
      *(double *)(param_1 + 0xa8) =
           1.0 / (1.0 / *(double *)(param_1 + 0xb8) - 1.0 / *(double *)(param_1 + 0xb0));
      *(undefined1 *)(param_1 + 0x1d8) = 0x43;
    }
    if (((*(double *)(param_1 + 0xa0) == 0.0) && (0.0 < *(double *)(param_1 + 0xe0))) &&
       ((0.0 < *(double *)(param_1 + 0xd0) &&
        ((0.0 < *(double *)(param_1 + 0x180) && (0.0 < *(double *)(param_1 + 0x178))))))) {
      bVar5 = true;
      *(double *)(param_1 + 0xa0) =
           *(double *)(param_1 + 0xe0) /
           (*(double *)(param_1 + 0x178) * *(double *)(param_1 + 0x180) *
            *(double *)(param_1 + 0x178) * *(double *)(param_1 + 0xd0) * *(double *)(param_1 + 0xd0)
           );
      *(undefined1 *)(param_1 + 0x1d7) = 0x43;
    }
    if (((*(double *)(param_1 + 0xa0) == 0.0) && (0.0 < *(double *)(param_1 + 0x50))) &&
       (0.0 < *(double *)(param_1 + 200))) {
      bVar5 = true;
      fVar9 = (2.0) *
              (float10)3.141592653589793 * (float10)*(double *)(param_1 + 0x50);
      *(double *)(param_1 + 0xa0) =
           (double)((float10)1 / (fVar9 * fVar9 * (float10)*(double *)(param_1 + 200)));
      *(undefined1 *)(param_1 + 0x1d7) = 0x43;
    }
    if (((*(double *)(param_1 + 200) == 0.0) && (0.0 < *(double *)(param_1 + 0x50))) &&
       (0.0 < *(double *)(param_1 + 0xa0))) {
      bVar5 = true;
      fVar9 = (2.0) *
              (float10)3.141592653589793 * (float10)*(double *)(param_1 + 0x50);
      *(double *)(param_1 + 200) =
           (double)((float10)1 / (fVar9 * fVar9 * (float10)*(double *)(param_1 + 0xa0)));
      *(undefined1 *)(param_1 + 0x1dc) = 0x43;
    }
    if ((((*(double *)(param_1 + 200) == 0.0) && (0.0 < *(double *)(param_1 + 0xf8))) &&
        ((0.0 < *(double *)(param_1 + 0xd0) &&
         (((0.0 < *(double *)(param_1 + 0x88) && (0.0 < *(double *)(param_1 + 0x68))) &&
          (0.0 < *(double *)(param_1 + 0x180))))))) && (0.0 < *(double *)(param_1 + 0x178))) {
      bVar5 = true;
      dVar1 = *(double *)(param_1 + 0x88) * *(double *)(param_1 + 0xd0);
      *(double *)(param_1 + 200) =
           SQRT((dVar1 * dVar1 * *(double *)(param_1 + 0x180)) /
                (_DAT_005dc560/*dbl 2.0*/ * *(double *)(param_1 + 0xf8) * 3.141592653589793 *
                 *(double *)(param_1 + 0x178) * *(double *)(param_1 + 0x68)));
      *(undefined1 *)(param_1 + 0x1dc) = 0x43;
    }
    if (((*(double *)(param_1 + 200) == 0.0) && (0.0 < *(double *)(param_1 + 0xb0))) &&
       ((0.0 < *(double *)(param_1 + 0x88) &&
        ((0.0 < *(double *)(param_1 + 0x68) && (0.0 < *(double *)(param_1 + 0x50))))))) {
      bVar5 = true;
      *(double *)(param_1 + 200) =
           (double)(((float10)*(double *)(param_1 + 0x88) * (float10)*(double *)(param_1 + 0x88) *
                    (float10)*(double *)(param_1 + 0xb0)) /
                   ((2.0) *
                    (float10)3.141592653589793 * (float10)*(double *)(param_1 + 0x50) *
                   (float10)*(double *)(param_1 + 0x68)));
      *(undefined1 *)(param_1 + 0x1dc) = 0x43;
    }
    if ((((*(double *)(param_1 + 200) == 0.0) && (0.0 < *(double *)(param_1 + 0x158))) &&
        (0.0 < *(double *)(param_1 + 0xb0))) && (0.0 < *(double *)(param_1 + 0x50))) {
      *(double *)(param_1 + 200) =
           (double)(((float10)*(double *)(param_1 + 0xb0) * (float10)*(double *)(param_1 + 0x158)) /
                   ((2.0) *
                    (float10)3.141592653589793 * (float10)*(double *)(param_1 + 0x50)));
      bVar5 = true;
    }
    if (((*(double *)(param_1 + 200) == 0.0) && (0.0 < *(double *)(param_1 + 0x148))) &&
       (0.0 < *(double *)(param_1 + 0x88))) {
      bVar5 = true;
      *(double *)(param_1 + 200) = *(double *)(param_1 + 0x88) / *(double *)(param_1 + 0x148);
      *(undefined1 *)(param_1 + 0x1dc) = 0x43;
    }
    if (((*(double *)(param_1 + 0xc0) == 0.0) && (0.0 < *(double *)(param_1 + 0x50))) &&
       ((0.0 < *(double *)(param_1 + 0xa0) && (0.0 < *(double *)(param_1 + 0xa8))))) {
      bVar5 = true;
      *(double *)(param_1 + 0xc0) =
           (double)((float10)1 /
                   ((2.0) *
                    (float10)3.141592653589793 * (float10)*(double *)(param_1 + 0x50) *
                    (float10)*(double *)(param_1 + 0xa0) * (float10)*(double *)(param_1 + 0xa8)));
      *(undefined1 *)(param_1 + 0x1db) = 0x43;
    }
    if (((*(double *)(param_1 + 0x150) == 0.0) && (0.0 < *(double *)(param_1 + 0x50))) &&
       (0.0 < *(double *)(param_1 + 0xb0))) {
      bVar5 = true;
      *(double *)(param_1 + 0x150) = *(double *)(param_1 + 0x50) / *(double *)(param_1 + 0xb0);
      *(undefined1 *)(param_1 + 0x1ed) = 0x43;
    }
    if (((*(double *)(param_1 + 0xf8) == 0.0) && (0.0 < *(double *)(param_1 + 0x50))) &&
       ((0.0 < *(double *)(param_1 + 0xb0) && (0.0 < *(double *)(param_1 + 0xe0))))) {
      bVar5 = true;
      auVar10 = FUN_004bd940();
      auVar11 = FUN_004bd940();
      auVar12 = FUN_004bd940();
      *(double *)(param_1 + 0xf8) =
           (double)(((((float10)auVar10 / (float10)auVar11) * (float10)auVar12) /
                    (float10)*(double *)(param_1 + 0xb0)) * (float10)*(double *)(param_1 + 0xe0));
      *(undefined1 *)(param_1 + 0x1e2) = 0x43;
    }
    if ((((*(double *)(param_1 + 0xf8) == 0.0) && (0.0 < *(double *)(param_1 + 0xd0))) &&
        ((0.0 < *(double *)(param_1 + 0x88) &&
         (((0.0 < *(double *)(param_1 + 200) && (0.0 < *(double *)(param_1 + 0x68))) &&
          (0.0 < *(double *)(param_1 + 0x180))))))) && (0.0 < *(double *)(param_1 + 0x178))) {
      bVar5 = true;
      dVar1 = *(double *)(param_1 + 0x88) * *(double *)(param_1 + 0xd0);
      *(double *)(param_1 + 0xf8) =
           (dVar1 * dVar1 * *(double *)(param_1 + 0x180)) /
           (*(double *)(param_1 + 200) * *(double *)(param_1 + 200) * _DAT_005dc560/*dbl 2.0*/ *
            3.141592653589793 * *(double *)(param_1 + 0x178) * *(double *)(param_1 + 0x68));
      *(undefined1 *)(param_1 + 0x1e2) = 0x43;
    }
    if (((*(double *)(param_1 + 0xf8) == 0.0) && (0.0 < *(double *)(param_1 + 0x60))) &&
       ((0.0 < *(double *)(param_1 + 0x180) && (0.0 < *(double *)(param_1 + 0x178))))) {
      bVar5 = true;
      auVar10 = FUN_004bd940();
      *(double *)(param_1 + 0xf8) =
           (double)((2.0) *
                    (float10)3.141592653589793 *
                    (_DAT_005dc590/*ext 4e-10 | flt -0.116130344569683*/ /
                    ((float10)*(double *)(param_1 + 0x178) * (float10)*(double *)(param_1 + 0x180)))
                   * (float10)auVar10);
      *(undefined1 *)(param_1 + 0x1e2) = 0x43;
    }
    if (((*(double *)(param_1 + 0xe0) == 0.0) && (0.0 < *(double *)(param_1 + 0x50))) &&
       ((0.0 < *(double *)(param_1 + 0xf8) &&
        ((0.0 < *(double *)(param_1 + 0xb0) && (0.0 < *(double *)(param_1 + 0x178))))))) {
      bVar5 = true;
      auVar10 = FUN_004bd940();
      dVar1 = *(double *)(param_1 + 0xb0);
      dVar2 = *(double *)(param_1 + 0xf8);
      auVar11 = FUN_004bd940();
      fVar9 = (2.0) *
              (float10)3.141592653589793;
      *(double *)(param_1 + 0xe0) =
           (double)(((float10)dVar1 * (float10)dVar2 * (float10)auVar10) /
                   (fVar9 * fVar9 * (float10)auVar11));
      *(undefined1 *)(param_1 + 0x1df) = 0x43;
    }
    if ((((*(double *)(param_1 + 0xe0) == 0.0) && (0.0 < *(double *)(param_1 + 0xa0))) &&
        (0.0 < *(double *)(param_1 + 0xd0))) &&
       ((0.0 < *(double *)(param_1 + 0x180) && (0.0 < *(double *)(param_1 + 0x178))))) {
      bVar5 = true;
      *(double *)(param_1 + 0xe0) =
           *(double *)(param_1 + 0xd0) * *(double *)(param_1 + 0xa0) * *(double *)(param_1 + 0xd0) *
           *(double *)(param_1 + 0x178) * *(double *)(param_1 + 0x178) *
           *(double *)(param_1 + 0x180);
      *(undefined1 *)(param_1 + 0x1df) = 0x43;
    }
    if (((*(double *)(param_1 + 0xd8) == 0.0) && (0.0 < *(double *)(param_1 + 0xd0))) &&
       (0.0 < *(double *)(param_1 + 0x90))) {
      bVar5 = true;
      *(double *)(param_1 + 0xd8) = *(double *)(param_1 + 0xd0) * *(double *)(param_1 + 0x90);
      *(undefined1 *)(param_1 + 0x1de) = 0x43;
    }
    if (((*(double *)(param_1 + 0xd8) == 0.0) && (0.0 < *(double *)(param_1 + 0x120))) &&
       (0.0 < *(double *)(param_1 + 0x180))) {
      bVar5 = true;
      auVar10 = FUN_004bd940();
      *(double *)(param_1 + 0xd8) =
           (double)((_DAT_005dc5e0/*ext 1.4142135623731*/ * (float10)(double)(_DAT_005dc5f0/*ext 2e-05*/ * (float10)auVar10)) /
                   (_DAT_005dc5d0/*ext 400.0*/ *
                   (float10)3.141592653589793 * (float10)*(double *)(param_1 + 0x180)));
      *(undefined1 *)(param_1 + 0x1de) = 0x43;
    }
    if ((*(double *)(param_1 + 0x48) == 0.0) && (0.0 < *(double *)(param_1 + 0x68))) {
      *(double *)(param_1 + 0x48) =
           (double)((longlong)ROUND(_DAT_005dc640/*dbl 0.75*/ * *(double *)(param_1 + 0x68)) << 1);
      bVar5 = *(double *)(param_1 + 0x48) != 0.0;
      *(undefined1 *)(param_1 + 0x1cc) = 0x43;
    }
    if (((*(double *)(param_1 + 0x118) == 0.0) && (0.0 < *(double *)(param_1 + 0x60))) &&
       (0.0 < *(double *)(param_1 + 0x58))) {
      bVar5 = true;
      fVar9 = FUN_004bd920();
      *(double *)(param_1 + 0x118) =
           (double)(((10.0) * fVar9 +
                    (float10)*(double *)(param_1 + 0x60)) -
                   (3.0));
      *(undefined1 *)(param_1 + 0x1e6) = 0x43;
    }
    if (((*(double *)(param_1 + 0x90) == 0.0) && (0.0 < *(double *)(param_1 + 0x110))) &&
       (0.0 < *(double *)(param_1 + 0x108))) {
      bVar5 = true;
      *(double *)(param_1 + 0x90) =
           ABS(*(double *)(param_1 + 0x110) - *(double *)(param_1 + 0x108)) * _DAT_005dc5a0/*dbl 0.5*/;
      *(undefined1 *)(param_1 + 0x1d5) = 0x43;
    }
    if (((*(double *)(param_1 + 0x90) == 0.0) && (0.0 < *(double *)(param_1 + 0xd0))) &&
       (0.0 < *(double *)(param_1 + 0xd8))) {
      bVar5 = true;
      *(double *)(param_1 + 0x90) = *(double *)(param_1 + 0xd8) / *(double *)(param_1 + 0xd0);
      *(undefined1 *)(param_1 + 0x1d5) = 0x43;
    }
    if (((*(double *)(param_1 + 0x90) == 0.0) && (0.0 < *(double *)(param_1 + 0x158))) &&
       ((0.0 < *(double *)(param_1 + 0x108) &&
        ((0.0 < *(double *)(param_1 + 0x110) && (0.0 < *(double *)(param_1 + 0x168))))))) {
      bVar5 = true;
      if (*(double *)(param_1 + 0x110) <= *(double *)(param_1 + 0x108)) {
        local_14 = *(undefined4 *)(param_1 + 0x110);
        uStack_10 = *(undefined4 *)(param_1 + 0x114);
      }
      else {
        local_14 = *(undefined4 *)(param_1 + 0x108);
        uStack_10 = *(undefined4 *)(param_1 + 0x10c);
      }
      *(double *)(param_1 + 0x90) =
           (*(double *)(param_1 + 0x168) / *(double *)(param_1 + 0x158) - 1.0) *
           (double)CONCAT44(uStack_10,local_14);
      *(undefined1 *)(param_1 + 0x1d5) = 0x43;
    }
    if (((*(double *)(param_1 + 0x90) == 0.0) && (0.0 < *(double *)(param_1 + 0x50))) &&
       (0.0 < *(double *)(param_1 + 0x170))) {
      fVar9 = (2.0) *
              (float10)3.141592653589793 * (float10)*(double *)(param_1 + 0x50);
      *(double *)(param_1 + 0x90) =
           (double)(_DAT_005dc5b0/*ext 9.80665*/ / (fVar9 * fVar9 * (float10)*(double *)(param_1 + 0x170)));
      bVar5 = true;
      *(undefined1 *)(param_1 + 0x1d5) = 0x43;
    }
    if (((*(double *)(param_1 + 0x108) == 0.0) && (0.0 < *(double *)(param_1 + 0x110))) &&
       (0.0 < *(double *)(param_1 + 0x90))) {
      bVar5 = true;
      *(undefined1 *)(param_1 + 0x1e4) = 0x43;
      if (_DAT_005dc560/*dbl 2.0*/ * *(double *)(param_1 + 0x90) < *(double *)(param_1 + 0x110)) {
        *(double *)(param_1 + 0x108) =
             *(double *)(param_1 + 0x110) - _DAT_005dc560/*dbl 2.0*/ * *(double *)(param_1 + 0x90);
      }
      else {
        *(double *)(param_1 + 0x108) =
             _DAT_005dc560/*dbl 2.0*/ * *(double *)(param_1 + 0x90) + *(double *)(param_1 + 0x110);
      }
    }
    if (((*(double *)(param_1 + 0x110) == 0.0) && (0.0 < *(double *)(param_1 + 0x108))) &&
       (0.0 < *(double *)(param_1 + 0x90))) {
      bVar5 = true;
      *(undefined1 *)(param_1 + 0x1e5) = 0x43;
      if (*(double *)(param_1 + 0x108) < _DAT_005dc560/*dbl 2.0*/ * *(double *)(param_1 + 0x90)) {
        *(double *)(param_1 + 0x110) =
             _DAT_005dc560/*dbl 2.0*/ * *(double *)(param_1 + 0x90) + *(double *)(param_1 + 0x108);
      }
      else {
        *(double *)(param_1 + 0x110) =
             *(double *)(param_1 + 0x108) - _DAT_005dc560/*dbl 2.0*/ * *(double *)(param_1 + 0x90);
      }
    }
    if ((*(double *)(param_1 + 0xd0) == 0.0) && (0.0 < *(double *)(param_1 + 0xf0))) {
      bVar5 = true;
      *(double *)(param_1 + 0xd0) =
           (double)(_DAT_005dc540/*ext 0.25*/ *
                   (float10)3.141592653589793 *
                   (float10)*(double *)(param_1 + 0xf0) * (float10)*(double *)(param_1 + 0xf0));
      *(undefined1 *)(param_1 + 0x1dd) = 0x43;
    }
    if (((*(double *)(param_1 + 0xd0) == 0.0) && (0.0 < *(double *)(param_1 + 0x90))) &&
       (0.0 < *(double *)(param_1 + 0xd8))) {
      bVar5 = true;
      *(double *)(param_1 + 0xd0) = *(double *)(param_1 + 0xd8) / *(double *)(param_1 + 0x90);
      *(undefined1 *)(param_1 + 0x1dd) = 0x43;
    }
    if (((((*(double *)(param_1 + 0xd0) == 0.0) && (0.0 < *(double *)(param_1 + 0xf8))) &&
         ((0.0 < *(double *)(param_1 + 0x88) &&
          ((0.0 < *(double *)(param_1 + 200) && (0.0 < *(double *)(param_1 + 0x68))))))) &&
        (0.0 < *(double *)(param_1 + 0x180))) && (0.0 < *(double *)(param_1 + 0x178))) {
      bVar5 = true;
      *(double *)(param_1 + 0xd0) =
           SQRT((*(double *)(param_1 + 200) * *(double *)(param_1 + 200) *
                 *(double *)(param_1 + 0xf8) * _DAT_005dc560/*dbl 2.0*/ * 3.141592653589793 *
                 *(double *)(param_1 + 0x178) * *(double *)(param_1 + 0x68)) /
                (*(double *)(param_1 + 0x88) * *(double *)(param_1 + 0x88) *
                *(double *)(param_1 + 0x180)));
      *(undefined1 *)(param_1 + 0x1dd) = 0x43;
    }
    if ((((*(double *)(param_1 + 0xd0) == 0.0) && (0.0 < *(double *)(param_1 + 0xe0))) &&
        (0.0 < *(double *)(param_1 + 0xa0))) &&
       ((0.0 < *(double *)(param_1 + 0x180) && (0.0 < *(double *)(param_1 + 0x178))))) {
      *(double *)(param_1 + 0xd0) =
           SQRT(*(double *)(param_1 + 0xe0) /
                (*(double *)(param_1 + 0x180) * *(double *)(param_1 + 0xa0) *
                 *(double *)(param_1 + 0x178) * *(double *)(param_1 + 0x178)));
      *(undefined1 *)(param_1 + 0x1dd) = 0x43;
      bVar5 = true;
    }
    if (((*(double *)(param_1 + 0x128) == 0.0) && (0.0 < *(double *)(param_1 + 0x68))) &&
       (0.0 < *(double *)(param_1 + 0x60))) {
      bVar5 = true;
      fVar9 = FUN_004bd920();
      *(double *)(param_1 + 0x128) =
           (double)((10.0) * fVar9 +
                   (float10)*(double *)(param_1 + 0x60));
      *(undefined1 *)(param_1 + 0x1e8) = 0x43;
    }
    if ((*(double *)(param_1 + 0xf0) == 0.0) && (0.0 < *(double *)(param_1 + 0xd0))) {
      bVar5 = true;
      *(double *)(param_1 + 0xf0) =
           SQRT((_DAT_005dc648/*dbl 4.0*/ * *(double *)(param_1 + 0xd0)) / 3.141592653589793);
      *(undefined1 *)(param_1 + 0x1e1) = 0x43;
    }
    if ((((*(double *)(param_1 + 0x68) == 0.0) && (0.0 < *(double *)(param_1 + 0xf8))) &&
        (0.0 < *(double *)(param_1 + 0xd0))) &&
       (((0.0 < *(double *)(param_1 + 0x88) && (0.0 < *(double *)(param_1 + 200))) &&
        ((0.0 < *(double *)(param_1 + 0x180) && (0.0 < *(double *)(param_1 + 0x178))))))) {
      bVar5 = true;
      dVar1 = *(double *)(param_1 + 0x88) * *(double *)(param_1 + 0xd0);
      *(double *)(param_1 + 0x68) =
           (dVar1 * dVar1 * *(double *)(param_1 + 0x180)) /
           (*(double *)(param_1 + 200) * *(double *)(param_1 + 200) * _DAT_005dc560/*dbl 2.0*/ *
            3.141592653589793 * *(double *)(param_1 + 0x178) * *(double *)(param_1 + 0xf8));
      *(undefined1 *)(param_1 + 0x1d0) = 0x43;
    }
    if (((*(double *)(param_1 + 0x68) == 0.0) && (0.0 < *(double *)(param_1 + 200))) &&
       ((0.0 < *(double *)(param_1 + 0xb0) &&
        ((0.0 < *(double *)(param_1 + 0x88) && (0.0 < *(double *)(param_1 + 0x50))))))) {
      bVar5 = true;
      *(double *)(param_1 + 0x68) =
           (double)(((float10)*(double *)(param_1 + 0x88) * (float10)*(double *)(param_1 + 0x88) *
                    (float10)*(double *)(param_1 + 0xb0)) /
                   ((2.0) *
                    (float10)3.141592653589793 * (float10)*(double *)(param_1 + 200) *
                   (float10)*(double *)(param_1 + 0x50)));
      *(undefined1 *)(param_1 + 0x1d0) = 0x43;
    }
    if (((*(double *)(param_1 + 0x68) == 0.0) && (0.0 < *(double *)(param_1 + 0x160))) &&
       (0.0 < *(double *)(param_1 + 0x88))) {
      bVar5 = true;
      dVar1 = *(double *)(param_1 + 0x88) / *(double *)(param_1 + 0x160);
      *(double *)(param_1 + 0x68) = dVar1 * dVar1;
      *(undefined1 *)(param_1 + 0x1d0) = 0x43;
    }
    if (((*(double *)(param_1 + 0x68) == 0.0) && (0.0 < *(double *)(param_1 + 0x158))) &&
       (0.0 < *(double *)(param_1 + 0x88))) {
      bVar5 = true;
      *(double *)(param_1 + 0x68) =
           (*(double *)(param_1 + 0x88) * *(double *)(param_1 + 0x88)) /
           *(double *)(param_1 + 0x158);
      *(undefined1 *)(param_1 + 0x1d0) = 0x43;
    }
    if (((*(double *)(param_1 + 0x158) == 0.0) && (0.0 < *(double *)(param_1 + 0x50))) &&
       ((0.0 < *(double *)(param_1 + 200) && (0.0 < *(double *)(param_1 + 0xb0))))) {
      *(double *)(param_1 + 0x158) =
           (double)(((2.0) *
                     (float10)3.141592653589793 * (float10)*(double *)(param_1 + 0x50) *
                    (float10)*(double *)(param_1 + 200)) / (float10)*(double *)(param_1 + 0xb0));
      *(undefined1 *)(param_1 + 0x1ee) = 0x43;
      bVar5 = true;
    }
    if (((*(double *)(param_1 + 0x158) == 0.0) && (0.0 < *(double *)(param_1 + 0x88))) &&
       (0.0 < *(double *)(param_1 + 0x68))) {
      bVar5 = true;
      *(double *)(param_1 + 0x158) =
           (*(double *)(param_1 + 0x88) * *(double *)(param_1 + 0x88)) / *(double *)(param_1 + 0x68)
      ;
      *(undefined1 *)(param_1 + 0x1ee) = 0x43;
    }
    if ((*(double *)(param_1 + 0x158) == 0.0) && (0.0 < *(double *)(param_1 + 0x160))) {
      bVar5 = true;
      *(double *)(param_1 + 0x158) = *(double *)(param_1 + 0x160) * *(double *)(param_1 + 0x160);
      *(undefined1 *)(param_1 + 0x1ee) = 0x43;
    }
    if (((*(double *)(param_1 + 0x158) == 0.0) && (0.0 < *(double *)(param_1 + 0x168))) &&
       ((0.0 < *(double *)(param_1 + 0x108) &&
        ((0.0 < *(double *)(param_1 + 0x110) && (0.0 < *(double *)(param_1 + 0x90))))))) {
      bVar5 = true;
      if (*(double *)(param_1 + 0x110) <= *(double *)(param_1 + 0x108)) {
        local_14 = *(undefined4 *)(param_1 + 0x110);
        uStack_10 = *(undefined4 *)(param_1 + 0x114);
      }
      else {
        local_14 = *(undefined4 *)(param_1 + 0x108);
        uStack_10 = *(undefined4 *)(param_1 + 0x10c);
      }
      *(double *)(param_1 + 0x158) =
           *(double *)(param_1 + 0x168) /
           (((double)CONCAT44(uStack_10,local_14) + *(double *)(param_1 + 0x90)) /
           (double)CONCAT44(uStack_10,local_14));
      *(undefined1 *)(param_1 + 0x1ee) = 0x43;
    }
    if (((*(double *)(param_1 + 0x120) == 0.0) && (0.0 < *(double *)(param_1 + 0xd8))) &&
       (0.0 < *(double *)(param_1 + 0x180))) {
      bVar5 = true;
      fVar9 = FUN_004bd920();
      *(double *)(param_1 + 0x120) = (double)(_DAT_005dc5c0/*ext 20.0*/ * fVar9);
      *(undefined1 *)(param_1 + 0x1e7) = 0x43;
    }
    if (((*(double *)(param_1 + 0x148) == 0.0) && (0.0 < *(double *)(param_1 + 0x88))) &&
       (0.0 < *(double *)(param_1 + 200))) {
      bVar5 = true;
      *(double *)(param_1 + 0x148) = *(double *)(param_1 + 0x88) / *(double *)(param_1 + 200);
      *(undefined1 *)(param_1 + 0x1ec) = 0x43;
    }
    if (((*(double *)(param_1 + 0x160) == 0.0) && (0.0 < *(double *)(param_1 + 0x88))) &&
       (0.0 < *(double *)(param_1 + 0x68))) {
      bVar5 = true;
      *(double *)(param_1 + 0x160) = *(double *)(param_1 + 0x88) / SQRT(*(double *)(param_1 + 0x68))
      ;
      *(undefined1 *)(param_1 + 0x1ef) = 0x43;
    }
    if ((*(double *)(param_1 + 0x160) == 0.0) && (0.0 < *(double *)(param_1 + 0x158))) {
      bVar5 = true;
      *(double *)(param_1 + 0x160) = SQRT(*(double *)(param_1 + 0x158));
      *(undefined1 *)(param_1 + 0x1ef) = 0x43;
    }
    if (((*(double *)(param_1 + 0x58) == 0.0) && (0.0 < *(double *)(param_1 + 0x60))) &&
       (0.0 < *(double *)(param_1 + 0x118))) {
      bVar5 = true;
      auVar10 = FUN_004bd940();
      *(double *)(param_1 + 0x58) = (double)(float10)auVar10;
      *(undefined1 *)(param_1 + 0x1ce) = 0x43;
    }
    if (((*(double *)(param_1 + 0x168) == 0.0) && (0.0 < *(double *)(param_1 + 0x158))) &&
       ((0.0 < *(double *)(param_1 + 0x108) &&
        ((0.0 < *(double *)(param_1 + 0x110) && (0.0 < *(double *)(param_1 + 0x90))))))) {
      bVar5 = true;
      if (*(double *)(param_1 + 0x110) <= *(double *)(param_1 + 0x108)) {
        local_14 = *(undefined4 *)(param_1 + 0x110);
        uStack_10 = *(undefined4 *)(param_1 + 0x114);
      }
      else {
        local_14 = *(undefined4 *)(param_1 + 0x108);
        uStack_10 = *(undefined4 *)(param_1 + 0x10c);
      }
      *(double *)(param_1 + 0x168) =
           (((double)CONCAT44(uStack_10,local_14) + *(double *)(param_1 + 0x90)) *
           *(double *)(param_1 + 0x158)) / (double)CONCAT44(uStack_10,local_14);
      *(undefined1 *)(param_1 + 0x1f0) = 0x43;
    }
    if (((*(double *)(param_1 + 0x80) == 0.0) && (0.0 < *(double *)(param_1 + 0x70))) &&
       (0.0 < *(double *)(param_1 + 0x78))) {
      bVar5 = true;
      *(double *)(param_1 + 0x80) =
           (double)(SQRT((2.0) *
                         (float10)3.141592653589793 * (float10)*(double *)(param_1 + 0x78)) *
                   (float10)*(double *)(param_1 + 0x70));
      *(undefined1 *)(param_1 + 0x1d3) = 0x43;
    }
    if (((*(double *)(param_1 + 0x170) == 0.0) && (0.0 < *(double *)(param_1 + 0x50))) &&
       (0.0 < *(double *)(param_1 + 0x90))) {
      fVar9 = (2.0) *
              (float10)3.141592653589793 * (float10)*(double *)(param_1 + 0x50);
      *(double *)(param_1 + 0x170) =
           (double)(_DAT_005dc5b0/*ext 9.80665*/ / (fVar9 * fVar9 * (float10)*(double *)(param_1 + 0x90)));
      *(undefined1 *)(param_1 + 0x1f1) = 0x43;
      bVar5 = true;
    }
    if (((*(double *)(param_1 + 0x1c0) == 0.0) && (0.0 < *(double *)(param_1 + 0xf0))) &&
       ((0.0 < *(double *)(param_1 + 400) &&
        (((0.0 < *(double *)(param_1 + 0x198) && (0.0 < *(double *)(param_1 + 0x1a0))) &&
         (0.0 < *(double *)(param_1 + 0x1b8))))))) {
      auVar10 = FUN_004bd940();
      auVar11 = FUN_004bd940();
      dVar1 = *(double *)(param_1 + 0x1b8);
      dVar2 = *(double *)(param_1 + 0xf0);
      dVar3 = *(double *)(param_1 + 0x198);
      dVar4 = *(double *)(param_1 + 400);
      dVar6 = (double)CONCAT44(DAT_005dc614,DAT_005dc610);
      auVar12 = FUN_004bd940();
      *(double *)(param_1 + 0x1c0) =
           (double)(_DAT_005dc540/*ext 0.25*/ * (float10)3.141592653589793 *
                   ((((float10)dVar4 - (float10)dVar3) / (float10)dVar6) *
                    ((float10)dVar1 * (float10)dVar2 + (float10)auVar10 + (float10)auVar11) +
                   (float10)auVar12 * (float10)*(double *)(param_1 + 0x198)));
      *(undefined1 *)(param_1 + 0x1f9) = 0x43;
      bVar5 = true;
    }
    if (((*(double *)(param_1 + 0x1a0) == 0.0) && (0.0 < *(double *)(param_1 + 0xf0))) &&
       (((0.0 < *(double *)(param_1 + 400) &&
         ((0.0 < *(double *)(param_1 + 0x198) && (0.0 < *(double *)(param_1 + 0x1c0))))) &&
        (0.0 < *(double *)(param_1 + 0x1b8))))) {
      *(double *)(param_1 + 0x1a0) =
           SQRT((_DAT_005dc650/*dbl 12.0*/ * *(double *)(param_1 + 0x1c0) -
                (*(double *)(param_1 + 400) - *(double *)(param_1 + 0x198)) * 3.141592653589793 *
                (*(double *)(param_1 + 0x1b8) * *(double *)(param_1 + 0x1b8) +
                *(double *)(param_1 + 0x1b8) * *(double *)(param_1 + 0xf0) +
                *(double *)(param_1 + 0xf0) * *(double *)(param_1 + 0xf0))) /
                ((double)CONCAT44(DAT_005dc614,DAT_005dc610) * *(double *)(param_1 + 0x198) *
                3.141592653589793));
      *(undefined1 *)(param_1 + 0x1f5) = 0x43;
      bVar5 = true;
    }
    if (((((*(double *)(param_1 + 400) == 0.0) && (0.0 < *(double *)(param_1 + 0xf0))) &&
         (0.0 < *(double *)(param_1 + 0x1c0))) &&
        ((0.0 < *(double *)(param_1 + 0x198) && (0.0 < *(double *)(param_1 + 0x1a0))))) &&
       (0.0 < *(double *)(param_1 + 0x1b8))) {
      *(double *)(param_1 + 400) =
           (_DAT_005dc650/*dbl 12.0*/ * *(double *)(param_1 + 0x1c0) +
           *(double *)(param_1 + 0x198) * 3.141592653589793 *
           (*(double *)(param_1 + 0x1b8) * *(double *)(param_1 + 0x1b8) +
           *(double *)(param_1 + 0x1b8) * *(double *)(param_1 + 0xf0) +
           (*(double *)(param_1 + 0xf0) * *(double *)(param_1 + 0xf0) -
           *(double *)(param_1 + 0x1a0) * *(double *)(param_1 + 0x1a0) *
           (double)CONCAT44(DAT_005dc614,DAT_005dc610)))) /
           ((*(double *)(param_1 + 0x1b8) * *(double *)(param_1 + 0x1b8) +
            *(double *)(param_1 + 0x1b8) * *(double *)(param_1 + 0xf0) +
            *(double *)(param_1 + 0xf0) * *(double *)(param_1 + 0xf0)) * 3.141592653589793);
      *(undefined1 *)(param_1 + 499) = 0x43;
      bVar5 = true;
    }
    if (((*(double *)(param_1 + 0x198) == 0.0) && (0.0 < *(double *)(param_1 + 0xf0))) &&
       ((0.0 < *(double *)(param_1 + 400) &&
        (((0.0 < *(double *)(param_1 + 0x1c0) && (0.0 < *(double *)(param_1 + 0x1a0))) &&
         (0.0 < *(double *)(param_1 + 0x1b8))))))) {
      *(double *)(param_1 + 0x198) =
           (*(double *)(param_1 + 400) * 3.141592653589793 *
            (*(double *)(param_1 + 0x1b8) * *(double *)(param_1 + 0x1b8) +
            *(double *)(param_1 + 0x1b8) * *(double *)(param_1 + 0xf0) +
            *(double *)(param_1 + 0xf0) * *(double *)(param_1 + 0xf0)) -
           _DAT_005dc650/*dbl 12.0*/ * *(double *)(param_1 + 0x1c0)) /
           ((*(double *)(param_1 + 0x1b8) * *(double *)(param_1 + 0x1b8) +
            *(double *)(param_1 + 0x1b8) * *(double *)(param_1 + 0xf0) +
            (*(double *)(param_1 + 0xf0) * *(double *)(param_1 + 0xf0) -
            *(double *)(param_1 + 0x1a0) * *(double *)(param_1 + 0x1a0) *
            (double)CONCAT44(DAT_005dc614,DAT_005dc610))) * 3.141592653589793);
      *(undefined1 *)(param_1 + 500) = 0x43;
      bVar5 = true;
    }
  } while (bVar5);
  return;
}


//==== 00461140 FUN_00461140  // in TfrmFilterEditor

void __register FUN_00461140(int param_1)

{
  float10 fVar1;
  
  FUN_004037d0((byte *)(param_1 + 0x20),0x290,0);
  FUN_004037d0((byte *)(param_1 + 0x2b0),0x30,0);
  FUN_004037d0((byte *)(param_1 + 0x2e0),0x208,0);
  *(undefined8 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x2c8) = 1;
  FUN_00403f30((byte *)(param_1 + 0x1cc),0x31,0x4e);
  fVar1 = FUN_00487db0();
  *(double *)(param_1 + 0x38) = (double)fVar1;
  fVar1 = FUN_00487db0();
  *(double *)(param_1 + 0x40) = (double)fVar1;
  *(undefined4 *)(param_1 + 0x100) = 1;
  *(undefined4 *)(param_1 + 0x1c8) = 1;
  fVar1 = FUN_00452ae0();
  *(double *)(param_1 + 0x180) = (double)fVar1;
  fVar1 = FUN_00452b30();
  *(double *)(param_1 + 0x178) = (double)fVar1;
  *(undefined1 *)(param_1 + 0x1e3) = 0x45;
  *(undefined1 *)(param_1 + 0x1fb) = 0x43;
  *(undefined1 *)(param_1 + 0x1fc) = 0x43;
  return;
}


//==== 00461240 FUN_00461240  // in TfrmFilterEditor

void __register FUN_00461240(int param_1,int param_2)

{
  if (((0.0 < *(double *)(param_1 + 0x68)) && (0.0 < *(double *)(param_1 + 0x88))) &&
     (1 < *(int *)(param_1 + 0x100))) {
    if ((*(int *)(param_1 + 0x1c8) == 1) && (param_2 == 2)) {
      *(double *)(param_1 + 0x88) = (double)*(int *)(param_1 + 0x100) * *(double *)(param_1 + 0x88);
      *(double *)(param_1 + 0x68) =
           (double)(*(int *)(param_1 + 0x100) * *(int *)(param_1 + 0x100)) *
           *(double *)(param_1 + 0x68);
      *(undefined4 *)(param_1 + 0x1c8) = 2;
    }
    if ((*(int *)(param_1 + 0x1c8) == 2) && (param_2 == 1)) {
      *(double *)(param_1 + 0x88) = *(double *)(param_1 + 0x88) / (double)*(int *)(param_1 + 0x100);
      *(double *)(param_1 + 0x68) =
           *(double *)(param_1 + 0x68) /
           (double)(*(int *)(param_1 + 0x100) * *(int *)(param_1 + 0x100));
      *(undefined4 *)(param_1 + 0x1c8) = 1;
    }
  }
  return;
}


//==== 00461310 FUN_00461310  // in TfrmFilterEditor

int * __register FUN_00461310(int *param_1,int param_2)

{
  int iVar1;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined8 uVar2;
  undefined1 in_stack_ffffffa4;
  undefined1 local_58 [24];
  undefined4 local_40 [4];
  undefined1 local_30 [24];
  undefined4 local_18 [3];
  int *local_c;
  int local_8;
  
  local_c = param_1;
  local_8 = param_2;
  if (param_2 == 1) {
    local_c = (int *)(*(code *)param_1[0xd])();
  }
  if (local_c != (int *)0x0) {
    uVar2 = FUN_0040db40(1,local_30,local_18);
    iVar1 = FUN_0040f650((undefined4 *)uVar2,(int)((ulonglong)uVar2 >> 0x20),extraout_ECX,
                         in_stack_ffffffa4);
    if (iVar1 == 0) {
      FUN_0040cf30(local_c,0);
      FUN_00461140((int)local_c);
      if ((local_c != (int *)0x0) && (local_8 != 0)) {
        (**(code **)(*local_c + 0x44))();
      }
    }
    FUN_0040ddc0();
    if (iVar1 != 0) {
      uVar2 = FUN_0040db40(1,local_58,local_40);
      iVar1 = FUN_0040f650((undefined4 *)uVar2,(int)((ulonglong)uVar2 >> 0x20),extraout_ECX_00,
                           in_stack_ffffffa4);
      if (iVar1 == 0) {
        if (local_8 != 0) {
          (**(code **)(*local_c + 0x30))();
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
  return local_c;
}


//==== 004613e0 FUN_004613e0  // in TfrmFilterEditor

void __register FUN_004613e0(int param_1,byte *param_2)

{
  int iVar1;
  
  iVar1 = FUN_00409b10(*(byte **)(param_1 + 0xc),param_2);
  if (iVar1 != 0) {
    FUN_00409050((int *)(param_1 + 0xc),(int)param_2);
  }
  return;
}


//==== 00461410 TDriverObject_v6  // in TfrmFilterEditor

void __register TDriverObject_v6(int *param_1,int *param_2)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  
  uVar1 = FUN_0040ce00(0x5dc4a0,param_2);
  if ((char)uVar1 == '\0') {
    TWinControl_v6(param_1,param_2);
  }
  else {
    FUN_0055f630(param_2,param_1);
    piVar2 = FUN_0040ce20(0x5dc4a0,param_2);
    FUN_0040eb50(piVar2 + 8,(BSTR)(param_1 + 8),&DAT_005dc658);
    piVar2 = FUN_0040ce20(0x5dc4a0,param_2);
    piVar2 = piVar2 + 0xac;
    piVar4 = param_1 + 0xac;
    for (iVar3 = 0xc; iVar3 != 0; iVar3 = iVar3 + -1) {
      *piVar4 = *piVar2;
      piVar2 = piVar2 + 1;
      piVar4 = piVar4 + 1;
    }
    piVar2 = FUN_0040ce20(0x5dc4a0,param_2);
    *(short *)(param_1 + 6) = (short)piVar2[6];
    *(undefined1 *)((int)param_1 + 0x1a) = *(undefined1 *)((int)piVar2 + 0x1a);
    piVar2 = FUN_0040ce20(0x5dc4a0,param_2);
    piVar2 = piVar2 + 0xb8;
    piVar4 = param_1 + 0xb8;
    for (iVar3 = 0x82; iVar3 != 0; iVar3 = iVar3 + -1) {
      *piVar4 = *piVar2;
      piVar2 = piVar2 + 1;
      piVar4 = piVar4 + 1;
    }
    FUN_0045e090((int)param_1);
  }
  return;
}


//==== 004614f0 FUN_004614f0  // in TfrmFilterEditor

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __register FUN_004614f0(int param_1)

{
  int *piVar1;
  
  if (DAT_00641c10 == (int *)0x0) {
    FUN_00445450(DAT_005994b0,0x5dc708,&DAT_00641c10);
  }
  piVar1 = *(int **)(DAT_00641c10[0x11b] + 0x364);
  (**(code **)(*piVar1 + 0xb8))();
  if (_DAT_005dcc90/*ext 1e-10 | flt -0.116130344569683*/ < ABS((float10)*(double *)(param_1 + 0x200))) {
    (**(code **)(*piVar1 + 0xa4))();
  }
  if (_DAT_005dcc90/*ext 1e-10 | flt -0.116130344569683*/ < ABS((float10)*(double *)(param_1 + 0x208))) {
    (**(code **)(*piVar1 + 0xa4))();
  }
  if (_DAT_005dcc90/*ext 1e-10 | flt -0.116130344569683*/ < ABS((float10)*(double *)(param_1 + 0x210))) {
    (**(code **)(*piVar1 + 0xa4))();
  }
  if (_DAT_005dcc90/*ext 1e-10 | flt -0.116130344569683*/ < ABS((float10)*(double *)(param_1 + 0x218))) {
    (**(code **)(*piVar1 + 0xa4))();
  }
  if (_DAT_005dcc90/*ext 1e-10 | flt -0.116130344569683*/ < ABS((float10)*(double *)(param_1 + 0x220))) {
    (**(code **)(*piVar1 + 0xa4))();
  }
  if (_DAT_005dcc90/*ext 1e-10 | flt -0.116130344569683*/ < ABS((float10)*(double *)(param_1 + 0x228))) {
    (**(code **)(*piVar1 + 0xa4))();
  }
  if (_DAT_005dcc90/*ext 1e-10 | flt -0.116130344569683*/ < ABS((float10)*(double *)(param_1 + 0x230))) {
    (**(code **)(*piVar1 + 0xa4))();
  }
  if (_DAT_005dcc90/*ext 1e-10 | flt -0.116130344569683*/ < ABS((float10)*(double *)(param_1 + 0x238))) {
    (**(code **)(*piVar1 + 0xa4))();
  }
  if (_DAT_005dcc90/*ext 1e-10 | flt -0.116130344569683*/ < ABS((float10)*(double *)(param_1 + 0x240))) {
    (**(code **)(*piVar1 + 0xa4))();
  }
  if (_DAT_005dcc90/*ext 1e-10 | flt -0.116130344569683*/ < ABS((float10)*(double *)(param_1 + 0x248))) {
    (**(code **)(*piVar1 + 0xa4))();
  }
  if (_DAT_005dcc90/*ext 1e-10 | flt -0.116130344569683*/ < ABS((float10)*(double *)(param_1 + 0x250))) {
    (**(code **)(*piVar1 + 0xa4))();
  }
  if (_DAT_005dcc90/*ext 1e-10 | flt -0.116130344569683*/ < ABS((float10)*(double *)(param_1 + 600))) {
    (**(code **)(*piVar1 + 0xa4))();
  }
  if (_DAT_005dcc90/*ext 1e-10 | flt -0.116130344569683*/ < ABS((float10)*(double *)(param_1 + 0x260))) {
    (**(code **)(*piVar1 + 0xa4))();
  }
  if (_DAT_005dcc90/*ext 1e-10 | flt -0.116130344569683*/ < ABS((float10)*(double *)(param_1 + 0x268))) {
    (**(code **)(*piVar1 + 0xa4))();
  }
  if (_DAT_005dcc90/*ext 1e-10 | flt -0.116130344569683*/ < ABS((float10)*(double *)(param_1 + 0x270))) {
    (**(code **)(*piVar1 + 0xa4))();
  }
  if (_DAT_005dcc90/*ext 1e-10 | flt -0.116130344569683*/ < ABS((float10)*(double *)(param_1 + 0x278))) {
    (**(code **)(*piVar1 + 0xa4))();
  }
  if (_DAT_005dcc90/*ext 1e-10 | flt -0.116130344569683*/ < ABS((float10)*(double *)(param_1 + 0x280))) {
    (**(code **)(*piVar1 + 0xa4))();
  }
  if (_DAT_005dcc90/*ext 1e-10 | flt -0.116130344569683*/ < ABS((float10)*(double *)(param_1 + 0x288))) {
    (**(code **)(*piVar1 + 0xa4))();
  }
  if (_DAT_005dcc90/*ext 1e-10 | flt -0.116130344569683*/ < ABS((float10)*(double *)(param_1 + 0x290))) {
    (**(code **)(*piVar1 + 0xa4))();
  }
  if (_DAT_005dcc90/*ext 1e-10 | flt -0.116130344569683*/ < ABS((float10)*(double *)(param_1 + 0x298))) {
    (**(code **)(*piVar1 + 0xa4))();
  }
  if (_DAT_005dcc90/*ext 1e-10 | flt -0.116130344569683*/ < ABS((float10)*(double *)(param_1 + 0x2a0))) {
    (**(code **)(*piVar1 + 0xa4))();
  }
  if (_DAT_005dcc90/*ext 1e-10 | flt -0.116130344569683*/ < ABS((float10)*(double *)(param_1 + 0x2a8))) {
    (**(code **)(*piVar1 + 0xa4))();
  }
  FUN_0043dc50(DAT_00641c10);
  return;
}


//==== 00461880 btnOKClick  // in TfrmParErrors

void __register btnOKClick(int *param_1)

{
  FUN_0043d940(param_1);
  return;
}


//==== 00461890 FormClose  // in TfrmParErrors

void __register FormClose(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  *param_3 = 2;
  DAT_00641c10 = 0;
  return;
}


//==== 004618b0 FormCreate  // in TfrmParErrors

void __register FormCreate(int *param_1)

{
  FUN_004711c0(param_1,0x60);
  return;
}


//==== 004623a0 FUN_004623a0  // in TfrmParErrors

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __register FUN_004623a0(int param_1,double *param_2,undefined4 param_3)

{
  double dVar1;
  int iVar2;
  undefined4 extraout_EDX;
  double *pdVar3;
  undefined4 *puVar4;
  double local_1c [2];
  int local_8;
  
  local_8 = param_1;
  FUN_00462960(param_1,param_2,param_3,**(double **)(param_1 + -0xc));
  FUN_0045e660(*(int *)(local_8 + -0x14),(undefined4 *)(local_8 + -200),local_1c,
               **(double **)(local_8 + -0xc),*(undefined4 *)(*(int *)(local_8 + -0x14) + 0x328),
               *(undefined4 *)(*(int *)(local_8 + -0x14) + 0x32c));
  pdVar3 = local_1c;
  puVar4 = (undefined4 *)(local_8 + -0xd8);
  for (iVar2 = 4; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar4 = *(undefined4 *)pdVar3;
    pdVar3 = (double *)((int)pdVar3 + 4);
    puVar4 = puVar4 + 1;
  }
  FUN_0055fbb0((double *)(local_8 + -0xd8),(double *)(local_8 + -0xa8),local_1c);
  pdVar3 = local_1c;
  puVar4 = (undefined4 *)(local_8 + -0xe8);
  for (iVar2 = 4; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar4 = *(undefined4 *)pdVar3;
    pdVar3 = (double *)((int)pdVar3 + 4);
    puVar4 = puVar4 + 1;
  }
  dVar1 = (double)(_DAT_005dd3d0/*ext 2.0*/ * (float10)3.141592653589793 *
                  (float10)**(double **)(local_8 + -0xc));
  FUN_0055fd30((undefined4 *)local_1c,extraout_EDX,0,SUB84(dVar1,0),(int)((ulonglong)dVar1 >> 0x20),
               0,0);
  FUN_0055fb00((double *)(local_8 + -0xe8),local_1c,param_2);
  return;
}


//==== 00462480 FUN_00462480  // in TfrmParErrors

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __register FUN_00462480(int param_1)

{
  double dVar1;
  int iVar2;
  int iVar3;
  float10 fVar4;
  double local_7c [2];
  double local_6c [2];
  double local_5c;
  double local_4c;
  double local_44;
  double local_3c;
  double local_34;
  double local_2c;
  double local_24;
  double local_1c;
  undefined8 local_14;
  int local_8;
  
  local_8 = param_1;
  fVar4 = FUN_00452ae0();
  local_14 = (double)fVar4;
  fVar4 = FUN_00452b30();
  _DAT_00641c30 = (double)fVar4;
  local_1c = _DAT_00641c30 * _DAT_00641c30;
  iVar3 = *(int *)(local_8 + -0x14);
  *(undefined4 *)(iVar3 + 0x2d8) = (undefined4)local_14;
  *(undefined4 *)(iVar3 + 0x2dc) = local_14._4_4_;
  iVar3 = *(int *)(local_8 + -0x14);
  *(undefined4 *)(iVar3 + 0x2d0) = DAT_00641c30;
  *(undefined4 *)(iVar3 + 0x2d4) = DAT_00641c34;
  *(undefined4 *)(*(int *)(local_8 + -0x14) + 0x2c8) =
       *(undefined4 *)(*(int *)(local_8 + -0x10) + 0x68);
  iVar3 = *(int *)(local_8 + -0x14);
  iVar2 = *(int *)(local_8 + -0x10);
  *(undefined4 *)(iVar3 + 0x2b8) = *(undefined4 *)(iVar2 + 0x60);
  *(undefined4 *)(iVar3 + 700) = *(undefined4 *)(iVar2 + 100);
  iVar3 = *(int *)(local_8 + -0x14);
  iVar2 = *(int *)(local_8 + -0xc);
  *(undefined4 *)(iVar3 + 0x2b0) = *(undefined4 *)(iVar2 + 8);
  *(undefined4 *)(iVar3 + 0x2b4) = *(undefined4 *)(iVar2 + 0xc);
  iVar3 = *(int *)(local_8 + -0x14);
  iVar2 = *(int *)(local_8 + -0x10);
  *(undefined4 *)(iVar3 + 0x2c0) = *(undefined4 *)(iVar2 + 0x38);
  *(undefined4 *)(iVar3 + 0x2c4) = *(undefined4 *)(iVar2 + 0x3c);
  iVar3 = *(int *)(local_8 + -0x14);
  iVar2 = *(int *)(local_8 + -0x10);
  *(undefined4 *)(iVar3 + 0x130) = *(undefined4 *)(iVar2 + 0x10);
  *(undefined4 *)(iVar3 + 0x134) = *(undefined4 *)(iVar2 + 0x14);
  *(undefined1 *)(*(int *)(local_8 + -0x14) + 0x2cc) =
       *(undefined1 *)(*(int *)(local_8 + -0x10) + 0x58);
  FUN_0045e090(*(int *)(local_8 + -0x14));
  *(undefined4 *)(local_8 + -0x20) = *(undefined4 *)(*(int *)(local_8 + -0x14) + 0x2f0);
  *(undefined4 *)(local_8 + -0x1c) = *(undefined4 *)(*(int *)(local_8 + -0x14) + 0x2f4);
  *(undefined4 *)(local_8 + -0x30) = *(undefined4 *)(*(int *)(local_8 + -0x14) + 0x2e8);
  *(undefined4 *)(local_8 + -0x2c) = *(undefined4 *)(*(int *)(local_8 + -0x14) + 0x2ec);
  *(undefined4 *)(local_8 + -0x38) = *(undefined4 *)(*(int *)(local_8 + -0x14) + 0x2e0);
  *(undefined4 *)(local_8 + -0x34) = *(undefined4 *)(*(int *)(local_8 + -0x14) + 0x2e4);
  iVar3 = *(int *)(local_8 + -0x14);
  *(undefined4 *)(local_8 + -0x28) = *(undefined4 *)(iVar3 + 0x2f8);
  *(undefined4 *)(local_8 + -0x24) = *(undefined4 *)(iVar3 + 0x2fc);
  _DAT_00641c40 = *(double *)(*(int *)(local_8 + -0x10) + 0x118) / (local_1c * local_14);
  _DAT_00641c70 = 1.0 / (1.0 / *(double *)(local_8 + -0x20) + 1.0 / _DAT_00641c40);
  *(double *)(local_8 + -0x58) =
       (double)((float10)1 /
               (SQRT((float10)_DAT_00641c70 * (float10)*(double *)(local_8 + -0x28)) *
               _DAT_005dd3d0/*ext 2.0*/ * (float10)3.141592653589793));
  dVar1 = *(double *)(*(int *)(local_8 + -0x10) + 0x90);
  _DAT_00641c60 = SQRT(*(double *)(local_8 + -0x28) / (dVar1 * dVar1 * _DAT_00641c70));
  _DAT_00641c50 =
       (double)((float10)*(double *)(*(int *)(local_8 + -0x10) + 0xc0) /
               (_DAT_005dd3d0/*ext 2.0*/ * (float10)3.141592653589793 * (float10)*(double *)(local_8 + -0x58) *
               (float10)_DAT_00641c40));
  local_24 = _DAT_00641c40 * *(double *)(local_8 + -0x20) * *(double *)(local_8 + -0x28) *
             _DAT_00641c50 +
             _DAT_00641c40 * *(double *)(local_8 + -0x20) * *(double *)(local_8 + -0x28) *
             _DAT_00641c60;
  local_2c = (_DAT_00641c40 * *(double *)(local_8 + -0x20) * _DAT_00641c50 *
              *(double *)(local_8 + -0x30) +
             _DAT_00641c40 * *(double *)(local_8 + -0x20) * _DAT_00641c60 *
             *(double *)(local_8 + -0x30) +
             _DAT_00641c40 * *(double *)(local_8 + -0x20) * *(double *)(local_8 + -0x38) *
             _DAT_00641c50 +
             _DAT_00641c40 * *(double *)(local_8 + -0x20) * _DAT_00641c60 * _DAT_00641c50 +
             *(double *)(local_8 + -0x28) * *(double *)(local_8 + -0x20) +
             _DAT_00641c40 * *(double *)(local_8 + -0x20) * _DAT_00641c60 *
             *(double *)(local_8 + -0x38)) / local_24;
  local_34 = (*(double *)(local_8 + -0x30) * *(double *)(local_8 + -0x20) +
             _DAT_00641c50 * *(double *)(local_8 + -0x20) +
             _DAT_00641c50 * _DAT_00641c40 +
             _DAT_00641c60 * _DAT_00641c40 +
             *(double *)(local_8 + -0x38) * *(double *)(local_8 + -0x20)) / local_24;
  local_3c = 1.0 / local_24;
  local_44 = 0.0;
  local_4c = 0.0;
  iVar3 = FUN_005684b0((undefined4 *)local_7c,2,iVar3,local_3c,local_34,local_2c);
  if (iVar3 == 0) {
    if ((local_7c[0] <= local_6c[0]) || (local_7c[0] <= local_5c)) {
      if ((local_6c[0] <= local_7c[0]) || (local_6c[0] <= local_5c)) {
        if ((local_7c[0] < local_5c) && (local_6c[0] < local_5c)) {
          local_44 = (double)(-(float10)local_7c[0] / (_DAT_005dd3d0/*ext 2.0*/ * (float10)3.141592653589793));
          local_4c = (double)(-(float10)local_6c[0] / (_DAT_005dd3d0/*ext 2.0*/ * (float10)3.141592653589793));
        }
      }
      else {
        local_44 = (double)(-(float10)local_7c[0] / (_DAT_005dd3d0/*ext 2.0*/ * (float10)3.141592653589793));
        local_4c = (double)(-(float10)local_5c / (_DAT_005dd3d0/*ext 2.0*/ * (float10)3.141592653589793));
      }
    }
    else {
      local_44 = (double)(-(float10)local_6c[0] / (_DAT_005dd3d0/*ext 2.0*/ * (float10)3.141592653589793));
      local_4c = (double)(-(float10)local_5c / (_DAT_005dd3d0/*ext 2.0*/ * (float10)3.141592653589793));
    }
    *(double *)(local_8 + -0x58) = SQRT(local_4c * local_44);
    *(double *)(local_8 + -0x50) = *(double *)(local_8 + -0x58) / (local_4c + local_44);
  }
  else {
    fVar4 = FUN_0055fc40(local_6c);
    *(double *)(local_8 + -0x58) = (double)fVar4;
    *(double *)(local_8 + -0x50) = *(double *)(local_8 + -0x58) / (local_6c[0] * _DAT_005dd408/*dbl -2.0*/);
    *(double *)(local_8 + -0x58) =
         (double)((float10)*(double *)(local_8 + -0x58) /
                 (_DAT_005dd3d0/*ext 2.0*/ * (float10)3.141592653589793));
  }
  if (*(int *)(local_8 + -0xf0) != 0) {
    (**(code **)(local_8 + -0xf0))
              (*(undefined4 *)(local_8 + -0x50),*(undefined4 *)(local_8 + -0x4c));
    (**(code **)(local_8 + -0xf0))
              (*(undefined4 *)(local_8 + -0x58),*(undefined4 *)(local_8 + -0x54));
  }
  return;
}


//==== 00462960 FUN_00462960  // in TfrmParErrors

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __register FUN_00462960(int param_1,undefined4 param_2,undefined4 param_3,double param_4)

{
  int iVar1;
  undefined4 extraout_EDX;
  double *pdVar2;
  undefined4 *puVar3;
  double local_34 [2];
  double local_24;
  double local_1c [2];
  int local_8;
  
  local_24 = (double)(_DAT_005dd410/*ext -1.0*/ /
                     (_DAT_005dd3d0/*ext 2.0*/ * (float10)3.141592653589793 * (float10)param_4 *
                     (float10)_DAT_00641c40));
  local_8 = param_1;
  FUN_0055fd30((undefined4 *)local_1c,param_2,param_3,SUB84(local_24,0),
               (int)((ulonglong)local_24 >> 0x20),DAT_00641c60,DAT_00641c64);
  pdVar2 = local_1c;
  puVar3 = (undefined4 *)(local_8 + -0xa8);
  for (iVar1 = 4; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *(undefined4 *)pdVar2;
    pdVar2 = (double *)((int)pdVar2 + 4);
    puVar3 = puVar3 + 1;
  }
  FUN_0055fd30((undefined4 *)local_1c,extraout_EDX,0,0,0,DAT_00641c50,DAT_00641c54);
  pdVar2 = local_1c;
  puVar3 = (undefined4 *)(local_8 + -0xb8);
  for (iVar1 = 4; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *(undefined4 *)pdVar2;
    pdVar2 = (double *)((int)pdVar2 + 4);
    puVar3 = puVar3 + 1;
  }
  FUN_0055fd00((double *)(local_8 + -0xa8),local_1c);
  pdVar2 = local_1c;
  puVar3 = (undefined4 *)(local_8 + -200);
  for (iVar1 = 4; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *(undefined4 *)pdVar2;
    pdVar2 = (double *)((int)pdVar2 + 4);
    puVar3 = puVar3 + 1;
  }
  FUN_0055fd00((double *)(local_8 + -0xb8),local_34);
  FUN_0055fb20(local_34,(double *)(local_8 + -200),local_1c);
  pdVar2 = local_1c;
  puVar3 = (undefined4 *)(local_8 + -200);
  for (iVar1 = 4; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *(undefined4 *)pdVar2;
    pdVar2 = (double *)((int)pdVar2 + 4);
    puVar3 = puVar3 + 1;
  }
  FUN_0055fd00((double *)(local_8 + -200),local_1c);
  pdVar2 = local_1c;
  puVar3 = (undefined4 *)(local_8 + -200);
  for (iVar1 = 4; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *(undefined4 *)pdVar2;
    pdVar2 = (double *)((int)pdVar2 + 4);
    puVar3 = puVar3 + 1;
  }
  return;
}


//==== 00462a70 FUN_00462a70  // in TfrmParErrors

undefined4 __register FUN_00462a70(int param_1)

{
  int *piVar1;
  
  if (*(int *)(param_1 + 0x370) == 0) {
    piVar1 = FUN_0046b720((int *)&TPlotHelper_VMT,1,*(int *)(*(int *)(param_1 + 0x36c) + 0x260));
    *(int **)(param_1 + 0x370) = piVar1;
  }
  return *(undefined4 *)(param_1 + 0x370);
}


//==== 00462ab0 FUN_00462ab0  // in TfrmParErrors

void __register FUN_00462ab0(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 *local_10;
  undefined4 local_c;
  
  if (param_2 != -1) {
    uVar1 = FUN_00463a20(DAT_00641c90,param_2);
    iVar2 = FUN_00462a70(param_1);
    local_c = *(undefined4 *)(DAT_006415e0 + 0x590);
    local_10 = &LAB_00466970;
    FUN_0046d2d0(iVar2,uVar1,&local_10);
  }
  return;
}


//==== 00462b00 FUN_00462b00  // in TfrmParErrors

void __register FUN_00462b00(int param_1)

{
  FUN_0048afc0((undefined4 *)(param_1 + 0x370));
  return;
}


//==== 00462b10 pboxPlotPaint  // in TframePlotWindow

void __register pboxPlotPaint(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar1 = FUN_00462a70(param_1);
  FUN_00462ab0(param_1,*(int *)(DAT_00641c90 + 0x18));
  *(undefined4 *)(iVar1 + 0xc0) =
       *(undefined4 *)(*(int *)(*(int *)(DAT_00641ca0 + 0x28) + 0x10) + 0xc);
  *(undefined4 *)(iVar1 + 0xc4) =
       *(undefined4 *)(*(int *)(*(int *)(DAT_00641ca0 + 0x28) + 0x10) + 0x10);
  *(undefined4 *)(iVar1 + 200) =
       *(undefined4 *)(*(int *)(*(int *)(DAT_00641ca0 + 0x28) + 0x10) + 0x18);
  *(undefined4 *)(iVar1 + 0xcc) =
       *(undefined4 *)(*(int *)(*(int *)(DAT_00641ca0 + 0x28) + 0x10) + 0x14);
  *(undefined4 *)(iVar1 + 0xd0) =
       *(undefined4 *)(*(int *)(*(int *)(DAT_00641ca0 + 0x28) + 0x10) + 0x1c);
  *(undefined4 *)(iVar1 + 0xd4) =
       *(undefined4 *)(*(int *)(*(int *)(DAT_00641ca0 + 0x28) + 0x10) + 0x20);
  *(undefined4 *)(iVar1 + 0xb8) = *(undefined4 *)(*(int *)(param_1 + 0x36c/*pboxPlot*/) + 0x23c);
  *(undefined4 *)(iVar1 + 0xbc) = *(undefined4 *)(*(int *)(param_1 + 0x36c/*pboxPlot*/) + 0xe8);
  FUN_0046d3b0(iVar1);
  FUN_0046c7e0(iVar1);
  FUN_0046c110(iVar1);
  iVar1 = FUN_00463a10(DAT_00641c90);
  if (-1 < iVar1 + -1) {
    iVar4 = -1;
    do {
      iVar4 = iVar4 + 1;
      iVar2 = FUN_00463a20(DAT_00641c90,iVar4);
      if (*(char *)(iVar2 + 0x28) != '\0') {
        if (*(int *)(DAT_00641c90 + 0x18) == iVar4) {
          iVar3 = FUN_00462a70(param_1);
          FUN_0046d390(iVar3,2);
        }
        else {
          iVar3 = FUN_00462a70(param_1);
          FUN_0046d390(iVar3,1);
        }
        iVar3 = FUN_00462a70(param_1);
        FUN_0046d380(iVar3,*(undefined4 *)(iVar2 + 0x58));
        FUN_00462ab0(param_1,iVar4);
        iVar2 = FUN_00462a70(param_1);
        FUN_0046bb40(iVar2);
      }
    } while (iVar4 < iVar1 + -1);
  }
  iVar1 = FUN_00462a70(param_1);
  FUN_0046d490(iVar1);
  return;
}


//==== 00462ca0 pboxPlotMouseDown  // in TframePlotWindow

void __register pboxPlotMouseDown(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined4 extraout_ECX;
  undefined1 unaff_DI;
  undefined8 uVar4;
  int in_stack_00000008;
  int in_stack_0000000c;
  byte **ppbVar5;
  int iStack_60;
  float10 fStack_5c;
  undefined4 uStack_4c;
  float10 *pfStack_48;
  byte *apbStack_44 [2];
  undefined1 auStack_3c [24];
  undefined4 auStack_24 [3];
  undefined1 *puStack_18;
  double dStack_14;
  double dStack_c;
  
  puStack_18 = (undefined1 *)0x0;
  iStack_60 = 0;
  apbStack_44[0] = (byte *)0x0;
  uVar4 = FUN_0040db40(1,auStack_3c,auStack_24);
  iVar1 = FUN_0040f650((undefined4 *)uVar4,(int)((ulonglong)uVar4 >> 0x20),extraout_ECX,unaff_DI);
  if (((iVar1 == 0) && (-1 < in_stack_00000008)) &&
     (in_stack_00000008 <= *(int *)(*(int *)(param_1 + 0x36c/*pboxPlot*/) + 0x23c))) {
    piVar2 = FUN_004638a0(DAT_00641c90);
    if ((piVar2 != (int *)0x0) && (in_stack_0000000c == 8)) {
      FUN_00462ab0(param_1,*(int *)(DAT_00641c90 + 0x18));
      iVar3 = FUN_00462a70(param_1);
      FUN_0046b3c0(iVar3,&dStack_c,&dStack_14,in_stack_00000008,(int *)&puStack_18);
      iVar3 = FUN_00462a70(param_1);
      FUN_0046d490(iVar3);
      fStack_5c = (float10)dStack_c;
      pfStack_48 = &fStack_5c;
      uStack_4c = 3;
      FUN_004845c0(0x5dd964/*"%4.2f Hz"*/,(int)&uStack_4c,0,(int *)apbStack_44);
      FUN_00430850(*(int **)(DAT_006415e0 + 0x484),apbStack_44[0]);
      ppbVar5 = apbStack_44;
      fStack_5c = (float10)dStack_14;
      pfStack_48 = &fStack_5c;
      uStack_4c = 3;
      FUN_00403e80(&iStack_60);
      FUN_00409150(&iStack_60,"%4.3f ",puStack_18,0);
      FUN_004845c0(iStack_60,(int)&uStack_4c,0,(int *)ppbVar5);
      FUN_00430850(*(int **)(DAT_006415e0 + 0x488),apbStack_44[0]);
    }
  }
  FUN_0040ddc0();
  FUN_00403e80(&iStack_60);
  FUN_00403e80((int *)apbStack_44);
  FUN_00403e80((int *)&puStack_18);
  if (iVar1 != 0) {
    FUN_0040def0();
  }
  return;
}


//==== 00462e20 pboxPlotMouseMove  // in TframePlotWindow

void __register
pboxPlotMouseMove(int param_1,undefined4 param_2,uint param_3,undefined4 param_4,int param_5)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_EDX;
  undefined1 unaff_DI;
  undefined8 uVar4;
  byte **ppbVar5;
  int iStack_68;
  float10 fStack_64;
  undefined4 uStack_54;
  float10 *pfStack_50;
  byte *apbStack_48 [2];
  undefined1 auStack_40 [24];
  undefined4 auStack_28 [3];
  byte *pbStack_1c;
  undefined1 *puStack_18;
  double dStack_14;
  undefined4 uStack_c;
  undefined4 uStack_8;
  
  puStack_18 = (undefined1 *)0x0;
  pbStack_1c = (byte *)0x0;
  iStack_68 = 0;
  apbStack_48[0] = (byte *)0x0;
  uVar4 = FUN_0040db40(1,auStack_40,auStack_28);
  iVar1 = FUN_0040f650((undefined4 *)uVar4,(int)((ulonglong)uVar4 >> 0x20),extraout_ECX,unaff_DI);
  if (iVar1 == 0) {
    piVar2 = FUN_004638a0(DAT_00641c90);
    if (piVar2 != (int *)0x0) {
      if (param_5 < 0) {
        param_5 = 0;
      }
      if (*(int *)(*(int *)(param_1 + 0x36c/*pboxPlot*/) + 0x23c) + -1 < param_5) {
        param_5 = *(int *)(*(int *)(param_1 + 0x36c/*pboxPlot*/) + 0x23c) + -1;
      }
      if ((param_3 & 8) != 0) {
        FUN_00462ab0(param_1,*(int *)(DAT_00641c90 + 0x18));
        iVar3 = FUN_00462a70(param_1);
        FUN_0046b3c0(iVar3,(double *)&uStack_c,&dStack_14,param_5,(int *)&puStack_18);
        iVar3 = FUN_00462a70(param_1);
        FUN_0046d490(iVar3);
        iVar3 = FUN_00462a70(param_1);
        if (*(char *)(iVar3 + 0xaf) == '\0') {
          fStack_64 = (float10)(double)CONCAT44(uStack_8,uStack_c);
          pfStack_50 = &fStack_64;
          uStack_54 = 3;
          FUN_004845c0(0x5dd964/*"%4.2f Hz"*/,(int)&uStack_54,0,(int *)apbStack_48);
          FUN_00430850(*(int **)(DAT_006415e0 + 0x484),apbStack_48[0]);
          ppbVar5 = &pbStack_1c;
          fStack_64 = (float10)dStack_14;
          pfStack_50 = &fStack_64;
          uStack_54 = 3;
          FUN_00403e80(&iStack_68);
          FUN_00409150(&iStack_68,"%4.3f ",puStack_18,0);
          FUN_004845c0(iStack_68,(int)&uStack_54,0,(int *)ppbVar5);
        }
        else {
          fStack_64 = (float10)(double)CONCAT44(uStack_8,uStack_c);
          pfStack_50 = &fStack_64;
          uStack_54 = 3;
          FUN_004845c0(0x5dd990/*"%4.2f rel Hz"*/,(int)&uStack_54,0,(int *)apbStack_48);
          FUN_00430850(*(int **)(DAT_006415e0 + 0x484),apbStack_48[0]);
          ppbVar5 = &pbStack_1c;
          fStack_64 = (float10)dStack_14;
          pfStack_50 = &fStack_64;
          uStack_54 = 3;
          FUN_00403e80(&iStack_68);
          FUN_00409150(&iStack_68,"%4.3f rel ",puStack_18,0);
          FUN_004845c0(iStack_68,(int)&uStack_54,0,(int *)ppbVar5);
        }
        FUN_00430850(*(int **)(DAT_006415e0 + 0x488),pbStack_1c);
        FUN_00470b60(*(int *)(DAT_006415e0 + 0x588),extraout_EDX,extraout_ECX_00,uStack_c,uStack_8);
        fStack_64 = (float10)(double)CONCAT44(uStack_8,uStack_c);
        pfStack_50 = &fStack_64;
        uStack_54 = 3;
        FUN_004845c0(0x5dd9c4/*"%4.2f"*/,(int)&uStack_54,0,(int *)apbStack_48);
        FUN_00430850(*(int **)(*(int *)(DAT_006415e0 + 0x594) + 0x368/*Panel2*/),apbStack_48[0]);
      }
    }
  }
  FUN_0040ddc0();
  FUN_00403e80(&iStack_68);
  FUN_00403e80((int *)apbStack_48);
  FUN_00403e80((int *)&puStack_18);
  FUN_00403e80((int *)&pbStack_1c);
  if (iVar1 != 0) {
    FUN_0040def0();
  }
  return;
}


//==== 004630b0 pboxPlotDblClick  // in TframePlotWindow

void __register pboxPlotDblClick(int param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = FUN_004638a0(DAT_00641c90);
  if (piVar1 != (int *)0x0) {
    iVar2 = FUN_00462a70(param_1);
    FUN_0046b370(iVar2);
  }
  return;
}


//==== 00463180 FUN_00463180  // in TframePlotWindow

void __register
FUN_00463180(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            )

{
  if (*(double *)(param_1 + 0x10) != (double)CONCAT44(param_5,param_4)) {
    *(undefined4 *)(param_1 + 0x10) = param_4;
    *(undefined4 *)(param_1 + 0x14) = param_5;
  }
  return;
}


//==== 004631b0 FUN_004631b0  // in TframePlotWindow

void __register FUN_004631b0(int param_1,byte *param_2)

{
  int iVar1;
  
  iVar1 = FUN_00409b10(*(byte **)(param_1 + 0x18),param_2);
  if (iVar1 != 0) {
    FUN_00409050((int *)(param_1 + 0x18),(int)param_2);
  }
  return;
}


//==== 004631e0 FUN_004631e0  // in TframePlotWindow

void __register FUN_004631e0(int param_1,byte *param_2)

{
  int iVar1;
  
  iVar1 = FUN_00409b10(*(byte **)(param_1 + 0x1c),param_2);
  if (iVar1 != 0) {
    FUN_00409050((int *)(param_1 + 0x1c),(int)param_2);
  }
  return;
}


//==== 00463210 FUN_00463210  // in TframePlotWindow

void __register
FUN_00463210(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            )

{
  if (*(double *)(param_1 + 0x20) != (double)CONCAT44(param_5,param_4)) {
    *(undefined4 *)(param_1 + 0x20) = param_4;
    *(undefined4 *)(param_1 + 0x24) = param_5;
  }
  return;
}


//==== 00463240 TProjectInfo_v6  // in TframePlotWindow

void __register TProjectInfo_v6(int *param_1,int *param_2)

{
  uint uVar1;
  
  uVar1 = FUN_0040ce00(0x5ddd34,param_2);
  if ((char)uVar1 == '\0') {
    TWinControl_v6(param_1,param_2);
  }
  else {
    FUN_0055f630(param_2,param_1);
  }
  return;
}


//==== 00463270 FUN_00463270  // in TframePlotWindow

int * __register FUN_00463270(int *param_1,int param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined8 uVar3;
  undefined1 in_stack_ffffffa0;
  undefined1 local_5c [24];
  undefined4 local_44 [4];
  undefined1 local_34 [24];
  undefined4 local_1c [3];
  int *local_10;
  int local_c;
  int local_8;
  
  local_10 = param_1;
  local_c = param_2;
  local_8 = param_3;
  if (param_2 == 1) {
    local_10 = (int *)(*(code *)param_1[0xd])();
  }
  if (local_10 != (int *)0x0) {
    uVar3 = FUN_0040db40(1,local_34,local_1c);
    iVar1 = FUN_0040f650((undefined4 *)uVar3,(int)((ulonglong)uVar3 >> 0x20),extraout_ECX,
                         in_stack_ffffffa0);
    if (iVar1 == 0) {
      local_10[6] = local_8;
      piVar2 = FUN_0040cf30((int *)&TProjectInfo_VMT,1);
      local_10[0x17] = (int)piVar2;
      piVar2 = FUN_00468760((int *)&TBox_VMT,1);
      local_10[4] = (int)piVar2;
      piVar2 = FUN_00461310((int *)&TDriverObject_VMT,1);
      local_10[5] = (int)piVar2;
      piVar2 = FUN_004d3d90((int *)&TObjectList_VMT,1);
      local_10[7] = (int)piVar2;
      *(undefined1 *)(local_10[7] + 0x10) = 1;
      *(undefined1 *)(local_10 + 8) = 0;
      *(undefined1 *)(local_10 + 10) = 1;
      *(int **)(local_10[5] + 0x4e8) = local_10 + 0xc;
      *(int **)(local_10[5] + 0x4ec) = local_10 + 0x14;
      if ((local_10 != (int *)0x0) && (local_c != 0)) {
        (**(code **)(*local_10 + 0x44))();
      }
    }
    FUN_0040ddc0();
    if (iVar1 != 0) {
      uVar3 = FUN_0040db40(1,local_5c,local_44);
      iVar1 = FUN_0040f650((undefined4 *)uVar3,(int)((ulonglong)uVar3 >> 0x20),extraout_ECX_00,
                           in_stack_ffffffa0);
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


//==== 004633d0 FUN_004633d0  // in TframePlotWindow

void __register FUN_004633d0(int param_1,char param_2)

{
  if ((*(char *)(param_1 + 0x20) != param_2) &&
     (*(char *)(param_1 + 0x20) = param_2, *(int *)(param_1 + 0x18) != 0)) {
    FUN_00463890(*(int *)(param_1 + 0x18));
  }
  return;
}


//==== 004633f0 TProject_v6  // in TframePlotWindow

void __register TProject_v6(int param_1,int *param_2)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  int *piVar4;
  undefined4 extraout_ECX;
  int iVar5;
  int iVar6;
  undefined1 unaff_DI;
  undefined8 uVar7;
  int aiStack_30 [2];
  undefined1 auStack_28 [24];
  undefined4 auStack_10 [3];
  
  aiStack_30[0] = 0;
  uVar7 = FUN_0040db40(1,auStack_28,auStack_10);
  iVar1 = FUN_0040f650((undefined4 *)uVar7,(int)((ulonglong)uVar7 >> 0x20),extraout_ECX,unaff_DI);
  if (iVar1 == 0) {
    uVar2 = FUN_0040ce00(0x5dde4c,param_2);
    if ((char)uVar2 == '\0') {
      TWinControl_v6((int *)param_1,param_2);
    }
    else {
      piVar3 = FUN_0040ce20(0x5dde4c,param_2);
      piVar3 = piVar3 + 0xc;
      piVar4 = (int *)(param_1 + 0x30);
      for (iVar5 = 8; iVar5 != 0; iVar5 = iVar5 + -1) {
        *piVar4 = *piVar3;
        piVar3 = piVar3 + 1;
        piVar4 = piVar4 + 1;
      }
      piVar3 = FUN_0040ce20(0x5dde4c,param_2);
      *(int *)(param_1 + 0x50) = piVar3[0x14];
      *(char *)(param_1 + 0x54) = (char)piVar3[0x15];
      piVar3 = FUN_0040ce20(0x5dde4c,param_2);
      *(int *)(param_1 + 0x58) = piVar3[0x16];
      piVar3 = FUN_0040ce20(0x5dde4c,param_2);
      FUN_00409050((int *)(param_1 + 0x24),piVar3[9]);
      piVar3 = FUN_0040ce20(0x5dde4c,param_2);
      FUN_00409050((int *)(param_1 + 0xc),piVar3[3]);
      piVar3 = FUN_0040ce20(0x5dde4c,param_2);
      *(char *)(param_1 + 0x28) = (char)piVar3[10];
      FUN_0040ce20(0x5dde4c,param_2);
      (**(code **)(**(int **)(param_1 + 0x5c) + 0x70))();
      FUN_0040ce20(0x5dde4c,param_2);
      (**(code **)(**(int **)(param_1 + 0x14) + 0x70))();
      *(int *)(*(int *)(param_1 + 0x14) + 0x4ec) = param_1 + 0x50;
      *(int *)(*(int *)(param_1 + 0x14) + 0x4e8) = param_1 + 0x30;
      FUN_0040ce20(0x5dde4c,param_2);
      (**(code **)(**(int **)(param_1 + 0x10) + 0x70))();
      piVar3 = FUN_0040ce20(0x5dde4c,param_2);
      iVar5 = FUN_00474270(piVar3[7]);
      if (-1 < iVar5 + -1) {
        iVar6 = -1;
        do {
          iVar6 = iVar6 + 1;
          piVar3 = FUN_0040ce20(0x5dde4c,param_2);
          piVar3 = (int *)FUN_004d3e90(piVar3[7],iVar6);
          piVar3 = FUN_0040ce20(0x5eb2fc,piVar3);
          piVar3 = FUN_0046dde0(piVar3[3],param_1);
          piVar4 = FUN_0040ce20(0x5dde4c,param_2);
          piVar4 = (int *)FUN_004d3e90(piVar4[7],iVar6);
          piVar4 = FUN_0040ce20(0x5eb2fc,piVar4);
          (**(code **)(*piVar4 + 0x70))();
          (**(code **)(*piVar3 + 0x74))();
          (**(code **)(*piVar3 + 0x78))();
          FUN_004d3ea0(*(int **)(param_1 + 0x1c),(int)piVar3);
        } while (iVar6 < iVar5 + -1);
      }
    }
  }
  FUN_0040ddc0();
  FUN_00403e80(aiStack_30);
  if (iVar1 != 0) {
    FUN_0040def0();
  }
  return;
}


//==== 004633f7 FUN_004633f7  // in TframePlotWindow

void __register FUN_004633f7(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  int *piVar4;
  undefined4 extraout_ECX;
  int iVar5;
  int unaff_EBP;
  int iVar6;
  undefined1 unaff_DI;
  undefined8 uVar7;
  
  *(undefined4 *)(unaff_EBP + -0x34) = param_1;
  *(undefined4 *)(unaff_EBP + -0x30) = param_2;
  *(undefined4 *)(unaff_EBP + -0x2c) = 0;
  uVar7 = FUN_0040db40(1,unaff_EBP + -0x24,(undefined4 *)(unaff_EBP + -0xc));
  iVar1 = FUN_0040f650((undefined4 *)uVar7,(int)((ulonglong)uVar7 >> 0x20),extraout_ECX,unaff_DI);
  if (iVar1 == 0) {
    uVar2 = FUN_0040ce00(0x5dde4c,*(int **)(unaff_EBP + -0x30));
    if ((char)uVar2 == '\0') {
      TWinControl_v6(*(int **)(unaff_EBP + -0x34),*(int **)(unaff_EBP + -0x30));
    }
    else {
      piVar3 = FUN_0040ce20(0x5dde4c,*(int **)(unaff_EBP + -0x30));
      piVar3 = piVar3 + 0xc;
      piVar4 = (int *)(*(int *)(unaff_EBP + -0x34) + 0x30);
      for (iVar5 = 8; iVar5 != 0; iVar5 = iVar5 + -1) {
        *piVar4 = *piVar3;
        piVar3 = piVar3 + 1;
        piVar4 = piVar4 + 1;
      }
      piVar3 = FUN_0040ce20(0x5dde4c,*(int **)(unaff_EBP + -0x30));
      *(int *)(*(int *)(unaff_EBP + -0x34) + 0x50) = piVar3[0x14];
      *(char *)(*(int *)(unaff_EBP + -0x34) + 0x54) = (char)piVar3[0x15];
      piVar3 = FUN_0040ce20(0x5dde4c,*(int **)(unaff_EBP + -0x30));
      *(int *)(*(int *)(unaff_EBP + -0x34) + 0x58) = piVar3[0x16];
      piVar3 = FUN_0040ce20(0x5dde4c,*(int **)(unaff_EBP + -0x30));
      FUN_00409050((int *)(*(int *)(unaff_EBP + -0x34) + 0x24),piVar3[9]);
      piVar3 = FUN_0040ce20(0x5dde4c,*(int **)(unaff_EBP + -0x30));
      FUN_00409050((int *)(*(int *)(unaff_EBP + -0x34) + 0xc),piVar3[3]);
      piVar3 = FUN_0040ce20(0x5dde4c,*(int **)(unaff_EBP + -0x30));
      *(char *)(*(int *)(unaff_EBP + -0x34) + 0x28) = (char)piVar3[10];
      FUN_0040ce20(0x5dde4c,*(int **)(unaff_EBP + -0x30));
      (**(code **)(**(int **)(*(int *)(unaff_EBP + -0x34) + 0x5c) + 0x70))();
      FUN_0040ce20(0x5dde4c,*(int **)(unaff_EBP + -0x30));
      (**(code **)(**(int **)(*(int *)(unaff_EBP + -0x34) + 0x14) + 0x70))();
      *(int *)(*(int *)(*(int *)(unaff_EBP + -0x34) + 0x14) + 0x4ec) =
           *(int *)(unaff_EBP + -0x34) + 0x50;
      *(int *)(*(int *)(*(int *)(unaff_EBP + -0x34) + 0x14) + 0x4e8) =
           *(int *)(unaff_EBP + -0x34) + 0x30;
      FUN_0040ce20(0x5dde4c,*(int **)(unaff_EBP + -0x30));
      (**(code **)(**(int **)(*(int *)(unaff_EBP + -0x34) + 0x10) + 0x70))();
      piVar3 = FUN_0040ce20(0x5dde4c,*(int **)(unaff_EBP + -0x30));
      iVar5 = FUN_00474270(piVar3[7]);
      if (-1 < iVar5 + -1) {
        iVar6 = -1;
        do {
          iVar6 = iVar6 + 1;
          piVar3 = FUN_0040ce20(0x5dde4c,*(int **)(unaff_EBP + -0x30));
          piVar3 = (int *)FUN_004d3e90(piVar3[7],iVar6);
          piVar3 = FUN_0040ce20(0x5eb2fc,piVar3);
          piVar3 = FUN_0046dde0(piVar3[3],*(int *)(unaff_EBP + -0x34));
          piVar4 = FUN_0040ce20(0x5dde4c,*(int **)(unaff_EBP + -0x30));
          piVar4 = (int *)FUN_004d3e90(piVar4[7],iVar6);
          piVar4 = FUN_0040ce20(0x5eb2fc,piVar4);
          (**(code **)(*piVar4 + 0x70))();
          (**(code **)(*piVar3 + 0x74))();
          (**(code **)(*piVar3 + 0x78))();
          FUN_004d3ea0(*(int **)(*(int *)(unaff_EBP + -0x34) + 0x1c),(int)piVar3);
        } while (iVar6 < iVar5 + -1);
      }
    }
  }
  FUN_0040ddc0();
  FUN_00403e80((int *)(unaff_EBP + -0x2c));
  if (iVar1 != 0) {
    FUN_0040def0();
  }
  return;
}


//==== 00463640 FUN_00463640  // in TframePlotWindow

void __register FUN_00463640(int param_1)

{
  if ((*(double *)(param_1 + 0x40) == 0.0) && (0.0 < *(double *)(*(int *)(param_1 + 0x14) + 0x68)))
  {
    *(double *)(param_1 + 0x40) =
         (double)*(int *)(*(int *)(param_1 + 0x10) + 0x68) *
         ((*(double *)(param_1 + 0x48) * *(double *)(param_1 + 0x48)) /
         *(double *)(*(int *)(param_1 + 0x14) + 0x68));
  }
  if ((*(double *)(param_1 + 0x48) == 0.0) && (0.0 < *(double *)(*(int *)(param_1 + 0x14) + 0x68)))
  {
    *(double *)(param_1 + 0x48) =
         SQRT((*(double *)(param_1 + 0x40) * *(double *)(*(int *)(param_1 + 0x14) + 0x68)) /
              (double)*(int *)(*(int *)(param_1 + 0x10) + 0x68));
  }
  return;
}


//==== 004636b0 FUN_004636b0  // in TframePlotWindow

void __register FUN_004636b0(int param_1,int *param_2)

{
  int iVar1;
  undefined4 extraout_ECX;
  undefined1 unaff_SI;
  undefined8 uVar2;
  int local_30 [2];
  undefined1 local_28 [24];
  undefined4 local_10 [3];
  
  local_30[0] = 0;
  uVar2 = FUN_0040db40(1,local_28,local_10);
  iVar1 = FUN_0040f650((undefined4 *)uVar2,(int)((ulonglong)uVar2 >> 0x20),extraout_ECX,unaff_SI);
  if (iVar1 == 0) {
    if (*(int *)(param_1 + 0xc) == 0) {
      FUN_00409050(param_2,*(int *)(param_1 + 0x24));
    }
    else {
      FUN_00481d70(*(int *)(param_1 + 0xc),local_30);
      FUN_004819c0(local_30[0],(undefined1 *)0x0,param_2);
    }
  }
  FUN_0040ddc0();
  FUN_00403e80(local_30);
  if (iVar1 != 0) {
    FUN_0040def0();
  }
  return;
}


//==== 00463780 FUN_00463780  // in TframePlotWindow

int * __register FUN_00463780(int *param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined8 uVar3;
  undefined1 in_stack_ffffffa4;
  undefined1 local_58 [24];
  undefined4 local_40 [4];
  undefined1 local_30 [24];
  undefined4 local_18 [3];
  int *local_c;
  int local_8;
  
  local_c = param_1;
  local_8 = param_2;
  if (param_2 == 1) {
    local_c = (int *)(*(code *)param_1[0xd])();
  }
  if (local_c != (int *)0x0) {
    uVar3 = FUN_0040db40(1,local_30,local_18);
    iVar1 = FUN_0040f650((undefined4 *)uVar3,(int)((ulonglong)uVar3 >> 0x20),extraout_ECX,
                         in_stack_ffffffa4);
    if (iVar1 == 0) {
      piVar2 = FUN_004d3d90((int *)&TObjectList_VMT,1);
      local_c[5] = (int)piVar2;
      local_c[6] = -1;
      if ((local_c != (int *)0x0) && (local_8 != 0)) {
        (**(code **)(*local_c + 0x44))();
      }
    }
    FUN_0040ddc0();
    if (iVar1 != 0) {
      uVar3 = FUN_0040db40(1,local_58,local_40);
      iVar1 = FUN_0040f650((undefined4 *)uVar3,(int)((ulonglong)uVar3 >> 0x20),extraout_ECX_00,
                           in_stack_ffffffa4);
      if (iVar1 == 0) {
        if (local_8 != 0) {
          (**(code **)(*local_c + 0x30))();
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
  return local_c;
}


//==== 00463890 FUN_00463890  // in TframePlotWindow

void __register FUN_00463890(int param_1)

{
  if (*(int *)(param_1 + 0xc) != 0) {
    (**(code **)(param_1 + 0xc))();
  }
  return;
}


//==== 004638a0 FUN_004638a0  // in TframePlotWindow

int * __register FUN_004638a0(int param_1)

{
  int *piVar1;
  
  if (*(int *)(param_1 + 0x18) == -1) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1 = (int *)FUN_004d3e90(*(int *)(param_1 + 0x14),*(int *)(param_1 + 0x18));
    piVar1 = FUN_0040ce20(0x5dde4c,piVar1);
  }
  return piVar1;
}


//==== 004638d0 FUN_004638d0  // in TframePlotWindow

undefined1 __register FUN_004638d0(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 extraout_ECX;
  int iVar4;
  undefined1 unaff_DI;
  undefined8 uVar5;
  undefined1 local_3c;
  int local_34 [2];
  undefined1 local_2c [24];
  undefined4 local_14 [3];
  undefined1 *local_8;
  
  local_8 = (undefined1 *)0x0;
  local_34[0] = 0;
  uVar5 = FUN_0040db40(1,local_2c,local_14);
  iVar1 = FUN_0040f650((undefined4 *)uVar5,(int)((ulonglong)uVar5 >> 0x20),extraout_ECX,unaff_DI);
  if (iVar1 == 0) {
    FUN_00409050((int *)&local_8,param_2);
    FUN_00481b30((int)local_8,local_34);
    if (local_34[0] == 0) {
      FUN_00409150((int *)&local_8,*(undefined1 **)(DAT_00641ca0 + 0x18),local_8,0);
    }
    FUN_00481dd0((int)local_8,local_34);
    if (local_34[0] == 0) {
      FUN_00409150((int *)&local_8,local_8,&DAT_005ddee0/*".wpr"*/,0);
    }
    local_3c = 0;
    iVar2 = FUN_00463a10(param_1);
    if (-1 < iVar2 + -1) {
      iVar4 = -1;
      do {
        iVar4 = iVar4 + 1;
        FUN_00463a20(param_1,iVar4);
        iVar3 = FUN_00481970();
        if (iVar3 == 0) {
          local_3c = 1;
          break;
        }
      } while (iVar4 < iVar2 + -1);
    }
  }
  FUN_0040ddc0();
  FUN_00403e80(local_34);
  FUN_00403e80((int *)&local_8);
  if (iVar1 != 0) {
    FUN_0040def0();
  }
  return local_3c;
}


//==== 004639d0 FUN_004639d0  // in TframePlotWindow

void __register FUN_004639d0(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = FUN_00463b30(param_1,param_2);
  FUN_004639f0(param_1,iVar1);
  return;
}


//==== 004639f0 FUN_004639f0  // in TframePlotWindow

void __register FUN_004639f0(int param_1,int param_2)

{
  int iVar1;
  
  if (-1 < param_2) {
    iVar1 = FUN_00474270(*(int *)(param_1 + 0x14));
    if (param_2 < iVar1) {
      *(int *)(param_1 + 0x18) = param_2;
    }
  }
  return;
}


//==== 00463a10 FUN_00463a10  // in TframePlotWindow

void __register FUN_00463a10(int param_1)

{
  FUN_00474270(*(int *)(param_1 + 0x14));
  return;
}


//==== 00463a20 FUN_00463a20  // in TframePlotWindow

void __register FUN_00463a20(int param_1,int param_2)

{
  int *piVar1;
  
  piVar1 = (int *)FUN_004d3e90(*(int *)(param_1 + 0x14),param_2);
  FUN_0040ce20(0x5dde4c,piVar1);
  return;
}


//==== 00463a40 FUN_00463a40  // in TframePlotWindow

undefined1 __register FUN_00463a40(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = FUN_00463a10(param_1);
  if (-1 < iVar1 + -1) {
    iVar3 = -1;
    do {
      iVar3 = iVar3 + 1;
      iVar2 = FUN_00463a20(param_1,iVar3);
      if (*(char *)(iVar2 + 0x20) != '\0') {
        return 1;
      }
    } while (iVar3 < iVar1 + -1);
  }
  return 0;
}


//==== 00463a90 FUN_00463a90  // in TframePlotWindow

int * __register FUN_00463a90(int param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = FUN_00463270((int *)0x5dde4c,1,param_1);
  FUN_004d3ea0(*(int **)(param_1 + 0x14),(int)piVar1);
  iVar2 = FUN_00474270(*(int *)(param_1 + 0x14));
  FUN_004639f0(param_1,iVar2 + -1);
  return piVar1;
}


//==== 00463ad0 FUN_00463ad0  // in TframePlotWindow

bool __register FUN_00463ad0(int param_1,int param_2,int *param_3)

{
  char cVar1;
  char cVar2;
  
  cVar1 = FUN_004638d0(param_1,param_2);
  if (cVar1 != '\0') {
    FUN_00409050(param_3,0x5ddef4/*"Project with same name already open"*/);
  }
  cVar2 = FUN_004506f0(param_2);
  if (cVar2 == '\0') {
    FUN_00409050(param_3,0x5ddf24/*"Contains invalid characters [\/:*?"<>|]"*/);
  }
  if (param_2 == 0) {
    FUN_00409050(param_3,0x5ddf58/*"Empty name not allowed"*/);
  }
  return param_2 != 0 && (cVar2 != '\0' && cVar1 == '\0');
}


//==== 00463b30 FUN_00463b30  // in TframePlotWindow

void __register FUN_00463b30(int param_1,int param_2)

{
  FUN_004d3eb0(*(int *)(param_1 + 0x14),param_2);
  return;
}


//==== 00463b40 FUN_00463b40  // in TframePlotWindow

void __register FUN_00463b40(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = FUN_00463b30(param_1,param_2);
  FUN_00474600(*(int **)(param_1 + 0x14),iVar1);
  iVar1 = FUN_00474270(*(int *)(param_1 + 0x14));
  if (iVar1 == 0) {
    *(undefined4 *)(param_1 + 0x18) = 0xffffffff;
  }
  else {
    iVar1 = FUN_00474270(*(int *)(param_1 + 0x14));
    if (iVar1 == *(int *)(param_1 + 0x18)) {
      *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) + -1;
    }
  }
  return;
}


//==== 00463b80 FUN_00463b80  // in TframePlotWindow

void __register FUN_00463b80(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 extraout_ECX;
  undefined1 unaff_SI;
  undefined8 uVar3;
  short sVar4;
  undefined1 *local_34;
  int local_30 [2];
  undefined1 local_28 [24];
  undefined4 local_10 [3];
  
  local_34 = (undefined1 *)0x0;
  local_30[0] = 0;
  uVar3 = FUN_0040db40(1,local_28,local_10);
  iVar1 = FUN_0040f650((undefined4 *)uVar3,(int)((ulonglong)uVar3 >> 0x20),extraout_ECX,unaff_SI);
  if (iVar1 == 0) {
    piVar2 = FUN_00463a90(param_1);
    (**(code **)(*piVar2 + 0x70))();
    FUN_004633d0((int)piVar2,'\x01');
    FUN_00409050(piVar2 + 3,0);
    FUN_00403e80(local_30);
    sVar4 = 0;
    FUN_004636b0(param_2,(int *)&local_34);
    FUN_00409150(local_30,"Copy of ",local_34,sVar4);
    FUN_00409050(piVar2 + 9,local_30[0]);
  }
  FUN_0040ddc0();
  FUN_00403e80((int *)&local_34);
  FUN_00403e80(local_30);
  if (iVar1 != 0) {
    FUN_0040def0();
  }
  return;
}


//==== 00463c30 FUN_00463c30  // in TframePlotWindow

void __register FUN_00463c30(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 extraout_ECX;
  int iVar4;
  undefined1 unaff_DI;
  undefined8 uVar5;
  short sVar6;
  int local_44;
  undefined *local_40;
  undefined *local_3c;
  int local_38;
  undefined *local_34;
  undefined1 local_2c [24];
  undefined4 local_14 [3];
  int local_8;
  
  local_8 = 0;
  local_44 = 0;
  uVar5 = FUN_0040db40(1,local_2c,local_14);
  iVar1 = FUN_0040f650((undefined4 *)uVar5,(int)((ulonglong)uVar5 >> 0x20),extraout_ECX,unaff_DI);
  if (iVar1 == 0) {
    (**(code **)(**(int **)(param_1 + 0x36c/*pboxPlot*/) + 0x220))();
    (**(code **)(**(int **)(param_1 + 0x378) + 0x220))();
    (**(code **)(**(int **)(param_1 + 0x58c) + 0x48c))();
    if (*(int *)(param_1 + 0x728) != 0) {
      iVar2 = FUN_00474270(*(int *)(*(int *)(param_1 + 0x728) + 0x1c));
      if (-1 < iVar2 + -1) {
        iVar4 = -1;
        do {
          iVar4 = iVar4 + 1;
          sVar6 = 0;
          piVar3 = (int *)FUN_004d3e90(*(int *)(*(int *)(param_1 + 0x728) + 0x1c),iVar4);
          piVar3 = FUN_0040ce20(0x5eb2fc,piVar3);
          local_40 = (&PTR_s_Lowpass_00599f10)[piVar3[3]];
          local_3c = &DAT_005dfa50/*" ("*/;
          piVar3 = (int *)FUN_004d3e90(*(int *)(*(int *)(param_1 + 0x728) + 0x1c),iVar4);
          piVar3 = FUN_0040ce20(0x5eb2fc,piVar3);
          (**(code **)(*piVar3 + 0x6c))();
          local_38 = local_44;
          local_34 = &DAT_005dfa60/*")"*/;
          FUN_004093c0(&local_8,(int)&local_40,3,sVar6);
          (**(code **)(**(int **)(*(int *)(param_1 + 0x58c) + 0x364/*Panel1*/) + 0xa8))();
          piVar3 = (int *)FUN_004d3e90(*(int *)(*(int *)(param_1 + 0x728) + 0x1c),iVar4);
          piVar3 = FUN_0040ce20(0x5eb2fc,piVar3);
          FUN_0055f220(*(int **)(param_1 + 0x58c),iVar4,(char)piVar3[1]);
        } while (iVar4 < iVar2 + -1);
      }
    }
  }
  FUN_0040ddc0();
  FUN_00403e80(&local_44);
  FUN_00403e80(&local_8);
  if (iVar1 != 0) {
    FUN_0040def0();
  }
  return;
}


//==== 00463e10 FUN_00463e10  // in TframePlotWindow

void __register FUN_00463e10(void)

{
  (**(code **)(**(int **)(DAT_006415e0 + 0x598) + 0x2fc))();
  return;
}


//==== 00463e30 FUN_00463e30  // in TframePlotWindow

void __register FUN_00463e30(int param_1)

{
  if (*(int *)(param_1 + 0x724) != 0) {
    FUN_0046a220(*(int *)(param_1 + 0x724),'\0');
  }
  FUN_00465120(param_1);
  return;
}


//==== 00463e60 FUN_00463e60  // in TframePlotWindow

void __register FUN_00463e60(int param_1,char param_2)

{
  if (param_2 == '\0') {
    (**(code **)(**(int **)(param_1 + 0x680) + 0xec))();
    (**(code **)(**(int **)(param_1 + 0x61c) + 0xec))();
  }
  else if (param_2 == '\x01') {
    (**(code **)(**(int **)(param_1 + 0x67c) + 0xec))();
    (**(code **)(**(int **)(param_1 + 0x5a8) + 0xec))();
  }
  else if (param_2 == '\x02') {
    (**(code **)(**(int **)(param_1 + 0x678) + 0xec))();
    (**(code **)(**(int **)(param_1 + 0x5e0) + 0xec))();
  }
  return;
}


//==== 00463f10 FUN_00463f10  // in TframePlotWindow

void __register FUN_00463f10(int param_1)

{
  longlong lVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 extraout_ECX_03;
  undefined4 extraout_ECX_04;
  undefined4 extraout_ECX_05;
  undefined4 extraout_ECX_06;
  undefined4 extraout_ECX_07;
  undefined4 extraout_ECX_08;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  undefined4 extraout_EDX_02;
  undefined4 extraout_EDX_03;
  undefined4 extraout_EDX_04;
  undefined4 extraout_EDX_05;
  undefined4 extraout_EDX_06;
  undefined4 extraout_EDX_07;
  undefined1 unaff_SI;
  int iVar5;
  undefined8 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 local_44;
  int iStack_40;
  byte *local_38;
  int local_34 [2];
  undefined1 local_2c [24];
  undefined4 local_14 [3];
  byte *local_8;
  
  local_8 = (byte *)0x0;
  local_38 = (byte *)0x0;
  local_34[0] = 0;
  uVar6 = FUN_0040db40(1,local_2c,local_14);
  iVar2 = FUN_0040f650((undefined4 *)uVar6,(int)((ulonglong)uVar6 >> 0x20),extraout_ECX,unaff_SI);
  if (iVar2 == 0) {
    if (*(double *)(*(int *)(*(int *)(param_1 + 0x728) + 0x14) + 0x68) <= 0.0) {
      (**(code **)(**(int **)(param_1 + 0x6b8) + 0x220))();
    }
    else {
      (**(code **)(**(int **)(param_1 + 0x6b8) + 0x220))();
    }
    if (*(int *)(*(int *)(*(int *)(param_1 + 0x728) + 0x14) + 0x100) < 2) {
      (**(code **)(**(int **)(param_1 + 0x71c) + 0x220))();
    }
    else {
      (**(code **)(**(int **)(param_1 + 0x71c) + 0x220))();
    }
    FUN_004b5540(*(int **)(param_1 + 0x4f4),'\x01');
    FUN_004b5540(*(int **)(param_1 + 0x4f8),'\x01');
    FUN_004b5540(*(int **)(param_1 + 0x4fc),'\x01');
    FUN_004b5540(*(int **)(param_1 + 0x500),'\x01');
    iVar5 = *(int *)(*(int *)(*(int *)(param_1 + 0x728) + 0x10) + 0x18);
    if (-1 < iVar5) {
      if (iVar5 == 0) {
        FUN_004b5540(*(int **)(param_1 + 0x4f4),'\0');
        FUN_004b5540(*(int **)(param_1 + 0x4f8),'\0');
        FUN_004b5540(*(int **)(param_1 + 0x4fc),'\0');
        FUN_004b5540(*(int **)(param_1 + 0x500),'\0');
      }
      else if (iVar5 == 1) {
        FUN_004b5540(*(int **)(param_1 + 0x4fc),'\0');
        FUN_004b5540(*(int **)(param_1 + 0x500),'\0');
      }
      else if (iVar5 == 2) {
        FUN_004b5540(*(int **)(param_1 + 0x4f4),'\0');
        FUN_004b5540(*(int **)(param_1 + 0x4f8),'\0');
      }
      else if ((iVar5 != 3) && (iVar5 == 4)) {
        FUN_004b5540(*(int **)(param_1 + 0x4f4),'\0');
        FUN_004b5540(*(int **)(param_1 + 0x4f8),'\0');
        FUN_004b5540(*(int **)(param_1 + 0x4fc),'\0');
        FUN_004b5540(*(int **)(param_1 + 0x500),'\0');
      }
    }
    *(undefined1 *)(param_1 + 0x72c) = 1;
    *(undefined1 *)(param_1 + 0x72d) = 1;
    *(undefined1 *)(param_1 + 0x72e) = 1;
    *(undefined1 *)(param_1 + 0x72f) = 1;
    *(undefined1 *)(param_1 + 0x730) = 1;
    FUN_004654b0(param_1);
    (**(code **)(**(int **)(param_1 + 0x6e0) + 0x4c4))();
    (**(code **)(**(int **)(param_1 + 0x6c0) + 0x4c4))();
    (**(code **)(**(int **)(param_1 + 0x6e4) + 0x4c4))();
    (**(code **)(**(int **)(param_1 + 0x6c4) + 0x4c4))();
    (**(code **)(**(int **)(param_1 + 0x6d0) + 0x4c4))();
    (**(code **)(**(int **)(param_1 + 0x6d4) + 0x4c4))();
    iVar5 = 0;
    do {
      iVar5 = iVar5 + 1;
      uVar8 = *(undefined4 *)(iVar5 * 8 + 0x59958c);
      uVar7 = *(undefined4 *)(iVar5 * 8 + 0x599588);
      iVar3 = FUN_00451040(*(int *)(param_1 + 0x6e0));
      FUN_00451dc0(*(undefined4 *)(*(int *)(param_1 + 0x6e0) + 0x14),iVar3,local_34,uVar7,uVar8);
      (**(code **)(**(int **)(*(int *)(param_1 + 0x6e0) + 0x36c/*pboxPlot*/) + 0xa4))();
      uVar8 = *(undefined4 *)(iVar5 * 8 + 0x59958c);
      uVar7 = *(undefined4 *)(iVar5 * 8 + 0x599588);
      iVar3 = FUN_00451040(*(int *)(param_1 + 0x6e4));
      FUN_00451dc0(*(undefined4 *)(*(int *)(param_1 + 0x6e4) + 0x14),iVar3,local_34,uVar7,uVar8);
      (**(code **)(**(int **)(*(int *)(param_1 + 0x6e4) + 0x36c/*pboxPlot*/) + 0xa4))();
      uVar8 = *(undefined4 *)(iVar5 * 8 + 0x59958c);
      uVar7 = *(undefined4 *)(iVar5 * 8 + 0x599588);
      iVar3 = FUN_00451040(*(int *)(param_1 + 0x6c0));
      FUN_00451dc0(*(undefined4 *)(*(int *)(param_1 + 0x6c0) + 0x14),iVar3,local_34,uVar7,uVar8);
      (**(code **)(**(int **)(*(int *)(param_1 + 0x6c0) + 0x36c/*pboxPlot*/) + 0xa4))();
      uVar8 = *(undefined4 *)(iVar5 * 8 + 0x59958c);
      uVar7 = *(undefined4 *)(iVar5 * 8 + 0x599588);
      iVar3 = FUN_00451040(*(int *)(param_1 + 0x6c4));
      FUN_00451dc0(*(undefined4 *)(*(int *)(param_1 + 0x6c4) + 0x14),iVar3,local_34,uVar7,uVar8);
      (**(code **)(**(int **)(*(int *)(param_1 + 0x6c4) + 0x36c/*pboxPlot*/) + 0xa4))();
      uVar8 = *(undefined4 *)(iVar5 * 8 + 0x59958c);
      uVar7 = *(undefined4 *)(iVar5 * 8 + 0x599588);
      iVar3 = FUN_00451040(*(int *)(param_1 + 0x6d0));
      FUN_00451dc0(*(undefined4 *)(*(int *)(param_1 + 0x6d0) + 0x14),iVar3,local_34,uVar7,uVar8);
      (**(code **)(**(int **)(*(int *)(param_1 + 0x6d0) + 0x36c/*pboxPlot*/) + 0xa4))();
      uVar8 = *(undefined4 *)(iVar5 * 8 + 0x59958c);
      uVar7 = *(undefined4 *)(iVar5 * 8 + 0x599588);
      iVar3 = FUN_00451040(*(int *)(param_1 + 0x6d4));
      FUN_00451dc0(*(undefined4 *)(*(int *)(param_1 + 0x6d4) + 0x14),iVar3,local_34,uVar7,uVar8);
      (**(code **)(**(int **)(*(int *)(param_1 + 0x6d4) + 0x36c/*pboxPlot*/) + 0xa4))();
    } while (iVar5 < 5);
    (**(code **)(**(int **)(param_1 + 0x6bc) + 0x4c4))();
    (**(code **)(**(int **)(param_1 + 0x6dc) + 0x4c4))();
    iVar5 = -1;
    do {
      iVar5 = iVar5 + 1;
      (**(code **)(**(int **)(*(int *)(param_1 + 0x6bc) + 0x36c/*pboxPlot*/) + 0xa4))();
      (**(code **)(**(int **)(*(int *)(param_1 + 0x6dc) + 0x36c/*pboxPlot*/) + 0xa4))();
    } while (iVar5 < 2);
    (**(code **)(**(int **)(param_1 + 0x6c0) + 0x4a4))();
    (**(code **)(**(int **)(param_1 + 0x6e0) + 0x4a4))();
    (**(code **)(**(int **)(param_1 + 0x540) + 0x4a4))();
    (**(code **)(**(int **)(param_1 + 0x6c8) + 0x4a4))();
    (**(code **)(**(int **)(param_1 + 0x6e8) + 0x4a4))();
    if (*(int *)(*(int *)(*(int *)(*(int *)(param_1 + 0x728) + 0x10) + 0x120) + 0x54) == 2) {
      (**(code **)(**(int **)(param_1 + 0x63c) + 0xec))();
      (**(code **)(**(int **)(param_1 + 0x6c4) + 0xec))();
      FUN_0052a430(*(int **)(param_1 + 0x650),0);
      FUN_0042eed0(*(int **)(param_1 + 0x640),
                   *(int *)(*(int *)(param_1 + 0x6c4) + 0x128) +
                   *(int *)(*(int *)(param_1 + 0x6c4) + 0x23c) + 4);
    }
    else {
      FUN_0052a430(*(int **)(param_1 + 0x650),5);
      FUN_0042eed0(*(int **)(param_1 + 0x640),
                   *(int *)(*(int *)(param_1 + 0x6c0) + 0x128) +
                   *(int *)(*(int *)(param_1 + 0x6c0) + 0x23c) + 4);
    }
    if (*(int *)(*(int *)(*(int *)(*(int *)(param_1 + 0x728) + 0x10) + 0x124) + 0x54) == 2) {
      (**(code **)(**(int **)(param_1 + 0x5fc) + 0xec))();
      (**(code **)(**(int **)(param_1 + 0x6e4) + 0xec))();
      FUN_0052a430(*(int **)(param_1 + 0x604),0);
      FUN_0042eed0(*(int **)(param_1 + 0x600),
                   *(int *)(*(int *)(param_1 + 0x6e4) + 0x128) +
                   *(int *)(*(int *)(param_1 + 0x6e4) + 0x23c) + 4);
    }
    else {
      FUN_0052a430(*(int **)(param_1 + 0x604),5);
      FUN_0042eed0(*(int **)(param_1 + 0x600),
                   *(int *)(*(int *)(param_1 + 0x6e0) + 0x128) +
                   *(int *)(*(int *)(param_1 + 0x6e0) + 0x23c) + 4);
    }
    if (*(int *)(*(int *)(*(int *)(*(int *)(param_1 + 0x728) + 0x10) + 0x128) + 0x54) == 2) {
      (**(code **)(**(int **)(param_1 + 0x5bc) + 0xec))();
      (**(code **)(**(int **)(param_1 + 0x6d4) + 0xec))();
      FUN_0052a430(*(int **)(param_1 + 0x5c4),0);
      FUN_0042eed0(*(int **)(param_1 + 0x5c0),
                   *(int *)(*(int *)(param_1 + 0x6d4) + 0x128) +
                   *(int *)(*(int *)(param_1 + 0x6d4) + 0x23c) + 4);
    }
    else {
      FUN_0052a430(*(int **)(param_1 + 0x5c4),5);
      FUN_0042eed0(*(int **)(param_1 + 0x5c0),
                   *(int *)(*(int *)(param_1 + 0x6d0) + 0x128) +
                   *(int *)(*(int *)(param_1 + 0x6d0) + 0x23c) + 4);
    }
    (**(code **)(**(int **)(param_1 + 0x6e8) + 0x4a4))();
    (**(code **)(**(int **)(param_1 + 0x6c8) + 0x4a4))();
    (**(code **)(**(int **)(param_1 + 0x6d8) + 0x4a4))();
    lVar1 = (longlong)ROUND((float10)*(int *)(*(int *)(*(int *)(param_1 + 0x728) + 0x10) + 0x68));
    iStack_40 = (int)((ulonglong)lVar1 >> 0x20);
    local_44 = (undefined4)lVar1;
    FUN_00482de0((int *)&local_38,extraout_EDX,extraout_ECX_00,local_44,iStack_40);
    FUN_00430850(*(int **)(param_1 + 0x540),local_38);
    (**(code **)(**(int **)(param_1 + 0x390) + 0x21c))();
    FUN_00430850(*(int **)(param_1 + 0x470),(byte *)"Tuning freq.");
    (**(code **)(**(int **)(param_1 + 0x580) + 0x220))();
    (**(code **)(**(int **)(param_1 + 0x474) + 0xec))();
    (**(code **)(**(int **)(param_1 + 0x484) + 0xec))();
    if (*(char *)(*(int *)(*(int *)(param_1 + 0x728) + 0x10) + 0x58) == '\0') {
      (**(code **)(**(int **)(param_1 + 0x544) + 0x460))();
    }
    else {
      (**(code **)(**(int **)(param_1 + 0x548) + 0x460))();
    }
    FUN_00465410(param_1);
    (**(code **)(**(int **)(param_1 + 0x654) + 0x460))();
    (**(code **)(**(int **)(param_1 + 0x618) + 0x460))();
    FUN_00464fa0(param_1);
    (**(code **)(**(int **)(param_1 + 0x52c) + 0x460))();
    (**(code **)(**(int **)(param_1 + 0x530) + 0x460))();
    (**(code **)(**(int **)(param_1 + 0x534) + 0x460))();
    (**(code **)(**(int **)(param_1 + 0x380) + 0xec))();
    (**(code **)(**(int **)(param_1 + 0x38c) + 0xec))();
    if (*(int *)(*(int *)(*(int *)(param_1 + 0x728) + 0x10) + 0x18) == 0) {
      (**(code **)(**(int **)(param_1 + 0x498) + 0xec))();
      (**(code **)(**(int **)(param_1 + 0x588) + 0x220))();
    }
    else {
      (**(code **)(**(int **)(param_1 + 0x498) + 0xec))();
      (**(code **)(**(int **)(param_1 + 0x588) + 0x220))();
    }
    iVar5 = *(int *)(*(int *)(*(int *)(param_1 + 0x728) + 0x10) + 0x18);
    if (-1 < iVar5) {
      if (iVar5 == 0) {
        FUN_00409050((int *)&local_8,0x5dfa8c/*"closed"*/);
        (**(code **)(**(int **)(param_1 + 0x38c) + 0xec))();
        FUN_00430850(*(int **)(param_1 + 0x584),&DAT_005dfaa0/*"0"*/);
        FUN_00430850(*(int **)(param_1 + 0x588),&DAT_005dfaa0/*"0"*/);
        FUN_00430850(*(int **)(param_1 + 0x470),(byte *)&PTR_DAT_005dfab0/*"Fsc"*/);
        (**(code **)(**(int **)(param_1 + 0x580) + 0x220))();
        (**(code **)(**(int **)(param_1 + 0x474) + 0xec))();
        (**(code **)(**(int **)(param_1 + 0x484) + 0xec))();
        (**(code **)(**(int **)(param_1 + 0x488) + 0xec))();
        (**(code **)(**(int **)(param_1 + 0x670) + 0xec))();
        FUN_00463e60(param_1,'\x02');
        FUN_00463e60(param_1,'\x01');
        FUN_00463e60(param_1,'\0');
        piVar4 = (int *)FUN_00498330(*(int **)(*(int *)(param_1 + 0x464) + 0x278));
        FUN_00412c80();
        (**(code **)(*piVar4 + 0xd8))();
      }
      else if (iVar5 == 1) {
        FUN_00409050((int *)&local_8,0x5dfad4/*"vented"*/);
        iVar5 = *(int *)(*(int *)(param_1 + 0x728) + 0x10);
        FUN_00468ae0(*(int *)(*(int *)(*(int *)(param_1 + 0x728) + 0x10) + 0x120),extraout_EDX_00,
                     extraout_ECX_01,*(undefined4 *)(iVar5 + 0x50),*(undefined4 *)(iVar5 + 0x54));
        (**(code **)(**(int **)(param_1 + 0x488) + 0xec))();
        (**(code **)(**(int **)(param_1 + 0x670) + 0xec))();
        FUN_00463e60(param_1,'\x02');
        FUN_00463e60(param_1,'\x01');
        FUN_00463e60(param_1,'\0');
        piVar4 = (int *)FUN_00498330(*(int **)(*(int *)(param_1 + 0x464) + 0x278));
        FUN_00412c80();
        (**(code **)(*piVar4 + 0xd8))();
      }
      else if (iVar5 == 2) {
        FUN_00409050((int *)&local_8,0x5dfafc/*"4th order bandpass"*/);
        iVar5 = *(int *)(*(int *)(param_1 + 0x728) + 0x10);
        FUN_00468ae0(*(int *)(*(int *)(*(int *)(param_1 + 0x728) + 0x10) + 0x124),extraout_EDX_01,
                     extraout_ECX_02,*(undefined4 *)(iVar5 + 0x48),*(undefined4 *)(iVar5 + 0x4c));
        FUN_00430850(*(int **)(param_1 + 0x470),(byte *)&PTR_DAT_005dfb1c/*"Frc"*/);
        (**(code **)(**(int **)(param_1 + 0x580) + 0x220))();
        (**(code **)(**(int **)(param_1 + 0x488) + 0xec))();
        (**(code **)(**(int **)(param_1 + 0x670) + 0xec))();
        FUN_00463e60(param_1,'\x02');
        FUN_00463e60(param_1,'\x01');
        FUN_00463e60(param_1,'\0');
        piVar4 = (int *)FUN_00498330(*(int **)(*(int *)(param_1 + 0x464) + 0x278));
        FUN_00412c80();
        (**(code **)(*piVar4 + 0xd8))();
      }
      else if (iVar5 == 3) {
        FUN_00409050((int *)&local_8,0x5dfb40/*"6th order bandpass"*/);
        iVar5 = *(int *)(*(int *)(param_1 + 0x728) + 0x10);
        FUN_00468ae0(*(int *)(*(int *)(*(int *)(param_1 + 0x728) + 0x10) + 0x124),extraout_EDX_02,
                     extraout_ECX_03,*(undefined4 *)(iVar5 + 0x48),*(undefined4 *)(iVar5 + 0x4c));
        iVar5 = *(int *)(*(int *)(param_1 + 0x728) + 0x10);
        FUN_00468ae0(*(int *)(*(int *)(*(int *)(param_1 + 0x728) + 0x10) + 0x120),extraout_EDX_03,
                     extraout_ECX_04,*(undefined4 *)(iVar5 + 0x50),*(undefined4 *)(iVar5 + 0x54));
        (**(code **)(**(int **)(param_1 + 0x488) + 0xec))();
        (**(code **)(**(int **)(param_1 + 0x670) + 0xec))();
        FUN_00463e60(param_1,'\x02');
        FUN_00463e60(param_1,'\x01');
        FUN_00463e60(param_1,'\0');
        piVar4 = (int *)FUN_00498330(*(int **)(*(int *)(param_1 + 0x464) + 0x278));
        FUN_00412c80();
        (**(code **)(*piVar4 + 0xd8))();
      }
      else if (iVar5 == 4) {
        FUN_00409050((int *)&local_8,0x5dfb98/*"passive radiator"*/);
        FUN_00430850(*(int **)(param_1 + 0x470),&DAT_005dfbb8/*"Fh"*/);
        (**(code **)(**(int **)(param_1 + 0x38c) + 0xec))();
        (**(code **)(**(int **)(param_1 + 0x380) + 0xec))();
        (**(code **)(**(int **)(param_1 + 0x580) + 0x220))();
        (**(code **)(**(int **)(param_1 + 0x488) + 0xec))();
        (**(code **)(**(int **)(param_1 + 0x670) + 0xec))();
        FUN_00463e60(param_1,'\x02');
        FUN_00463e60(param_1,'\x01');
        FUN_00463e60(param_1,'\0');
        piVar4 = (int *)FUN_00498330(*(int **)(*(int *)(param_1 + 0x464) + 0x278));
        FUN_00412c80();
        (**(code **)(*piVar4 + 0xd8))();
      }
      else if (iVar5 == 5) {
        FUN_00409050((int *)&local_8,0x5dfb74/*"ABC"*/);
        iVar5 = *(int *)(*(int *)(param_1 + 0x728) + 0x10);
        FUN_00468ae0(*(int *)(*(int *)(*(int *)(param_1 + 0x728) + 0x10) + 0x124),extraout_EDX_04,
                     extraout_ECX_05,*(undefined4 *)(iVar5 + 0x48),*(undefined4 *)(iVar5 + 0x4c));
        iVar5 = *(int *)(*(int *)(param_1 + 0x728) + 0x10);
        FUN_00468ae0(*(int *)(*(int *)(*(int *)(param_1 + 0x728) + 0x10) + 0x120),extraout_EDX_05,
                     extraout_ECX_06,*(undefined4 *)(iVar5 + 0x50),*(undefined4 *)(iVar5 + 0x54));
        (**(code **)(**(int **)(param_1 + 0x488) + 0xec))();
        (**(code **)(**(int **)(param_1 + 0x670) + 0xec))();
        FUN_00463e60(param_1,'\x02');
        FUN_00463e60(param_1,'\x01');
        FUN_00463e60(param_1,'\0');
        piVar4 = (int *)FUN_00498330(*(int **)(*(int *)(param_1 + 0x464) + 0x278));
        FUN_00412c80();
        (**(code **)(*piVar4 + 0xd8))();
      }
    }
    FUN_00430850(*(int **)(param_1 + 0x66c),local_8);
    iVar5 = *(int *)(*(int *)(param_1 + 0x728) + 0x5c);
    FUN_00487e30((int *)&local_38,extraout_EDX_06,extraout_ECX_07,*(undefined4 *)(iVar5 + 0x20),
                 *(undefined4 *)(iVar5 + 0x24));
    FUN_00430850(*(int **)(param_1 + 0x694),local_38);
    FUN_00430850(*(int **)(param_1 + 0x69c),
                 *(byte **)(*(int *)(*(int *)(param_1 + 0x728) + 0x5c) + 0x18));
    iVar5 = *(int *)(*(int *)(param_1 + 0x728) + 0x5c);
    FUN_00487e30((int *)&local_38,extraout_EDX_07,extraout_ECX_08,*(undefined4 *)(iVar5 + 0x10),
                 *(undefined4 *)(iVar5 + 0x14));
    FUN_00430850(*(int **)(param_1 + 0x698),local_38);
    FUN_00430850(*(int **)(param_1 + 0x598),
                 *(byte **)(*(int *)(*(int *)(param_1 + 0x728) + 0x5c) + 0x1c));
    iVar5 = FUN_0053da40(*(int **)(param_1 + 0x3d4));
    if (iVar5 == *(int *)(param_1 + 0x54c)) {
      FUN_0053da90(*(int **)(param_1 + 0x3d4),*(undefined4 *)(param_1 + 0x3ec));
    }
    else {
      iVar5 = FUN_0053da40(*(int **)(param_1 + 0x3d4));
      if ((iVar5 == *(int *)(param_1 + 0x420)) &&
         (*(char *)(*(int *)(param_1 + 0x380) + 0x252) == '\0')) {
        FUN_0053da90(*(int **)(param_1 + 0x3d4),*(undefined4 *)(param_1 + 0x3ec));
      }
      iVar5 = FUN_0053da40(*(int **)(param_1 + 0x3d4));
      if ((iVar5 == *(int *)(param_1 + 0x4a0)) &&
         (*(char *)(*(int *)(param_1 + 0x38c) + 0x252) == '\0')) {
        FUN_0053da90(*(int **)(param_1 + 0x3d4),*(undefined4 *)(param_1 + 0x3ec));
      }
    }
  }
  FUN_0040ddc0();
  FUN_00403e80((int *)&local_38);
  FUN_00403e80(local_34);
  FUN_00403e80((int *)&local_8);
  if (iVar2 != 0) {
    FUN_0040def0();
  }
  return;
}


//==== 00464fa0 FUN_00464fa0  // in TframePlotWindow

void __register FUN_00464fa0(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  float10 fVar4;
  undefined8 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined1 in_stack_ffffff7c;
  undefined1 local_80 [24];
  undefined4 local_68 [3];
  byte *local_5c [2];
  undefined1 local_54 [24];
  undefined4 local_3c [4];
  undefined1 local_2c [24];
  undefined4 local_14 [3];
  int local_8;
  
  local_5c[0] = (byte *)0x0;
  local_8 = param_1;
  uVar5 = FUN_0040db40(1,local_2c,local_14);
  iVar1 = FUN_0040f650((undefined4 *)uVar5,(int)((ulonglong)uVar5 >> 0x20),extraout_ECX,
                       in_stack_ffffff7c);
  if (iVar1 == 0) {
    uVar5 = FUN_0040db40(1,local_54,local_3c);
    iVar2 = FUN_0040f650((undefined4 *)uVar5,(int)((ulonglong)uVar5 >> 0x20),extraout_ECX_00,
                         (char)iVar1);
    if (iVar2 == 0) {
      fVar4 = FUN_00468700();
      *(double *)(local_8 + 0x740) = (double)fVar4;
      fVar4 = FUN_00468730();
      *(double *)(local_8 + 0x738) = (double)fVar4;
      uVar7 = *(undefined4 *)(local_8 + 0x73c);
      uVar6 = *(undefined4 *)(local_8 + 0x738);
      iVar3 = FUN_00451040(*(int *)(local_8 + 0x3e0));
      FUN_00451dc0(*(undefined4 *)(*(int *)(local_8 + 0x3e0) + 0x14),iVar3,(int *)local_5c,uVar6,
                   uVar7);
      FUN_00430850(*(int **)(local_8 + 0x3e0),local_5c[0]);
      uVar7 = *(undefined4 *)(local_8 + 0x744);
      uVar6 = *(undefined4 *)(local_8 + 0x740);
      iVar3 = FUN_00451040(*(int *)(local_8 + 0x3dc));
      FUN_00451dc0(*(undefined4 *)(*(int *)(local_8 + 0x3dc) + 0x14),iVar3,(int *)local_5c,uVar6,
                   uVar7);
      FUN_00430850(*(int **)(local_8 + 0x3dc),local_5c[0]);
    }
    FUN_0040ddc0();
    if (iVar2 != 0) {
      uVar5 = FUN_0040db40(1,local_80,local_68);
      iVar2 = FUN_0040f650((undefined4 *)uVar5,(int)((ulonglong)uVar5 >> 0x20),extraout_ECX_01,
                           (char)iVar1);
      if (iVar2 == 0) {
        FUN_00430850(*(int **)(local_8 + 0x3e0),(byte *)&PTR_LAB_005dfbdc);
        FUN_00430850(*(int **)(local_8 + 0x3dc),(byte *)&PTR_LAB_005dfbdc);
      }
      FUN_0040ddc0();
      if (iVar2 != 0) {
        FUN_0040dff0();
      }
      FUN_0040dfe0();
    }
  }
  FUN_0040ddc0();
  FUN_00403e80((int *)local_5c);
  if (iVar1 != 0) {
    FUN_0040def0();
  }
  return;
}


//==== 00465120 FUN_00465120  // in TframePlotWindow

void __register FUN_00465120(int param_1)

{
  int iVar1;
  double dVar2;
  uint uVar3;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 extraout_ECX_03;
  undefined4 extraout_ECX_04;
  undefined4 extraout_ECX_05;
  undefined4 extraout_ECX_06;
  undefined4 extraout_ECX_07;
  undefined4 extraout_ECX_08;
  undefined4 extraout_ECX_09;
  undefined4 extraout_ECX_10;
  undefined4 uVar4;
  undefined4 extraout_ECX_11;
  undefined4 extraout_ECX_12;
  undefined4 extraout_ECX_13;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  undefined4 extraout_EDX_02;
  undefined4 extraout_EDX_03;
  undefined4 extraout_EDX_04;
  undefined4 extraout_EDX_05;
  undefined4 extraout_EDX_06;
  undefined4 extraout_EDX_07;
  undefined4 extraout_EDX_08;
  undefined4 extraout_EDX_09;
  undefined4 extraout_EDX_10;
  undefined4 uVar5;
  undefined4 extraout_EDX_11;
  undefined4 extraout_EDX_12;
  undefined4 extraout_EDX_13;
  bool bVar6;
  float10 fVar7;
  
  iVar1 = *(int *)(*(int *)(*(int *)(param_1 + 0x728) + 0x10) + 0x124);
  if (*(int *)(*(int *)(param_1 + 0x604) + 0x274) == 5) {
    FUN_00468bb0(iVar1,1);
  }
  else {
    FUN_00468bb0(iVar1,2);
  }
  iVar1 = *(int *)(*(int *)(*(int *)(param_1 + 0x728) + 0x10) + 0x120);
  if (*(int *)(*(int *)(param_1 + 0x650) + 0x274) == 5) {
    FUN_00468bb0(iVar1,1);
    uVar4 = extraout_ECX;
    uVar5 = extraout_EDX;
  }
  else {
    FUN_00468bb0(iVar1,2);
    uVar4 = extraout_ECX_00;
    uVar5 = extraout_EDX_00;
  }
  uVar3 = *(int *)(*(int *)(*(int *)(param_1 + 0x728) + 0x10) + 0x18) - 2;
  bVar6 = uVar3 < 2;
  if ((!bVar6) && (bVar6 = true, uVar3 != 3)) {
    bVar6 = false;
  }
  if (bVar6) {
    iVar1 = *(int *)(*(int *)(param_1 + 0x728) + 0x10);
    FUN_00468bc0(*(int *)(*(int *)(*(int *)(param_1 + 0x728) + 0x10) + 0x124),uVar5,uVar4,
                 *(undefined4 *)(iVar1 + 0x110),*(undefined4 *)(iVar1 + 0x114));
    iVar1 = *(int *)(*(int *)(param_1 + 0x728) + 0x10);
    FUN_00468ae0(*(int *)(*(int *)(*(int *)(param_1 + 0x728) + 0x10) + 0x124),extraout_EDX_01,
                 extraout_ECX_01,*(undefined4 *)(iVar1 + 0x48),*(undefined4 *)(iVar1 + 0x4c));
    FUN_00468b70(*(int *)(*(int *)(*(int *)(param_1 + 0x728) + 0x10) + 0x124),extraout_EDX_02,
                 extraout_ECX_02,0,0);
    fVar7 = FUN_00468730();
    FUN_00468c20(*(int *)(*(int *)(*(int *)(param_1 + 0x728) + 0x10) + 0x124),extraout_EDX_03,
                 extraout_ECX_03,(double)fVar7);
    iVar1 = *(int *)(*(int *)(*(int *)(param_1 + 0x728) + 0x10) + 0x124);
    dVar2 = (double)*(int *)(iVar1 + 0x50) * *(double *)(iVar1 + 0x10);
    FUN_004684b0(*(int *)(*(int *)(param_1 + 0x728) + 0x10),extraout_EDX_04,extraout_ECX_04,
                 SUB84(dVar2,0),(int)((ulonglong)dVar2 >> 0x20));
    uVar4 = extraout_ECX_05;
    uVar5 = extraout_EDX_05;
  }
  iVar1 = *(int *)(*(int *)(*(int *)(param_1 + 0x728) + 0x10) + 0x18);
  if (((iVar1 == 1) || (iVar1 == 3)) || (iVar1 == 5)) {
    iVar1 = *(int *)(*(int *)(param_1 + 0x728) + 0x10);
    FUN_00468bc0(*(int *)(*(int *)(*(int *)(param_1 + 0x728) + 0x10) + 0x120),uVar5,uVar4,
                 *(undefined4 *)(iVar1 + 0x118),*(undefined4 *)(iVar1 + 0x11c));
    iVar1 = *(int *)(*(int *)(param_1 + 0x728) + 0x10);
    FUN_00468ae0(*(int *)(*(int *)(*(int *)(param_1 + 0x728) + 0x10) + 0x120),extraout_EDX_06,
                 extraout_ECX_06,*(undefined4 *)(iVar1 + 0x50),*(undefined4 *)(iVar1 + 0x54));
    FUN_00468b70(*(int *)(*(int *)(*(int *)(param_1 + 0x728) + 0x10) + 0x120),extraout_EDX_07,
                 extraout_ECX_07,0,0);
    fVar7 = FUN_00468730();
    FUN_00468c20(*(int *)(*(int *)(*(int *)(param_1 + 0x728) + 0x10) + 0x120),extraout_EDX_08,
                 extraout_ECX_08,(double)fVar7);
    iVar1 = *(int *)(*(int *)(*(int *)(param_1 + 0x728) + 0x10) + 0x120);
    dVar2 = (double)*(int *)(iVar1 + 0x50) * *(double *)(iVar1 + 0x10);
    FUN_00468510(*(int *)(*(int *)(param_1 + 0x728) + 0x10),extraout_EDX_09,extraout_ECX_09,
                 SUB84(dVar2,0),(int)((ulonglong)dVar2 >> 0x20));
    uVar4 = extraout_ECX_10;
    uVar5 = extraout_EDX_10;
  }
  if (*(int *)(*(int *)(*(int *)(param_1 + 0x728) + 0x10) + 0x18) == 5) {
    FUN_00468bc0(*(int *)(*(int *)(*(int *)(param_1 + 0x728) + 0x10) + 0x128),uVar5,uVar4,0,
                 0x3ff00000);
    FUN_00468ae0(*(int *)(*(int *)(*(int *)(param_1 + 0x728) + 0x10) + 0x128),extraout_EDX_11,
                 extraout_ECX_11,0,0);
    fVar7 = FUN_00468730();
    FUN_00468c20(*(int *)(*(int *)(*(int *)(param_1 + 0x728) + 0x10) + 0x128),extraout_EDX_12,
                 extraout_ECX_12,(double)fVar7);
    iVar1 = *(int *)(*(int *)(*(int *)(param_1 + 0x728) + 0x10) + 0x128);
    dVar2 = (double)*(int *)(iVar1 + 0x50) * *(double *)(iVar1 + 0x10);
    FUN_004684e0(*(int *)(*(int *)(param_1 + 0x728) + 0x10),extraout_EDX_13,extraout_ECX_13,
                 SUB84(dVar2,0),(int)((ulonglong)dVar2 >> 0x20));
  }
  FUN_0046a220(*(int *)(param_1 + 0x724),'\0');
  return;
}


//==== 00465410 FUN_00465410  // in TframePlotWindow

void __register FUN_00465410(int param_1)

{
  int *piVar1;
  
  if (*(char *)(*(int *)(*(int *)(param_1 + 0x728) + 0x10) + 0x58) == '\0') {
    (**(code **)(**(int **)(param_1 + 0x3f8) + 0xec))();
    piVar1 = (int *)FUN_00498330(*(int **)(*(int *)(param_1 + 0x41c) + 0x278));
    FUN_00412c80();
    (**(code **)(*piVar1 + 0xd8))();
  }
  else {
    (**(code **)(**(int **)(param_1 + 0x3f8) + 0xec))();
    piVar1 = (int *)FUN_00498330(*(int **)(*(int *)(param_1 + 0x41c) + 0x278));
    FUN_00412c80();
    (**(code **)(*piVar1 + 0xd8))();
  }
  return;
}


//==== 004654b0 FUN_004654b0  // in TframePlotWindow

void __register FUN_004654b0(int param_1)

{
  int iVar1;
  undefined1 auStack_84 [128];
  
  iVar1 = FUN_00465540(auStack_84 + 0x80,*(char *)(param_1 + 0x72c));
  FUN_0049ef60(*(int **)(*(int *)(param_1 + 0x48c) + 0xe4),iVar1);
  iVar1 = FUN_00465540(auStack_84 + 0x80,*(char *)(param_1 + 0x72d));
  FUN_0049ef60(*(int **)(*(int *)(param_1 + 0x46c) + 0xe4),iVar1);
  iVar1 = FUN_00465540(auStack_84 + 0x80,*(char *)(param_1 + 0x72e));
  FUN_0049ef60(*(int **)(*(int *)(param_1 + 0x490) + 0xe4),iVar1);
  iVar1 = FUN_00465540(auStack_84 + 0x80,*(char *)(param_1 + 0x72f));
  FUN_0049ef60(*(int **)(*(int *)(param_1 + 0x470) + 0xe4),iVar1);
  return;
}


//==== 00465540 FUN_00465540  // in TframePlotWindow

undefined4 __register FUN_00465540(undefined4 param_1,char param_2)

{
  undefined4 uVar1;
  
  if (param_2 == '\0') {
    uVar1 = 0;
  }
  else {
    uVar1 = 0xff0000;
  }
  return uVar1;
}


//==== 00465560 FUN_00465560  // in TframePlotWindow

void __register FUN_00465560(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 extraout_ECX;
  undefined1 unaff_SI;
  undefined8 uVar4;
  byte *local_30 [2];
  undefined1 local_28 [24];
  undefined4 local_10 [3];
  
  local_30[0] = (byte *)0x0;
  uVar4 = FUN_0040db40(1,local_28,local_10);
  iVar2 = FUN_0040f650((undefined4 *)uVar4,(int)((ulonglong)uVar4 >> 0x20),extraout_ECX,unaff_SI);
  if (iVar2 == 0) {
    FUN_0053d060(*(int *)(param_1 + 0x3d4),'\0');
    *(undefined1 *)(param_1 + 0x720) = 1;
    *(int *)(param_1 + 0x728) = param_2;
    if (param_2 == 0) {
      (**(code **)(**(int **)(param_1 + 0x5a4) + 0xec))();
      FUN_0053da90(*(int **)(param_1 + 0x3d4),*(undefined4 *)(param_1 + 0x54c));
    }
    else {
      (**(code **)(**(int **)(param_1 + 0x5a4) + 0xec))();
      if (*(int *)(param_1 + 0x724) != 0) {
        FUN_0040d020(*(int **)(param_1 + 0x724));
      }
      piVar3 = FUN_00469db0((int *)&TUnitHelper_VMT,1);
      *(int **)(param_1 + 0x724) = piVar3;
      iVar1 = *(int *)(param_1 + 0x724);
      FUN_00469d20(iVar1,*(int *)(param_1 + 0x55c),
                   *(int *)(*(int *)(*(int *)(param_1 + 0x728) + 0x10) + 300) + 0x38,
                   *(int *)(param_1 + 0x438));
      FUN_00469d20(iVar1,*(int *)(param_1 + 0x568),
                   *(int *)(*(int *)(*(int *)(param_1 + 0x728) + 0x10) + 300) + 0x28,0);
      FUN_00469d20(iVar1,*(int *)(param_1 + 0x560),
                   *(int *)(*(int *)(*(int *)(param_1 + 0x728) + 0x10) + 300) + 0x10,
                   *(int *)(param_1 + 0x434));
      FUN_00469d20(iVar1,*(int *)(param_1 + 0x56c),
                   *(int *)(*(int *)(*(int *)(param_1 + 0x728) + 0x10) + 300) + 0x30,
                   *(int *)(param_1 + 0x444));
      FUN_00469d20(iVar1,*(int *)(param_1 + 0x564),
                   *(int *)(*(int *)(*(int *)(param_1 + 0x728) + 0x10) + 300) + 0x40,
                   *(int *)(param_1 + 0x430));
      FUN_00469d20(iVar1,*(int *)(param_1 + 0x574),
                   *(int *)(*(int *)(*(int *)(param_1 + 0x728) + 0x10) + 300) + 0x20,
                   *(int *)(param_1 + 0x44c));
      FUN_00469d50(iVar1,*(int *)(param_1 + 0x570),*(int *)(*(int *)(param_1 + 0x728) + 0x10) + 0x6c
                  );
      FUN_00469d20(iVar1,*(int *)(param_1 + 0x578),
                   *(int *)(*(int *)(*(int *)(param_1 + 0x728) + 0x10) + 300) + 0x18,
                   *(int *)(param_1 + 0x458));
      FUN_00469d80(iVar1,*(int *)(param_1 + 0x538),*(int *)(*(int *)(param_1 + 0x728) + 0x14) + 0x24
                  );
      FUN_00469d80(iVar1,*(int *)(param_1 + 0x53c),*(int *)(*(int *)(param_1 + 0x728) + 0x14) + 0x28
                  );
      FUN_00469d20(iVar1,*(int *)(param_1 + 0x550),*(int *)(*(int *)(param_1 + 0x728) + 0x10) + 0x38
                   ,*(int *)(param_1 + 0x40c));
      FUN_00469d20(iVar1,*(int *)(param_1 + 0x554),*(int *)(*(int *)(param_1 + 0x728) + 0x10) + 0x10
                   ,*(int *)(param_1 + 0x414));
      FUN_00469d20(iVar1,*(int *)(param_1 + 0x558),*(int *)(*(int *)(param_1 + 0x728) + 0x10) + 0x60
                   ,*(int *)(param_1 + 0x400));
      FUN_00469d50(iVar1,*(int *)(param_1 + 0x6c8),
                   *(int *)(*(int *)(*(int *)(param_1 + 0x728) + 0x10) + 0x120) + 0x50);
      FUN_00469d20(iVar1,*(int *)(param_1 + 0x6c0),
                   *(int *)(*(int *)(*(int *)(param_1 + 0x728) + 0x10) + 0x120) + 0x20,
                   *(int *)(param_1 + 0x640));
      FUN_00469d20(iVar1,*(int *)(param_1 + 0x6c4),
                   *(int *)(*(int *)(*(int *)(param_1 + 0x728) + 0x10) + 0x120) + 0x28,
                   *(int *)(param_1 + 0x640));
      FUN_00469d20(iVar1,*(int *)(param_1 + 0x6bc),
                   *(int *)(*(int *)(*(int *)(param_1 + 0x728) + 0x10) + 0x120) + 0x40,0);
      FUN_00469d20(iVar1,*(int *)(param_1 + 0x704),*(int *)(*(int *)(param_1 + 0x728) + 0x10) + 0xf0
                   ,*(int *)(param_1 + 0x624));
      FUN_00469d20(iVar1,*(int *)(param_1 + 0x57c),
                   *(int *)(*(int *)(param_1 + 0x728) + 0x10) + 0x118,*(int *)(param_1 + 0x480));
      FUN_00469d20(iVar1,*(int *)(param_1 + 0x580),*(int *)(*(int *)(param_1 + 0x728) + 0x10) + 0x50
                   ,*(int *)(param_1 + 0x47c));
      FUN_00469d20(iVar1,*(int *)(param_1 + 0x70c),
                   *(int *)(*(int *)(*(int *)(param_1 + 0x728) + 0x10) + 0x120) + 0x48,
                   *(int *)(param_1 + 0x634));
      FUN_00469d20(iVar1,*(int *)(param_1 + 0x708),
                   *(int *)(*(int *)(*(int *)(param_1 + 0x728) + 0x10) + 0x120) + 0x38,
                   *(int *)(param_1 + 0x628));
      FUN_00469d50(iVar1,*(int *)(param_1 + 0x6e8),
                   *(int *)(*(int *)(*(int *)(param_1 + 0x728) + 0x10) + 0x124) + 0x50);
      FUN_00469d20(iVar1,*(int *)(param_1 + 0x6e0),
                   *(int *)(*(int *)(*(int *)(param_1 + 0x728) + 0x10) + 0x124) + 0x20,
                   *(int *)(param_1 + 0x600));
      FUN_00469d20(iVar1,*(int *)(param_1 + 0x6e4),
                   *(int *)(*(int *)(*(int *)(param_1 + 0x728) + 0x10) + 0x124) + 0x28,
                   *(int *)(param_1 + 0x600));
      FUN_00469d20(iVar1,*(int *)(param_1 + 0x6dc),
                   *(int *)(*(int *)(*(int *)(param_1 + 0x728) + 0x10) + 0x124) + 0x40,0);
      FUN_00469d20(iVar1,*(int *)(param_1 + 0x6fc),*(int *)(*(int *)(param_1 + 0x728) + 0x10) + 0xe0
                   ,*(int *)(param_1 + 0x5e4));
      FUN_00469d20(iVar1,*(int *)(param_1 + 0x588),*(int *)(*(int *)(param_1 + 0x728) + 0x10) + 0x48
                   ,*(int *)(param_1 + 0x498));
      FUN_00469d20(iVar1,*(int *)(param_1 + 0x584),
                   *(int *)(*(int *)(param_1 + 0x728) + 0x10) + 0x110,*(int *)(param_1 + 0x49c));
      FUN_00469d20(iVar1,*(int *)(param_1 + 0x700),
                   *(int *)(*(int *)(*(int *)(param_1 + 0x728) + 0x10) + 0x124) + 0x48,
                   *(int *)(param_1 + 0x5e8));
      FUN_00469d20(iVar1,*(int *)(param_1 + 0x6f8),
                   *(int *)(*(int *)(*(int *)(param_1 + 0x728) + 0x10) + 0x124) + 0x38,
                   *(int *)(param_1 + 0x610));
      FUN_00469d50(iVar1,*(int *)(param_1 + 0x6d8),
                   *(int *)(*(int *)(*(int *)(param_1 + 0x728) + 0x10) + 0x128) + 0x50);
      FUN_00469d20(iVar1,*(int *)(param_1 + 0x6d0),
                   *(int *)(*(int *)(*(int *)(param_1 + 0x728) + 0x10) + 0x128) + 0x20,
                   *(int *)(param_1 + 0x5c0));
      FUN_00469d20(iVar1,*(int *)(param_1 + 0x6d4),
                   *(int *)(*(int *)(*(int *)(param_1 + 0x728) + 0x10) + 0x128) + 0x28,
                   *(int *)(param_1 + 0x5c0));
      FUN_00469d20(iVar1,*(int *)(param_1 + 0x6f4),
                   *(int *)(*(int *)(*(int *)(param_1 + 0x728) + 0x10) + 0x128) + 0x48,
                   *(int *)(param_1 + 0x5b8));
      FUN_00469d20(iVar1,*(int *)(param_1 + 0x6f0),
                   *(int *)(*(int *)(*(int *)(param_1 + 0x728) + 0x10) + 0x128) + 0x38,
                   *(int *)(param_1 + 0x5d0));
      FUN_00469d20(iVar1,*(int *)(param_1 + 0x6ec),*(int *)(*(int *)(param_1 + 0x728) + 0x10) + 0xe8
                   ,*(int *)(param_1 + 0x5b0));
      FUN_00469d20(iVar1,*(int *)(param_1 + 0x6cc),
                   *(int *)(*(int *)(*(int *)(param_1 + 0x728) + 0x10) + 0x128) + 0x40,0);
      FUN_00469d20(iVar1,*(int *)(param_1 + 0x39c),*(int *)(*(int *)(param_1 + 0x728) + 0x10) + 0xf8
                   ,*(int *)(param_1 + 0x3c8));
      FUN_00469d20(iVar1,*(int *)(param_1 + 0x398),*(int *)(*(int *)(param_1 + 0x728) + 0x10) + 0x78
                   ,*(int *)(param_1 + 0x3c0));
      FUN_00469d20(iVar1,*(int *)(param_1 + 0x394),*(int *)(*(int *)(param_1 + 0x728) + 0x10) + 0x70
                   ,*(int *)(param_1 + 0x3c4));
      FUN_00469d20(iVar1,*(int *)(param_1 + 0x3e0),param_1 + 0x738,*(int *)(param_1 + 0x3bc));
      FUN_00469d20(iVar1,*(int *)(param_1 + 0x3dc),param_1 + 0x740,*(int *)(param_1 + 0x3b8));
      FUN_00469d20(iVar1,*(int *)(param_1 + 0x6a8),*(int *)(param_1 + 0x728) + 0x40,
                   *(int *)(param_1 + 0x4ac));
      FUN_00469d20(iVar1,*(int *)(param_1 + 0x6ac),*(int *)(param_1 + 0x728) + 0x38,
                   *(int *)(param_1 + 0x4bc));
      FUN_00469d20(iVar1,*(int *)(param_1 + 0x6b0),*(int *)(*(int *)(param_1 + 0x728) + 0x10) + 0x30
                   ,*(int *)(param_1 + 0x4b8));
      FUN_00469d20(iVar1,*(int *)(param_1 + 0x6b4),
                   *(int *)(*(int *)(param_1 + 0x728) + 0x10) + 0x100,*(int *)(param_1 + 0x4c4));
      FUN_00469d20(iVar1,*(int *)(param_1 + 0x6b8),*(int *)(param_1 + 0x728) + 0x48,
                   *(int *)(param_1 + 0x5a0));
      FUN_00463f10(param_1);
      FUN_00451410(*(int *)(param_1 + 0x6e0),(int *)local_30);
      FUN_00430850(*(int **)(param_1 + 0x600),local_30[0]);
      FUN_00451410(*(int *)(param_1 + 0x6c0),(int *)local_30);
      FUN_00430850(*(int **)(param_1 + 0x640),local_30[0]);
      FUN_00469ed0(*(int *)(param_1 + 0x724));
      FUN_00463e30(param_1);
      *(undefined8 *)(*(int *)(param_1 + 0x728) + 0x48) = 0;
      FUN_00463640(*(int *)(param_1 + 0x728));
      FUN_00463c30(param_1);
      FUN_00465120(param_1);
      FUN_00463e10();
      *(undefined1 *)(param_1 + 0x720) = 0;
    }
  }
  FUN_0040ddc0();
  FUN_00403e80((int *)local_30);
  if (iVar2 != 0) {
    FUN_0040def0();
  }
  return;
}


//==== 00465d00 FUN_00465d00  // in TframePlotWindow

void __register FUN_00465d00(int param_1)

{
  FUN_0048afc0((undefined4 *)(param_1 + 0x724));
  return;
}


//==== 00465d10 btnPassiveRadiatorClick  // in TframeProject

void __register btnPassiveRadiatorClick(int param_1)

{
  FUN_0053da90(*(int **)(param_1 + 0x3d4/*pgTabs*/),*(undefined4 *)(param_1 + 0x420/*tabPassiveRadiator*/));
  return;
}


//==== 00465d30 btnVentsClick  // in TframeProject

void __register btnVentsClick(int param_1)

{
  FUN_0053da90(*(int **)(param_1 + 0x3d4/*pgTabs*/),*(undefined4 *)(param_1 + 0x4a0/*tabVents*/));
  return;
}


//==== 00465d50 colorPanelClick  // in TframeProject

void __register colorPanelClick(int param_1)

{
  undefined4 uVar1;
  char cVar2;
  
  cVar2 = (**(code **)(**(int **)(param_1 + 0x4d4/*ColorDialog1*/) + 0xfc))();
  if (cVar2 != '\0') {
    uVar1 = *(undefined4 *)(*(int *)(param_1 + 0x4d4/*ColorDialog1*/) + 0x74);
    (**(code **)(**(int **)(param_1 + 0x390/*colorPanel*/) + 0x21c))();
    *(undefined4 *)(*(int *)(param_1 + 0x728) + 0x58) = uVar1;
    FUN_004633d0(*(int *)(param_1 + 0x728),'\x01');
  }
  FUN_00463e10();
  return;
}


//==== 00465db0 BoxPicMouseDown  // in TframeProject

void __register
BoxPicMouseDown(int param_1,undefined4 param_2,int param_3,undefined4 param_4,undefined4 param_5)

{
  int iVar1;
  
  FUN_0042fb20(*(int *)(param_1 + 0x464/*BoxPic*/),'\0');
  if (param_3 != 0) {
    if (param_3 != 1) {
      return;
    }
    *(undefined4 *)(param_1 + 0x748) = param_5;
    *(undefined4 *)(param_1 + 0x74c) = param_4;
    iVar1 = *(int *)(*(int *)(*(int *)(param_1 + 0x728) + 0x10) + 0x18);
    if (iVar1 < 0) {
      return;
    }
    if (iVar1 == 0) {
      return;
    }
    if (iVar1 == 1) {
      return;
    }
    if (iVar1 + -1 < 1) {
      return;
    }
    if (iVar1 != 3 && 0 < iVar1 + -2) {
      if (iVar1 == 4) {
        return;
      }
      if (iVar1 != 5) {
        return;
      }
    }
    if (*(char *)(param_1 + 0x72c) != '\0') {
      FUN_0049ef60(*(int **)(*(int *)(param_1 + 0x584/*FeVolume*/) + 0xe4),0x808000);
    }
    if (*(char *)(param_1 + 0x72e) == '\0') {
      return;
    }
    FUN_0049ef60(*(int **)(*(int *)(param_1 + 0x588/*FeTune*/) + 0xe4),0x808000);
    return;
  }
  *(undefined4 *)(param_1 + 0x748) = param_5;
  *(undefined4 *)(param_1 + 0x74c) = param_4;
  iVar1 = *(int *)(*(int *)(*(int *)(param_1 + 0x728) + 0x10) + 0x18);
  if (iVar1 < 0) {
    return;
  }
  if (iVar1 == 0) {
LAB_00465e43:
    FUN_0049ef60(*(int **)(*(int *)(param_1 + 0x57c/*ReVolume*/) + 0xe4),0x808000);
    FUN_0049ef60(*(int **)(*(int *)(param_1 + 0x574/*edPRDeltaMass*/) + 0xe4),0x808000);
  }
  else {
    if (iVar1 == 1) {
      if (*(char *)(param_1 + 0x72d) != '\0') {
        FUN_0049ef60(*(int **)(*(int *)(param_1 + 0x57c/*ReVolume*/) + 0xe4),0x808000);
      }
      if (*(char *)(param_1 + 0x72f) == '\0') {
        return;
      }
      FUN_0049ef60(*(int **)(*(int *)(param_1 + 0x580/*ReTune*/) + 0xe4),0x808000);
      return;
    }
    if (iVar1 == 2) {
      if (*(char *)(param_1 + 0x72d) == '\0') {
        return;
      }
      FUN_0049ef60(*(int **)(*(int *)(param_1 + 0x57c/*ReVolume*/) + 0xe4),0x808000);
      return;
    }
    if (iVar1 != 3) {
      if (iVar1 == 4) goto LAB_00465e43;
      if (iVar1 != 5) {
        return;
      }
    }
    if (*(char *)(param_1 + 0x72d) != '\0') {
      FUN_0049ef60(*(int **)(*(int *)(param_1 + 0x57c/*ReVolume*/) + 0xe4),0x808000);
    }
    if (*(char *)(param_1 + 0x72f) != '\0') {
      FUN_0049ef60(*(int **)(*(int *)(param_1 + 0x580/*ReTune*/) + 0xe4),0x808000);
    }
  }
  return;
}


//==== 00466000 BoxPicMouseMove  // in TframeProject

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __register BoxPicMouseMove(int param_1,undefined4 param_2,int param_3,int param_4,int param_5)

{
  double dVar1;
  int iVar2;
  uint uVar3;
  int extraout_ECX;
  int extraout_ECX_00;
  int extraout_ECX_01;
  int extraout_ECX_02;
  int extraout_ECX_03;
  int extraout_ECX_04;
  int extraout_ECX_05;
  int extraout_ECX_06;
  int extraout_ECX_07;
  int iVar4;
  bool bVar5;
  
  iVar4 = param_3;
  if ((param_3 == 8) && (*(char *)(param_1 + 0x72d) != '\0')) {
    if (param_5 < *(int *)(param_1 + 0x748)) {
      dVar1 = (double)(_DAT_005dfc10/*ext 1.1 | flt -107374184.0*/ *
                      (float10)*(double *)(*(int *)(*(int *)(param_1 + 0x728) + 0x10) + 0x118));
      FUN_00468600(*(int *)(*(int *)(param_1 + 0x728) + 0x10),param_1,8,SUB84(dVar1,0),
                   (int)((ulonglong)dVar1 >> 0x20));
      iVar4 = extraout_ECX;
    }
    if (*(int *)(param_1 + 0x748) < param_5) {
      dVar1 = (double)(_DAT_005dfc20/*ext 0.9*/ *
                      (float10)*(double *)(*(int *)(*(int *)(param_1 + 0x728) + 0x10) + 0x118));
      FUN_00468600(*(int *)(*(int *)(param_1 + 0x728) + 0x10),param_1,iVar4,SUB84(dVar1,0),
                   (int)((ulonglong)dVar1 >> 0x20));
      iVar4 = extraout_ECX_00;
    }
  }
  if (((param_3 == 8) && (*(char *)(param_1 + 0x72f) != '\0')) &&
     ((iVar2 = *(int *)(*(int *)(*(int *)(param_1 + 0x728) + 0x10) + 0x18), iVar2 == 1 ||
      ((iVar2 == 3 || (iVar2 == 5)))))) {
    if (*(int *)(param_1 + 0x74c) < param_4) {
      dVar1 = (double)(_DAT_005dfc30/*ext 0.95 | flt 4.17232506322307e-08*/ *
                      (float10)*(double *)(*(int *)(*(int *)(param_1 + 0x728) + 0x10) + 0x50));
      FUN_00468180(*(int *)(*(int *)(param_1 + 0x728) + 0x10),param_1,iVar4,SUB84(dVar1,0),
                   (int)((ulonglong)dVar1 >> 0x20));
      iVar4 = extraout_ECX_01;
    }
    if (param_4 < *(int *)(param_1 + 0x74c)) {
      dVar1 = (double)(_DAT_005dfc40/*ext 1.05*/ *
                      (float10)*(double *)(*(int *)(*(int *)(param_1 + 0x728) + 0x10) + 0x50));
      FUN_00468180(*(int *)(*(int *)(param_1 + 0x728) + 0x10),param_1,iVar4,SUB84(dVar1,0),
                   (int)((ulonglong)dVar1 >> 0x20));
      iVar4 = extraout_ECX_02;
    }
  }
  if (((param_3 == 8) && (*(char *)(param_1 + 0x730) != '\0')) &&
     (*(int *)(*(int *)(*(int *)(param_1 + 0x728) + 0x10) + 0x18) == 4)) {
    if (*(int *)(param_1 + 0x74c) < param_4) {
      dVar1 = (double)(_DAT_005dfc40/*ext 1.05*/ *
                      (float10)*(double *)
                                (*(int *)(*(int *)(*(int *)(param_1 + 0x728) + 0x10) + 300) + 0x20))
      ;
      FUN_00471050(*(int *)(*(int *)(*(int *)(param_1 + 0x728) + 0x10) + 300),param_1,iVar4,
                   SUB84(dVar1,0),(int)((ulonglong)dVar1 >> 0x20));
      iVar4 = extraout_ECX_03;
    }
    if (param_4 < *(int *)(param_1 + 0x74c)) {
      dVar1 = (double)(_DAT_005dfc30/*ext 0.95 | flt 4.17232506322307e-08*/ *
                      (float10)*(double *)
                                (*(int *)(*(int *)(*(int *)(param_1 + 0x728) + 0x10) + 300) + 0x20))
      ;
      FUN_00471050(*(int *)(*(int *)(*(int *)(param_1 + 0x728) + 0x10) + 300),param_1,iVar4,
                   SUB84(dVar1,0),(int)((ulonglong)dVar1 >> 0x20));
      iVar4 = extraout_ECX_04;
    }
  }
  if ((param_3 == 0x10) && (*(char *)(param_1 + 0x72c) != '\0')) {
    uVar3 = *(int *)(*(int *)(*(int *)(param_1 + 0x728) + 0x10) + 0x18) - 2;
    bVar5 = uVar3 < 2;
    if ((!bVar5) && (bVar5 = true, uVar3 != 3)) {
      bVar5 = false;
    }
    if (bVar5) {
      if (param_5 < *(int *)(param_1 + 0x748)) {
        dVar1 = (double)(_DAT_005dfc10/*ext 1.1 | flt -107374184.0*/ *
                        (float10)*(double *)(*(int *)(*(int *)(param_1 + 0x728) + 0x10) + 0x110));
        FUN_004685d0(*(int *)(*(int *)(param_1 + 0x728) + 0x10),param_1,iVar4,SUB84(dVar1,0),
                     (int)((ulonglong)dVar1 >> 0x20));
        iVar4 = extraout_ECX_05;
      }
      if (*(int *)(param_1 + 0x748) < param_5) {
        dVar1 = (double)(_DAT_005dfc20/*ext 0.9*/ *
                        (float10)*(double *)(*(int *)(*(int *)(param_1 + 0x728) + 0x10) + 0x110));
        FUN_004685d0(*(int *)(*(int *)(param_1 + 0x728) + 0x10),param_1,iVar4,SUB84(dVar1,0),
                     (int)((ulonglong)dVar1 >> 0x20));
        iVar4 = extraout_ECX_06;
      }
    }
  }
  if ((param_3 == 0x10) && (*(char *)(param_1 + 0x72e) != '\0')) {
    uVar3 = *(int *)(*(int *)(*(int *)(param_1 + 0x728) + 0x10) + 0x18) - 2;
    bVar5 = uVar3 < 2;
    if ((!bVar5) && (bVar5 = true, uVar3 != 3)) {
      bVar5 = false;
    }
    if (bVar5) {
      if (*(int *)(param_1 + 0x74c) < param_4) {
        dVar1 = (double)(_DAT_005dfc30/*ext 0.95 | flt 4.17232506322307e-08*/ *
                        (float10)*(double *)(*(int *)(*(int *)(param_1 + 0x728) + 0x10) + 0x48));
        FUN_00468150(*(int *)(*(int *)(param_1 + 0x728) + 0x10),param_1,iVar4,SUB84(dVar1,0),
                     (int)((ulonglong)dVar1 >> 0x20));
        iVar4 = extraout_ECX_07;
      }
      if (param_4 < *(int *)(param_1 + 0x74c)) {
        dVar1 = (double)(_DAT_005dfc40/*ext 1.05*/ *
                        (float10)*(double *)(*(int *)(*(int *)(param_1 + 0x728) + 0x10) + 0x48));
        FUN_00468150(*(int *)(*(int *)(param_1 + 0x728) + 0x10),param_1,iVar4,SUB84(dVar1,0),
                     (int)((ulonglong)dVar1 >> 0x20));
      }
    }
  }
  if ((param_3 == 8) || (param_3 == 0x10)) {
    FUN_00465120(param_1);
    FUN_00463e10();
  }
  *(int *)(param_1 + 0x748) = param_5;
  *(int *)(param_1 + 0x74c) = param_4;
  return;
}


//==== 00466410 BoxPicMouseUp  // in TframeProject

void __register BoxPicMouseUp(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  
  FUN_0042fb20(*(int *)(param_1 + 0x464/*BoxPic*/),'\x01');
  FUN_00465120(param_1);
  FUN_00463e10();
  if (param_3 != 0) {
    if (param_3 != 1) {
      return;
    }
    iVar1 = *(int *)(*(int *)(*(int *)(param_1 + 0x728) + 0x10) + 0x18);
    if (iVar1 < 0) {
      return;
    }
    if (iVar1 == 0) {
      return;
    }
    if (iVar1 == 1) {
      return;
    }
    if (iVar1 + -1 < 1) {
      return;
    }
    if (iVar1 != 3 && 0 < iVar1 + -2) {
      if (iVar1 == 4) {
        return;
      }
      if (iVar1 != 5) {
        return;
      }
    }
    FUN_0049ef60(*(int **)(*(int *)(param_1 + 0x584/*FeVolume*/) + 0xe4),-0x7ffffff8);
    FUN_0049ef60(*(int **)(*(int *)(param_1 + 0x588/*FeTune*/) + 0xe4),-0x7ffffff8);
    return;
  }
  iVar1 = *(int *)(*(int *)(*(int *)(param_1 + 0x728) + 0x10) + 0x18);
  if (iVar1 < 0) {
    return;
  }
  if (iVar1 == 0) {
LAB_00466491:
    FUN_0049ef60(*(int **)(*(int *)(param_1 + 0x57c/*ReVolume*/) + 0xe4),-0x7ffffff8);
    FUN_0049ef60(*(int **)(*(int *)(param_1 + 0x574/*edPRDeltaMass*/) + 0xe4),-0x7ffffff8);
  }
  else {
    if (iVar1 == 1) {
      FUN_0049ef60(*(int **)(*(int *)(param_1 + 0x57c/*ReVolume*/) + 0xe4),-0x7ffffff8);
      FUN_0049ef60(*(int **)(*(int *)(param_1 + 0x580/*ReTune*/) + 0xe4),-0x7ffffff8);
      return;
    }
    if (iVar1 == 2) {
      FUN_0049ef60(*(int **)(*(int *)(param_1 + 0x57c/*ReVolume*/) + 0xe4),-0x7ffffff8);
      return;
    }
    if (iVar1 != 3) {
      if (iVar1 == 4) goto LAB_00466491;
      if (iVar1 != 5) {
        return;
      }
    }
    FUN_0049ef60(*(int **)(*(int *)(param_1 + 0x57c/*ReVolume*/) + 0xe4),-0x7ffffff8);
    FUN_0049ef60(*(int **)(*(int *)(param_1 + 0x580/*ReTune*/) + 0xe4),-0x7ffffff8);
  }
  return;
}


//==== 004665b0 KeyDownSlide  // in TframeProject

void __register KeyDownSlide(int param_1,int *param_2,ushort *param_3)

{
  int *piVar1;
  
  piVar1 = FUN_0040ce20(0x5ecf90,param_2);
  FUN_00451ed0(piVar1,*param_3);
  FUN_004633d0(*(int *)(param_1 + 0x728),'\x01');
  return;
}


//==== 004665f0 btnEditDriverClick  // in TframeProject

void __register btnEditDriverClick(int param_1)

{
  code *pcStack_8;
  int iStack_4;
  
  pcStack_8 = FUN_00463e30;
  iStack_4 = param_1;
  FUN_00449530(*(int *)(*(int *)(param_1 + 0x728) + 0x14),&pcStack_8);
  return;
}


//==== 00466620 lstEQSItemClick  // in TframeProject

void __register lstEQSItemClick(int param_1,undefined4 param_2,int param_3)

{
  bool bVar1;
  int *piVar2;
  
  if (param_3 != -1) {
    piVar2 = (int *)FUN_004d3e90(*(int *)(*(int *)(param_1 + 0x728) + 0x1c),param_3);
    piVar2 = FUN_0040ce20(0x5eb2fc,piVar2);
    bVar1 = FUN_0055edf0(*(int **)(param_1 + 0x58c/*lstEQS*/),param_3);
    FUN_0046df40((int)piVar2,bVar1);
    FUN_00463e10();
  }
  return;
}


//==== 00466670 pgTabsPageChanged  // in TframeProject

void __register pgTabsPageChanged(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_0053da20(*(int *)(param_1 + 0x3d4/*pgTabs*/));
  if (-1 < iVar1) {
    if (iVar1 == 0) {
      FUN_0052fe40(*(int **)(param_1 + 0x370/*btnDriver*/),'\x01');
    }
    else if (iVar1 == 1) {
      FUN_0052fe40(*(int **)(param_1 + 0x380/*btnPassiveRadiator*/),'\x01');
    }
    else if (iVar1 == 2) {
      FUN_0052fe40(*(int **)(param_1 + 0x368/*btnBox*/),'\x01');
    }
    else if (iVar1 == 3) {
      FUN_0052fe40(*(int **)(param_1 + 0x38c/*btnVents*/),'\x01');
    }
    else if (iVar1 == 4) {
      FUN_0052fe40(*(int **)(param_1 + 0x388/*btnSignal*/),'\x01');
    }
    else if (iVar1 == 5) {
      FUN_0052fe40(*(int **)(param_1 + 0x374/*btnFilters*/),'\x01');
    }
    else if (iVar1 == 6) {
      FUN_0052fe40(*(int **)(param_1 + 0x37c/*btnAdvanced*/),'\x01');
    }
    else if (iVar1 == 7) {
      FUN_0052fe40(*(int **)(param_1 + 900),'\x01');
    }
  }
  return;
}


//==== 00466730 rbIsoBarikChange  // in TframeProject

void __register rbIsoBarikChange(int param_1)

{
  FUN_004681b0(*(int *)(*(int *)(param_1 + 0x728) + 0x10),'\x01');
  FUN_00465410(param_1);
  FUN_00463e10();
  FUN_004633d0(*(int *)(param_1 + 0x728),'\x01');
  return;
}


//==== 00466760 rbStandardChange  // in TframeProject

void __register rbStandardChange(int param_1)

{
  FUN_004681b0(*(int *)(*(int *)(param_1 + 0x728) + 0x10),'\0');
  FUN_00465410(param_1);
  FUN_00463e10();
  FUN_004633d0(*(int *)(param_1 + 0x728),'\x01');
  return;
}


//==== 00466790 sDriversChange  // in TframeProject

void __register sDriversChange(int param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 extraout_ECX;
  undefined1 unaff_BL;
  undefined8 uVar3;
  int local_30 [2];
  undefined1 local_28 [24];
  undefined4 local_10 [3];
  
  local_30[0] = 0;
  uVar3 = FUN_0040db40(1,local_28,local_10);
  iVar1 = FUN_0040f650((undefined4 *)uVar3,(int)((ulonglong)uVar3 >> 0x20),extraout_ECX,unaff_BL);
  if (iVar1 == 0) {
    FUN_0042d6a0(*(int **)(param_1 + 0x540/*sDrivers*/),local_30);
    uVar2 = FUN_004832d0(local_30[0],1);
    FUN_004681f0(*(int *)(*(int *)(param_1 + 0x728) + 0x10),uVar2);
    FUN_00463e10();
    FUN_004633d0(*(int *)(param_1 + 0x728),'\x01');
  }
  FUN_0040ddc0();
  FUN_00403e80(local_30);
  if (iVar1 != 0) {
    FUN_0040def0();
  }
  return;
}


//==== 00466820 ValueChanged  // in TframeProject

void __register ValueChanged(int param_1,int *param_2)

{
  int *piVar1;
  
  if (*(char *)(param_1 + 0x720) == '\0') {
    piVar1 = FUN_0040ce20(0x5a35c0,param_2);
    FUN_00469b50(*(int *)(param_1 + 0x724),(int)piVar1);
    FUN_00465120(param_1);
    FUN_0046a220(*(int *)(param_1 + 0x724),'\0');
    FUN_00463e10();
    FUN_004633d0(*(int *)(param_1 + 0x728),'\x01');
  }
  return;
}


//==== 00466870 edPowerChange  // in TframeProject

void __register edPowerChange(int param_1,int *param_2)

{
  int *piVar1;
  
  if (*(char *)(param_1 + 0x720) == '\0') {
    *(undefined8 *)(*(int *)(param_1 + 0x728) + 0x48) = 0;
    piVar1 = FUN_0040ce20(0x5a35c0,param_2);
    FUN_00469b50(*(int *)(param_1 + 0x724),(int)piVar1);
    FUN_00463640(*(int *)(param_1 + 0x728));
    FUN_00465120(param_1);
    FUN_0046a220(*(int *)(param_1 + 0x724),'\0');
    FUN_00463e10();
    FUN_004633d0(*(int *)(param_1 + 0x728),'\x01');
  }
  return;
}


//==== 004668e0 edInputVoltsChange  // in TframeProject

void __register edInputVoltsChange(int param_1,int *param_2)

{
  int *piVar1;
  
  if (*(char *)(param_1 + 0x720) == '\0') {
    *(undefined8 *)(*(int *)(param_1 + 0x728) + 0x40) = 0;
    piVar1 = FUN_0040ce20(0x5a35c0,param_2);
    FUN_00469b50(*(int *)(param_1 + 0x724),(int)piVar1);
    FUN_00463640(*(int *)(param_1 + 0x728));
    FUN_00465120(param_1);
    FUN_0046a220(*(int *)(param_1 + 0x724),'\0');
    FUN_00463e10();
    FUN_004633d0(*(int *)(param_1 + 0x728),'\x01');
  }
  return;
}


//==== 00466950 UnitLabelClick  // in TframeProject

void __register UnitLabelClick(int param_1,int *param_2)

{
  int *piVar1;
  
  piVar1 = FUN_0040ce20(0x61c908,param_2);
  FUN_00469c30(*(int *)(param_1 + 0x724),(int)piVar1);
  return;
}


//==== 00466ac0 RShapeMouseUp  // in TframeProject

void __register RShapeMouseUp(int param_1)

{
  int iVar1;
  undefined4 extraout_ECX;
  undefined1 unaff_BL;
  undefined8 uVar2;
  byte *apbStack_30 [2];
  undefined1 auStack_28 [24];
  undefined4 auStack_10 [3];
  
  apbStack_30[0] = (byte *)0x0;
  uVar2 = FUN_0040db40(1,auStack_28,auStack_10);
  iVar1 = FUN_0040f650((undefined4 *)uVar2,(int)((ulonglong)uVar2 >> 0x20),extraout_ECX,unaff_BL);
  if (iVar1 == 0) {
    if (*(int *)(*(int *)(param_1 + 0x650/*RShape*/) + 0x274) == 5) {
      FUN_0052a430(*(int **)(param_1 + 0x650/*RShape*/),0);
      FUN_00468bb0(*(int *)(*(int *)(*(int *)(param_1 + 0x728) + 0x10) + 0x120),2);
      FUN_0042d6a0(*(int **)(param_1 + 0x6c0/*RSDia*/),(int *)apbStack_30);
      FUN_00430850(*(int **)(param_1 + 0x6c4/*RSDia2*/),apbStack_30[0]);
      (**(code **)(**(int **)(param_1 + 0x63c/*lblRMul*/) + 0xec))();
      (**(code **)(**(int **)(param_1 + 0x6c4/*RSDia2*/) + 0xec))();
      FUN_0042eed0(*(int **)(param_1 + 0x640/*lblRsDia*/),
                   *(int *)(*(int *)(param_1 + 0x6c4/*RSDia2*/) + 0x128) +
                   *(int *)(*(int *)(param_1 + 0x6c4/*RSDia2*/) + 0x23c) + 4);
    }
    else {
      FUN_0052a430(*(int **)(param_1 + 0x650/*RShape*/),5);
      FUN_00468bb0(*(int *)(*(int *)(*(int *)(param_1 + 0x728) + 0x10) + 0x120),1);
      (**(code **)(**(int **)(param_1 + 0x63c/*lblRMul*/) + 0xec))();
      (**(code **)(**(int **)(param_1 + 0x6c4/*RSDia2*/) + 0xec))();
      FUN_0042eed0(*(int **)(param_1 + 0x640/*lblRsDia*/),
                   *(int *)(*(int *)(param_1 + 0x6c0/*RSDia*/) + 0x128) +
                   *(int *)(*(int *)(param_1 + 0x6c0/*RSDia*/) + 0x23c) + 4);
    }
    FUN_00465120(param_1);
    FUN_00463e10();
  }
  FUN_0040ddc0();
  FUN_00403e80((int *)apbStack_30);
  if (iVar1 != 0) {
    FUN_0040def0();
  }
  return;
}


//==== 00466c50 FShapeMouseUp  // in TframeProject

void __register FShapeMouseUp(int param_1)

{
  int iVar1;
  undefined4 extraout_ECX;
  undefined1 unaff_BL;
  undefined8 uVar2;
  byte *apbStack_30 [2];
  undefined1 auStack_28 [24];
  undefined4 auStack_10 [3];
  
  apbStack_30[0] = (byte *)0x0;
  uVar2 = FUN_0040db40(1,auStack_28,auStack_10);
  iVar1 = FUN_0040f650((undefined4 *)uVar2,(int)((ulonglong)uVar2 >> 0x20),extraout_ECX,unaff_BL);
  if (iVar1 == 0) {
    if (*(int *)(*(int *)(param_1 + 0x604/*FShape*/) + 0x274) == 5) {
      FUN_0052a430(*(int **)(param_1 + 0x604/*FShape*/),0);
      FUN_00468bb0(*(int *)(*(int *)(*(int *)(param_1 + 0x728) + 0x10) + 0x124),2);
      FUN_0042d6a0(*(int **)(param_1 + 0x6e0/*FSDia*/),(int *)apbStack_30);
      FUN_00430850(*(int **)(param_1 + 0x6e4/*FSDia2*/),apbStack_30[0]);
      (**(code **)(**(int **)(param_1 + 0x5fc/*lblFMul*/) + 0xec))();
      (**(code **)(**(int **)(param_1 + 0x6e4/*FSDia2*/) + 0xec))();
      FUN_0042eed0(*(int **)(param_1 + 0x600/*lblFsDia*/),
                   *(int *)(*(int *)(param_1 + 0x6e4/*FSDia2*/) + 0x128) +
                   *(int *)(*(int *)(param_1 + 0x6e4/*FSDia2*/) + 0x23c) + 4);
    }
    else {
      FUN_0052a430(*(int **)(param_1 + 0x604/*FShape*/),5);
      FUN_00468bb0(*(int *)(*(int *)(*(int *)(param_1 + 0x728) + 0x10) + 0x124),1);
      (**(code **)(**(int **)(param_1 + 0x5fc/*lblFMul*/) + 0xec))();
      (**(code **)(**(int **)(param_1 + 0x6e4/*FSDia2*/) + 0xec))();
      FUN_0042eed0(*(int **)(param_1 + 0x600/*lblFsDia*/),
                   *(int *)(*(int *)(param_1 + 0x6e0/*FSDia*/) + 0x128) +
                   *(int *)(*(int *)(param_1 + 0x6e0/*FSDia*/) + 0x23c) + 4);
    }
    FUN_00465120(param_1);
    FUN_00463e10();
  }
  FUN_0040ddc0();
  FUN_00403e80((int *)apbStack_30);
  if (iVar1 != 0) {
    FUN_0040def0();
  }
  return;
}


//==== 00466de0 IShapeMouseUp  // in TframeProject

void __register IShapeMouseUp(int param_1)

{
  int iVar1;
  undefined4 extraout_ECX;
  undefined1 unaff_BL;
  undefined8 uVar2;
  byte *apbStack_30 [2];
  undefined1 auStack_28 [24];
  undefined4 auStack_10 [3];
  
  apbStack_30[0] = (byte *)0x0;
  uVar2 = FUN_0040db40(1,auStack_28,auStack_10);
  iVar1 = FUN_0040f650((undefined4 *)uVar2,(int)((ulonglong)uVar2 >> 0x20),extraout_ECX,unaff_BL);
  if (iVar1 == 0) {
    if (*(int *)(*(int *)(param_1 + 0x5c4/*IShape*/) + 0x274) == 5) {
      FUN_0052a430(*(int **)(param_1 + 0x5c4/*IShape*/),0);
      FUN_00468bb0(*(int *)(*(int *)(*(int *)(param_1 + 0x728) + 0x10) + 0x128),2);
      FUN_0042d6a0(*(int **)(param_1 + 0x6e0/*FSDia*/),(int *)apbStack_30);
      FUN_00430850(*(int **)(param_1 + 0x6d4/*ISDia2*/),apbStack_30[0]);
      (**(code **)(**(int **)(param_1 + 0x5bc/*lblIMul*/) + 0xec))();
      (**(code **)(**(int **)(param_1 + 0x6d4/*ISDia2*/) + 0xec))();
      FUN_0042eed0(*(int **)(param_1 + 0x5c0/*lblIsDia*/),
                   *(int *)(*(int *)(param_1 + 0x6d4/*ISDia2*/) + 0x128) +
                   *(int *)(*(int *)(param_1 + 0x6d4/*ISDia2*/) + 0x23c) + 4);
    }
    else {
      FUN_0052a430(*(int **)(param_1 + 0x5c4/*IShape*/),5);
      FUN_00468bb0(*(int *)(*(int *)(*(int *)(param_1 + 0x728) + 0x10) + 0x128),1);
      (**(code **)(**(int **)(param_1 + 0x5bc/*lblIMul*/) + 0xec))();
      (**(code **)(**(int **)(param_1 + 0x6d4/*ISDia2*/) + 0xec))();
      FUN_0042eed0(*(int **)(param_1 + 0x5c0/*lblIsDia*/),
                   *(int *)(*(int *)(param_1 + 0x6d0/*ISDia*/) + 0x128) +
                   *(int *)(*(int *)(param_1 + 0x6d0/*ISDia*/) + 0x23c) + 4);
    }
    FUN_00465120(param_1);
    FUN_00463e10();
  }
  FUN_0040ddc0();
  FUN_00403e80((int *)apbStack_30);
  if (iVar1 != 0) {
    FUN_0040def0();
  }
  return;
}


//==== 00466f70 btnAddEqClick  // in TframeProject

void __register btnAddEqClick(int param_1)

{
  if (DAT_00641c00 == (int *)0x0) {
    FUN_00445450(DAT_005994b0,0x5dac80,&DAT_00641c00);
  }
  DAT_00641c00[0x12e] = 0;
  FUN_0045c830(DAT_00641c00,*(int *)(param_1 + 0x728));
  return;
}


//==== 00466fc0 btnDelEqClick  // in TframeProject

void __register btnDelEqClick(int param_1)

{
  int iVar1;
  
  iVar1 = (**(code **)(**(int **)(param_1 + 0x58c/*lstEQS*/) + 0x464/*BoxPic*/))();
  if (iVar1 != -1) {
    iVar1 = (**(code **)(**(int **)(param_1 + 0x58c/*lstEQS*/) + 0x464/*BoxPic*/))();
    FUN_00474600(*(int **)(*(int *)(param_1 + 0x728) + 0x1c),iVar1);
    (**(code **)(**(int **)(param_1 + 0x58c/*lstEQS*/) + 0x464/*BoxPic*/))();
    (**(code **)(**(int **)(*(int *)(param_1 + 0x58c/*lstEQS*/) + 0x364/*btnAddEq*/) + 0xbc))();
    (**(code **)(**(int **)(param_1 + 0x36c/*btnDelEq*/) + 0x220))();
    (**(code **)(**(int **)(param_1 + 0x378/*btnModifyEq*/) + 0x220))();
    FUN_00463e10();
  }
  return;
}


//==== 00467070 btnModifyEqClick  // in TframeProject

void __register btnModifyEqClick(int param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = (**(code **)(**(int **)(param_1 + 0x58c/*lstEQS*/) + 0x464/*BoxPic*/))();
  if (iVar1 != -1) {
    if (DAT_00641c00 == (int *)0x0) {
      FUN_00445450(DAT_005994b0,0x5dac80,&DAT_00641c00);
    }
    piVar2 = (int *)FUN_004d3e90(*(int *)(*(int *)(param_1 + 0x728) + 0x1c),iVar1);
    piVar2 = FUN_0040ce20(0x5eb2fc,piVar2);
    DAT_00641c00[0x12e] = (int)piVar2;
    FUN_0045c830(DAT_00641c00,*(int *)(param_1 + 0x728));
  }
  return;
}


//==== 004670f0 lstEQS1Click  // in TframeProject

void __register lstEQS1Click(int param_1)

{
  int iVar1;
  
  iVar1 = (**(code **)(**(int **)(param_1 + 0x58c/*lstEQS*/) + 0x464/*BoxPic*/))();
  if (iVar1 == -1) {
    (**(code **)(**(int **)(param_1 + 0x36c/*btnDelEq*/) + 0x220))();
    (**(code **)(**(int **)(param_1 + 0x378/*btnModifyEq*/) + 0x220))();
  }
  else {
    (**(code **)(**(int **)(param_1 + 0x36c/*btnDelEq*/) + 0x220))();
    (**(code **)(**(int **)(param_1 + 0x378/*btnModifyEq*/) + 0x220))();
  }
  return;
}


//==== 00467170 lstEQS1DblClick  // in TframeProject

void __register lstEQS1DblClick(int param_1)

{
  (**(code **)(**(int **)(param_1 + 0x378/*btnModifyEq*/) + 0x1c4))();
  return;
}


//==== 00467190 lbVrClick  // in TframeProject

void __register lbVrClick(int param_1)

{
  if (*(int *)(*(int *)(*(int *)(param_1 + 0x728) + 0x10) + 0x18) != 2) {
    if (*(char *)(param_1 + 0x72f) == '\0') {
      *(undefined1 *)(param_1 + 0x72f) = 1;
    }
    else {
      *(bool *)(param_1 + 0x72d) = *(char *)(param_1 + 0x72d) == '\0';
    }
    FUN_004654b0(param_1);
  }
  return;
}


//==== 004671d0 lbFrClick  // in TframeProject

void __register lbFrClick(int param_1)

{
  if (*(int *)(*(int *)(*(int *)(param_1 + 0x728) + 0x10) + 0x18) != 2) {
    if (*(char *)(param_1 + 0x72d) == '\0') {
      *(undefined1 *)(param_1 + 0x72d) = 1;
    }
    else {
      *(bool *)(param_1 + 0x72f) = *(char *)(param_1 + 0x72f) == '\0';
    }
    FUN_004654b0(param_1);
  }
  return;
}


//==== 00467210 lbVfClick  // in TframeProject

void __register lbVfClick(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(*(int *)(*(int *)(param_1 + 0x728) + 0x10) + 0x18);
  if ((iVar1 != 0) && (iVar1 != 4)) {
    if (*(char *)(param_1 + 0x72e) == '\0') {
      *(undefined1 *)(param_1 + 0x72e) = 1;
    }
    else {
      *(bool *)(param_1 + 0x72c) = *(char *)(param_1 + 0x72c) == '\0';
    }
    FUN_004654b0(param_1);
  }
  return;
}


//==== 00467250 lbFfClick  // in TframeProject

void __register lbFfClick(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(*(int *)(*(int *)(param_1 + 0x728) + 0x10) + 0x18);
  if ((iVar1 != 0) && (iVar1 != 4)) {
    if (*(char *)(param_1 + 0x72c) == '\0') {
      *(undefined1 *)(param_1 + 0x72c) = 1;
    }
    else {
      *(bool *)(param_1 + 0x72e) = *(char *)(param_1 + 0x72e) == '\0';
    }
    FUN_004654b0(param_1);
  }
  return;
}


//==== 00467290 chkSimVCIndChange  // in TframeProject

void __register chkSimVCIndChange(int param_1)

{
  undefined1 uVar1;
  
  uVar1 = (**(code **)(**(int **)(param_1 + 0x52c/*chkSimVCInd*/) + 0x45c/*tabBox*/))();
  *(undefined1 *)(*(int *)(param_1 + 0x728) + 0x50) = uVar1;
  FUN_00463e10();
  return;
}


//==== 004672c0 chkMakeFlatChange  // in TframeProject

void __register chkMakeFlatChange(int param_1)

{
  undefined1 uVar1;
  
  uVar1 = (**(code **)(**(int **)(param_1 + 0x530/*chkMakeFlat*/) + 0x45c/*tabBox*/))();
  *(undefined1 *)(*(int *)(param_1 + 0x728) + 0x51) = uVar1;
  FUN_00463e10();
  return;
}


//==== 004672f0 chkTLPortsChange  // in TframeProject

void __register chkTLPortsChange(int param_1)

{
  undefined1 uVar1;
  
  uVar1 = (**(code **)(**(int **)(param_1 + 0x534/*chkTLPorts*/) + 0x45c/*tabBox*/))();
  *(undefined1 *)(*(int *)(param_1 + 0x728) + 0x52) = uVar1;
  FUN_00463e10();
  return;
}


//==== 00467320 chkRgIsAtDriverChange  // in TframeProject

void __register chkRgIsAtDriverChange(int param_1)

{
  undefined1 uVar1;
  
  uVar1 = (**(code **)(**(int **)(param_1 + 0x590/*chkRgIsAtDriver*/) + 0x45c/*tabBox*/))();
  *(undefined1 *)(*(int *)(param_1 + 0x728) + 0x53) = uVar1;
  FUN_00463e10();
  return;
}


//==== 00467350 chkSPLisXmaxLimitedChange  // in TframeProject

void __register chkSPLisXmaxLimitedChange(int param_1)

{
  undefined1 uVar1;
  
  uVar1 = (**(code **)(**(int **)(param_1 + 0x594/*chkSPLisXmaxLimited*/) + 0x45c/*tabBox*/))();
  *(undefined1 *)(*(int *)(param_1 + 0x728) + 0x54) = uVar1;
  FUN_00463e10();
  return;
}


//==== 00467380 btnRAdvClick  // in TframeProject

void __register btnRAdvClick(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 extraout_ECX;
  undefined1 unaff_SI;
  undefined8 uVar4;
  byte *apbStack_38 [2];
  undefined1 auStack_30 [24];
  undefined4 auStack_18 [5];
  
  apbStack_38[0] = (byte *)0x0;
  uVar4 = FUN_0040db40(1,auStack_30,auStack_18);
  iVar2 = FUN_0040f650((undefined4 *)uVar4,(int)((ulonglong)uVar4 >> 0x20),extraout_ECX,unaff_SI);
  if (iVar2 == 0) {
    iVar1 = *(int *)(*(int *)(param_1 + 0x728) + 0x10);
    FUN_00451dc0(0,0,(int *)apbStack_38,*(undefined4 *)(iVar1 + 0x90),*(undefined4 *)(iVar1 + 0x94))
    ;
    FUN_004b4d90(*(int *)(param_1 + 0x4f0/*miQar*/),apbStack_38[0]);
    iVar1 = *(int *)(*(int *)(param_1 + 0x728) + 0x10);
    FUN_00451dc0(0,0,(int *)apbStack_38,*(undefined4 *)(iVar1 + 0xd8),*(undefined4 *)(iVar1 + 0xdc))
    ;
    FUN_004b4d90(*(int *)(param_1 + 0x4f8/*miQpr*/),apbStack_38[0]);
    iVar1 = *(int *)(*(int *)(param_1 + 0x728) + 0x10);
    FUN_00451dc0(0,0,(int *)apbStack_38,*(undefined4 *)(iVar1 + 0xc0),*(undefined4 *)(iVar1 + 0xc4))
    ;
    FUN_004b4d90(*(int *)(param_1 + 0x4e8/*miQlr*/),apbStack_38[0]);
    iVar1 = *(int *)(*(int *)(param_1 + 0x728) + 0x10);
    FUN_00451dc0(0,0,(int *)apbStack_38,*(undefined4 *)(iVar1 + 0xa8),*(undefined4 *)(iVar1 + 0xac))
    ;
    FUN_004b4d90(*(int *)(param_1 + 0x500/*miQiclfr*/),apbStack_38[0]);
    piVar3 = FUN_0040ce20(0x615f10,param_2);
    (**(code **)(*piVar3 + 0x158))();
    FUN_0040ce20(0x615f10,param_2);
    (**(code **)(**(int **)(param_1 + 0x4dc/*RMenu*/) + 0x110))();
  }
  FUN_0040ddc0();
  FUN_00403e80((int *)apbStack_38);
  if (iVar2 != 0) {
    FUN_0040def0();
  }
  return;
}


//==== 004674f0 btnFAdvClick  // in TframeProject

void __register btnFAdvClick(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 extraout_ECX;
  undefined1 unaff_SI;
  undefined8 uVar4;
  byte *apbStack_38 [2];
  undefined1 auStack_30 [24];
  undefined4 auStack_18 [5];
  
  apbStack_38[0] = (byte *)0x0;
  uVar4 = FUN_0040db40(1,auStack_30,auStack_18);
  iVar2 = FUN_0040f650((undefined4 *)uVar4,(int)((ulonglong)uVar4 >> 0x20),extraout_ECX,unaff_SI);
  if (iVar2 == 0) {
    iVar1 = *(int *)(*(int *)(param_1 + 0x728) + 0x10);
    FUN_00451dc0(0,0,(int *)apbStack_38,*(undefined4 *)(iVar1 + 0x88),*(undefined4 *)(iVar1 + 0x8c))
    ;
    FUN_004b4d90(*(int *)(param_1 + 0x518/*miQaf*/),apbStack_38[0]);
    iVar1 = *(int *)(*(int *)(param_1 + 0x728) + 0x10);
    FUN_00451dc0(0,0,(int *)apbStack_38,*(undefined4 *)(iVar1 + 0xd0),*(undefined4 *)(iVar1 + 0xd4))
    ;
    FUN_004b4d90(*(int *)(param_1 + 0x520/*miQpf*/),apbStack_38[0]);
    iVar1 = *(int *)(*(int *)(param_1 + 0x728) + 0x10);
    FUN_00451dc0(0,0,(int *)apbStack_38,*(undefined4 *)(iVar1 + 0xb8),*(undefined4 *)(iVar1 + 0xbc))
    ;
    FUN_004b4d90(*(int *)(param_1 + 0x510/*miQlf*/),apbStack_38[0]);
    iVar1 = *(int *)(*(int *)(param_1 + 0x728) + 0x10);
    FUN_00451dc0(0,0,(int *)apbStack_38,*(undefined4 *)(iVar1 + 0xa8),*(undefined4 *)(iVar1 + 0xac))
    ;
    FUN_004b4d90(*(int *)(param_1 + 0x528/*miQiclff*/),apbStack_38[0]);
    piVar3 = FUN_0040ce20(0x615f10,param_2);
    (**(code **)(*piVar3 + 0x158))();
    FUN_0040ce20(0x615f10,param_2);
    (**(code **)(**(int **)(param_1 + 0x504/*FMenu*/) + 0x110))();
  }
  FUN_0040ddc0();
  FUN_00403e80((int *)apbStack_38);
  if (iVar2 != 0) {
    FUN_0040def0();
  }
  return;
}


//==== 00467660 miQlrClick  // in TframeProject

void __register miQlrClick(int param_1)

{
  code *pcStack_c;
  int iStack_8;
  
  pcStack_c = FUN_00463e10;
  iStack_8 = param_1;
  FUN_004525e0((int *)&TfrmValueEditor_VMT,1,*(int *)(*(int *)(param_1 + 0x728) + 0x10) + 0xc0,
               (int *)&pcStack_c,DAT_005dfc68,DAT_005dfc6c,(byte *)"Ql [rear]");
  return;
}


//==== 004676b0 miQarClick  // in TframeProject

void __register miQarClick(int param_1)

{
  code *pcStack_c;
  int iStack_8;
  
  pcStack_c = FUN_00463e10;
  iStack_8 = param_1;
  FUN_004525e0((int *)&TfrmValueEditor_VMT,1,*(int *)(*(int *)(param_1 + 0x728) + 0x10) + 0x90,
               (int *)&pcStack_c,DAT_005dfc68,DAT_005dfc6c,(byte *)"Qa [rear]");
  return;
}


//==== 00467700 miQprClick  // in TframeProject

void __register miQprClick(int param_1)

{
  code *pcStack_c;
  int iStack_8;
  
  pcStack_c = FUN_00463e10;
  iStack_8 = param_1;
  FUN_004525e0((int *)&TfrmValueEditor_VMT,1,*(int *)(*(int *)(param_1 + 0x728) + 0x10) + 0xd8,
               (int *)&pcStack_c,DAT_005dfc68,DAT_005dfc6c,(byte *)"Qp [rear]");
  return;
}


//==== 00467750 miQiclfrClick  // in TframeProject

void __register miQiclfrClick(int param_1)

{
  code *pcStack_c;
  int iStack_8;
  
  pcStack_c = FUN_00463e10;
  iStack_8 = param_1;
  FUN_004525e0((int *)&TfrmValueEditor_VMT,1,*(int *)(*(int *)(param_1 + 0x728) + 0x10) + 0xa8,
               (int *)&pcStack_c,DAT_005dfc68,DAT_005dfc6c,(byte *)"Qicl [interchamber]");
  return;
}


//==== 004677a0 miQlfClick  // in TframeProject

void __register miQlfClick(int param_1)

{
  code *pcStack_c;
  int iStack_8;
  
  pcStack_c = FUN_00463e10;
  iStack_8 = param_1;
  FUN_004525e0((int *)&TfrmValueEditor_VMT,1,*(int *)(*(int *)(param_1 + 0x728) + 0x10) + 0xb8,
               (int *)&pcStack_c,DAT_005dfc68,DAT_005dfc6c,(byte *)"Ql [front]");
  return;
}


//==== 004677f0 miQafClick  // in TframeProject

void __register miQafClick(int param_1)

{
  code *pcStack_c;
  int iStack_8;
  
  pcStack_c = FUN_00463e10;
  iStack_8 = param_1;
  FUN_004525e0((int *)&TfrmValueEditor_VMT,1,*(int *)(*(int *)(param_1 + 0x728) + 0x10) + 0x88,
               (int *)&pcStack_c,DAT_005dfc68,DAT_005dfc6c,(byte *)"Qa [front]");
  return;
}


//==== 00467840 miQpfClick  // in TframeProject

void __register miQpfClick(int param_1)

{
  code *pcStack_c;
  int iStack_8;
  
  pcStack_c = FUN_00463e10;
  iStack_8 = param_1;
  FUN_004525e0((int *)&TfrmValueEditor_VMT,1,*(int *)(*(int *)(param_1 + 0x728) + 0x10) + 0xd0,
               (int *)&pcStack_c,DAT_005dfc68,DAT_005dfc6c,(byte *)"Qp [front]");
  return;
}


//==== 00467890 miQiclffClick  // in TframeProject

void __register miQiclffClick(int param_1)

{
  code *pcStack_c;
  int iStack_8;
  
  pcStack_c = FUN_00463e10;
  iStack_8 = param_1;
  FUN_004525e0((int *)&TfrmValueEditor_VMT,1,*(int *)(*(int *)(param_1 + 0x728) + 0x10) + 0xa8,
               (int *)&pcStack_c,DAT_005dfc68,DAT_005dfc6c,(byte *)"Qicl [interchamber]");
  return;
}


//==== 004678e0 btnDriverClick  // in TframeProject

void __register btnDriverClick(int param_1)

{
  FUN_0053da90(*(int **)(param_1 + 0x3d4/*pgTabs*/),*(undefined4 *)(param_1 + 0x3ec/*tabDriver*/));
  return;
}


//==== 00467900 btnBoxClick  // in TframeProject

void __register btnBoxClick(int param_1)

{
  FUN_0053da90(*(int **)(param_1 + 0x3d4/*pgTabs*/),*(undefined4 *)(param_1 + 0x45c/*tabBox*/));
  return;
}


//==== 00467920 btnSignalClick  // in TframeProject

void __register btnSignalClick(int param_1)

{
  FUN_0053da90(*(int **)(param_1 + 0x3d4/*pgTabs*/),*(undefined4 *)(param_1 + 0x4a4/*tabSignal*/));
  return;
}


//==== 00467940 btnFiltersClick  // in TframeProject

void __register btnFiltersClick(int param_1)

{
  FUN_0053da90(*(int **)(param_1 + 0x3d4/*pgTabs*/),*(undefined4 *)(param_1 + 0x4c8/*tabFilter*/));
  return;
}


//==== 00467960 btnAdvancedClick  // in TframeProject

void __register btnAdvancedClick(int param_1)

{
  FUN_0053da90(*(int **)(param_1 + 0x3d4/*pgTabs*/),*(undefined4 *)(param_1 + 0x4cc/*tabAdvanced*/));
  return;
}


//==== 00467980 btnProjectClick  // in TframeProject

void __register btnProjectClick(int param_1)

{
  FUN_0053da90(*(int **)(param_1 + 0x3d4/*pgTabs*/),*(undefined4 *)(param_1 + 0x4d0/*tabProject*/));
  return;
}


//==== 004679a0 cbVCConnectionChange  // in TframeProject

void __register cbVCConnectionChange(int param_1)

{
  int iVar1;
  
  iVar1 = (**(code **)(**(int **)(param_1 + 0x71c/*cbVCConnection*/) + 0x490/*lbFf*/))();
  if (-1 < iVar1) {
    if (iVar1 == 0) {
      FUN_00461240(*(int *)(*(int *)(param_1 + 0x728) + 0x14),1);
    }
    else if (iVar1 == 1) {
      FUN_00461240(*(int *)(*(int *)(param_1 + 0x728) + 0x14),2);
    }
  }
  FUN_00463e10();
  return;
}


//==== 00467a90 FUN_00467a90  // in TframeProject

void __register FUN_00467a90(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  undefined4 extraout_ECX;
  undefined1 unaff_DI;
  undefined8 uVar6;
  int local_3c;
  int local_30 [2];
  undefined1 local_28 [24];
  undefined4 local_10 [3];
  
  local_30[0] = 0;
  uVar6 = FUN_0040db40(1,local_28,local_10);
  iVar1 = FUN_0040f650((undefined4 *)uVar6,(int)((ulonglong)uVar6 >> 0x20),extraout_ECX,unaff_DI);
  if (iVar1 == 0) {
    FUN_00475a30(*(int **)(*(int *)(param_1 + 0x394/*edAirPressure*/) + 0x364/*btnAddEq*/));
    (**(code **)(**(int **)(*(int *)(param_1 + 0x394/*edAirPressure*/) + 0x364/*btnAddEq*/) + 0xb8))();
    iVar2 = FUN_00463a10(DAT_00641c90);
    if (-1 < iVar2 + -1) {
      local_3c = -1;
      do {
        local_3c = local_3c + 1;
        piVar3 = (int *)FUN_00463a20(DAT_00641c90,local_3c);
        FUN_004636b0((int)piVar3,local_30);
        (**(code **)(**(int **)(*(int *)(param_1 + 0x394/*edAirPressure*/) + 0x364/*btnAddEq*/) + 0xa8))();
        iVar4 = (**(code **)(**(int **)(*(int *)(param_1 + 0x394/*edAirPressure*/) + 0x364/*btnAddEq*/) + 0x80))();
        FUN_0055f220(*(int **)(param_1 + 0x394/*edAirPressure*/),iVar4 + -1,(char)piVar3[10]);
        piVar5 = FUN_004638a0(DAT_00641c90);
        if (piVar5 == piVar3) {
          (**(code **)(**(int **)(*(int *)(param_1 + 0x394/*edAirPressure*/) + 0x364/*btnAddEq*/) + 0x80))();
          (**(code **)(**(int **)(param_1 + 0x394/*edAirPressure*/) + 0x470/*lbFr*/))();
        }
      } while (local_3c < iVar2 + -1);
    }
    FUN_00475a50(*(int **)(*(int *)(param_1 + 0x394/*edAirPressure*/) + 0x364/*btnAddEq*/));
    FUN_00467c50();
  }
  FUN_0040ddc0();
  FUN_00403e80(local_30);
  if (iVar1 != 0) {
    FUN_0040def0();
  }
  return;
}


//==== 00467c50 FUN_00467c50  // in TframeProject

void __register FUN_00467c50(void)

{
  char cVar1;
  int *piVar2;
  char cVar3;
  bool bVar4;
  
  piVar2 = FUN_004638a0(DAT_00641c90);
  bVar4 = piVar2 != (int *)0x0;
  if (bVar4) {
    piVar2 = FUN_004638a0(DAT_00641c90);
    if ((char)piVar2[8] != '\0') {
      cVar3 = '\x01';
      goto LAB_00467c84;
    }
  }
  cVar3 = '\0';
LAB_00467c84:
  cVar1 = FUN_00463a40(DAT_00641c90);
  FUN_004b7ab0(*(int **)(DAT_006415e0 + 0x57c/*ReVolume*/),cVar3);
  FUN_004b7ab0(*(int **)(DAT_006415e0 + 0x470/*lbFr*/),cVar1);
  FUN_004b7ab0(*(int **)(DAT_006415e0 + 0x468/*pnlRearChamber*/),bVar4);
  FUN_004b7ab0(*(int **)(DAT_006415e0 + 0x46c/*lbVr*/),bVar4);
  return;
}


//==== 00467cf0 chkSignalActiveChange  // in TframeProjectManager

void __register chkSignalActiveChange(int param_1)

{
  char cVar1;
  int iVar2;
  
  cVar1 = (**(code **)(**(int **)(param_1 + 0x364/*chkSignalActive*/) + 0x45c))();
  if (cVar1 == '\0') {
    FUN_00470d10(*(int *)(DAT_006415e0 + 0x588));
  }
  else {
    if (DAT_00641c80 == '\0') {
      iVar2 = FUN_00526970("Start sound?",0x5e86d0/*"Signal generation is about to start, check the volume! OK to start, Cancel to cancel"*/,0,0,0xc);
      if ((1 < iVar2) && (iVar2 == 2)) {
        (**(code **)(**(int **)(param_1 + 0x364/*chkSignalActive*/) + 0x460))();
        return;
      }
      DAT_00641c80 = '\x01';
    }
    FUN_00470cf0(*(int *)(DAT_006415e0 + 0x588));
  }
  return;
}


//==== 00467d80 edFrequencyChange  // in TframeProjectManager

void __register edFrequencyChange(int param_1)

{
  int iVar1;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined1 unaff_BL;
  float10 fVar2;
  undefined8 uVar3;
  undefined4 uVar4;
  ulonglong uVar5;
  uint *apuStack_30 [2];
  undefined1 auStack_28 [24];
  undefined4 auStack_10 [3];
  
  apuStack_30[0] = (uint *)0x0;
  uVar3 = FUN_0040db40(1,auStack_28,auStack_10);
  iVar1 = FUN_0040f650((undefined4 *)uVar3,(int)((ulonglong)uVar3 >> 0x20),extraout_ECX,unaff_BL);
  if (iVar1 == 0) {
    uVar5 = (ulonglong)CONCAT24(DAT_005e8758,DAT_005e8754);
    uVar4 = DAT_005e8750;
    FUN_0042d6a0(*(int **)(param_1 + 0x368/*edFrequency*/),(int *)apuStack_30);
    fVar2 = (float10)FUN_00484660(apuStack_30[0],extraout_EDX,extraout_ECX_00,uVar4,(int)uVar5,
                                  (short)(uVar5 >> 0x20));
    FUN_00470b60(*(int *)(DAT_006415e0 + 0x588),extraout_EDX_00,extraout_ECX_01,
                 SUB84((double)fVar2,0),(int)((ulonglong)(double)fVar2 >> 0x20));
  }
  FUN_0040ddc0();
  FUN_00403e80((int *)apuStack_30);
  if (iVar1 != 0) {
    FUN_0040def0();
  }
  return;
}


//==== 00467e10 lbProjectsClick  // in TframeProjectManager

void __register lbProjectsClick(int param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = (**(code **)(**(int **)(param_1 + 0x394/*lbProjects*/) + 0x464))();
  if (iVar1 != -1) {
    (**(code **)(**(int **)(param_1 + 0x394/*lbProjects*/) + 0x464))();
    piVar2 = (int *)(**(code **)(**(int **)(*(int *)(param_1 + 0x394/*lbProjects*/) + 0x364/*chkSignalActive*/) + 0x84))();
    piVar2 = FUN_0040ce20(0x5dde4c,piVar2);
    FUN_004639d0(DAT_00641c90,(int)piVar2);
    FUN_00465560(*(int *)(DAT_006415e0 + 0x590),(int)piVar2);
    FUN_00467c50();
    (**(code **)(**(int **)(DAT_006415e0 + 0x598) + 0x2fc))();
  }
  return;
}


//==== 00467ec0 lbProjectsClickCheck  // in TframeProjectManager

void __register lbProjectsClickCheck(int param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  
  iVar2 = FUN_00534b70(*(int *)(param_1 + 0x394/*lbProjects*/));
  if (-1 < iVar2 + -1) {
    iVar4 = -1;
    do {
      iVar4 = iVar4 + 1;
      piVar3 = (int *)(**(code **)(**(int **)(*(int *)(param_1 + 0x394/*lbProjects*/) + 0x364/*chkSignalActive*/) + 0x84))();
      piVar3 = FUN_0040ce20(0x5dde4c,piVar3);
      bVar1 = FUN_0055edf0(*(int **)(param_1 + 0x394/*lbProjects*/),iVar4);
      *(bool *)(piVar3 + 10) = bVar1;
    } while (iVar4 < iVar2 + -1);
  }
  (**(code **)(**(int **)(DAT_006415e0 + 0x598) + 0x2fc))();
  return;
}


//==== 00467f70 MenuItem1Click  // in TframeProjectManager

void __register MenuItem1Click(int param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = (**(code **)(**(int **)(param_1 + 0x394/*lbProjects*/) + 0x464))();
  if (iVar1 != -1) {
    (**(code **)(**(int **)(param_1 + 0x394/*lbProjects*/) + 0x464))();
    piVar2 = (int *)(**(code **)(**(int **)(*(int *)(param_1 + 0x394/*lbProjects*/) + 0x364/*chkSignalActive*/) + 0x84))();
    piVar2 = FUN_0040ce20(0x5dde4c,piVar2);
    FUN_00463b80(DAT_00641c90,(int)piVar2);
    FUN_00467a90(param_1);
  }
  return;
}


//==== 00468020 FUN_00468020  // in TframeProjectManager

void __register FUN_00468020(int param_1,int param_2)

{
  if (*(int *)(param_1 + 0x18) != param_2) {
    *(int *)(param_1 + 0x18) = param_2;
  }
  return;
}


//==== 00468030 FUN_00468030  // in TframeProjectManager

void __register
FUN_00468030(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            )

{
  if (*(double *)(param_1 + 0x20) != (double)CONCAT44(param_5,param_4)) {
    *(undefined4 *)(param_1 + 0x20) = param_4;
    *(undefined4 *)(param_1 + 0x24) = param_5;
  }
  return;
}


//==== 00468060 FUN_00468060  // in TframeProjectManager

void __register
FUN_00468060(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            )

{
  if (*(double *)(param_1 + 0x28) != (double)CONCAT44(param_5,param_4)) {
    *(undefined4 *)(param_1 + 0x28) = param_4;
    *(undefined4 *)(param_1 + 0x2c) = param_5;
  }
  return;
}


//==== 00468090 FUN_00468090  // in TframeProjectManager

void __register
FUN_00468090(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            )

{
  if (*(double *)(param_1 + 0x10) != (double)CONCAT44(param_5,param_4)) {
    *(undefined4 *)(param_1 + 0x10) = param_4;
    *(undefined4 *)(param_1 + 0x14) = param_5;
  }
  return;
}


//==== 004680c0 FUN_004680c0  // in TframeProjectManager

void __register
FUN_004680c0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            )

{
  if (*(double *)(param_1 + 0x30) != (double)CONCAT44(param_5,param_4)) {
    *(undefined4 *)(param_1 + 0x30) = param_4;
    *(undefined4 *)(param_1 + 0x34) = param_5;
  }
  return;
}


//==== 004680f0 FUN_004680f0  // in TframeProjectManager

void __register
FUN_004680f0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            )

{
  if (*(double *)(param_1 + 0x38) != (double)CONCAT44(param_5,param_4)) {
    *(undefined4 *)(param_1 + 0x38) = param_4;
    *(undefined4 *)(param_1 + 0x3c) = param_5;
  }
  return;
}


//==== 00468120 FUN_00468120  // in TframeProjectManager

void __register
FUN_00468120(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            )

{
  if (*(double *)(param_1 + 0x40) != (double)CONCAT44(param_5,param_4)) {
    *(undefined4 *)(param_1 + 0x40) = param_4;
    *(undefined4 *)(param_1 + 0x44) = param_5;
  }
  return;
}


//==== 00468150 FUN_00468150  // in TframeProjectManager

void __register
FUN_00468150(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            )

{
  if (*(double *)(param_1 + 0x48) != (double)CONCAT44(param_5,param_4)) {
    *(undefined4 *)(param_1 + 0x48) = param_4;
    *(undefined4 *)(param_1 + 0x4c) = param_5;
  }
  return;
}


//==== 00468180 FUN_00468180  // in TframeProjectManager

void __register
FUN_00468180(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            )

{
  if (*(double *)(param_1 + 0x50) != (double)CONCAT44(param_5,param_4)) {
    *(undefined4 *)(param_1 + 0x50) = param_4;
    *(undefined4 *)(param_1 + 0x54) = param_5;
  }
  return;
}


//==== 004681b0 FUN_004681b0  // in TframeProjectManager

void __register FUN_004681b0(int param_1,char param_2)

{
  if (*(char *)(param_1 + 0x58) != param_2) {
    *(char *)(param_1 + 0x58) = param_2;
  }
  return;
}


//==== 004681c0 FUN_004681c0  // in TframeProjectManager

void __register
FUN_004681c0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            )

{
  if (*(double *)(param_1 + 0x60) != (double)CONCAT44(param_5,param_4)) {
    *(undefined4 *)(param_1 + 0x60) = param_4;
    *(undefined4 *)(param_1 + 100) = param_5;
  }
  return;
}


//==== 004681f0 FUN_004681f0  // in TframeProjectManager

void __register FUN_004681f0(int param_1,int param_2)

{
  if (*(int *)(param_1 + 0x68) != param_2) {
    *(int *)(param_1 + 0x68) = param_2;
  }
  return;
}


//==== 00468200 FUN_00468200  // in TframeProjectManager

void __register FUN_00468200(int param_1,int param_2)

{
  if (*(int *)(param_1 + 0x6c) != param_2) {
    *(int *)(param_1 + 0x6c) = param_2;
  }
  return;
}


//==== 00468210 FUN_00468210  // in TframeProjectManager

void __register
FUN_00468210(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            )

{
  if (*(double *)(param_1 + 0x70) != (double)CONCAT44(param_5,param_4)) {
    *(undefined4 *)(param_1 + 0x70) = param_4;
    *(undefined4 *)(param_1 + 0x74) = param_5;
  }
  return;
}


//==== 00468240 FUN_00468240  // in TframeProjectManager

void __register
FUN_00468240(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            )

{
  if (*(double *)(param_1 + 0x78) != (double)CONCAT44(param_5,param_4)) {
    *(undefined4 *)(param_1 + 0x78) = param_4;
    *(undefined4 *)(param_1 + 0x7c) = param_5;
  }
  return;
}


//==== 00468270 FUN_00468270  // in TframeProjectManager

void __register
FUN_00468270(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            )

{
  if (*(double *)(param_1 + 0x80) != (double)CONCAT44(param_5,param_4)) {
    *(undefined4 *)(param_1 + 0x80) = param_4;
    *(undefined4 *)(param_1 + 0x84) = param_5;
  }
  return;
}


//==== 004682a0 FUN_004682a0  // in TframeProjectManager

void __register
FUN_004682a0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            )

{
  if (*(double *)(param_1 + 0x88) != (double)CONCAT44(param_5,param_4)) {
    *(undefined4 *)(param_1 + 0x88) = param_4;
    *(undefined4 *)(param_1 + 0x8c) = param_5;
  }
  return;
}


//==== 004682d0 FUN_004682d0  // in TframeProjectManager

void __register
FUN_004682d0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            )

{
  if (*(double *)(param_1 + 0x90) != (double)CONCAT44(param_5,param_4)) {
    *(undefined4 *)(param_1 + 0x90) = param_4;
    *(undefined4 *)(param_1 + 0x94) = param_5;
  }
  return;
}


//==== 00468300 FUN_00468300  // in TframeProjectManager

void __register
FUN_00468300(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            )

{
  if (*(double *)(param_1 + 0x98) != (double)CONCAT44(param_5,param_4)) {
    *(undefined4 *)(param_1 + 0x98) = param_4;
    *(undefined4 *)(param_1 + 0x9c) = param_5;
  }
  return;
}


//==== 00468330 FUN_00468330  // in TframeProjectManager

void __register
FUN_00468330(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            )

{
  if (*(double *)(param_1 + 0xa0) != (double)CONCAT44(param_5,param_4)) {
    *(undefined4 *)(param_1 + 0xa0) = param_4;
    *(undefined4 *)(param_1 + 0xa4) = param_5;
  }
  return;
}


//==== 00468360 FUN_00468360  // in TframeProjectManager

void __register
FUN_00468360(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            )

{
  if (*(double *)(param_1 + 0xa8) != (double)CONCAT44(param_5,param_4)) {
    *(undefined4 *)(param_1 + 0xa8) = param_4;
    *(undefined4 *)(param_1 + 0xac) = param_5;
  }
  return;
}


//==== 00468390 FUN_00468390  // in TframeProjectManager

void __register
FUN_00468390(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            )

{
  if (*(double *)(param_1 + 0xb0) != (double)CONCAT44(param_5,param_4)) {
    *(undefined4 *)(param_1 + 0xb0) = param_4;
    *(undefined4 *)(param_1 + 0xb4) = param_5;
  }
  return;
}


//==== 004683c0 FUN_004683c0  // in TframeProjectManager

void __register
FUN_004683c0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            )

{
  if (*(double *)(param_1 + 0xb8) != (double)CONCAT44(param_5,param_4)) {
    *(undefined4 *)(param_1 + 0xb8) = param_4;
    *(undefined4 *)(param_1 + 0xbc) = param_5;
  }
  return;
}


//==== 004683f0 FUN_004683f0  // in TframeProjectManager

void __register
FUN_004683f0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            )

{
  if (*(double *)(param_1 + 0xc0) != (double)CONCAT44(param_5,param_4)) {
    *(undefined4 *)(param_1 + 0xc0) = param_4;
    *(undefined4 *)(param_1 + 0xc4) = param_5;
  }
  return;
}


//==== 00468420 FUN_00468420  // in TframeProjectManager

void __register
FUN_00468420(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            )

{
  if (*(double *)(param_1 + 200) != (double)CONCAT44(param_5,param_4)) {
    *(undefined4 *)(param_1 + 200) = param_4;
    *(undefined4 *)(param_1 + 0xcc) = param_5;
  }
  return;
}


//==== 00468450 FUN_00468450  // in TframeProjectManager

void __register
FUN_00468450(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            )

{
  if (*(double *)(param_1 + 0xd0) != (double)CONCAT44(param_5,param_4)) {
    *(undefined4 *)(param_1 + 0xd0) = param_4;
    *(undefined4 *)(param_1 + 0xd4) = param_5;
  }
  return;
}


//==== 00468480 FUN_00468480  // in TframeProjectManager

void __register
FUN_00468480(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            )

{
  if (*(double *)(param_1 + 0xd8) != (double)CONCAT44(param_5,param_4)) {
    *(undefined4 *)(param_1 + 0xd8) = param_4;
    *(undefined4 *)(param_1 + 0xdc) = param_5;
  }
  return;
}


//==== 004684b0 FUN_004684b0  // in TframeProjectManager

void __register
FUN_004684b0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            )

{
  if (*(double *)(param_1 + 0xe0) != (double)CONCAT44(param_5,param_4)) {
    *(undefined4 *)(param_1 + 0xe0) = param_4;
    *(undefined4 *)(param_1 + 0xe4) = param_5;
  }
  return;
}


//==== 004684e0 FUN_004684e0  // in TframeProjectManager

void __register
FUN_004684e0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            )

{
  if (*(double *)(param_1 + 0xe8) != (double)CONCAT44(param_5,param_4)) {
    *(undefined4 *)(param_1 + 0xe8) = param_4;
    *(undefined4 *)(param_1 + 0xec) = param_5;
  }
  return;
}


//==== 00468510 FUN_00468510  // in TframeProjectManager

void __register
FUN_00468510(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            )

{
  if (*(double *)(param_1 + 0xf0) != (double)CONCAT44(param_5,param_4)) {
    *(undefined4 *)(param_1 + 0xf0) = param_4;
    *(undefined4 *)(param_1 + 0xf4) = param_5;
  }
  return;
}


//==== 00468540 FUN_00468540  // in TframeProjectManager

void __register
FUN_00468540(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            )

{
  if (*(double *)(param_1 + 0xf8) != (double)CONCAT44(param_5,param_4)) {
    *(undefined4 *)(param_1 + 0xf8) = param_4;
    *(undefined4 *)(param_1 + 0xfc) = param_5;
  }
  return;
}


//==== 00468570 FUN_00468570  // in TframeProjectManager

void __register
FUN_00468570(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            )

{
  if (*(double *)(param_1 + 0x100) != (double)CONCAT44(param_5,param_4)) {
    *(undefined4 *)(param_1 + 0x100) = param_4;
    *(undefined4 *)(param_1 + 0x104) = param_5;
  }
  return;
}


//==== 004685a0 FUN_004685a0  // in TframeProjectManager

void __register
FUN_004685a0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            )

{
  if (*(double *)(param_1 + 0x108) != (double)CONCAT44(param_5,param_4)) {
    *(undefined4 *)(param_1 + 0x108) = param_4;
    *(undefined4 *)(param_1 + 0x10c) = param_5;
  }
  return;
}


//==== 004685d0 FUN_004685d0  // in TframeProjectManager

void __register
FUN_004685d0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            )

{
  if (*(double *)(param_1 + 0x110) != (double)CONCAT44(param_5,param_4)) {
    *(undefined4 *)(param_1 + 0x110) = param_4;
    *(undefined4 *)(param_1 + 0x114) = param_5;
  }
  return;
}


//==== 00468600 FUN_00468600  // in TframeProjectManager

void __register
FUN_00468600(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            )

{
  if (*(double *)(param_1 + 0x118) != (double)CONCAT44(param_5,param_4)) {
    *(undefined4 *)(param_1 + 0x118) = param_4;
    *(undefined4 *)(param_1 + 0x11c) = param_5;
  }
  return;
}


//==== 00468630 TBox_v6  // in TframeProjectManager

void __register TBox_v6(int *param_1,int *param_2)

{
  uint uVar1;
  int *piVar2;
  
  uVar1 = FUN_0040ce00(0x5e8e7c,param_2);
  if ((char)uVar1 == '\0') {
    TWinControl_v6(param_1,param_2);
  }
  else {
    piVar2 = FUN_0040ce20(0x5e8e7c,param_2);
    FUN_0055f630(piVar2,param_1);
    FUN_0040ce20(0x5e8e7c,param_2);
    (**(code **)(*(int *)param_1[0x48] + 0x70))();
    FUN_0040ce20(0x5e8e7c,param_2);
    (**(code **)(*(int *)param_1[0x49] + 0x70))();
    FUN_0040ce20(0x5e8e7c,param_2);
    (**(code **)(*(int *)param_1[0x4a] + 0x70))();
    FUN_0040ce20(0x5e8e7c,param_2);
    (**(code **)(*(int *)param_1[0x4b] + 0x70))();
  }
  return;
}


//==== 00468700 FUN_00468700  // in TframeProjectManager

float10 __register FUN_00468700(void)

{
  float10 fVar1;
  
  fVar1 = FUN_00452ae0();
  return (float10)(double)fVar1;
}


//==== 00468730 FUN_00468730  // in TframeProjectManager

float10 __register FUN_00468730(void)

{
  float10 fVar1;
  
  FUN_00468700();
  fVar1 = FUN_00452b30();
  return (float10)(double)fVar1;
}


//==== 00468760 FUN_00468760  // in TframeProjectManager

int * __register FUN_00468760(int *param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 extraout_ECX_03;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  undefined8 uVar3;
  undefined1 in_stack_ffffffa4;
  undefined1 local_58 [24];
  undefined4 local_40 [4];
  undefined1 local_30 [24];
  undefined4 local_18 [3];
  int *local_c;
  int local_8;
  
  local_c = param_1;
  local_8 = param_2;
  if (param_2 == 1) {
    local_c = (int *)(*(code *)param_1[0xd])();
  }
  if (local_c != (int *)0x0) {
    uVar3 = FUN_0040db40(1,local_30,local_18);
    iVar1 = FUN_0040f650((undefined4 *)uVar3,(int)((ulonglong)uVar3 >> 0x20),extraout_ECX,
                         in_stack_ffffffa4);
    if (iVar1 == 0) {
      FUN_00468540((int)local_c,extraout_EDX,extraout_ECX_00,
                   *(undefined4 *)(*(int *)(DAT_00641ca0 + 0x24) + 0x10),
                   *(undefined4 *)(*(int *)(DAT_00641ca0 + 0x24) + 0x14));
      FUN_00468210((int)local_c,extraout_EDX_00,extraout_ECX_01,
                   *(undefined4 *)(*(int *)(DAT_00641ca0 + 0x24) + 0x18),
                   *(undefined4 *)(*(int *)(DAT_00641ca0 + 0x24) + 0x1c));
      FUN_00468240((int)local_c,extraout_EDX_01,extraout_ECX_02,
                   *(undefined4 *)(*(int *)(DAT_00641ca0 + 0x24) + 0x20),
                   *(undefined4 *)(*(int *)(DAT_00641ca0 + 0x24) + 0x24));
      piVar2 = FUN_00468920((int *)&TVent_VMT,1);
      local_c[0x48] = (int)piVar2;
      piVar2 = FUN_00468920((int *)&TVent_VMT,1);
      local_c[0x49] = (int)piVar2;
      piVar2 = FUN_00468920((int *)&TVent_VMT,1);
      local_c[0x4a] = (int)piVar2;
      piVar2 = FUN_0040cf30((int *)&TPassiveRadiator_VMT,1);
      local_c[0x4b] = (int)piVar2;
      if ((local_c != (int *)0x0) && (local_8 != 0)) {
        (**(code **)(*local_c + 0x44))();
      }
    }
    FUN_0040ddc0();
    if (iVar1 != 0) {
      uVar3 = FUN_0040db40(1,local_58,local_40);
      iVar1 = FUN_0040f650((undefined4 *)uVar3,(int)((ulonglong)uVar3 >> 0x20),extraout_ECX_03,
                           in_stack_ffffffa4);
      if (iVar1 == 0) {
        if (local_8 != 0) {
          (**(code **)(*local_c + 0x30))();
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
  return local_c;
}


//==== 00468920 FUN_00468920  // in TframeProjectManager

int * __register FUN_00468920(int *param_1,int param_2)

{
  int iVar1;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 extraout_ECX_03;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  undefined8 uVar2;
  undefined1 in_stack_ffffffa4;
  undefined1 local_58 [24];
  undefined4 local_40 [4];
  undefined1 local_30 [24];
  undefined4 local_18 [3];
  int *local_c;
  int local_8;
  
  local_c = param_1;
  local_8 = param_2;
  if (param_2 == 1) {
    local_c = (int *)(*(code *)param_1[0xd])();
  }
  if (local_c != (int *)0x0) {
    uVar2 = FUN_0040db40(1,local_30,local_18);
    iVar1 = FUN_0040f650((undefined4 *)uVar2,(int)((ulonglong)uVar2 >> 0x20),extraout_ECX,
                         in_stack_ffffffa4);
    if (iVar1 == 0) {
      FUN_00468ba0((int)local_c,1);
      FUN_00468a80((int)local_c,extraout_EDX,extraout_ECX_00,DAT_005e93f8,DAT_005e93fc);
      FUN_00468ab0((int)local_c,extraout_EDX_00,extraout_ECX_01,DAT_005e93f8,DAT_005e93fc);
      FUN_00468bb0((int)local_c,1);
      FUN_00468a70((int)local_c,'\x01');
      FUN_00468b40((int)local_c,extraout_EDX_01,extraout_ECX_02,DAT_005e9400,DAT_005e9404);
      if ((local_c != (int *)0x0) && (local_8 != 0)) {
        (**(code **)(*local_c + 0x44))();
      }
    }
    FUN_0040ddc0();
    if (iVar1 != 0) {
      uVar2 = FUN_0040db40(1,local_58,local_40);
      iVar1 = FUN_0040f650((undefined4 *)uVar2,(int)((ulonglong)uVar2 >> 0x20),extraout_ECX_03,
                           in_stack_ffffffa4);
      if (iVar1 == 0) {
        if (local_8 != 0) {
          (**(code **)(*local_c + 0x30))();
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
  return local_c;
}


//==== 00468a40 FUN_00468a40  // in TframeProjectManager

void __register
FUN_00468a40(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            )

{
  if (*(double *)(param_1 + 0x10) != (double)CONCAT44(param_5,param_4)) {
    *(undefined4 *)(param_1 + 0x10) = param_4;
    *(undefined4 *)(param_1 + 0x14) = param_5;
  }
  return;
}


//==== 00468a70 FUN_00468a70  // in TframeProjectManager

void __register FUN_00468a70(int param_1,char param_2)

{
  if (*(char *)(param_1 + 0x18) != param_2) {
    *(char *)(param_1 + 0x18) = param_2;
  }
  return;
}


//==== 00468a80 FUN_00468a80  // in TframeProjectManager

void __register
FUN_00468a80(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            )

{
  if (*(double *)(param_1 + 0x20) != (double)CONCAT44(param_5,param_4)) {
    *(undefined4 *)(param_1 + 0x20) = param_4;
    *(undefined4 *)(param_1 + 0x24) = param_5;
  }
  return;
}


//==== 00468ab0 FUN_00468ab0  // in TframeProjectManager

void __register
FUN_00468ab0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            )

{
  if (*(double *)(param_1 + 0x28) != (double)CONCAT44(param_5,param_4)) {
    *(undefined4 *)(param_1 + 0x28) = param_4;
    *(undefined4 *)(param_1 + 0x2c) = param_5;
  }
  return;
}


//==== 00468ae0 FUN_00468ae0  // in TframeProjectManager

void __register
FUN_00468ae0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            )

{
  if (*(double *)(param_1 + 0x30) != (double)CONCAT44(param_5,param_4)) {
    *(undefined4 *)(param_1 + 0x30) = param_4;
    *(undefined4 *)(param_1 + 0x34) = param_5;
  }
  return;
}


//==== 00468b10 FUN_00468b10  // in TframeProjectManager

void __register
FUN_00468b10(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            )

{
  if (*(double *)(param_1 + 0x38) != (double)CONCAT44(param_5,param_4)) {
    *(undefined4 *)(param_1 + 0x38) = param_4;
    *(undefined4 *)(param_1 + 0x3c) = param_5;
  }
  return;
}


//==== 00468b40 FUN_00468b40  // in TframeProjectManager

void __register
FUN_00468b40(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            )

{
  if (*(double *)(param_1 + 0x40) != (double)CONCAT44(param_5,param_4)) {
    *(undefined4 *)(param_1 + 0x40) = param_4;
    *(undefined4 *)(param_1 + 0x44) = param_5;
  }
  return;
}


//==== 00468b70 FUN_00468b70  // in TframeProjectManager

void __register
FUN_00468b70(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            )

{
  if (*(double *)(param_1 + 0x48) != (double)CONCAT44(param_5,param_4)) {
    *(undefined4 *)(param_1 + 0x48) = param_4;
    *(undefined4 *)(param_1 + 0x4c) = param_5;
  }
  return;
}


//==== 00468ba0 FUN_00468ba0  // in TframeProjectManager

void __register FUN_00468ba0(int param_1,int param_2)

{
  if (*(int *)(param_1 + 0x50) != param_2) {
    *(int *)(param_1 + 0x50) = param_2;
  }
  return;
}


//==== 00468bb0 FUN_00468bb0  // in TframeProjectManager

void __register FUN_00468bb0(int param_1,int param_2)

{
  if (*(int *)(param_1 + 0x54) != param_2) {
    *(int *)(param_1 + 0x54) = param_2;
  }
  return;
}


//==== 00468bc0 FUN_00468bc0  // in TframeProjectManager

void __register
FUN_00468bc0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            )

{
  if (*(double *)(param_1 + 0x58) != (double)CONCAT44(param_5,param_4)) {
    *(undefined4 *)(param_1 + 0x58) = param_4;
    *(undefined4 *)(param_1 + 0x5c) = param_5;
  }
  return;
}


//==== 00468bf0 TVent_v6  // in TframeProjectManager

void __register TVent_v6(int *param_1,int *param_2)

{
  uint uVar1;
  
  uVar1 = FUN_0040ce00(0x5e9370,param_2);
  if ((char)uVar1 == '\0') {
    TWinControl_v6(param_1,param_2);
  }
  else {
    FUN_0055f630(param_2,param_1);
  }
  return;
}


//==== 00468c20 FUN_00468c20  // in TframeProjectManager

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __register FUN_00468c20(int param_1,undefined4 param_2,undefined4 param_3,double param_4)

{
  double dVar1;
  int iVar2;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 extraout_ECX_03;
  undefined4 uVar3;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  undefined4 extraout_EDX_02;
  undefined4 extraout_EDX_03;
  undefined4 uVar4;
  float10 fVar5;
  double local_c;
  
  if ((*(double *)(param_1 + 0x30) <= 0.0) && (*(double *)(param_1 + 0x48) <= 0.0)) {
    return;
  }
  if (*(double *)(param_1 + 0x58) <= 0.0) {
    return;
  }
  if (*(int *)(param_1 + 0x50) < 1) {
    return;
  }
  iVar2 = *(int *)(param_1 + 0x54);
  if (0 < iVar2) {
    if (iVar2 == 1) {
      fVar5 = FUN_0055fa30();
      local_c = (double)(_DAT_005e9410/*ext 0.25*/ * (float10)3.141592653589793 * fVar5);
      param_3 = extraout_ECX;
      param_2 = extraout_EDX;
      goto LAB_00468cba;
    }
    if (iVar2 == 2) {
      local_c = *(double *)(param_1 + 0x28) * *(double *)(param_1 + 0x20);
      goto LAB_00468cba;
    }
  }
  local_c = 0.0;
LAB_00468cba:
  if (0.0 < local_c) {
    FUN_00468a40(param_1,param_2,param_3,local_c._0_4_,(int)((ulonglong)local_c >> 0x20));
    uVar3 = extraout_ECX_00;
    uVar4 = extraout_EDX_00;
    if (*(double *)(param_1 + 0x48) == 0.0) {
      fVar5 = FUN_0055fa30();
      dVar1 = (double)(((float10)*(int *)(param_1 + 0x50) * (float10)local_c) /
                      (fVar5 * (float10)*(double *)(param_1 + 0x58))) -
              (double)CONCAT44(DAT_005e940c,DAT_005e9408) * *(double *)(param_1 + 0x40) *
              SQRT(local_c / 3.141592653589793);
      FUN_00468b70(param_1,extraout_EDX_01,extraout_ECX_01,SUB84(dVar1,0),
                   (int)((ulonglong)dVar1 >> 0x20));
      uVar3 = extraout_ECX_02;
      uVar4 = extraout_EDX_02;
    }
    if (*(double *)(param_1 + 0x30) == 0.0) {
      dVar1 = (double)(SQRT(((float10)*(int *)(param_1 + 0x50) * (float10)local_c) /
                            ((float10)((double)CONCAT44(DAT_005e940c,DAT_005e9408) *
                                       *(double *)(param_1 + 0x40) *
                                       SQRT(local_c / 3.141592653589793) +
                                      *(double *)(param_1 + 0x48)) *
                            (float10)*(double *)(param_1 + 0x58))) *
                      ((float10)param_4 / (_DAT_005e9420/*ext 2.0*/ * (float10)3.141592653589793)));
      FUN_00468ae0(param_1,uVar4,uVar3,SUB84(dVar1,0),(int)((ulonglong)dVar1 >> 0x20));
      uVar3 = extraout_ECX_03;
      uVar4 = extraout_EDX_03;
    }
    dVar1 = param_4 / ((double)CONCAT44(DAT_005e940c,DAT_005e9408) * *(double *)(param_1 + 0x48));
    FUN_00468b10(param_1,uVar4,uVar3,SUB84(dVar1,0),(int)((ulonglong)dVar1 >> 0x20));
  }
  return;
}


//==== 00468dd0 FUN_00468dd0  // in TframeProjectManager

void __register
FUN_00468dd0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            )

{
  *(undefined4 *)(param_1 + 0x10) = param_4;
  *(undefined4 *)(param_1 + 0x14) = param_5;
  return;
}


//==== 00468df0 FUN_00468df0  // in TframeProjectManager

int * __register FUN_00468df0(int *param_1,int param_2)

{
  int iVar1;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_EDX;
  undefined8 uVar2;
  undefined1 in_stack_ffffffa4;
  undefined1 local_58 [24];
  undefined4 local_40 [4];
  undefined1 local_30 [24];
  undefined4 local_18 [3];
  int *local_c;
  int local_8;
  
  local_c = param_1;
  local_8 = param_2;
  if (param_2 == 1) {
    local_c = (int *)(*(code *)param_1[0xd])();
  }
  if (local_c != (int *)0x0) {
    uVar2 = FUN_0040db40(1,local_30,local_18);
    iVar1 = FUN_0040f650((undefined4 *)uVar2,(int)((ulonglong)uVar2 >> 0x20),extraout_ECX,
                         in_stack_ffffffa4);
    if (iVar1 == 0) {
      FUN_0040cf30(local_c,0);
      FUN_00468dd0((int)local_c,extraout_EDX,extraout_ECX_00,DAT_005e9850,DAT_005e9854);
      local_c[6] = DAT_005e9858;
      local_c[7] = DAT_005e985c;
      local_c[8] = DAT_005e9860;
      local_c[9] = DAT_005e9864;
      if ((local_c != (int *)0x0) && (local_8 != 0)) {
        (**(code **)(*local_c + 0x44))();
      }
    }
    FUN_0040ddc0();
    if (iVar1 != 0) {
      uVar2 = FUN_0040db40(1,local_58,local_40);
      iVar1 = FUN_0040f650((undefined4 *)uVar2,(int)((ulonglong)uVar2 >> 0x20),extraout_ECX_01,
                           in_stack_ffffffa4);
      if (iVar1 == 0) {
        if (local_8 != 0) {
          (**(code **)(*local_c + 0x30))();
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
  return local_c;
}


//==== 00468ef0 FUN_00468ef0  // in TframeProjectManager

void __register
FUN_00468ef0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            )

{
  if (0.0 < (double)CONCAT44(param_5,param_4)) {
    *(undefined4 *)(param_1 + 0x10) = param_4;
    *(undefined4 *)(param_1 + 0x14) = param_5;
  }
  else {
    *(undefined4 *)(param_1 + 0x10) = DAT_005e9868;
    *(undefined4 *)(param_1 + 0x14) = DAT_005e986c;
  }
  return;
}


//==== 00468f30 FUN_00468f30  // in TframeProjectManager

int * __register FUN_00468f30(int *param_1,int param_2)

{
  int iVar1;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined8 uVar2;
  undefined1 in_stack_ffffffa4;
  undefined1 local_58 [24];
  undefined4 local_40 [4];
  undefined1 local_30 [24];
  undefined4 local_18 [3];
  int *local_c;
  int local_8;
  
  local_c = param_1;
  local_8 = param_2;
  if (param_2 == 1) {
    local_c = (int *)(*(code *)param_1[0xd])();
  }
  if (local_c != (int *)0x0) {
    uVar2 = FUN_0040db40(1,local_30,local_18);
    iVar1 = FUN_0040f650((undefined4 *)uVar2,(int)((ulonglong)uVar2 >> 0x20),extraout_ECX,
                         in_stack_ffffffa4);
    if (iVar1 == 0) {
      FUN_0040cf30(local_c,0);
      local_c[4] = DAT_005e9868;
      local_c[5] = DAT_005e986c;
      local_c[6] = DAT_005e9870;
      local_c[7] = DAT_005e9874;
      local_c[8] = DAT_005e9878;
      local_c[9] = DAT_005e987c;
      local_c[10] = DAT_005e9880;
      local_c[0xb] = DAT_005e9884;
      local_c[0xe] = DAT_005e9888;
      local_c[0xf] = DAT_005e988c;
      local_c[0xc] = DAT_005e9890;
      local_c[0xd] = DAT_005e9894;
      local_c[0x10] = DAT_005e9898;
      local_c[0x11] = DAT_005e989c;
      local_c[0x12] = DAT_005e98a0;
      local_c[0x13] = DAT_005e98a4;
      local_c[0x14] = DAT_005e98a8;
      local_c[0x15] = DAT_005e98ac;
      local_c[0x16] = DAT_005e98b0;
      local_c[0x17] = DAT_005e98b4;
      local_c[0x18] = 0;
      local_c[0x19] = 0;
      local_c[0x1a] = DAT_005e98b8;
      local_c[0x1b] = DAT_005e98bc;
      local_c[0x1c] = 0;
      local_c[0x1d] = 0;
      local_c[0x1e] = DAT_005e98c0;
      local_c[0x1f] = DAT_005e98c4;
      local_c[0x20] = DAT_005e98c8;
      local_c[0x21] = DAT_005e98cc;
      local_c[0x22] = DAT_005e98d0;
      local_c[0x23] = DAT_005e98d4;
      local_c[0x24] = 0;
      local_c[0x25] = 0;
      local_c[0x26] = DAT_005e98d8;
      local_c[0x27] = DAT_005e98dc;
      local_c[0x28] = 0;
      local_c[0x29] = 0;
      local_c[0x2a] = DAT_005e9870;
      local_c[0x2b] = DAT_005e9874;
      local_c[0x2c] = 0;
      local_c[0x2d] = 0;
      local_c[0x2e] = DAT_005e9888;
      local_c[0x2f] = DAT_005e988c;
      if ((local_c != (int *)0x0) && (local_8 != 0)) {
        (**(code **)(*local_c + 0x44))();
      }
    }
    FUN_0040ddc0();
    if (iVar1 != 0) {
      uVar2 = FUN_0040db40(1,local_58,local_40);
      iVar1 = FUN_0040f650((undefined4 *)uVar2,(int)((ulonglong)uVar2 >> 0x20),extraout_ECX_00,
                           in_stack_ffffffa4);
      if (iVar1 == 0) {
        if (local_8 != 0) {
          (**(code **)(*local_c + 0x30))();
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
  return local_c;
}


//==== 00469190 FUN_00469190  // in TframeProjectManager

int * __register FUN_00469190(int *param_1,int param_2)

{
  int iVar1;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined8 uVar2;
  undefined1 in_stack_ffffffa4;
  undefined1 local_58 [24];
  undefined4 local_40 [4];
  undefined1 local_30 [24];
  undefined4 local_18 [3];
  int *local_c;
  int local_8;
  
  local_c = param_1;
  local_8 = param_2;
  if (param_2 == 1) {
    local_c = (int *)(*(code *)param_1[0xd])();
  }
  if (local_c != (int *)0x0) {
    uVar2 = FUN_0040db40(1,local_30,local_18);
    iVar1 = FUN_0040f650((undefined4 *)uVar2,(int)((ulonglong)uVar2 >> 0x20),extraout_ECX,
                         in_stack_ffffffa4);
    if (iVar1 == 0) {
      FUN_0040cf30(local_c,0);
      local_c[3] = 0;
      local_c[5] = 0xff;
      local_c[4] = 0x7f7f7f;
      local_c[6] = 0xafafaf;
      local_c[7] = 0xffffff;
      local_c[8] = 0;
      if ((local_c != (int *)0x0) && (local_8 != 0)) {
        (**(code **)(*local_c + 0x44))();
      }
    }
    FUN_0040ddc0();
    if (iVar1 != 0) {
      uVar2 = FUN_0040db40(1,local_58,local_40);
      iVar1 = FUN_0040f650((undefined4 *)uVar2,(int)((ulonglong)uVar2 >> 0x20),extraout_ECX_00,
                           in_stack_ffffffa4);
      if (iVar1 == 0) {
        if (local_8 != 0) {
          (**(code **)(*local_c + 0x30))();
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
  return local_c;
}


//==== 00469290 FUN_00469290  // in TframeProjectManager

int * __register FUN_00469290(int *param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined8 uVar3;
  undefined1 in_stack_ffffffa4;
  undefined1 local_58 [24];
  undefined4 local_40 [4];
  undefined1 local_30 [24];
  undefined4 local_18 [3];
  int *local_c;
  int local_8;
  
  local_c = param_1;
  local_8 = param_2;
  if (param_2 == 1) {
    local_c = (int *)(*(code *)param_1[0xd])();
  }
  if (local_c != (int *)0x0) {
    uVar3 = FUN_0040db40(1,local_30,local_18);
    iVar1 = FUN_0040f650((undefined4 *)uVar3,(int)((ulonglong)uVar3 >> 0x20),extraout_ECX,
                         in_stack_ffffffa4);
    if (iVar1 == 0) {
      FUN_0040cf30(local_c,0);
      piVar2 = FUN_00468f30((int *)&TLimits_VMT,1);
      local_c[3] = (int)piVar2;
      piVar2 = FUN_00469190((int *)0x5e96c0,1);
      local_c[4] = (int)piVar2;
      if ((local_c != (int *)0x0) && (local_8 != 0)) {
        (**(code **)(*local_c + 0x44))();
      }
    }
    FUN_0040ddc0();
    if (iVar1 != 0) {
      uVar3 = FUN_0040db40(1,local_58,local_40);
      iVar1 = FUN_0040f650((undefined4 *)uVar3,(int)((ulonglong)uVar3 >> 0x20),extraout_ECX_00,
                           in_stack_ffffffa4);
      if (iVar1 == 0) {
        if (local_8 != 0) {
          (**(code **)(*local_c + 0x30))();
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
  return local_c;
}


//==== 004693c0 FUN_004693c0  // in TframeProjectManager

void __register FUN_004693c0(int *param_1)

{
  int iVar1;
  undefined4 extraout_ECX;
  LPITEMIDLIST *ppidl;
  ushort extraout_var;
  int csidl;
  undefined1 unaff_BL;
  undefined8 uVar2;
  short sVar3;
  undefined1 *local_13c [2];
  undefined1 local_134 [24];
  undefined4 local_11c [3];
  uint local_110 [66];
  HWND__ local_8;
  
  local_13c[0] = (undefined1 *)0x0;
  uVar2 = FUN_0040db40(1,local_134,local_11c);
  iVar1 = FUN_0040f650((undefined4 *)uVar2,(int)((ulonglong)uVar2 >> 0x20),extraout_ECX,unaff_BL);
  if (iVar1 == 0) {
    SHGetSpecialFolderLocation(&local_8,csidl,ppidl);
    SHGetPathFromIDList();
    sVar3 = 0;
    FUN_00409a10(local_110,0x104,(uint)extraout_var << 0x10,(int *)local_13c,'\x01');
    FUN_00409150(param_1,local_13c[0],&DAT_005e98ec/*"\"*/,sVar3);
  }
  FUN_0040ddc0();
  FUN_00403e80((int *)local_13c);
  if (iVar1 != 0) {
    FUN_0040def0();
  }
  return;
}


//==== 00469470 FUN_00469470  // in TframeProjectManager

int * __register FUN_00469470(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  LPDWORD pcbBuffer;
  undefined8 uVar5;
  short sVar6;
  undefined1 in_stack_ffffff6c;
  undefined1 local_90 [24];
  int local_78;
  int local_74;
  char *local_70;
  undefined *local_6c;
  int local_68 [2];
  undefined1 local_60 [12];
  undefined1 local_54 [12];
  undefined4 local_48 [4];
  undefined1 local_38 [24];
  undefined4 local_20 [3];
  CHAR local_14 [4];
  uint *local_10;
  int *local_c;
  int local_8;
  
  local_78 = 0;
  local_68[0] = 0;
  local_c = param_1;
  local_8 = param_2;
  if (param_2 == 1) {
    local_c = (int *)(*(code *)param_1[0xd])();
  }
  if (local_c != (int *)0x0) {
    uVar5 = FUN_0040db40(1,local_38,local_20);
    iVar1 = FUN_0040f650((undefined4 *)uVar5,(int)((ulonglong)uVar5 >> 0x20),extraout_ECX,
                         in_stack_ffffff6c);
    if (iVar1 == 0) {
      uVar5 = FUN_0040db40(1,local_60,local_48);
      iVar2 = FUN_0040f650((undefined4 *)uVar5,(int)((ulonglong)uVar5 >> 0x20),extraout_ECX_00,
                           (char)iVar1);
      if (iVar2 == 0) {
        FUN_0040cf30(local_c,0);
        piVar3 = FUN_00469290((int *)&TPlot_VMT,1);
        local_c[10] = (int)piVar3;
        piVar3 = FUN_00468df0((int *)0x5e95b0,1);
        local_c[9] = (int)piVar3;
        local_14[0] = -1;
        local_14[1] = '\0';
        local_14[2] = '\0';
        local_14[3] = '\0';
        FUN_0040f6d0(&local_10);
        GetUserNameA(local_14,pcbBuffer);
        FUN_00409970(local_10,0,local_68);
        FUN_00409050(local_c + 3,local_68[0]);
        FUN_0040f700();
        local_c[0xb] = 1;
        local_c[0xc] = 1;
        FUN_0048d740('\x01',local_68);
        FUN_00409050(local_c + 4,local_68[0]);
        sVar6 = 0;
        FUN_004693c0(&local_78);
        local_74 = local_78;
        local_70 = "WinISD";
        local_6c = &DAT_005e98ec/*"\"*/;
        FUN_004093c0(local_c + 5,(int)&local_74,2,sVar6);
        local_74 = local_c[5];
        local_70 = "projects";
        local_6c = &DAT_005e98ec/*"\"*/;
        FUN_004093c0(local_c + 6,(int)&local_74,2,0);
        local_74 = local_c[5];
        local_70 = "drivers";
        local_6c = &DAT_005e98ec/*"\"*/;
        FUN_004093c0(local_c + 7,(int)&local_74,2,0);
        local_74 = local_c[5];
        local_70 = "settings";
        local_6c = &DAT_005e98ec/*"\"*/;
        FUN_004093c0(local_c + 8,(int)&local_74,2,0);
        uVar5 = FUN_0040db40(1,local_90,&local_74);
        iVar4 = FUN_0040f650((undefined4 *)uVar5,(int)((ulonglong)uVar5 >> 0x20),extraout_ECX_01,
                             (char)iVar2);
        if (iVar4 == 0) {
          FUN_00482160((byte *)local_c[5]);
          FUN_00482160((byte *)local_c[6]);
          FUN_00482160((byte *)local_c[7]);
          FUN_00482160((byte *)local_c[8]);
        }
        FUN_0040ddc0();
        if (iVar4 != 0) {
          FUN_0040def0();
        }
      }
      FUN_0040ddc0();
      FUN_00403e80(&local_78);
      FUN_00403e80(local_68);
      if (iVar2 != 0) {
        FUN_0040def0();
      }
      if ((local_c != (int *)0x0) && (local_8 != 0)) {
        (**(code **)(*local_c + 0x44))();
      }
    }
    FUN_0040ddc0();
    if (iVar1 != 0) {
      uVar5 = FUN_0040db40(1,local_54,&local_74);
      iVar1 = FUN_0040f650((undefined4 *)uVar5,(int)((ulonglong)uVar5 >> 0x20),extraout_ECX_02,
                           in_stack_ffffff6c);
      if (iVar1 == 0) {
        if (local_8 != 0) {
          (**(code **)(*local_c + 0x30))();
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
  return local_c;
}


//==== 00469780 FUN_00469780  // in TframeProjectManager

void __register FUN_00469780(int *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined1 unaff_BL;
  undefined8 uVar3;
  undefined4 uVar4;
  undefined1 local_5c [24];
  undefined4 local_44 [3];
  int local_38 [2];
  undefined1 local_30 [24];
  undefined4 local_18 [3];
  int *local_c;
  int *local_8;
  
  local_38[0] = 0;
  local_8 = param_1;
  uVar3 = FUN_0040db40(1,local_30,local_18);
  iVar1 = FUN_0040f650((undefined4 *)uVar3,(int)((ulonglong)uVar3 >> 0x20),extraout_ECX,unaff_BL);
  if (iVar1 == 0) {
    uVar4 = 0;
    FUN_00403e80(local_38);
    FUN_00409150(local_38,(undefined1 *)local_8[8],"settings.ini",0);
    local_c = (int *)(*(code *)PTR_TIniFile_v3_006344e8)(uVar4);
    uVar3 = FUN_0040db40(1,local_5c,local_44);
    iVar2 = FUN_0040f650((undefined4 *)uVar3,(int)((ulonglong)uVar3 >> 0x20),extraout_ECX_00,
                         (char)iVar1);
    if (iVar2 == 0) {
      FUN_004534b0(local_c,local_8,0x5e9970/*"Settings"*/);
      FUN_004534b0(local_c,*(int **)(local_8[10] + 0xc),0x5e9988/*"Settings.Plot.Limits"*/);
      FUN_004534b0(local_c,*(int **)(local_8[10] + 0x10),0x5e99ac/*"Settings.Plot.Colors"*/);
      FUN_004534b0(local_c,(int *)local_8[9],0x5e99d0/*"Settings.Environment"*/);
    }
    FUN_0040ddc0();
    FUN_0040d020(local_c);
    if (iVar2 != 0) {
      FUN_0040def0();
    }
  }
  FUN_0040ddc0();
  FUN_00403e80(local_38);
  if (iVar1 != 0) {
    FUN_0040def0();
  }
  return;
}


//==== 00469890 FUN_00469890  // in TframeProjectManager

void __register FUN_00469890(int *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined1 unaff_BL;
  undefined8 uVar3;
  undefined4 uVar4;
  undefined1 local_5c [24];
  undefined4 local_44 [3];
  int local_38 [2];
  undefined1 local_30 [24];
  undefined4 local_18 [3];
  int *local_c;
  int *local_8;
  
  local_38[0] = 0;
  local_8 = param_1;
  uVar3 = FUN_0040db40(1,local_30,local_18);
  iVar1 = FUN_0040f650((undefined4 *)uVar3,(int)((ulonglong)uVar3 >> 0x20),extraout_ECX,unaff_BL);
  if (iVar1 == 0) {
    uVar4 = 0;
    FUN_00403e80(local_38);
    FUN_00409150(local_38,(undefined1 *)local_8[8],"settings.ini",0);
    local_c = (int *)(*(code *)PTR_TIniFile_v3_006344e8)(uVar4);
    uVar3 = FUN_0040db40(1,local_5c,local_44);
    iVar2 = FUN_0040f650((undefined4 *)uVar3,(int)((ulonglong)uVar3 >> 0x20),extraout_ECX_00,
                         (char)iVar1);
    if (iVar2 == 0) {
      FUN_004530f0(local_c,local_8,0x5e9970/*"Settings"*/);
      FUN_004530f0(local_c,*(int **)(local_8[10] + 0xc),0x5e9988/*"Settings.Plot.Limits"*/);
      FUN_004530f0(local_c,*(int **)(local_8[10] + 0x10),0x5e99ac/*"Settings.Plot.Colors"*/);
      FUN_004530f0(local_c,(int *)local_8[9],0x5e99d0/*"Settings.Environment"*/);
    }
    FUN_0040ddc0();
    FUN_0040d020(local_c);
    if (iVar2 != 0) {
      FUN_0040def0();
    }
  }
  FUN_0040ddc0();
  FUN_00403e80(local_38);
  if (iVar1 != 0) {
    FUN_0040def0();
  }
  return;
}


//==== 004699a0 FUN_004699a0  // in TframeProjectManager

int * __register
FUN_004699a0(int *param_1,int param_2,undefined1 param_3,int param_4,int param_5,int param_6,
            int param_7)

{
  int iVar1;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined8 uVar2;
  undefined1 in_stack_ffffffa0;
  undefined1 local_5c [24];
  undefined4 local_44 [4];
  undefined1 local_34 [24];
  undefined4 local_1c [3];
  int *local_10;
  int local_c;
  undefined1 local_8;
  
  local_10 = param_1;
  local_c = param_2;
  local_8 = param_3;
  if (param_2 == 1) {
    local_10 = (int *)(*(code *)param_1[0xd])();
  }
  if (local_10 != (int *)0x0) {
    uVar2 = FUN_0040db40(1,local_34,local_1c);
    iVar1 = FUN_0040f650((undefined4 *)uVar2,(int)((ulonglong)uVar2 >> 0x20),extraout_ECX,
                         in_stack_ffffffa0);
    if (iVar1 == 0) {
      *(undefined1 *)(local_10 + 3) = local_8;
      local_10[1] = param_7;
      local_10[2] = param_6;
      local_10[4] = param_5;
      local_10[5] = param_4;
      if ((local_10 != (int *)0x0) && (local_c != 0)) {
        (**(code **)(*local_10 + 0x44))();
      }
    }
    FUN_0040ddc0();
    if (iVar1 != 0) {
      uVar2 = FUN_0040db40(1,local_5c,local_44);
      iVar1 = FUN_0040f650((undefined4 *)uVar2,(int)((ulonglong)uVar2 >> 0x20),extraout_ECX_00,
                           in_stack_ffffffa0);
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


//==== 00469ac0 FUN_00469ac0  // in TframeProjectManager

void __register FUN_00469ac0(int param_1)

{
  (**(code **)(**(int **)(param_1 + 4) + 0x6c))();
  return;
}


//==== 00469ad0 FUN_00469ad0  // in TframeProjectManager

int * __register FUN_00469ad0(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  iVar1 = FUN_00474270(*(int *)(param_1 + 4));
  if (-1 < iVar1 + -1) {
    iVar3 = -1;
    do {
      iVar3 = iVar3 + 1;
      piVar2 = (int *)FUN_004d3e90(*(int *)(param_1 + 4),iVar3);
      piVar2 = FUN_0040ce20(0x5ea0ac,piVar2);
      if (piVar2[1] == param_2) {
        return piVar2;
      }
    } while (iVar3 < iVar1 + -1);
  }
  return (int *)0x0;
}


//==== 00469b50 FUN_00469b50  // in TframeProjectManager

void __register FUN_00469b50(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  undefined4 extraout_ECX;
  undefined1 unaff_SI;
  float10 fVar6;
  undefined8 uVar7;
  uint local_30 [2];
  undefined1 local_28 [24];
  undefined4 local_10 [3];
  
  local_30[0] = 0;
  uVar7 = FUN_0040db40(1,local_28,local_10);
  iVar2 = FUN_0040f650((undefined4 *)uVar7,(int)((ulonglong)uVar7 >> 0x20),extraout_ECX,unaff_SI);
  if ((iVar2 == 0) && (piVar3 = FUN_00469ad0(param_1,param_2), piVar3 != (int *)0x0)) {
    cVar1 = (char)piVar3[3];
    if (cVar1 == '\0') {
      iVar4 = FUN_00451040(piVar3[1]);
      FUN_00450a60((int *)piVar3[1],(int *)local_30);
      fVar6 = FUN_00451b70(local_30[0],*(undefined4 *)(piVar3[1] + 0x14),iVar4);
      *(double *)piVar3[2] = (double)fVar6;
    }
    else if (cVar1 == '\x01') {
      FUN_00450a60((int *)piVar3[1],(int *)local_30);
      uVar5 = FUN_004832d0(local_30[0],0);
      *(uint *)piVar3[2] = uVar5;
    }
    else if (cVar1 == '\x02') {
      FUN_00450a60((int *)piVar3[1],(int *)local_30);
      FUN_00409050((int *)piVar3[2],local_30[0]);
    }
  }
  FUN_0040ddc0();
  FUN_00403e80((int *)local_30);
  if (iVar2 != 0) {
    FUN_0040def0();
  }
  return;
}


//==== 00469c30 FUN_00469c30  // in TframeProjectManager

void __register FUN_00469c30(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 extraout_ECX;
  int iVar4;
  undefined1 unaff_DI;
  undefined8 uVar5;
  byte *apbStack_30 [2];
  undefined1 auStack_28 [24];
  undefined4 auStack_10 [3];
  
  apbStack_30[0] = (byte *)0x0;
  uVar5 = FUN_0040db40(1,auStack_28,auStack_10);
  iVar1 = FUN_0040f650((undefined4 *)uVar5,(int)((ulonglong)uVar5 >> 0x20),extraout_ECX,unaff_DI);
  if (iVar1 == 0) {
    iVar2 = FUN_00474270(*(int *)(param_1 + 4));
    if (-1 < iVar2 + -1) {
      iVar4 = -1;
      do {
        iVar4 = iVar4 + 1;
        piVar3 = (int *)FUN_004d3e90(*(int *)(param_1 + 4),iVar4);
        piVar3 = FUN_0040ce20(0x5ea0ac,piVar3);
        if (piVar3[4] == param_2) {
          FUN_004516e0((int *)piVar3[1],(int *)apbStack_30);
          FUN_00430850((int *)piVar3[4],apbStack_30[0]);
        }
      } while (iVar4 < iVar2 + -1);
    }
  }
  FUN_0040ddc0();
  FUN_00403e80((int *)apbStack_30);
  if (iVar1 != 0) {
    FUN_0040def0();
  }
  return;
}


//==== 00469c37 FUN_00469c37  // in TframeProjectManager

void __register FUN_00469c37(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 extraout_ECX;
  int unaff_EBP;
  int iVar4;
  undefined1 unaff_DI;
  undefined8 uVar5;
  
  *(undefined4 *)(unaff_EBP + -0x30) = param_1;
  *(undefined4 *)(unaff_EBP + -0x34) = param_2;
  *(undefined4 *)(unaff_EBP + -0x2c) = 0;
  uVar5 = FUN_0040db40(1,unaff_EBP + -0x24,(undefined4 *)(unaff_EBP + -0xc));
  iVar1 = FUN_0040f650((undefined4 *)uVar5,(int)((ulonglong)uVar5 >> 0x20),extraout_ECX,unaff_DI);
  if (iVar1 == 0) {
    iVar2 = FUN_00474270(*(int *)(*(int *)(unaff_EBP + -0x30) + 4));
    if (-1 < iVar2 + -1) {
      iVar4 = -1;
      do {
        iVar4 = iVar4 + 1;
        piVar3 = (int *)FUN_004d3e90(*(int *)(*(int *)(unaff_EBP + -0x30) + 4),iVar4);
        piVar3 = FUN_0040ce20(0x5ea0ac,piVar3);
        if (piVar3[4] == *(int *)(unaff_EBP + -0x34)) {
          FUN_004516e0((int *)piVar3[1],(int *)(unaff_EBP + -0x2c));
          FUN_00430850((int *)piVar3[4],*(byte **)(unaff_EBP + -0x2c));
        }
      } while (iVar4 < iVar2 + -1);
    }
  }
  FUN_0040ddc0();
  FUN_00403e80((int *)(unaff_EBP + -0x2c));
  if (iVar1 != 0) {
    FUN_0040def0();
  }
  return;
}


//==== 00469ce0 FUN_00469ce0  // in TframeProjectManager

void __register FUN_00469ce0(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  int *piVar1;
  
  piVar1 = FUN_004699a0((int *)&TUnitPair_VMT,1,0,param_4,param_5,param_3,param_2);
  FUN_004d3ea0(*(int **)(param_1 + 4),(int)piVar1);
  return;
}


//==== 00469d20 FUN_00469d20  // in TframeProjectManager

void __register FUN_00469d20(int param_1,int param_2,int param_3,int param_4)

{
  int *piVar1;
  
  piVar1 = FUN_004699a0((int *)&TUnitPair_VMT,1,0,0,param_4,param_3,param_2);
  FUN_004d3ea0(*(int **)(param_1 + 4),(int)piVar1);
  return;
}


//==== 00469d50 FUN_00469d50  // in TframeProjectManager

void __register FUN_00469d50(int param_1,int param_2,int param_3)

{
  int *piVar1;
  
  piVar1 = FUN_004699a0((int *)&TUnitPair_VMT,1,1,0,0,param_3,param_2);
  FUN_004d3ea0(*(int **)(param_1 + 4),(int)piVar1);
  return;
}


//==== 00469d80 FUN_00469d80  // in TframeProjectManager

void __register FUN_00469d80(int param_1,int param_2,int param_3)

{
  int *piVar1;
  
  piVar1 = FUN_004699a0((int *)&TUnitPair_VMT,1,2,0,0,param_3,param_2);
  FUN_004d3ea0(*(int **)(param_1 + 4),(int)piVar1);
  return;
}


//==== 00469db0 FUN_00469db0  // in TframeProjectManager

int * __register FUN_00469db0(int *param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined8 uVar3;
  undefined1 in_stack_ffffffa4;
  undefined1 local_58 [24];
  undefined4 local_40 [4];
  undefined1 local_30 [24];
  undefined4 local_18 [3];
  int *local_c;
  int local_8;
  
  local_c = param_1;
  local_8 = param_2;
  if (param_2 == 1) {
    local_c = (int *)(*(code *)param_1[0xd])();
  }
  if (local_c != (int *)0x0) {
    uVar3 = FUN_0040db40(1,local_30,local_18);
    iVar1 = FUN_0040f650((undefined4 *)uVar3,(int)((ulonglong)uVar3 >> 0x20),extraout_ECX,
                         in_stack_ffffffa4);
    if (iVar1 == 0) {
      FUN_0040cf30(local_c,0);
      piVar2 = FUN_004d3d90((int *)&TObjectList_VMT,1);
      local_c[1] = (int)piVar2;
      if ((local_c != (int *)0x0) && (local_8 != 0)) {
        (**(code **)(*local_c + 0x44))();
      }
    }
    FUN_0040ddc0();
    if (iVar1 != 0) {
      uVar3 = FUN_0040db40(1,local_58,local_40);
      iVar1 = FUN_0040f650((undefined4 *)uVar3,(int)((ulonglong)uVar3 >> 0x20),extraout_ECX_00,
                           in_stack_ffffffa4);
      if (iVar1 == 0) {
        if (local_8 != 0) {
          (**(code **)(*local_c + 0x30))();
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
  return local_c;
}


//==== 00469ed0 FUN_00469ed0  // in TframeProjectManager

void __register FUN_00469ed0(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 extraout_ECX;
  int iVar4;
  undefined1 unaff_DI;
  undefined8 uVar5;
  byte *local_30 [2];
  undefined1 local_28 [24];
  undefined4 local_10 [3];
  
  local_30[0] = (byte *)0x0;
  uVar5 = FUN_0040db40(1,local_28,local_10);
  iVar1 = FUN_0040f650((undefined4 *)uVar5,(int)((ulonglong)uVar5 >> 0x20),extraout_ECX,unaff_DI);
  if (iVar1 == 0) {
    iVar2 = FUN_00474270(*(int *)(param_1 + 4));
    if (-1 < iVar2 + -1) {
      iVar4 = -1;
      do {
        iVar4 = iVar4 + 1;
        piVar3 = (int *)FUN_004d3e90(*(int *)(param_1 + 4),iVar4);
        piVar3 = FUN_0040ce20(0x5ea0ac,piVar3);
        if (piVar3[4] != 0) {
          FUN_00451410(piVar3[1],(int *)local_30);
          FUN_00430850((int *)piVar3[4],local_30[0]);
        }
      } while (iVar4 < iVar2 + -1);
    }
  }
  FUN_0040ddc0();
  FUN_00403e80((int *)local_30);
  if (iVar1 != 0) {
    FUN_0040def0();
  }
  return;
}


//==== 00469f80 FUN_00469f80  // in TframeProjectManager

void __register FUN_00469f80(int param_1)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int *local_10;
  
  iVar2 = FUN_00474270(*(int *)(param_1 + 4));
  if (-1 < iVar2 + -1) {
    iVar4 = -1;
    do {
      iVar4 = iVar4 + 1;
      piVar3 = (int *)FUN_004d3e90(*(int *)(param_1 + 4),iVar4);
      local_10 = FUN_0040ce20(0x5ea0ac,piVar3);
      if (local_10[5] == 0) {
        FUN_0046a130((int *)&local_10);
      }
      else {
        piVar3 = FUN_0040ce20(0x6190f4,(int *)local_10[1]);
        cVar1 = FUN_00536d80((int)piVar3);
        if (cVar1 != '\0') {
          cVar1 = FUN_0046a040((int *)&local_10);
          if (cVar1 == '\0') {
            *(undefined1 *)local_10[5] = 0x4e;
          }
          else {
            *(undefined1 *)local_10[5] = 0x45;
          }
          FUN_0046a130((int *)&local_10);
          piVar3 = FUN_0040ce20(0x6190f4,(int *)local_10[1]);
          FUN_00536fc0((int)piVar3,0);
        }
      }
    } while (iVar4 < iVar2 + -1);
  }
  return;
}


//==== 0046a040 FUN_0046a040  // in TframeProjectManager

undefined1 __register FUN_0046a040(int *param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 extraout_ECX;
  undefined1 unaff_BL;
  float10 fVar5;
  undefined8 uVar6;
  undefined1 uVar7;
  uint local_34 [2];
  undefined1 local_2c [24];
  undefined4 local_14 [3];
  int *local_8;
  
  local_34[0] = 0;
  local_8 = param_1;
  uVar7 = unaff_BL;
  uVar6 = FUN_0040db40(1,local_2c,local_14);
  iVar2 = FUN_0040f650((undefined4 *)uVar6,(int)((ulonglong)uVar6 >> 0x20),extraout_ECX,uVar7);
  if (iVar2 == 0) {
    cVar1 = *(char *)(*local_8 + 0xc);
    if (cVar1 == '\0') {
      iVar3 = FUN_00451040(*(int *)(*local_8 + 4));
      FUN_00450a60(*(int **)(*local_8 + 4),(int *)local_34);
      fVar5 = FUN_00451b70(local_34[0],*(undefined4 *)(*(int *)(*local_8 + 4) + 0x14),iVar3);
      unaff_BL = (float10)0 < fVar5;
    }
    else if (cVar1 == '\x01') {
      FUN_00450a60(*(int **)(*local_8 + 4),(int *)local_34);
      uVar4 = FUN_004832d0(local_34[0],0xffffffff);
      unaff_BL = uVar4 != 0xffffffff;
    }
    else if (cVar1 == '\x02') {
      FUN_00450a60(*(int **)(*local_8 + 4),(int *)local_34);
      unaff_BL = local_34[0] != 0;
    }
    else {
      unaff_BL = 1;
    }
  }
  FUN_0040ddc0();
  FUN_00403e80((int *)local_34);
  if (iVar2 != 0) {
    FUN_0040def0();
  }
  return unaff_BL;
}


//==== 0046a130 FUN_0046a130  // in TframeProjectManager

void __register FUN_0046a130(int *param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 extraout_ECX;
  undefined1 unaff_BL;
  float10 fVar5;
  undefined8 uVar6;
  uint local_34 [2];
  undefined1 local_2c [24];
  undefined4 local_14 [3];
  int *local_8;
  
  local_34[0] = 0;
  local_8 = param_1;
  uVar6 = FUN_0040db40(1,local_2c,local_14);
  iVar2 = FUN_0040f650((undefined4 *)uVar6,(int)((ulonglong)uVar6 >> 0x20),extraout_ECX,unaff_BL);
  if (iVar2 == 0) {
    cVar1 = *(char *)(*local_8 + 0xc);
    if (cVar1 == '\0') {
      iVar3 = FUN_00451040(*(int *)(*local_8 + 4));
      FUN_00450a60(*(int **)(*local_8 + 4),(int *)local_34);
      fVar5 = FUN_00451b70(local_34[0],*(undefined4 *)(*(int *)(*local_8 + 4) + 0x14),iVar3);
      **(double **)(*local_8 + 8) = (double)fVar5;
    }
    else if (cVar1 == '\x01') {
      FUN_00450a60(*(int **)(*local_8 + 4),(int *)local_34);
      uVar4 = FUN_004832d0(local_34[0],0);
      **(uint **)(*local_8 + 8) = uVar4;
    }
    else if (cVar1 == '\x02') {
      FUN_00450a60(*(int **)(*local_8 + 4),(int *)local_34);
      FUN_00409050(*(int **)(*local_8 + 8),local_34[0]);
    }
  }
  FUN_0040ddc0();
  FUN_00403e80((int *)local_34);
  if (iVar2 != 0) {
    FUN_0040def0();
  }
  return;
}


//==== 0046a220 FUN_0046a220  // in TframeProjectManager

void __register FUN_0046a220(int param_1,char param_2)

{
  byte bVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  int *piVar7;
  int iVar8;
  undefined4 extraout_ECX;
  int iVar9;
  undefined1 unaff_DI;
  undefined8 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  byte *apbStack_30 [2];
  undefined1 auStack_28 [24];
  undefined4 auStack_10 [3];
  
  apbStack_30[0] = (byte *)0x0;
  uVar10 = FUN_0040db40(1,auStack_28,auStack_10);
  iVar3 = FUN_0040f650((undefined4 *)uVar10,(int)((ulonglong)uVar10 >> 0x20),extraout_ECX,unaff_DI);
  if (iVar3 == 0) {
    iVar4 = FUN_00474270(*(int *)(param_1 + 4));
    if (-1 < iVar4 + -1) {
      iVar9 = -1;
      do {
        iVar9 = iVar9 + 1;
        piVar5 = (int *)FUN_004d3e90(*(int *)(param_1 + 4),iVar9);
        piVar5 = FUN_0040ce20(0x5ea0ac,piVar5);
        uVar6 = FUN_0040ce00(0x619b7c,(int *)piVar5[1]);
        if ((((char)uVar6 != '\0') && (piVar5[5] != 0)) &&
           (bVar1 = *(byte *)piVar5[5], 0x42 < bVar1)) {
          if (bVar1 == 0x43) {
            piVar7 = FUN_0040ce20(0x619b7c,(int *)piVar5[1]);
            FUN_0049ef60((int *)piVar7[0x39],0xff0000);
          }
          else if (bVar1 == 0x45) {
            piVar7 = FUN_0040ce20(0x619b7c,(int *)piVar5[1]);
            FUN_0049ef60((int *)piVar7[0x39],0x8000);
          }
          else if (bVar1 == 0x4e) {
            piVar7 = FUN_0040ce20(0x619b7c,(int *)piVar5[1]);
            FUN_0049ef60((int *)piVar7[0x39],-0x7ffffff8);
          }
        }
        if ((param_2 != '\0') || (cVar2 = (**(code **)(*(int *)piVar5[1] + 0x424))(), cVar2 == '\0')
           ) {
          cVar2 = (char)piVar5[3];
          if (cVar2 == '\0') {
            uVar12 = ((undefined4 *)piVar5[2])[1];
            uVar11 = *(undefined4 *)piVar5[2];
            iVar8 = FUN_00451040(piVar5[1]);
            FUN_00451dc0(*(undefined4 *)(piVar5[1] + 0x14),iVar8,(int *)apbStack_30,uVar11,uVar12);
            FUN_00450b00((int *)piVar5[1],apbStack_30[0]);
          }
          else if (cVar2 == '\x01') {
            FUN_00482d40(*(uint *)piVar5[2],(int *)apbStack_30);
            FUN_00450b00((int *)piVar5[1],apbStack_30[0]);
          }
          else if (cVar2 == '\x02') {
            FUN_00450b00((int *)piVar5[1],*(byte **)piVar5[2]);
          }
        }
      } while (iVar9 < iVar4 + -1);
    }
  }
  FUN_0040ddc0();
  FUN_00403e80((int *)apbStack_30);
  if (iVar3 != 0) {
    FUN_0040def0();
  }
  return;
}


//==== 0046a227 FUN_0046a227  // in TframeProjectManager

void __register FUN_0046a227(undefined4 param_1,undefined1 param_2)

{
  byte bVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  int *piVar7;
  int iVar8;
  undefined4 extraout_ECX;
  int unaff_EBP;
  int iVar9;
  undefined1 unaff_DI;
  undefined8 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  
  *(undefined4 *)(unaff_EBP + -0x30) = param_1;
  *(undefined1 *)(unaff_EBP + -0x34) = param_2;
  *(undefined4 *)(unaff_EBP + -0x2c) = 0;
  uVar10 = FUN_0040db40(1,unaff_EBP + -0x24,(undefined4 *)(unaff_EBP + -0xc));
  iVar3 = FUN_0040f650((undefined4 *)uVar10,(int)((ulonglong)uVar10 >> 0x20),extraout_ECX,unaff_DI);
  if (iVar3 == 0) {
    iVar4 = FUN_00474270(*(int *)(*(int *)(unaff_EBP + -0x30) + 4));
    if (-1 < iVar4 + -1) {
      iVar9 = -1;
      do {
        iVar9 = iVar9 + 1;
        piVar5 = (int *)FUN_004d3e90(*(int *)(*(int *)(unaff_EBP + -0x30) + 4),iVar9);
        piVar5 = FUN_0040ce20(0x5ea0ac,piVar5);
        uVar6 = FUN_0040ce00(0x619b7c,(int *)piVar5[1]);
        if ((((char)uVar6 != '\0') && (piVar5[5] != 0)) &&
           (bVar1 = *(byte *)piVar5[5], 0x42 < bVar1)) {
          if (bVar1 == 0x43) {
            piVar7 = FUN_0040ce20(0x619b7c,(int *)piVar5[1]);
            FUN_0049ef60((int *)piVar7[0x39],0xff0000);
          }
          else if (bVar1 == 0x45) {
            piVar7 = FUN_0040ce20(0x619b7c,(int *)piVar5[1]);
            FUN_0049ef60((int *)piVar7[0x39],0x8000);
          }
          else if (bVar1 == 0x4e) {
            piVar7 = FUN_0040ce20(0x619b7c,(int *)piVar5[1]);
            FUN_0049ef60((int *)piVar7[0x39],-0x7ffffff8);
          }
        }
        if ((*(char *)(unaff_EBP + -0x34) != '\0') ||
           (cVar2 = (**(code **)(*(int *)piVar5[1] + 0x424))(), cVar2 == '\0')) {
          cVar2 = (char)piVar5[3];
          if (cVar2 == '\0') {
            uVar12 = ((undefined4 *)piVar5[2])[1];
            uVar11 = *(undefined4 *)piVar5[2];
            iVar8 = FUN_00451040(piVar5[1]);
            FUN_00451dc0(*(undefined4 *)(piVar5[1] + 0x14),iVar8,(int *)(unaff_EBP + -0x2c),uVar11,
                         uVar12);
            FUN_00450b00((int *)piVar5[1],*(byte **)(unaff_EBP + -0x2c));
          }
          else if (cVar2 == '\x01') {
            FUN_00482d40(*(uint *)piVar5[2],(int *)(unaff_EBP + -0x2c));
            FUN_00450b00((int *)piVar5[1],*(byte **)(unaff_EBP + -0x2c));
          }
          else if (cVar2 == '\x02') {
            FUN_00450b00((int *)piVar5[1],*(byte **)piVar5[2]);
          }
        }
      } while (iVar9 < iVar4 + -1);
    }
  }
  FUN_0040ddc0();
  FUN_00403e80((int *)(unaff_EBP + -0x2c));
  if (iVar3 != 0) {
    FUN_0040def0();
  }
  return;
}


//==== 0046a3d0 TFilter_PeakHighpass_v8  // in TframeProjectManager

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __register TFilter_PeakHighpass_v8(int param_1)

{
  double dVar1;
  double dVar2;
  undefined1 auVar3 [10];
  float10 fVar4;
  
  if ((0.0 < *(double *)(param_1 + 0xd0)) && (0.0 < *(double *)(param_1 + 0xd8))) {
    auVar3 = FUN_004bd940();
    dVar1 = (double)(float10)auVar3;
    fVar4 = (float10)dVar1 * (float10)dVar1;
    dVar1 = (double)(SQRT(SQRT(fVar4 * fVar4 - (float10)dVar1 * (float10)dVar1) +
                          (float10)dVar1 * (float10)dVar1) / _DAT_005ea2a0/*ext 1.4142135623731*/);
    dVar2 = (double)(_DAT_005ea2c0/*ext 2.0*/ * (float10)3.141592653589793 *
                     (float10)*(double *)(param_1 + 0xd0) *
                    SQRT((float10)1 -
                         (float10)1 / ((float10)dVar1 * (float10)_DAT_005ea2b0/*dbl 2.0*/ * (float10)dVar1)));
    *(undefined8 *)(param_1 + 0x28) = 0x3ff0000000000000;
    *(undefined8 *)(param_1 + 0x20) = 0;
    *(undefined8 *)(param_1 + 0x18) = 0;
    *(undefined4 *)(param_1 + 200) = 2;
    *(double *)(param_1 + 0x70) = dVar2 * dVar2;
    *(double *)(param_1 + 0x78) = dVar2 / dVar1;
    *(undefined8 *)(param_1 + 0x80) = 0x3ff0000000000000;
    *(undefined4 *)(param_1 + 0xcc) = 2;
  }
  return;
}


//==== 0046a4d0 TFilter_PeakHighpass_v6  // in TframeProjectManager

void __register TFilter_PeakHighpass_v6(int param_1,int *param_2)

{
  float10 fStack_44;
  float10 fStack_34;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  uint uStack_18;
  undefined4 uStack_14;
  float10 *pfStack_10;
  undefined4 uStack_c;
  float10 *pfStack_8;
  
  uStack_18 = (uint)(*(char *)(param_1 + 4) != '\0');
  uStack_20 = *(undefined4 *)(param_1 + 8);
  uStack_24 = 0;
  uStack_1c = 0;
  fStack_34 = (float10)*(double *)(param_1 + 0xd0);
  pfStack_10 = &fStack_34;
  uStack_14 = 3;
  fStack_44 = (float10)*(double *)(param_1 + 0xd8);
  pfStack_8 = &fStack_44;
  uStack_c = 3;
  FUN_004845c0(0x5ea2dc/*"%d;%d;%e;%e"*/,(int)&uStack_24,3,param_2);
  return;
}


//==== 0046a550 TFilter_PeakHighpass_v7  // in TframeProjectManager

void __register TFilter_PeakHighpass_v7(int param_1,byte *param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  undefined4 extraout_ECX;
  byte *pbVar5;
  undefined1 unaff_DI;
  float10 fVar6;
  undefined8 uVar7;
  uint auStack_34 [2];
  undefined1 auStack_2c [24];
  undefined4 auStack_14 [3];
  byte *pbStack_8;
  
  pbStack_8 = param_2;
  FUN_00409020((int)param_2);
  auStack_34[0] = 0;
  uVar7 = FUN_0040db40(1,auStack_2c,auStack_14);
  iVar1 = FUN_0040f650((undefined4 *)uVar7,(int)((ulonglong)uVar7 >> 0x20),extraout_ECX,unaff_DI);
  if (iVar1 == 0) {
    piVar2 = FUN_0040cf30((int *)&TStringList_VMT,1);
    pbVar5 = pbStack_8;
    if (pbStack_8 == (byte *)0x0) {
      pbVar5 = &DAT_006402e0;
    }
    iVar3 = FUN_0047a400((undefined4 *)&DAT_005ea308,(undefined4 *)&DAT_005ea2e8,pbVar5);
    if (3 < iVar3) {
      (**(code **)(*piVar2 + 0x78))();
      uVar4 = FUN_00483150(auStack_34[0]);
      FUN_0046df50(param_1,uVar4);
      (**(code **)(*piVar2 + 0x78))();
      uVar4 = FUN_00483150(auStack_34[0]);
      if (uVar4 == 0) {
        FUN_0046df40(param_1,'\0');
      }
      else {
        FUN_0046df40(param_1,'\x01');
      }
      (**(code **)(*piVar2 + 0x78))();
      fVar6 = FUN_00450840(auStack_34[0]);
      *(double *)(param_1 + 0xd0) = (double)fVar6;
      (**(code **)(*piVar2 + 0x78))();
      fVar6 = FUN_00450840(auStack_34[0]);
      *(double *)(param_1 + 0xd8) = (double)fVar6;
    }
    FUN_0040d020(piVar2);
  }
  FUN_0040ddc0();
  FUN_00403e80((int *)auStack_34);
  FUN_00403e80((int *)&pbStack_8);
  if (iVar1 != 0) {
    FUN_0040def0();
  }
  return;
}


//==== 0046a680 TFilter_PeakHighpass_v5  // in TframeProjectManager

void __register TFilter_PeakHighpass_v5(int param_1,int *param_2)

{
  float10 fStack_34;
  float10 fStack_24;
  undefined4 uStack_14;
  float10 *pfStack_10;
  undefined4 uStack_c;
  float10 *pfStack_8;
  
  fStack_24 = (float10)*(double *)(param_1 + 0xd8);
  pfStack_10 = &fStack_24;
  uStack_14 = 3;
  fStack_34 = (float10)*(double *)(param_1 + 0xd0);
  pfStack_8 = &fStack_34;
  uStack_c = 3;
  FUN_004845c0(0x5ea334/*"Gpk=%1.2f dB fpk=%1.2f Hz"*/,(int)&uStack_14,1,param_2);
  return;
}


//==== 0046a6d0 TFilter_PeakHighpass_v9  // in TframeProjectManager

int * __register TFilter_PeakHighpass_v9(int *param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int *piVar2;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined8 uVar3;
  undefined1 in_stack_ffffffa0;
  undefined1 local_5c [24];
  undefined4 local_44 [4];
  undefined1 local_34 [24];
  undefined4 local_1c [3];
  int *local_10;
  int local_c;
  undefined4 local_8;
  
  local_10 = param_1;
  local_c = param_2;
  local_8 = param_3;
  if (param_2 == 1) {
    local_10 = (int *)(*(code *)param_1[0xd])();
  }
  if (local_10 != (int *)0x0) {
    uVar3 = FUN_0040db40(1,local_34,local_1c);
    iVar1 = FUN_0040f650((undefined4 *)uVar3,(int)((ulonglong)uVar3 >> 0x20),extraout_ECX,
                         in_stack_ffffffa0);
    if (iVar1 == 0) {
      TFilterBase_v9(local_10,0,local_8);
      FUN_0046df60((int)local_10,5);
      local_10[0x34] = DAT_005ea290;
      local_10[0x35] = DAT_005ea294;
      local_10[0x36] = DAT_005ea350;
      local_10[0x37] = DAT_005ea354;
      piVar2 = FUN_0046e200((int *)&TFilterParam_VMT,1,(int)(local_10 + 0x36),0x5ea37c/*"dB"*/,0x5ea364/*"Peak mag"*/);
      FUN_004745a0((int *)local_10[4],(int)piVar2);
      piVar2 = FUN_0046e200((int *)&TFilterParam_VMT,1,(int)(local_10 + 0x34),0x5ea3a4/*"Hz"*/,0x5ea38c/*"Peak freq"*/);
      FUN_004745a0((int *)local_10[4],(int)piVar2);
      if ((local_10 != (int *)0x0) && (local_c != 0)) {
        (**(code **)(*local_10 + 0x44))();
      }
    }
    FUN_0040ddc0();
    if (iVar1 != 0) {
      uVar3 = FUN_0040db40(1,local_5c,local_44);
      iVar1 = FUN_0040f650((undefined4 *)uVar3,(int)((ulonglong)uVar3 >> 0x20),extraout_ECX_00,
                           in_stack_ffffffa0);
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


//==== 0046a840 TFilter_ParametricEQ_v8  // in TframeProjectManager

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __register TFilter_ParametricEQ_v8(int param_1)

{
  double dVar1;
  double dVar2;
  double dVar3;
  undefined1 auVar4 [10];
  
  if ((0.0 < *(double *)(param_1 + 0xd0)) && (0.0 < *(double *)(param_1 + 0xd8))) {
    dVar1 = (double)(_DAT_005ea480/*ext 2.0*/ * (float10)3.141592653589793 *
                    (float10)*(double *)(param_1 + 0xd0));
    auVar4 = FUN_004bd940();
    dVar2 = dVar1 * dVar1 * *(double *)(param_1 + 0xd8);
    dVar3 = dVar1 * dVar1 * *(double *)(param_1 + 0xd8);
    if (0.0 <= *(double *)(param_1 + 0xe0)) {
      *(undefined4 *)(param_1 + 0x28) = *(undefined4 *)(param_1 + 0xd8);
      *(undefined4 *)(param_1 + 0x2c) = *(undefined4 *)(param_1 + 0xdc);
      *(double *)(param_1 + 0x20) = (double)(float10)auVar4 * dVar1;
      *(double *)(param_1 + 0x18) = dVar3;
      *(undefined4 *)(param_1 + 200) = 2;
      *(undefined4 *)(param_1 + 0x80) = *(undefined4 *)(param_1 + 0xd8);
      *(undefined4 *)(param_1 + 0x84) = *(undefined4 *)(param_1 + 0xdc);
      *(double *)(param_1 + 0x78) = dVar1;
      *(double *)(param_1 + 0x70) = dVar2;
      *(undefined4 *)(param_1 + 0xcc) = 2;
    }
    else {
      *(undefined4 *)(param_1 + 0x28) = *(undefined4 *)(param_1 + 0xd8);
      *(undefined4 *)(param_1 + 0x2c) = *(undefined4 *)(param_1 + 0xdc);
      *(double *)(param_1 + 0x20) = dVar1;
      *(double *)(param_1 + 0x18) = dVar2;
      *(undefined4 *)(param_1 + 200) = 2;
      *(undefined4 *)(param_1 + 0x80) = *(undefined4 *)(param_1 + 0xd8);
      *(undefined4 *)(param_1 + 0x84) = *(undefined4 *)(param_1 + 0xdc);
      *(double *)(param_1 + 0x78) = (double)(float10)auVar4 * dVar1;
      *(double *)(param_1 + 0x70) = dVar3;
      *(undefined4 *)(param_1 + 0xcc) = 2;
    }
  }
  return;
}


//==== 0046a9f0 TFilter_ParametricEQ_v6  // in TframeProjectManager

void __register TFilter_ParametricEQ_v6(int param_1,int *param_2)

{
  float10 fStack_5c;
  float10 fStack_4c;
  float10 fStack_3c;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  uint uStack_20;
  undefined4 uStack_1c;
  float10 *pfStack_18;
  undefined4 uStack_14;
  float10 *pfStack_10;
  undefined4 uStack_c;
  float10 *pfStack_8;
  
  uStack_20 = (uint)(*(char *)(param_1 + 4) != '\0');
  uStack_28 = *(undefined4 *)(param_1 + 8);
  uStack_2c = 0;
  uStack_24 = 0;
  fStack_3c = (float10)*(double *)(param_1 + 0xd0);
  pfStack_18 = &fStack_3c;
  uStack_1c = 3;
  fStack_4c = (float10)*(double *)(param_1 + 0xd8);
  pfStack_10 = &fStack_4c;
  uStack_14 = 3;
  fStack_5c = (float10)*(double *)(param_1 + 0xe0);
  pfStack_8 = &fStack_5c;
  uStack_c = 3;
  FUN_004845c0(0x5ea4b4/*"%d;%d;%e;%e;%e"*/,(int)&uStack_2c,4,param_2);
  return;
}


//==== 0046aa80 TFilter_ParametricEQ_v7  // in TframeProjectManager

void __register TFilter_ParametricEQ_v7(int param_1,byte *param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  undefined4 extraout_ECX;
  byte *pbVar5;
  undefined1 unaff_DI;
  float10 fVar6;
  undefined8 uVar7;
  uint auStack_34 [2];
  undefined1 auStack_2c [24];
  undefined4 auStack_14 [3];
  byte *pbStack_8;
  
  pbStack_8 = param_2;
  FUN_00409020((int)param_2);
  auStack_34[0] = 0;
  uVar7 = FUN_0040db40(1,auStack_2c,auStack_14);
  iVar1 = FUN_0040f650((undefined4 *)uVar7,(int)((ulonglong)uVar7 >> 0x20),extraout_ECX,unaff_DI);
  if (iVar1 == 0) {
    piVar2 = FUN_0040cf30((int *)&TStringList_VMT,1);
    pbVar5 = pbStack_8;
    if (pbStack_8 == (byte *)0x0) {
      pbVar5 = &DAT_006402e0;
    }
    iVar3 = FUN_0047a400((undefined4 *)&DAT_005ea4e8,(undefined4 *)&DAT_005ea4c8,pbVar5);
    if (4 < iVar3) {
      (**(code **)(*piVar2 + 0x78))();
      uVar4 = FUN_00483150(auStack_34[0]);
      FUN_0046df50(param_1,uVar4);
      (**(code **)(*piVar2 + 0x78))();
      uVar4 = FUN_00483150(auStack_34[0]);
      if (uVar4 == 0) {
        FUN_0046df40(param_1,'\0');
      }
      else {
        FUN_0046df40(param_1,'\x01');
      }
      (**(code **)(*piVar2 + 0x78))();
      fVar6 = FUN_00450840(auStack_34[0]);
      *(double *)(param_1 + 0xd0) = (double)fVar6;
      (**(code **)(*piVar2 + 0x78))();
      fVar6 = FUN_00450840(auStack_34[0]);
      *(double *)(param_1 + 0xd8) = (double)fVar6;
      (**(code **)(*piVar2 + 0x78))();
      fVar6 = FUN_00450840(auStack_34[0]);
      *(double *)(param_1 + 0xe0) = (double)fVar6;
    }
    FUN_0040d020(piVar2);
  }
  FUN_0040ddc0();
  FUN_00403e80((int *)auStack_34);
  FUN_00403e80((int *)&pbStack_8);
  if (iVar1 != 0) {
    FUN_0040def0();
  }
  return;
}


//==== 0046abd0 TFilter_ParametricEQ_v5  // in TframeProjectManager

void __register TFilter_ParametricEQ_v5(int param_1,int *param_2)

{
  float10 fStack_4c;
  float10 fStack_3c;
  float10 fStack_2c;
  undefined4 uStack_1c;
  float10 *pfStack_18;
  undefined4 uStack_14;
  float10 *pfStack_10;
  undefined4 uStack_c;
  float10 *pfStack_8;
  
  fStack_2c = (float10)*(double *)(param_1 + 0xd0);
  pfStack_18 = &fStack_2c;
  uStack_1c = 3;
  fStack_3c = (float10)*(double *)(param_1 + 0xd8);
  pfStack_10 = &fStack_3c;
  uStack_14 = 3;
  fStack_4c = (float10)*(double *)(param_1 + 0xe0);
  pfStack_8 = &fStack_4c;
  uStack_c = 3;
  FUN_004845c0(0x5ea514/*"fc=%1.2f Hz, Q=%1.2f, Gain=%1.2f dB"*/,(int)&uStack_1c,2,param_2);
  return;
}


//==== 0046ac30 TFilter_ParametricEQ_v9  // in TframeProjectManager

int * __register TFilter_ParametricEQ_v9(int *param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int *piVar2;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined8 uVar3;
  undefined1 in_stack_ffffffa0;
  undefined1 local_5c [24];
  undefined4 local_44 [4];
  undefined1 local_34 [24];
  undefined4 local_1c [3];
  int *local_10;
  int local_c;
  undefined4 local_8;
  
  local_10 = param_1;
  local_c = param_2;
  local_8 = param_3;
  if (param_2 == 1) {
    local_10 = (int *)(*(code *)param_1[0xd])();
  }
  if (local_10 != (int *)0x0) {
    uVar3 = FUN_0040db40(1,local_34,local_1c);
    iVar1 = FUN_0040f650((undefined4 *)uVar3,(int)((ulonglong)uVar3 >> 0x20),extraout_ECX,
                         in_stack_ffffffa0);
    if (iVar1 == 0) {
      TFilterBase_v9(local_10,0,local_8);
      FUN_0046df60((int)local_10,4);
      local_10[0x36] = DAT_005ea538;
      local_10[0x37] = DAT_005ea53c;
      local_10[0x34] = DAT_005ea540;
      local_10[0x35] = DAT_005ea544;
      local_10[0x38] = DAT_005ea548;
      local_10[0x39] = DAT_005ea54c;
      piVar2 = FUN_0046e200((int *)&TFilterParam_VMT,1,(int)(local_10 + 0x34),0x5ea574/*"Hz"*/,0x5ea55c/*"Center freq"*/);
      FUN_004745a0((int *)local_10[4],(int)piVar2);
      piVar2 = FUN_0046e200((int *)&TFilterParam_VMT,1,(int)(local_10 + 0x36),0,0x5ea584/*"Q"*/);
      FUN_004745a0((int *)local_10[4],(int)piVar2);
      piVar2 = FUN_0046e200((int *)&TFilterParam_VMT,1,(int)(local_10 + 0x38),0x5ea5a8/*"dB"*/,0x5ea594/*"Gain"*/);
      FUN_004745a0((int *)local_10[4],(int)piVar2);
      if ((local_10 != (int *)0x0) && (local_c != 0)) {
        (**(code **)(*local_10 + 0x44))();
      }
    }
    FUN_0040ddc0();
    if (iVar1 != 0) {
      uVar3 = FUN_0040db40(1,local_5c,local_44);
      iVar1 = FUN_0040f650((undefined4 *)uVar3,(int)((ulonglong)uVar3 >> 0x20),extraout_ECX_00,
                           in_stack_ffffffa0);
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


//==== 0046adf0 FUN_0046adf0  // in TframeProjectManager

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __register FUN_0046adf0(undefined4 *param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  uVar1 = (**(code **)(*(int *)*param_1 + 0xa4))();
  uVar2 = (**(code **)(*(int *)*param_1 + 0xa4))();
  uVar3 = (**(code **)(*(int *)*param_1 + 0xa4))();
  (**(code **)(*(int *)*param_1 + 0xa4))();
  uVar4 = (**(code **)(*(int *)*param_1 + 0xa4))();
  if (_DAT_005ea6b0/*ext 0.2 | flt -107374184.0*/ <= (float10)*(double *)(param_2 + 0x4b8)) {
    if (((float10)*(double *)(param_2 + 0x4b8) < _DAT_005ea6b0/*ext 0.2 | flt -107374184.0*/) ||
       (_DAT_005ea6c0/*ext 0.35 | flt 4.17232506322307e-08*/ < (float10)*(double *)(param_2 + 0x4b8))) {
      if (((float10)*(double *)(param_2 + 0x4b8) <= _DAT_005ea6c0/*ext 0.35 | flt 4.17232506322307e-08*/) ||
         (_DAT_005ea6d0/*ext 0.4 | flt -107374184.0*/ < (float10)*(double *)(param_2 + 0x4b8))) {
        if (_DAT_005ea6d0/*ext 0.4 | flt -107374184.0*/ < (float10)*(double *)(param_2 + 0x4b8)) {
          uVar1 = uVar3;
        }
      }
      else {
      }
    }
    else {
      uVar1 = uVar2;
    }
  }
  else {
    uVar1 = uVar4;
  }
  return uVar1;
}


//==== 0046af10 FUN_0046af10  // in TframeProjectManager

undefined1 __register FUN_0046af10(byte *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 extraout_ECX;
  undefined1 unaff_BL;
  undefined8 uVar3;
  undefined1 uVar4;
  undefined1 local_2c [24];
  undefined4 local_14 [3];
  byte *local_8;
  
  local_8 = param_1;
  uVar4 = unaff_BL;
  FUN_00409020((int)param_1);
  uVar3 = FUN_0040db40(1,local_2c,local_14);
  iVar1 = FUN_0040f650((undefined4 *)uVar3,(int)((ulonglong)uVar3 >> 0x20),extraout_ECX,uVar4);
  if (iVar1 == 0) {
    unaff_BL = 0;
    iVar2 = FUN_00409b10(local_8,(byte *)"QB3 Quasi-butterworth");
    if (iVar2 == 0) {
      unaff_BL = 0;
    }
    else {
      iVar2 = FUN_00409b10(local_8,(byte *)"BB4/SBB4 (Super-)boom-box");
      if (iVar2 == 0) {
        unaff_BL = 1;
      }
      else {
        iVar2 = FUN_00409b10(local_8,(byte *)"C4/SC4 (Sub-)Chebyshev");
        if (iVar2 == 0) {
          unaff_BL = 4;
        }
        else {
          iVar2 = FUN_00409b10(local_8,(byte *)"EBS3 extended bass shelf -3 dB");
          if (iVar2 == 0) {
            unaff_BL = 2;
          }
          else {
            iVar2 = FUN_00409b10(local_8,(byte *)"EBS6 extended bass shelf -6 dB");
            if (iVar2 == 0) {
              unaff_BL = 3;
            }
          }
        }
      }
    }
  }
  FUN_0040ddc0();
  FUN_00403e80((int *)&local_8);
  if (iVar1 != 0) {
    FUN_0040def0();
  }
  return unaff_BL;
}


//==== 0046afd0 FUN_0046afd0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __register FUN_0046afd0(char param_1,int param_2,int param_3)

{
  double *pdVar1;
  double dVar2;
  double dVar3;
  int extraout_ECX;
  int extraout_ECX_00;
  int extraout_ECX_01;
  int extraout_ECX_02;
  int iVar4;
  undefined4 extraout_ECX_03;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  undefined4 extraout_EDX_02;
  undefined4 uVar5;
  undefined4 extraout_EDX_03;
  undefined1 auVar6 [10];
  double local_2c;
  double local_24;
  
  pdVar1 = (double *)(param_2 + 0x4b8);
  uVar5 = *(undefined4 *)(param_2 + 0x4bc);
  local_24 = 1.0;
  local_2c = 1.0;
  if (param_1 == '\0') {
    log2((float10)*pdVar1);
    auVar6 = FUN_004048c0();
    local_24 = (double)(float10)auVar6;
    auVar6 = FUN_004048c0();
    local_2c = (double)(float10)auVar6;
    iVar4 = extraout_ECX;
    uVar5 = extraout_EDX;
  }
  else {
    iVar4 = param_3;
    if (param_1 == '\x01') {
      dVar2 = (*pdVar1 + *(double *)(param_3 + 0xc0)) / (*pdVar1 * *(double *)(param_3 + 0xc0));
      dVar3 = dVar2 * _DAT_005ea6e0/*dbl 0.25*/;
      local_24 = ((dVar3 * _DAT_005ea6f0/*dbl 4.0*/ * dVar3 + _DAT_005ea6e8/*dbl 2.0*/) - _DAT_005ea6e8/*dbl 2.0*/) -
                 (dVar2 * *(double *)(param_3 + 0xc0) - 1.0) *
                 (1.0 / (*(double *)(param_3 + 0xc0) * *(double *)(param_3 + 0xc0)));
      local_2c = 1.0;
    }
    else if (param_1 == '\x02') {
      log2((float10)*pdVar1);
      auVar6 = FUN_004048c0();
      local_24 = (double)(float10)auVar6;
      auVar6 = FUN_004048c0();
      local_2c = (double)(float10)auVar6;
      iVar4 = extraout_ECX_00;
      uVar5 = extraout_EDX_00;
    }
    else if (param_1 == '\x03') {
      log2((float10)*pdVar1);
      auVar6 = FUN_004048c0();
      local_24 = (double)(float10)auVar6;
      auVar6 = FUN_004048c0();
      local_2c = (double)(float10)auVar6;
      iVar4 = extraout_ECX_01;
      uVar5 = extraout_EDX_01;
    }
    else if (param_1 == '\x04') {
      log2((float10)*pdVar1);
      auVar6 = FUN_004048c0();
      local_24 = (double)(float10)auVar6;
      auVar6 = FUN_004048c0();
      local_2c = (double)(float10)auVar6;
      iVar4 = extraout_ECX_02;
      uVar5 = extraout_EDX_02;
    }
  }
  local_24 = *(double *)(param_2 + 0x4b0) / local_24;
  FUN_00468600(param_3,uVar5,iVar4,SUB84(local_24,0),(int)((ulonglong)local_24 >> 0x20));
  local_2c = local_2c * *(double *)(param_2 + 0x4d0);
  FUN_00468180(param_3,extraout_EDX_03,extraout_ECX_03,SUB84(local_2c,0),
               (int)((ulonglong)local_2c >> 0x20));
  return;
}


//==== 0046b370 FUN_0046b370

void __register FUN_0046b370(int param_1)

{
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  float10 fVar1;
  
  if (*(char *)(param_1 + 0xaf) == '\0') {
    *(undefined4 *)(param_1 + 0x60) = *(undefined4 *)(param_1 + 0x68);
    *(undefined4 *)(param_1 + 100) = *(undefined4 *)(param_1 + 0x6c);
    fVar1 = FUN_0046b680();
    *(double *)(param_1 + 0x50) = (double)fVar1;
    fVar1 = FUN_0046bd30(param_1,extraout_EDX,extraout_ECX,*(undefined4 *)(param_1 + 0x50),
                         *(undefined4 *)(param_1 + 0x54));
    *(double *)(param_1 + 0x58) = (double)fVar1;
    *(undefined1 *)(param_1 + 0xaf) = 1;
  }
  else {
    *(undefined1 *)(param_1 + 0xaf) = 0;
  }
  return;
}


//==== 0046b3c0 FUN_0046b3c0

void __register FUN_0046b3c0(int param_1,double *param_2,double *param_3,int param_4,int *param_5)

{
  int *piVar1;
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  float10 fVar2;
  int local_1c;
  
  FUN_00409050(param_5,*(int *)(param_1 + 0x20));
  if (param_4 < *(int *)(param_1 + 0x84)) {
    param_4 = *(int *)(param_1 + 0x84);
  }
  fVar2 = FUN_0046b680();
  *param_2 = (double)fVar2;
  fVar2 = FUN_0046bd30(param_1,extraout_EDX,extraout_ECX,*(undefined4 *)param_2,
                       *(undefined4 *)((int)param_2 + 4));
  *param_3 = (double)fVar2;
  local_1c = (int)(longlong)
                  ROUND((double)(*(int *)(param_1 + 0x90) - *(int *)(param_1 + 0x88)) *
                        ((*(double *)(param_1 + 0x28) - *param_3) /
                        (*(double *)(param_1 + 0x28) - *(double *)(param_1 + 0x30))));
  if (*(char *)(param_1 + 0xaf) != '\0') {
    *param_2 = *param_2 - *(double *)(param_1 + 0x50);
    *param_3 = *param_3 - *(double *)(param_1 + 0x58);
  }
  if (*(char *)(param_1 + 0x48) != '\0') {
    piVar1 = *(int **)(param_1 + 8);
    (**(code **)(*(int *)piVar1[0x24] + 0xa0))();
    (**(code **)(*(int *)piVar1[0x24] + 0xa4))();
    if ((*(int *)(param_1 + 0x88) < *(int *)(param_1 + 0x6c)) &&
       (*(int *)(param_1 + 0x6c) < *(int *)(param_1 + 0x90))) {
      FUN_004d79d0(piVar1,*(int *)(param_1 + 0x84),*(int *)(param_1 + 0x6c));
      FUN_004d7a30(piVar1,*(int *)(param_1 + 0x8c),*(int *)(param_1 + 0x6c));
    }
    if ((*(int *)(param_1 + 0x84) < *(int *)(param_1 + 0x68)) &&
       (*(int *)(param_1 + 0x68) < *(int *)(param_1 + 0x8c))) {
      FUN_004d79d0(piVar1,*(int *)(param_1 + 0x68),*(int *)(param_1 + 0x88));
      FUN_004d7a30(piVar1,*(int *)(param_1 + 0x68),*(int *)(param_1 + 0x90));
    }
    (**(code **)(*(int *)piVar1[0x24] + 0xa0))();
    *(undefined1 *)(param_1 + 0x48) = 0;
  }
  if (*(char *)(param_1 + 0x48) == '\0') {
    piVar1 = *(int **)(param_1 + 8);
    (**(code **)(*(int *)piVar1[0x24] + 0xa0))();
    (**(code **)(*(int *)piVar1[0x24] + 0xa4))();
    if ((*(int *)(param_1 + 0x88) < local_1c) && (local_1c < *(int *)(param_1 + 0x90))) {
      FUN_004d79d0(piVar1,*(int *)(param_1 + 0x84),local_1c);
      FUN_004d7a30(piVar1,*(int *)(param_1 + 0x8c),local_1c);
    }
    if ((*(int *)(param_1 + 0x84) < param_4) && (param_4 < *(int *)(param_1 + 0x8c))) {
      FUN_004d79d0(piVar1,param_4,*(int *)(param_1 + 0x88));
      FUN_004d7a30(piVar1,param_4,*(int *)(param_1 + 0x90));
    }
    (**(code **)(*(int *)piVar1[0x24] + 0xa0))();
    *(int *)(param_1 + 0x68) = param_4;
    *(int *)(param_1 + 0x6c) = local_1c;
    *(undefined1 *)(param_1 + 0x48) = 1;
  }
  return;
}


//==== 0046b680 FUN_0046b680

float10 __register FUN_0046b680(void)

{
  undefined1 auVar1 [10];
  
  FUN_004bd920();
  FUN_004bd920();
  FUN_004bd920();
  auVar1 = FUN_004bd940();
  return (float10)(double)(float10)auVar1;
}


//==== 0046b720 FUN_0046b720

int * __register FUN_0046b720(int *param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined8 uVar4;
  undefined1 in_stack_ffffffa0;
  undefined1 local_5c [24];
  undefined4 local_44 [4];
  undefined1 local_34 [24];
  undefined4 local_1c [3];
  int *local_10;
  int local_c;
  int local_8;
  
  local_10 = param_1;
  local_c = param_2;
  local_8 = param_3;
  if (param_2 == 1) {
    local_10 = (int *)(*(code *)param_1[0xd])();
  }
  if (local_10 != (int *)0x0) {
    uVar4 = FUN_0040db40(1,local_34,local_1c);
    iVar1 = FUN_0040f650((undefined4 *)uVar4,(int)((ulonglong)uVar4 >> 0x20),extraout_ECX,
                         in_stack_ffffffa0);
    if (iVar1 == 0) {
      iVar2 = (*(code *)PTR_TCustomBitmap_v25_005f6674)();
      local_10[1] = iVar2;
      iVar2 = FUN_00499b40((int *)local_10[1]);
      local_10[2] = iVar2;
      FUN_004a0610(local_10[2],*(undefined4 *)(local_8 + 0x94));
      uVar3 = FUN_0049fce0(*(int *)(local_10[2] + 0x94));
      local_10[9] = (uVar3 ^ (int)uVar3 >> 0x1f) - ((int)uVar3 >> 0x1f);
      local_10[0x25] = 1;
      local_10[0x20] = 0xffffff;
      *(undefined1 *)(local_10 + 0x28) = 0xc;
      FUN_0046d2c0((int)local_10,1);
      iVar2 = *(int *)(*(int *)(DAT_00641ca0 + 0x28) + 0xc);
      local_10[0xe] = *(int *)(iVar2 + 0x10);
      local_10[0xf] = *(int *)(iVar2 + 0x14);
      iVar2 = *(int *)(*(int *)(DAT_00641ca0 + 0x28) + 0xc);
      local_10[0x10] = *(int *)(iVar2 + 0x18);
      local_10[0x11] = *(int *)(iVar2 + 0x1c);
      local_10[3] = local_8;
      FUN_0040cf30(local_10,0);
      if ((local_10 != (int *)0x0) && (local_c != 0)) {
        (**(code **)(*local_10 + 0x44))();
      }
    }
    FUN_0040ddc0();
    if (iVar1 != 0) {
      uVar4 = FUN_0040db40(1,local_5c,local_44);
      iVar1 = FUN_0040f650((undefined4 *)uVar4,(int)((ulonglong)uVar4 >> 0x20),extraout_ECX_00,
                           in_stack_ffffffa0);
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


//==== 0046b900 FUN_0046b900

void __register FUN_0046b900(int param_1)

{
  int iVar1;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined1 unaff_BL;
  undefined8 uVar2;
  undefined1 local_5c [24];
  undefined1 local_44 [4];
  undefined4 local_40 [5];
  undefined1 local_2c [24];
  undefined4 local_14 [3];
  int local_8;
  
  local_8 = param_1;
  uVar2 = FUN_0040db40(1,local_2c,local_14);
  iVar1 = FUN_0040f650((undefined4 *)uVar2,(int)((ulonglong)uVar2 >> 0x20),extraout_ECX,unaff_BL);
  if (iVar1 == 0) {
    switch(*(undefined4 *)(local_8 + 0x10)) {
    case 1:
    case 4:
    case 0x11:
    case 0x12:
      (**(code **)(local_8 + 0x7c))(local_44);
      break;
    case 2:
      (**(code **)(local_8 + 0x7c))(local_44);
      break;
    case 3:
    case 0x13:
      (**(code **)(local_8 + 0x7c))(local_44);
      break;
    case 5:
      (**(code **)(local_8 + 0x7c))(local_44);
      break;
    case 6:
    case 8:
    case 0x14:
      (**(code **)(local_8 + 0x7c))(local_44);
      break;
    case 7:
      (**(code **)(local_8 + 0x7c))(local_44);
      break;
    case 9:
      (**(code **)(local_8 + 0x7c))(local_44);
      break;
    case 10:
      (**(code **)(local_8 + 0x7c))(local_44);
      break;
    case 0xb:
      (**(code **)(local_8 + 0x7c))(local_44);
      break;
    case 0xc:
      (**(code **)(local_8 + 0x7c))(local_44);
      break;
    case 0xd:
    case 0xe:
      (**(code **)(local_8 + 0x7c))(local_44);
      break;
    case 0xf:
      (**(code **)(local_8 + 0x7c))(local_44);
      break;
    case 0x10:
      (**(code **)(local_8 + 0x7c))(local_44);
      break;
    case 0x15:
      (**(code **)(local_8 + 0x7c))(local_44);
    }
  }
  FUN_0040ddc0();
  if (iVar1 != 0) {
    uVar2 = FUN_0040db40(1,local_5c,local_40);
    iVar1 = FUN_0040f650((undefined4 *)uVar2,(int)((ulonglong)uVar2 >> 0x20),extraout_ECX_00,
                         unaff_BL);
    if (iVar1 == 0) {
      FUN_0040ddc0();
      FUN_0040dfe0();
    }
    else {
      FUN_0040ddc0();
      if (iVar1 != 0) {
        FUN_0040dff0();
      }
      FUN_0040dfe0();
    }
  }
  return;
}


//==== 0046bb40 FUN_0046bb40

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __register FUN_0046bb40(int param_1)

{
  double dVar1;
  double dVar2;
  double dVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  bool bVar8;
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  int iVar9;
  float10 fVar10;
  int local_2c;
  double local_1c;
  
  FUN_0046b900(param_1);
  local_1c = 0.0;
  FUN_0049c580(*(int **)(*(int *)(param_1 + 8) + 0x90),*(int *)(param_1 + 0x80));
  (**(code **)(**(int **)(*(int *)(param_1 + 8) + 0x90) + 0xa4))();
  dVar1 = *(double *)(param_1 + 0x30);
  dVar2 = *(double *)(param_1 + 0x28);
  iVar4 = *(int *)(param_1 + 0x90);
  iVar5 = *(int *)(param_1 + 0x88);
  bVar8 = true;
  iVar6 = *(int *)(param_1 + 0x8c);
  if (*(int *)(param_1 + 0x84) <= iVar6) {
    iVar9 = *(int *)(param_1 + 0x84) + -1;
    do {
      iVar9 = iVar9 + 1;
      fVar10 = FUN_0046b680();
      fVar10 = FUN_0046bd30(param_1,extraout_EDX,extraout_ECX,SUB84((double)fVar10,0),
                            (int)((ulonglong)(double)fVar10 >> 0x20));
      dVar3 = (double)fVar10;
      local_2c = (int)(longlong)
                      ROUND((double)(iVar4 - iVar5) *
                            ((*(double *)(param_1 + 0x28) - dVar3) / (dVar2 - dVar1)));
      local_2c = *(int *)(param_1 + 0x88) + local_2c;
      if (bVar8) {
        FUN_004d79d0(*(int **)(param_1 + 8),iVar9,local_2c);
        bVar8 = false;
      }
      if (*(int *)(param_1 + 0x90) < local_2c) {
        FUN_004d79d0(*(int **)(param_1 + 8),iVar9,*(int *)(param_1 + 0x90) + -1);
      }
      else if (local_2c < *(int *)(param_1 + 0x88)) {
        FUN_004d79d0(*(int **)(param_1 + 8),iVar9,*(int *)(param_1 + 0x88));
      }
      else {
        iVar7 = *(int *)(param_1 + 0x10);
        if ((iVar7 < 4) || (((iVar7 != 4 && (iVar7 != 0xe)) && (iVar7 != 0x12)))) {
          FUN_004d7a30(*(int **)(param_1 + 8),iVar9,local_2c);
        }
        else if (_DAT_005eac30/*dbl 90.0*/ <= ABS(local_1c - dVar3)) {
          FUN_004d79d0(*(int **)(param_1 + 8),iVar9,local_2c);
        }
        else {
          FUN_004d7a30(*(int **)(param_1 + 8),iVar9,local_2c);
        }
        local_1c = dVar3;
      }
    } while (iVar9 < iVar6);
  }
  return;
}


//==== 0046bd30 FUN_0046bd30

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 __register
FUN_0046bd30(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            )

{
  int iVar1;
  int *piVar2;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  int iVar3;
  undefined4 extraout_ECX_01;
  undefined4 uVar4;
  undefined4 extraout_ECX_02;
  int iVar5;
  double *pdVar6;
  double *pdVar7;
  undefined8 *puVar8;
  float10 fVar9;
  double local_54 [2];
  double local_44 [2];
  double local_34;
  double local_2c [2];
  undefined8 local_1c;
  undefined8 local_c;
  
  iVar1 = *(int *)(param_1 + 0x78);
  *(undefined4 *)(iVar1 + 0x30) = param_4;
  *(undefined4 *)(iVar1 + 0x34) = param_5;
  local_c = 0.0;
  FUN_0055fd30((undefined4 *)local_2c,iVar1,param_3,0,0,0,0x3ff00000);
  local_34 = 0.0;
  (**(code **)(param_1 + 0x7c))(&local_1c);
  iVar1 = FUN_00474270(*(int *)(*(int *)(param_1 + 0x78) + 0x1c));
  uVar4 = extraout_ECX;
  if (-1 < iVar1 + -1) {
    iVar5 = -1;
    do {
      iVar5 = iVar5 + 1;
      piVar2 = (int *)FUN_004d3e90(*(int *)(*(int *)(param_1 + 0x78) + 0x1c),iVar5);
      piVar2 = FUN_0040ce20(0x5eb2fc,piVar2);
      uVar4 = extraout_ECX_00;
      if ((char)piVar2[1] != '\0') {
        piVar2 = (int *)FUN_004d3e90(*(int *)(*(int *)(param_1 + 0x78) + 0x1c),iVar5);
        piVar2 = FUN_0040ce20(0x5eb2fc,piVar2);
        (**(code **)(*piVar2 + 100))(param_4,(short)param_5);
        FUN_0055fb00(local_2c,local_54,local_44);
        pdVar6 = local_44;
        pdVar7 = local_2c;
        for (iVar3 = 4; iVar3 != 0; iVar3 = iVar3 + -1) {
          *(undefined4 *)pdVar7 = *(undefined4 *)pdVar6;
          pdVar6 = (double *)((int)pdVar6 + 4);
          pdVar7 = (double *)((int)pdVar7 + 4);
        }
        piVar2 = (int *)FUN_004d3e90(*(int *)(*(int *)(param_1 + 0x78) + 0x1c),iVar5);
        piVar2 = FUN_0040ce20(0x5eb2fc,piVar2);
        fVar9 = (float10)(**(code **)(*piVar2 + 0x68))(param_4,param_5);
        local_34 = (double)(fVar9 + (float10)local_34);
        uVar4 = extraout_ECX_01;
      }
    } while (iVar5 < iVar1 + -1);
  }
  iVar1 = *(int *)(param_1 + 0x10);
  if (0 < iVar1) {
    if (iVar1 < 3) {
LAB_0046be9a:
      FUN_0055fb00((double *)&local_1c,local_2c,local_44);
      pdVar6 = local_44;
      puVar8 = &local_1c;
      for (iVar1 = 4; iVar1 != 0; iVar1 = iVar1 + -1) {
        *(undefined4 *)puVar8 = *(undefined4 *)pdVar6;
        pdVar6 = (double *)((int)pdVar6 + 4);
        puVar8 = (undefined8 *)((int)puVar8 + 4);
      }
    }
    else if (iVar1 == 3) {
      FUN_0055fd30((undefined4 *)local_54,param_1,uVar4,0,0,local_34._0_4_,
                   (int)((ulonglong)local_34 >> 0x20));
      FUN_0055fb20((double *)&local_1c,local_54,local_44);
      pdVar6 = local_44;
      puVar8 = &local_1c;
      for (iVar1 = 4; iVar1 != 0; iVar1 = iVar1 + -1) {
        *(undefined4 *)puVar8 = *(undefined4 *)pdVar6;
        pdVar6 = (double *)((int)pdVar6 + 4);
        puVar8 = (undefined8 *)((int)puVar8 + 4);
      }
    }
    else if ((0 < iVar1 + -3) &&
            (((iVar1 == 5 || iVar1 + -4 < 1 || (iVar1 == 9)) ||
             ((0 < iVar1 + -9 &&
              (((iVar1 == 0xc || iVar1 + -10 < 2 || (iVar1 == 0xf)) || (iVar1 == 0x15))))))))
    goto LAB_0046be9a;
  }
  fVar9 = FUN_0055fc40((double *)&local_1c);
  if ((float10)0 != fVar9) {
    switch(*(undefined4 *)(param_1 + 0x10)) {
    case 1:
    case 2:
    case 0xb:
    case 0xc:
    case 0xd:
      FUN_0055fc40((double *)&local_1c);
      fVar9 = FUN_004bd920();
      local_c = (double)(_DAT_005eac40/*ext 20.0*/ * fVar9);
      break;
    case 3:
      local_c = (double)CONCAT44(local_1c._4_4_,(undefined4)local_1c);
      break;
    case 4:
    case 0xe:
      fVar9 = FUN_0055fb40((double *)&local_1c);
      local_c = (double)((fVar9 * (float10)_DAT_005eac50/*dbl 180.0*/) / (float10)3.141592653589793);
      break;
    case 5:
    case 0xf:
      if (*(char *)(param_1 + 0xad) == '\0') goto LAB_0046c101;
      fVar9 = FUN_0055fc40((double *)&local_1c);
      local_c = (double)fVar9;
      break;
    case 6:
      if (*(char *)(param_1 + 0xac) == '\0') goto LAB_0046c101;
      fVar9 = FUN_0055fc40((double *)&local_1c);
      local_c = (double)fVar9;
      break;
    case 7:
      if (*(char *)(param_1 + 0xad) == '\0') goto LAB_0046c101;
      local_c = (double)CONCAT44(local_1c._4_4_,(undefined4)local_1c);
      break;
    case 8:
      if (*(char *)(param_1 + 0xac) == '\0') goto LAB_0046c101;
      fVar9 = FUN_0055fb40((double *)&local_1c);
      local_c = (double)((fVar9 * (float10)_DAT_005eac50/*dbl 180.0*/) / (float10)3.141592653589793);
      break;
    case 9:
    case 10:
    case 0x15:
      if (*(char *)(param_1 + 0xae) == '\0') goto LAB_0046c101;
      fVar9 = FUN_0055fc40((double *)&local_1c);
      local_c = (double)fVar9;
      break;
    case 0x10:
      if (*(char *)(param_1 + 0xad) == '\0') goto LAB_0046c101;
      FUN_0055fc40((double *)&local_1c);
      fVar9 = FUN_004bd920();
      local_c = (double)(_DAT_005eac40/*ext 20.0*/ * fVar9);
      break;
    case 0x11:
      FUN_0055fc40(local_2c);
      fVar9 = FUN_004bd920();
      local_c = (double)(_DAT_005eac40/*ext 20.0*/ * fVar9);
      break;
    case 0x12:
      fVar9 = FUN_0055fb40(local_2c);
      local_c = (double)((fVar9 * (float10)_DAT_005eac50/*dbl 180.0*/) / (float10)3.141592653589793);
      break;
    case 0x13:
      local_c = local_34;
      break;
    case 0x14:
      if (*(char *)(param_1 + 0xac) == '\0') goto LAB_0046c101;
      fVar9 = FUN_0055fc40(local_2c);
      local_c = (double)fVar9 * (double)fVar9;
      FUN_0055fd30((undefined4 *)local_54,param_1,extraout_ECX_02,0,0,
                   *(undefined4 *)(*(int *)(param_1 + 0x78) + 0x38),
                   *(undefined4 *)(*(int *)(param_1 + 0x78) + 0x3c));
      FUN_0055fb20((double *)&local_1c,local_54,local_44);
      fVar9 = FUN_0055fc40(local_44);
      local_c = (double)(((float10)*(double *)(*(int *)(param_1 + 0x78) + 0x40) * (float10)local_c *
                         (float10)*(double *)(*(int *)(*(int *)(param_1 + 0x78) + 0x14) + 0x68)) /
                        fVar9);
      break;
    default:
      local_c = 0.0;
    }
    local_c = local_c * *(double *)(param_1 + 0x18);
  }
LAB_0046c101:
  return (float10)local_c;
}


//==== 0046c110 FUN_0046c110

void __register FUN_0046c110(int param_1)

{
  if ((0 < *(int *)(param_1 + 0x8c)) && (0 < *(int *)(param_1 + 0x90))) {
    (**(code **)(**(int **)(*(int *)(param_1 + 8) + 0x90) + 0xa4))();
    FUN_0049c580(*(int **)(*(int *)(param_1 + 8) + 0x90),*(int *)(param_1 + 200));
    (**(code **)(**(int **)(*(int *)(param_1 + 8) + 0x98) + 0xa0))();
    FUN_004a1cb0(*(int **)(param_1 + 8),param_1 + 0x84);
    (**(code **)(**(int **)(*(int *)(param_1 + 8) + 0x98) + 0xa0))();
  }
  return;
}


//==== 0046c1b0 FUN_0046c1b0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __register FUN_0046c1b0(int param_1)

{
  undefined1 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  undefined4 extraout_ECX;
  undefined1 unaff_DI;
  undefined2 in_FPUControlWord;
  float10 fVar7;
  undefined1 auVar8 [10];
  undefined8 uVar9;
  longlong lVar10;
  short sVar11;
  int local_ac;
  undefined8 *local_98;
  undefined8 local_94;
  undefined2 uStack_8c;
  undefined2 uStack_8a;
  int iStack_88;
  undefined1 *local_80;
  longlong local_7c;
  undefined4 local_74;
  undefined8 *local_70;
  undefined1 local_68 [24];
  undefined4 local_50 [3];
  double local_44;
  double local_3c;
  double local_34;
  double local_2c;
  double local_24;
  int local_18;
  double local_14;
  double local_c;
  
  local_18 = 0;
  local_80 = (undefined1 *)0x0;
  uVar9 = FUN_0040db40(1,local_68,local_50);
  iVar3 = FUN_0040f650((undefined4 *)uVar9,(int)((ulonglong)uVar9 >> 0x20),extraout_ECX,unaff_DI);
  if (iVar3 == 0) {
    if ((*(byte *)(param_1 + 0xa0) & 4) != 0) {
      FUN_004bd920();
      iVar4 = FUN_004bdae0();
      local_70 = (undefined8 *)CONCAT22(local_70._2_2_,in_FPUControlWord);
      local_74 = CONCAT22(local_74._2_2_,in_FPUControlWord) | 0xf00;
      fVar7 = FUN_004bd920();
      local_7c = (longlong)ROUND(fVar7);
      iVar2 = (int)local_7c;
      if (iVar4 <= (int)local_7c) {
        local_98 = (undefined8 *)(iVar4 + -1);
        do {
          local_98 = (undefined8 *)((int)local_98 + 1);
          local_70 = local_98;
          iVar4 = FUN_004bdae0();
          local_70 = (undefined8 *)((int)local_98 + iVar4 * -3);
          auVar8 = FUN_004bd940();
          local_c = (double)(float10)auVar8;
          local_ac = -1;
          do {
            local_ac = local_ac + 1;
            local_70 = local_98;
            auVar8 = FUN_004bd940();
            local_14 = (double)((float10)*(int *)(&DAT_00599f00 + local_ac * 4) * (float10)auVar8);
            if ((*(double *)(param_1 + 0x38) <= local_14) &&
               (local_14 <= *(double *)(param_1 + 0x40))) {
              sVar11 = 0;
              local_7c = (longlong)ROUND(_DAT_005eac70/*ext 6.0 | dbl -2.0*/ + (float10)(int)local_98 / _DAT_005eac60/*ext 3.0 | dbl -2.0*/);
              puVar1 = (&PTR_DAT_00599ec0)[(int)local_7c];
              local_94 = SUB108((float10)*(int *)(&DAT_00599f00 + local_ac * 4) * (float10)local_c,0
                               );
              uStack_8c = (undefined2)
                          ((unkuint10)
                           ((float10)*(int *)(&DAT_00599f00 + local_ac * 4) * (float10)local_c) >>
                          0x40);
              local_70 = &local_94;
              local_74 = 3;
              FUN_004845c0(0x5eac8c/*"%1.0f"*/,(int)&local_74,0,(int *)&local_80);
              FUN_00409150(&local_18,local_80,puVar1,sVar11);
              lVar10 = FUN_0046c740(param_1);
              uVar5 = (**(code **)(**(int **)(param_1 + 8) + 0x254))();
              iVar4 = (int)lVar10 - (uVar5 >> 1);
              if (iVar4 < (int)((*(uint *)(param_1 + 0x24) >> 1) + *(int *)(param_1 + 0x84))) {
                iVar4 = (*(uint *)(param_1 + 0x24) >> 1) + *(int *)(param_1 + 0x84);
              }
              iVar6 = (**(code **)(**(int **)(param_1 + 8) + 0x254))();
              if ((int)(*(int *)(param_1 + 0x8c) - (*(uint *)(param_1 + 0x24) >> 1)) < iVar4 + iVar6
                 ) {
                (**(code **)(**(int **)(param_1 + 8) + 0x254))();
              }
              (**(code **)(**(int **)(param_1 + 8) + 0x244))((short)local_18);
            }
          } while (local_ac < 2);
        } while ((int)local_98 < iVar2);
      }
    }
    if ((*(byte *)(param_1 + 0xa0) & 4) != 0) {
      iVar2 = *(int *)(param_1 + 0x90);
      iVar4 = *(int *)(param_1 + 0x24);
      iStack_88 = *(int *)(param_1 + 0x90) - *(int *)(param_1 + 0x88);
      local_2c = (*(double *)(param_1 + 0x28) - *(double *)(param_1 + 0x30)) / (double)iStack_88;
      local_3c = (double)*(int *)(param_1 + 0x24) * local_2c;
      FUN_004bd920();
      iStack_88 = FUN_004bdae0();
      local_44 = (double)iStack_88;
      iVar6 = 0;
      do {
        iVar6 = iVar6 + 1;
        auVar8 = FUN_004bd940();
        local_24 = (double)((float10)*(int *)(iVar6 * 4 + 0x599eac) * (float10)auVar8);
        if (local_3c <= local_24) break;
      } while (iVar6 < 4);
      lVar10 = (longlong)ROUND(*(double *)(param_1 + 0x28) / local_24);
      uStack_8c = (undefined2)lVar10;
      uStack_8a = (undefined2)((ulonglong)lVar10 >> 0x10);
      iStack_88 = (int)((ulonglong)lVar10 >> 0x20);
      for (local_34 = (double)lVar10 * local_24; *(double *)(param_1 + 0x30) < local_34;
          local_34 = local_34 - local_24) {
        lVar10 = (longlong)ROUND((*(double *)(param_1 + 0x28) - local_34) / local_2c);
        uStack_8c = (undefined2)lVar10;
        uStack_8a = (undefined2)((ulonglong)lVar10 >> 0x10);
        iStack_88 = (int)((ulonglong)lVar10 >> 0x20);
        iVar6 = *(int *)(param_1 + 0x88) + (int)lVar10;
        if (((*(int *)(param_1 + 0x88) + *(int *)(param_1 + 0x24) < iVar6) &&
            (iVar6 < iVar2 - iVar4)) && ((*(byte *)(param_1 + 0xa0) & 8) != 0)) {
          fVar7 = (float10)local_34;
          FUN_004873b0("####0.#####",(int *)&local_80,*(int *)(param_1 + 0x88),SUB104(fVar7,0),
                       (int)((unkuint10)fVar7 >> 0x20),(short)((unkuint10)fVar7 >> 0x40));
          (**(code **)(**(int **)(param_1 + 8) + 0x244))((short)local_80);
        }
      }
    }
  }
  FUN_0040ddc0();
  FUN_00403e80((int *)&local_80);
  FUN_00403e80(&local_18);
  if (iVar3 != 0) {
    FUN_0040def0();
  }
  return;
}


//==== 0046c740 FUN_0046c740

longlong __register FUN_0046c740(int param_1)

{
  int iVar1;
  int iVar2;
  float10 fVar3;
  float10 fVar4;
  float10 fVar5;
  float10 fVar6;
  
  fVar3 = FUN_004bd920();
  fVar4 = FUN_004bd920();
  iVar1 = *(int *)(param_1 + 0x8c);
  iVar2 = *(int *)(param_1 + 0x84);
  fVar5 = FUN_004bd920();
  fVar6 = FUN_004bd920();
  return (longlong)
         ROUND((float10)((iVar1 - iVar2) + -1) *
               ((fVar5 - fVar6) / (float10)(double)(fVar3 - fVar4))) +
         (longlong)*(int *)(param_1 + 0x84);
}


//==== 0046c7e0 FUN_0046c7e0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __register FUN_0046c7e0(int param_1)

{
  double dVar1;
  int iVar2;
  double dVar3;
  int iVar4;
  int iVar5;
  undefined1 auVar6 [10];
  longlong lVar7;
  int local_44;
  double local_24;
  double local_14;
  double local_c;
  
  if ((0 < *(int *)(param_1 + 0x8c)) && (0 < *(int *)(param_1 + 0x90))) {
    FUN_0049cf80(*(int **)(*(int *)(param_1 + 8) + 0x98),*(undefined4 *)(param_1 + 0xd0));
    (**(code **)(**(int **)(param_1 + 8) + 0x210))();
    (**(code **)(**(int **)(*(int *)(param_1 + 8) + 0x90) + 0xa4))();
    FUN_0049c580(*(int **)(*(int *)(param_1 + 8) + 0x90),*(int *)(param_1 + 200));
    FUN_0049ef60(*(int **)(*(int *)(param_1 + 8) + 0x94),*(int *)(param_1 + 0xd4));
    *(undefined1 *)(param_1 + 0x48) = 0;
    iVar5 = *(int *)(param_1 + 0x90);
    iVar2 = *(int *)(param_1 + 0x88);
    FUN_004bd920();
    auVar6 = FUN_004bd940();
    local_24 = (double)(float10)auVar6;
    iVar4 = FUN_004bda90();
    local_c = (double)iVar4 * local_24;
    while (local_c < *(double *)(param_1 + 0x40)) {
      lVar7 = FUN_0046c740(param_1);
      FUN_004d79d0(*(int **)(param_1 + 8),(int)lVar7,*(int *)(param_1 + 0x88));
      FUN_004d7a30(*(int **)(param_1 + 8),(int)lVar7,*(int *)(param_1 + 0x90) + -1);
      iVar4 = iVar4 + 1;
      if (9 < iVar4) {
        iVar4 = 1;
        local_24 = local_24 * _DAT_005eacb0/*dbl 10.0*/;
      }
      local_c = (double)iVar4 * local_24;
    }
    dVar3 = (*(double *)(param_1 + 0x28) - *(double *)(param_1 + 0x30)) / (double)(iVar5 - iVar2);
    iVar4 = *(int *)(param_1 + 0x24);
    FUN_004bd920();
    FUN_004bdae0();
    iVar5 = 0;
    do {
      iVar5 = iVar5 + 1;
      auVar6 = FUN_004bd940();
      dVar1 = (double)((float10)*(int *)(iVar5 * 4 + 0x599eac) * (float10)auVar6);
      if ((double)iVar4 * dVar3 <= dVar1) break;
    } while (iVar5 < 4);
    for (local_14 = (double)(longlong)ROUND(*(double *)(param_1 + 0x28) / dVar1) * dVar1;
        *(double *)(param_1 + 0x30) < local_14; local_14 = local_14 - dVar1) {
      local_44 = (int)(longlong)ROUND((*(double *)(param_1 + 0x28) - local_14) / dVar3);
      local_44 = *(int *)(param_1 + 0x88) + local_44;
      FUN_004d79d0(*(int **)(param_1 + 8),*(int *)(param_1 + 0x84),local_44);
      FUN_004d7a30(*(int **)(param_1 + 8),*(int *)(param_1 + 0x8c) + -1,local_44);
    }
    FUN_0046cad0(param_1);
    FUN_0046c1b0(param_1);
  }
  return;
}


//==== 0046cad0 FUN_0046cad0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __register FUN_0046cad0(int param_1)

{
  int iVar1;
  double dVar2;
  int local_18;
  int iStack_10;
  
  dVar2 = (*(double *)(param_1 + 0x28) - *(double *)(param_1 + 0x30)) /
          (double)(*(int *)(param_1 + 0x90) - *(int *)(param_1 + 0x88));
  if (((0.0 < *(double *)(param_1 + 0x28)) && (*(double *)(param_1 + 0x30) < 0.0)) &&
     ((iVar1 = *(int *)(param_1 + 0x10), iVar1 == 1 ||
      (((iVar1 == 4 || (iVar1 == 0x11)) || (iVar1 == 0x12)))))) {
    FUN_0049c580(*(int **)(*(int *)(param_1 + 8) + 0x90),*(int *)(param_1 + 0xc0));
    (**(code **)(**(int **)(*(int *)(param_1 + 8) + 0x90) + 0xa8))();
    iStack_10 = (int)(longlong)ROUND((*(double *)(param_1 + 0x28) - 0.0) / dVar2);
    iStack_10 = *(int *)(param_1 + 0x88) + iStack_10;
    FUN_004d79d0(*(int **)(param_1 + 8),*(int *)(param_1 + 0x84),iStack_10);
    FUN_004d7a30(*(int **)(param_1 + 8),*(int *)(param_1 + 0x8c) + -1,iStack_10);
    (**(code **)(**(int **)(*(int *)(param_1 + 8) + 0x90) + 0xa8))();
  }
  if (((_DAT_005eacb8/*dbl -3.0*/ < *(double *)(param_1 + 0x28)) &&
      (*(double *)(param_1 + 0x30) < _DAT_005eacb8/*dbl -3.0*/)) &&
     ((*(int *)(param_1 + 0x10) == 1 || (*(int *)(param_1 + 0x10) == 0x11)))) {
    FUN_0049c580(*(int **)(*(int *)(param_1 + 8) + 0x90),*(int *)(param_1 + 0xc4));
    (**(code **)(**(int **)(*(int *)(param_1 + 8) + 0x90) + 0xa8))();
    local_18 = (int)(longlong)ROUND((*(double *)(param_1 + 0x28) - _DAT_005eacb8/*dbl -3.0*/) / dVar2);
    local_18 = *(int *)(param_1 + 0x88) + local_18;
    FUN_004d79d0(*(int **)(param_1 + 8),*(int *)(param_1 + 0x84),local_18);
    FUN_004d7a30(*(int **)(param_1 + 8),*(int *)(param_1 + 0x8c) + -1,local_18);
    (**(code **)(**(int **)(*(int *)(param_1 + 8) + 0x90) + 0xa8))();
  }
  if (((*(int *)(param_1 + 0x10) == 5) || (*(int *)(param_1 + 0x10) == 0xf)) &&
     ((*(double *)(param_1 + 0x70) < *(double *)(param_1 + 0x28) &&
      (*(double *)(param_1 + 0x30) < *(double *)(param_1 + 0x70))))) {
    FUN_0049c580(*(int **)(*(int *)(param_1 + 8) + 0x90),*(int *)(param_1 + 0xcc));
    local_18 = (int)(longlong)
                    ROUND((*(double *)(param_1 + 0x28) - *(double *)(param_1 + 0x70)) / dVar2);
    local_18 = *(int *)(param_1 + 0x88) + local_18;
    FUN_004d79d0(*(int **)(param_1 + 8),*(int *)(param_1 + 0x84),local_18);
    FUN_004d7a30(*(int **)(param_1 + 8),*(int *)(param_1 + 0x8c) + -1,local_18);
  }
  return;
}


//==== 0046cd50 FUN_0046cd50

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __register FUN_0046cd50(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined1 unaff_BL;
  float10 fVar3;
  undefined8 uVar4;
  short sVar6;
  double dVar5;
  int local_48;
  undefined4 local_44;
  undefined *local_40;
  int local_3c;
  int local_38 [2];
  undefined1 local_30 [24];
  undefined4 local_18 [3];
  undefined8 local_c;
  
  local_48 = 0;
  local_38[0] = 0;
  uVar4 = FUN_0040db40(1,local_30,local_18);
  iVar1 = FUN_0040f650((undefined4 *)uVar4,(int)((ulonglong)uVar4 >> 0x20),extraout_ECX,unaff_BL);
  if (iVar1 == 0) {
    iVar2 = *(int *)(*(int *)(DAT_00641ca0 + 0x28) + 0xc);
    *(undefined4 *)(param_1 + 0x38) = *(undefined4 *)(iVar2 + 0x10);
    *(undefined4 *)(param_1 + 0x3c) = *(undefined4 *)(iVar2 + 0x14);
    iVar2 = *(int *)(*(int *)(DAT_00641ca0 + 0x28) + 0xc);
    *(undefined4 *)(param_1 + 0x40) = *(undefined4 *)(iVar2 + 0x18);
    *(undefined4 *)(param_1 + 0x44) = *(undefined4 *)(iVar2 + 0x1c);
    local_c = 1.0;
    *(undefined1 *)(param_1 + 0xaf) = 0;
    switch(*(undefined4 *)(param_1 + 0x10)) {
    case 1:
    case 0xb:
    case 0xc:
    case 0xd:
      iVar2 = *(int *)(*(int *)(DAT_00641ca0 + 0x28) + 0xc);
      *(undefined4 *)(param_1 + 0x28) = *(undefined4 *)(iVar2 + 0x28);
      *(undefined4 *)(param_1 + 0x2c) = *(undefined4 *)(iVar2 + 0x2c);
      iVar2 = *(int *)(*(int *)(DAT_00641ca0 + 0x28) + 0xc);
      *(undefined4 *)(param_1 + 0x30) = *(undefined4 *)(iVar2 + 0x20);
      *(undefined4 *)(param_1 + 0x34) = *(undefined4 *)(iVar2 + 0x24);
      *(undefined8 *)(param_1 + 0x18) = 0x3ff0000000000000;
      local_c = 1.0;
      FUN_00409050((int *)(param_1 + 0x20),0x5eacdc/*"dB"*/);
      break;
    case 2:
    case 0x10:
      iVar2 = *(int *)(*(int *)(DAT_00641ca0 + 0x28) + 0xc);
      *(undefined4 *)(param_1 + 0x28) = *(undefined4 *)(iVar2 + 0x58);
      *(undefined4 *)(param_1 + 0x2c) = *(undefined4 *)(iVar2 + 0x5c);
      iVar2 = *(int *)(*(int *)(DAT_00641ca0 + 0x28) + 0xc);
      *(undefined4 *)(param_1 + 0x30) = *(undefined4 *)(iVar2 + 0x50);
      *(undefined4 *)(param_1 + 0x34) = *(undefined4 *)(iVar2 + 0x54);
      *(undefined8 *)(param_1 + 0x18) = 0x3ff0000000000000;
      local_c = 1.0;
      FUN_00409050((int *)(param_1 + 0x20),0x5eacdc/*"dB"*/);
      break;
    case 3:
    case 0x13:
      *(double *)(param_1 + 0x28) =
           (double)(_DAT_005ead20/*ext 0.001*/ *
                   (float10)*(double *)(*(int *)(*(int *)(DAT_00641ca0 + 0x28) + 0xc) + 0x98));
      *(double *)(param_1 + 0x30) =
           (double)(_DAT_005ead20/*ext 0.001*/ *
                   (float10)*(double *)(*(int *)(*(int *)(DAT_00641ca0 + 0x28) + 0xc) + 0x90));
      *(undefined4 *)(param_1 + 0x18) = DAT_005ead30;
      *(undefined4 *)(param_1 + 0x1c) = DAT_005ead34;
      local_c = (double)CONCAT44(DAT_005ead34,DAT_005ead30);
      FUN_00409050((int *)(param_1 + 0x20),0x5ead44/*"ms"*/);
      break;
    case 4:
    case 0xe:
    case 0x12:
      iVar2 = *(int *)(*(int *)(DAT_00641ca0 + 0x28) + 0xc);
      *(undefined4 *)(param_1 + 0x28) = *(undefined4 *)(iVar2 + 0x48);
      *(undefined4 *)(param_1 + 0x2c) = *(undefined4 *)(iVar2 + 0x4c);
      iVar2 = *(int *)(*(int *)(DAT_00641ca0 + 0x28) + 0xc);
      *(undefined4 *)(param_1 + 0x30) = *(undefined4 *)(iVar2 + 0x40);
      *(undefined4 *)(param_1 + 0x34) = *(undefined4 *)(iVar2 + 0x44);
      *(undefined8 *)(param_1 + 0x18) = 0x3ff0000000000000;
      local_c = 1.0;
      FUN_00409050((int *)(param_1 + 0x20),0x5eaccc/*"deg"*/);
      break;
    case 5:
    case 0xf:
      iVar2 = *(int *)(*(int *)(DAT_00641ca0 + 0x28) + 0xc);
      *(undefined4 *)(param_1 + 0x28) = *(undefined4 *)(iVar2 + 0x68);
      *(undefined4 *)(param_1 + 0x2c) = *(undefined4 *)(iVar2 + 0x6c);
      iVar2 = *(int *)(*(int *)(DAT_00641ca0 + 0x28) + 0xc);
      *(undefined4 *)(param_1 + 0x30) = *(undefined4 *)(iVar2 + 0x60);
      *(undefined4 *)(param_1 + 0x34) = *(undefined4 *)(iVar2 + 100);
      dVar5 = 1.0;
      iVar2 = FUN_00451040(*(int *)(DAT_006415f0 + 0x528));
      fVar3 = FUN_00451d20(*(undefined4 *)(*(int *)(DAT_006415f0 + 0x528) + 0x14),iVar2,
                           extraout_ECX_00,dVar5);
      *(double *)(param_1 + 0x18) = (double)fVar3;
      local_c = *(double *)(param_1 + 0x18);
      fVar3 = FUN_00451fd0(*(int *)(DAT_00641ca0 + 0x2c));
      *(double *)(param_1 + 0x18) = (double)(fVar3 * (float10)*(double *)(param_1 + 0x18));
      FUN_00451410(*(int *)(DAT_006415f0 + 0x528),local_38);
      FUN_00409050((int *)(param_1 + 0x20),local_38[0]);
      local_44 = *(undefined4 *)(param_1 + 0x20);
      local_40 = &DAT_005eacec/*" "*/;
      sVar6 = 0;
      FUN_004098a0(&DAT_005995d0 + *(int *)(DAT_00641ca0 + 0x2c) * 0x15,0,&local_48);
      local_3c = local_48;
      FUN_004093c0((int *)(param_1 + 0x20),(int)&local_44,2,sVar6);
      break;
    case 6:
      iVar2 = *(int *)(*(int *)(DAT_00641ca0 + 0x28) + 0xc);
      *(undefined4 *)(param_1 + 0x28) = *(undefined4 *)(iVar2 + 0x78);
      *(undefined4 *)(param_1 + 0x2c) = *(undefined4 *)(iVar2 + 0x7c);
      iVar2 = *(int *)(*(int *)(DAT_00641ca0 + 0x28) + 0xc);
      *(undefined4 *)(param_1 + 0x30) = *(undefined4 *)(iVar2 + 0x70);
      *(undefined4 *)(param_1 + 0x34) = *(undefined4 *)(iVar2 + 0x74);
      FUN_00409050((int *)(param_1 + 0x20),0x5eacfc/*"ohm"*/);
      *(undefined8 *)(param_1 + 0x18) = 0x3ff0000000000000;
      local_c = 1.0;
      break;
    case 7:
      iVar2 = *(int *)(*(int *)(DAT_00641ca0 + 0x28) + 0xc);
      *(undefined4 *)(param_1 + 0x28) = *(undefined4 *)(iVar2 + 0xa8);
      *(undefined4 *)(param_1 + 0x2c) = *(undefined4 *)(iVar2 + 0xac);
      iVar2 = *(int *)(*(int *)(DAT_00641ca0 + 0x28) + 0xc);
      *(undefined4 *)(param_1 + 0x30) = *(undefined4 *)(iVar2 + 0xa0);
      *(undefined4 *)(param_1 + 0x34) = *(undefined4 *)(iVar2 + 0xa4);
      *(undefined8 *)(param_1 + 0x18) = 0x3ff0000000000000;
      local_c = 1.0;
      FUN_00409050((int *)(param_1 + 0x20),0x5ead0c/*"W"*/);
      break;
    case 8:
      iVar2 = *(int *)(*(int *)(DAT_00641ca0 + 0x28) + 0xc);
      *(undefined4 *)(param_1 + 0x28) = *(undefined4 *)(iVar2 + 0x88);
      *(undefined4 *)(param_1 + 0x2c) = *(undefined4 *)(iVar2 + 0x8c);
      iVar2 = *(int *)(*(int *)(DAT_00641ca0 + 0x28) + 0xc);
      *(undefined4 *)(param_1 + 0x30) = *(undefined4 *)(iVar2 + 0x80);
      *(undefined4 *)(param_1 + 0x34) = *(undefined4 *)(iVar2 + 0x84);
      *(undefined8 *)(param_1 + 0x18) = 0x3ff0000000000000;
      local_c = 1.0;
      FUN_00409050((int *)(param_1 + 0x20),0x5eaccc/*"deg"*/);
      break;
    case 9:
    case 10:
    case 0x15:
      iVar2 = *(int *)(*(int *)(DAT_00641ca0 + 0x28) + 0xc);
      *(undefined4 *)(param_1 + 0x28) = *(undefined4 *)(iVar2 + 0xb8);
      *(undefined4 *)(param_1 + 0x2c) = *(undefined4 *)(iVar2 + 0xbc);
      iVar2 = *(int *)(*(int *)(DAT_00641ca0 + 0x28) + 0xc);
      *(undefined4 *)(param_1 + 0x30) = *(undefined4 *)(iVar2 + 0xb0);
      *(undefined4 *)(param_1 + 0x34) = *(undefined4 *)(iVar2 + 0xb4);
      dVar5 = 1.0;
      iVar2 = FUN_00451040(*(int *)(DAT_006415f0 + 0x550));
      fVar3 = FUN_00451d20(*(undefined4 *)(*(int *)(DAT_006415f0 + 0x550) + 0x14),iVar2,
                           extraout_ECX_01,dVar5);
      *(double *)(param_1 + 0x18) = (double)fVar3;
      local_c = *(double *)(param_1 + 0x18);
      fVar3 = FUN_00451fd0(*(int *)(DAT_00641ca0 + 0x30));
      *(double *)(param_1 + 0x18) = (double)(fVar3 * (float10)*(double *)(param_1 + 0x18));
      FUN_00451410(*(int *)(DAT_006415f0 + 0x550),local_38);
      FUN_00409050((int *)(param_1 + 0x20),local_38[0]);
      local_44 = *(undefined4 *)(param_1 + 0x20);
      local_40 = &DAT_005eacec/*" "*/;
      sVar6 = 0;
      FUN_004098a0(&DAT_005995d0 + *(int *)(DAT_00641ca0 + 0x30) * 0x15,0,&local_48);
      local_3c = local_48;
      FUN_004093c0((int *)(param_1 + 0x20),(int)&local_44,2,sVar6);
      break;
    case 0x11:
      iVar2 = *(int *)(*(int *)(DAT_00641ca0 + 0x28) + 0xc);
      *(undefined4 *)(param_1 + 0x28) = *(undefined4 *)(iVar2 + 0x38);
      *(undefined4 *)(param_1 + 0x2c) = *(undefined4 *)(iVar2 + 0x3c);
      iVar2 = *(int *)(*(int *)(DAT_00641ca0 + 0x28) + 0xc);
      *(undefined4 *)(param_1 + 0x30) = *(undefined4 *)(iVar2 + 0x30);
      *(undefined4 *)(param_1 + 0x34) = *(undefined4 *)(iVar2 + 0x34);
      *(undefined8 *)(param_1 + 0x18) = 0x3ff0000000000000;
      local_c = 1.0;
      FUN_00409050((int *)(param_1 + 0x20),0x5eacdc/*"dB"*/);
      break;
    case 0x14:
      iVar2 = *(int *)(*(int *)(DAT_00641ca0 + 0x28) + 0xc);
      *(undefined4 *)(param_1 + 0x28) = *(undefined4 *)(iVar2 + 0xa8);
      *(undefined4 *)(param_1 + 0x2c) = *(undefined4 *)(iVar2 + 0xac);
      iVar2 = *(int *)(*(int *)(DAT_00641ca0 + 0x28) + 0xc);
      *(undefined4 *)(param_1 + 0x30) = *(undefined4 *)(iVar2 + 0xa0);
      *(undefined4 *)(param_1 + 0x34) = *(undefined4 *)(iVar2 + 0xa4);
      *(undefined8 *)(param_1 + 0x18) = 0x3ff0000000000000;
      local_c = 1.0;
      FUN_00409050((int *)(param_1 + 0x20),0x5ead1c/*"VA"*/);
    }
    *(double *)(param_1 + 0x28) = local_c * *(double *)(param_1 + 0x28);
    *(double *)(param_1 + 0x30) = local_c * *(double *)(param_1 + 0x30);
  }
  FUN_0040ddc0();
  FUN_00403e80(&local_48);
  FUN_00403e80(local_38);
  if (iVar1 != 0) {
    FUN_0040def0();
  }
  return;
}


//==== 0046d2c0 FUN_0046d2c0

void __register FUN_0046d2c0(int param_1,undefined4 param_2)

{
  *(undefined1 *)(param_1 + 0x48) = 0;
  *(undefined4 *)(param_1 + 0x10) = param_2;
  FUN_0046cd50(param_1);
  return;
}


//==== 0046d2d0 FUN_0046d2d0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __register FUN_0046d2d0(int param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined *puVar4;
  
  uVar1 = *param_3;
  uVar2 = param_3[1];
  *(undefined4 *)(param_1 + 0x78) = param_2;
  iVar3 = *(int *)(*(int *)(param_1 + 0x78) + 0x14);
  *(undefined2 *)(param_1 + 0xac) = *(undefined2 *)(iVar3 + 0x18);
  *(undefined1 *)(param_1 + 0xae) = *(undefined1 *)(iVar3 + 0x1a);
  if (*(int *)(param_1 + 0x10) == 5) {
    *(double *)(param_1 + 0x70) =
         (double)(((float10)*(double *)(*(int *)(*(int *)(param_1 + 0x78) + 0x14) + 0x90) /
                  _DAT_005ead50/*ext 1.4142135623731*/) * (float10)*(double *)(param_1 + 0x18));
  }
  else if (*(int *)(param_1 + 0x10) == 0xf) {
    *(double *)(param_1 + 0x70) =
         (double)(((float10)*(double *)
                             (*(int *)(*(int *)(*(int *)(param_1 + 0x78) + 0x10) + 300) + 0x40) /
                  _DAT_005ead50/*ext 1.4142135623731*/) * (float10)*(double *)(param_1 + 0x18));
  }
  *(undefined4 *)(param_1 + 0x98) = uVar1;
  *(undefined4 *)(param_1 + 0x9c) = uVar2;
  puVar4 = FUN_00566850(*(int *)(*(int *)(*(int *)(param_1 + 0x78) + 0x10) + 0x18));
  *(undefined **)(param_1 + 0x7c) = puVar4;
  FUN_0046b900(param_1);
  return;
}


//==== 0046d380 FUN_0046d380

void __register FUN_0046d380(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x80) = param_2;
  return;
}


//==== 0046d390 FUN_0046d390

void __register FUN_0046d390(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x94) = param_2;
  return;
}


//==== 0046d3b0 FUN_0046d3b0

void __register FUN_0046d3b0(int param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  uVar1 = FUN_0049fce0(*(int *)(*(int *)(param_1 + 8) + 0x94));
  *(uint *)(param_1 + 0x24) = (uVar1 ^ (int)uVar1 >> 0x1f) - ((int)uVar1 >> 0x1f);
  if ((*(byte *)(param_1 + 0xa0) & 8) == 0) {
    *(undefined4 *)(param_1 + 0xa4) = 0;
  }
  else {
    iVar2 = (**(code **)(**(int **)(param_1 + 8) + 0x254))();
    *(int *)(param_1 + 0xa4) = iVar2 + 5;
  }
  if ((*(byte *)(param_1 + 0xa0) & 4) == 0) {
    *(undefined4 *)(param_1 + 0xa8) = 0;
  }
  else {
    *(int *)(param_1 + 0xa8) = *(int *)(param_1 + 0x24) + 2;
  }
  puVar3 = (undefined4 *)(param_1 + 0xb0);
  puVar4 = (undefined4 *)(param_1 + 0x84);
  for (iVar2 = 4; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar4 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  *(int *)(param_1 + 0x84) = *(int *)(param_1 + 0xb0) + *(int *)(param_1 + 0xa4);
  *(int *)(param_1 + 0x90) = *(int *)(param_1 + 0xbc) - *(int *)(param_1 + 0xa8);
  (**(code **)(**(int **)(param_1 + 4) + 0xa8))();
  (**(code **)(**(int **)(param_1 + 4) + 0xb4))();
  return;
}


//==== 0046d490 FUN_0046d490

void __register FUN_0046d490(int param_1)

{
  (**(code **)(**(int **)(param_1 + 0xc) + 0x1fc))(param_1 + 0xb0);
  return;
}


//==== 0046d4e0 FUN_0046d4e0

float10 __register FUN_0046d4e0(void)

{
  float10 fVar1;
  float10 fVar2;
  undefined4 in_stack_00000004;
  undefined4 in_stack_00000008;
  
  if ((double)CONCAT44(in_stack_00000008,in_stack_00000004) <= 0.0) {
    in_stack_00000004 = DAT_005eaf50;
    in_stack_00000008 = DAT_005eaf54;
  }
  fVar1 = FUN_004bd920();
  fVar2 = FUN_004bd920();
  return (float10)(double)(fVar2 / (fVar1 * (float10)(double)CONCAT44(in_stack_00000008,
                                                                      in_stack_00000004)));
}


//==== 0046d570 TFilter_RaisedCosine_v3

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __register TFilter_RaisedCosine_v3(undefined4 param_1,undefined4 *param_2)

{
  double dVar1;
  int iVar2;
  double *pdVar3;
  float10 fVar4;
  undefined1 auVar5 [10];
  double adStack_14 [2];
  
  fVar4 = FUN_0046d4e0();
  dVar1 = (double)fVar4;
  if ((dVar1 < _DAT_005eaf70/*dbl -1.0*/) || (1.0 < dVar1)) {
    adStack_14[0] = 1.0;
    adStack_14[1] = 0.0;
  }
  else {
    fcos((float10)3.141592653589793 * (float10)dVar1);
    auVar5 = FUN_004bd940();
    adStack_14[0] = (double)(float10)auVar5;
    adStack_14[1] = 0.0;
  }
  pdVar3 = adStack_14;
  for (iVar2 = 4; iVar2 != 0; iVar2 = iVar2 + -1) {
    *param_2 = *(undefined4 *)pdVar3;
    pdVar3 = (double *)((int)pdVar3 + 4);
    param_2 = param_2 + 1;
  }
  return;
}


//==== 0046d630 TFilter_RaisedCosine_v4

float10 __register TFilter_RaisedCosine_v4(void)

{
  return (float10)0.0;
}


//==== 0046d650 TFilter_RaisedCosine_v8

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __register TFilter_RaisedCosine_v8(int param_1)

{
  undefined1 auVar1 [10];
  
  auVar1 = FUN_004bd940();
  *(double *)(param_1 + 0x18) = (double)(float10)auVar1;
  *(undefined4 *)(param_1 + 200) = 1;
  *(undefined8 *)(param_1 + 0x70) = 0x3ff0000000000000;
  *(undefined4 *)(param_1 + 0xcc) = 1;
  return;
}


//==== 0046d6b0 TFilter_RaisedCosine_v6

void __register TFilter_RaisedCosine_v6(int param_1,int *param_2)

{
  float10 fStack_5c;
  float10 fStack_4c;
  float10 fStack_3c;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  uint uStack_20;
  undefined4 uStack_1c;
  float10 *pfStack_18;
  undefined4 uStack_14;
  float10 *pfStack_10;
  undefined4 uStack_c;
  float10 *pfStack_8;
  
  uStack_20 = (uint)(*(char *)(param_1 + 4) != '\0');
  uStack_28 = *(undefined4 *)(param_1 + 8);
  uStack_2c = 0;
  uStack_24 = 0;
  fStack_3c = (float10)*(double *)(param_1 + 0xd8);
  pfStack_18 = &fStack_3c;
  uStack_1c = 3;
  fStack_4c = (float10)*(double *)(param_1 + 0xe0);
  pfStack_10 = &fStack_4c;
  uStack_14 = 3;
  fStack_5c = (float10)*(double *)(param_1 + 0xd0);
  pfStack_8 = &fStack_5c;
  uStack_c = 3;
  FUN_004845c0(0x5eafac/*"%d;%d;%e;%e;%e"*/,(int)&uStack_2c,4,param_2);
  return;
}


//==== 0046d740 TFilter_RaisedCosine_v7

void __register TFilter_RaisedCosine_v7(int param_1,byte *param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  undefined4 extraout_ECX;
  byte *pbVar5;
  undefined1 unaff_DI;
  float10 fVar6;
  undefined8 uVar7;
  uint auStack_34 [2];
  undefined1 auStack_2c [24];
  undefined4 auStack_14 [3];
  byte *pbStack_8;
  
  pbStack_8 = param_2;
  FUN_00409020((int)param_2);
  auStack_34[0] = 0;
  uVar7 = FUN_0040db40(1,auStack_2c,auStack_14);
  iVar1 = FUN_0040f650((undefined4 *)uVar7,(int)((ulonglong)uVar7 >> 0x20),extraout_ECX,unaff_DI);
  if (iVar1 == 0) {
    piVar2 = FUN_0040cf30((int *)&TStringList_VMT,1);
    pbVar5 = pbStack_8;
    if (pbStack_8 == (byte *)0x0) {
      pbVar5 = &DAT_006402e0;
    }
    iVar3 = FUN_0047a400((undefined4 *)&DAT_005eafe0,(undefined4 *)&DAT_005eafc0,pbVar5);
    if (4 < iVar3) {
      (**(code **)(*piVar2 + 0x78))();
      uVar4 = FUN_00483150(auStack_34[0]);
      FUN_0046df50(param_1,uVar4);
      (**(code **)(*piVar2 + 0x78))();
      uVar4 = FUN_00483150(auStack_34[0]);
      if (uVar4 == 0) {
        FUN_0046df40(param_1,'\0');
      }
      else {
        FUN_0046df40(param_1,'\x01');
      }
      (**(code **)(*piVar2 + 0x78))();
      fVar6 = FUN_00450840(auStack_34[0]);
      *(double *)(param_1 + 0xd8) = (double)fVar6;
      (**(code **)(*piVar2 + 0x78))();
      fVar6 = FUN_00450840(auStack_34[0]);
      *(double *)(param_1 + 0xe0) = (double)fVar6;
      (**(code **)(*piVar2 + 0x78))();
      fVar6 = FUN_00450840(auStack_34[0]);
      *(double *)(param_1 + 0xd0) = (double)fVar6;
    }
    FUN_0040d020(piVar2);
  }
  FUN_0040ddc0();
  FUN_00403e80((int *)auStack_34);
  FUN_00403e80((int *)&pbStack_8);
  if (iVar1 != 0) {
    FUN_0040def0();
  }
  return;
}


//==== 0046d890 TFilter_RaisedCosine_v5

void __register TFilter_RaisedCosine_v5(int param_1,int *param_2)

{
  float10 fStack_4c;
  float10 fStack_3c;
  float10 fStack_2c;
  undefined4 uStack_1c;
  float10 *pfStack_18;
  undefined4 uStack_14;
  float10 *pfStack_10;
  undefined4 uStack_c;
  float10 *pfStack_8;
  
  fStack_2c = (float10)*(double *)(param_1 + 0xd8);
  pfStack_18 = &fStack_2c;
  uStack_1c = 3;
  fStack_3c = (float10)*(double *)(param_1 + 0xe0);
  pfStack_10 = &fStack_3c;
  uStack_14 = 3;
  fStack_4c = (float10)*(double *)(param_1 + 0xd0);
  pfStack_8 = &fStack_4c;
  uStack_c = 3;
  FUN_004845c0(0x5eb00c/*"fc=%1.2f Hz, BW=%1.2f oct, Gain=%1.2f dB"*/,(int)&uStack_1c,2,param_2);
  return;
}


//==== 0046d8f0 TFilter_RaisedCosine_v9

int * __register TFilter_RaisedCosine_v9(int *param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int *piVar2;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined8 uVar3;
  undefined1 in_stack_ffffffa0;
  undefined1 local_5c [24];
  undefined4 local_44 [4];
  undefined1 local_34 [24];
  undefined4 local_1c [3];
  int *local_10;
  int local_c;
  undefined4 local_8;
  
  local_10 = param_1;
  local_c = param_2;
  local_8 = param_3;
  if (param_2 == 1) {
    local_10 = (int *)(*(code *)param_1[0xd])();
  }
  if (local_10 != (int *)0x0) {
    uVar3 = FUN_0040db40(1,local_34,local_1c);
    iVar1 = FUN_0040f650((undefined4 *)uVar3,(int)((ulonglong)uVar3 >> 0x20),extraout_ECX,
                         in_stack_ffffffa0);
    if (iVar1 == 0) {
      TFilterBase_v9(local_10,0,local_8);
      FUN_0046df60((int)local_10,7);
      local_10[0x34] = DAT_005eb038;
      local_10[0x35] = DAT_005eb03c;
      local_10[0x36] = DAT_005eb040;
      local_10[0x37] = DAT_005eb044;
      local_10[0x38] = DAT_005eb048;
      local_10[0x39] = DAT_005eb04c;
      piVar2 = FUN_0046e200((int *)&TFilterParam_VMT,1,(int)(local_10 + 0x36),0x5eb074/*"Hz"*/,0x5eb05c/*"Center freq"*/);
      FUN_004745a0((int *)local_10[4],(int)piVar2);
      piVar2 = FUN_0046e200((int *)&TFilterParam_VMT,1,(int)(local_10 + 0x38),0x5eb09c/*"oct"*/,0x5eb084/*"Bandwidth"*/);
      FUN_004745a0((int *)local_10[4],(int)piVar2);
      piVar2 = FUN_0046e200((int *)&TFilterParam_VMT,1,(int)(local_10 + 0x34),0x5eb0c0/*"dB"*/,0x5eb0ac/*"Gain"*/);
      FUN_004745a0((int *)local_10[4],(int)piVar2);
      if ((local_10 != (int *)0x0) && (local_c != 0)) {
        (**(code **)(*local_10 + 0x44))();
      }
    }
    FUN_0040ddc0();
    if (iVar1 != 0) {
      uVar3 = FUN_0040db40(1,local_5c,local_44);
      iVar1 = FUN_0040f650((undefined4 *)uVar3,(int)((ulonglong)uVar3 >> 0x20),extraout_ECX_00,
                           in_stack_ffffffa0);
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


//==== 0046dab0 TFilter_StaticGain_v8

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __register TFilter_StaticGain_v8(int param_1)

{
  undefined1 auVar1 [10];
  
  auVar1 = FUN_004bd940();
  *(double *)(param_1 + 0x18) = (double)(float10)auVar1;
  *(undefined4 *)(param_1 + 200) = 1;
  *(undefined8 *)(param_1 + 0x70) = 0x3ff0000000000000;
  *(undefined4 *)(param_1 + 0xcc) = 1;
  return;
}


//==== 0046db10 TFilter_StaticGain_v6

void __register TFilter_StaticGain_v6(int param_1,int *param_2)

{
  float10 fStack_2c;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  uint uStack_10;
  undefined4 uStack_c;
  float10 *pfStack_8;
  
  uStack_10 = (uint)(*(char *)(param_1 + 4) != '\0');
  uStack_18 = *(undefined4 *)(param_1 + 8);
  uStack_1c = 0;
  uStack_14 = 0;
  fStack_2c = (float10)*(double *)(param_1 + 0xd0);
  pfStack_8 = &fStack_2c;
  uStack_c = 3;
  FUN_004845c0(0x5eb1c4/*"%d;%d;%e"*/,(int)&uStack_1c,2,param_2);
  return;
}


//==== 0046db70 TFilter_StaticGain_v7

void __register TFilter_StaticGain_v7(int param_1,byte *param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  undefined4 extraout_ECX;
  byte *pbVar5;
  undefined1 unaff_DI;
  float10 fVar6;
  undefined8 uVar7;
  uint auStack_34 [2];
  undefined1 auStack_2c [24];
  undefined4 auStack_14 [3];
  byte *pbStack_8;
  
  pbStack_8 = param_2;
  FUN_00409020((int)param_2);
  auStack_34[0] = 0;
  uVar7 = FUN_0040db40(1,auStack_2c,auStack_14);
  iVar1 = FUN_0040f650((undefined4 *)uVar7,(int)((ulonglong)uVar7 >> 0x20),extraout_ECX,unaff_DI);
  if (iVar1 == 0) {
    piVar2 = FUN_0040cf30((int *)&TStringList_VMT,1);
    pbVar5 = pbStack_8;
    if (pbStack_8 == (byte *)0x0) {
      pbVar5 = &DAT_006402e0;
    }
    iVar3 = FUN_0047a400((undefined4 *)&DAT_005eb1f0,(undefined4 *)&DAT_005eb1d0,pbVar5);
    if (2 < iVar3) {
      (**(code **)(*piVar2 + 0x78))();
      uVar4 = FUN_00483150(auStack_34[0]);
      FUN_0046df50(param_1,uVar4);
      (**(code **)(*piVar2 + 0x78))();
      uVar4 = FUN_00483150(auStack_34[0]);
      if (uVar4 == 0) {
        FUN_0046df40(param_1,'\0');
      }
      else {
        FUN_0046df40(param_1,'\x01');
      }
      (**(code **)(*piVar2 + 0x78))();
      fVar6 = FUN_00450840(auStack_34[0]);
      *(double *)(param_1 + 0xd0) = (double)fVar6;
    }
    FUN_0040d020(piVar2);
  }
  FUN_0040ddc0();
  FUN_00403e80((int *)auStack_34);
  FUN_00403e80((int *)&pbStack_8);
  if (iVar1 != 0) {
    FUN_0040def0();
  }
  return;
}


//==== 0046dc80 TFilter_StaticGain_v5

void __register TFilter_StaticGain_v5(int param_1,int *param_2)

{
  float10 fStack_1c;
  undefined4 uStack_c;
  float10 *pfStack_8;
  
  fStack_1c = (float10)*(double *)(param_1 + 0xd0);
  pfStack_8 = &fStack_1c;
  uStack_c = 3;
  FUN_004845c0(0x5eb21c/*"Gain=%1.2f dB"*/,(int)&uStack_c,0,param_2);
  return;
}


//==== 0046dcc0 TFilter_StaticGain_v9

int * __register TFilter_StaticGain_v9(int *param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int *piVar2;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined8 uVar3;
  undefined1 in_stack_ffffffa0;
  undefined1 local_5c [24];
  undefined4 local_44 [4];
  undefined1 local_34 [24];
  undefined4 local_1c [3];
  int *local_10;
  int local_c;
  undefined4 local_8;
  
  local_10 = param_1;
  local_c = param_2;
  local_8 = param_3;
  if (param_2 == 1) {
    local_10 = (int *)(*(code *)param_1[0xd])();
  }
  if (local_10 != (int *)0x0) {
    uVar3 = FUN_0040db40(1,local_34,local_1c);
    iVar1 = FUN_0040f650((undefined4 *)uVar3,(int)((ulonglong)uVar3 >> 0x20),extraout_ECX,
                         in_stack_ffffffa0);
    if (iVar1 == 0) {
      TFilterBase_v9(local_10,0,local_8);
      FUN_0046df60((int)local_10,6);
      local_10[0x34] = 0;
      local_10[0x35] = 0;
      piVar2 = FUN_0046e200((int *)&TFilterParam_VMT,1,(int)(local_10 + 0x34),0x5eb24c/*"dB"*/,0x5eb238/*"Gain"*/);
      FUN_004745a0((int *)local_10[4],(int)piVar2);
      if ((local_10 != (int *)0x0) && (local_c != 0)) {
        (**(code **)(*local_10 + 0x44))();
      }
    }
    FUN_0040ddc0();
    if (iVar1 != 0) {
      uVar3 = FUN_0040db40(1,local_5c,local_44);
      iVar1 = FUN_0040f650((undefined4 *)uVar3,(int)((ulonglong)uVar3 >> 0x20),extraout_ECX_00,
                           in_stack_ffffffa0);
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


//==== 0046dde0 FUN_0046dde0

int * __register FUN_0046dde0(int param_1,int param_2)

{
  int *piVar1;
  int *unaff_ESI;
  undefined1 local_8 [4];
  
  if (-1 < param_1) {
    if (param_1 == 0) {
      piVar1 = (int *)(*(code *)PTR_TFilter_Lowpass_v9_005ebcb4)();
      return piVar1;
    }
    if (param_1 == 1) {
      piVar1 = (int *)(*(code *)PTR_TFilter_Highpass_v9_005eb80c)();
      return piVar1;
    }
    if (param_1 == 2) {
      piVar1 = (int *)(*(code *)PTR_TFilter_Allpass_v9_005eb638)();
      return piVar1;
    }
    if (param_1 == 3) {
      piVar1 = (int *)(*(code *)PTR_TFilter_LinkwitzTransform_v9_005ebac4)();
      return piVar1;
    }
    if (param_1 == 4) {
      piVar1 = (int *)(*(code *)PTR_TFilter_ParametricEQ_v9_005ea45c)();
      return piVar1;
    }
    if (param_1 == 5) {
      piVar1 = (int *)(*(code *)PTR_TFilter_PeakHighpass_v9_005ea258)();
      return piVar1;
    }
    if (param_1 == 6) {
      piVar1 = (int *)(*(code *)PTR_TFilter_StaticGain_v9_005eb178)();
      return piVar1;
    }
    if (param_1 == 7) {
      piVar1 = (int *)(*(code *)PTR_TFilter_RaisedCosine_v9_005eaf30)();
      return piVar1;
    }
  }
  piVar1 = FUN_0048b0c0((int *)&DAT_005ec894,1,0x5eb474/*"Filter class not found!"*/);
  FUN_0040dcd0(piVar1,0x46df17,local_8 + 4);
  return unaff_ESI;
}


//==== 0046df40 FUN_0046df40

void __register FUN_0046df40(int param_1,char param_2)

{
  if (*(char *)(param_1 + 4) != param_2) {
    *(char *)(param_1 + 4) = param_2;
  }
  return;
}


//==== 0046df50 FUN_0046df50

void __register FUN_0046df50(int param_1,int param_2)

{
  if (*(int *)(param_1 + 8) != param_2) {
    *(int *)(param_1 + 8) = param_2;
  }
  return;
}


//==== 0046df60 FUN_0046df60

void __register FUN_0046df60(int param_1,int param_2)

{
  if (*(int *)(param_1 + 0xc) != param_2) {
    *(int *)(param_1 + 0xc) = param_2;
  }
  return;
}


//==== 0046df70 TFilter_PeakHighpass_v3

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __register
TFilter_PeakHighpass_v3(int param_1,double *param_2,undefined4 param_3,double param_4)

{
  double dVar1;
  
  dVar1 = (double)(_DAT_005eb490/*ext 2.0*/ * (float10)3.141592653589793 * (float10)param_4);
  FUN_004564b0(param_1 + 0x18,param_2,param_3,SUB84(dVar1,0),(int)((ulonglong)dVar1 >> 0x20));
  return;
}


//==== 0046dfa0 TFilter_PeakHighpass_v4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 __register
TFilter_PeakHighpass_v4(int param_1,undefined4 param_2,undefined4 param_3,double param_4)

{
  double dVar1;
  undefined4 extraout_ECX;
  float10 fVar2;
  double adStack_3c [2];
  double dStack_2c;
  double dStack_1c;
  undefined8 uStack_14;
  
  uStack_14 = (double)CONCAT44(DAT_005eb4a4,DAT_005eb4a0);
  dStack_1c = uStack_14 + param_4;
  uStack_14 = dStack_1c - param_4;
  dVar1 = (uStack_14 + param_4) * _DAT_005eb4a8/*dbl 2.0*/ * 3.141592653589793;
  FUN_004564b0(param_1 + 0x18,adStack_3c,param_3,SUB84(dVar1,0),(int)((ulonglong)dVar1 >> 0x20));
  fVar2 = FUN_0055fb40(adStack_3c);
  dStack_2c = (double)fVar2;
  dVar1 = (param_4 - uStack_14) * _DAT_005eb4a8/*dbl 2.0*/ * 3.141592653589793;
  FUN_004564b0(param_1 + 0x18,adStack_3c,extraout_ECX,SUB84(dVar1,0),(int)((ulonglong)dVar1 >> 0x20)
              );
  fVar2 = FUN_0055fb40(adStack_3c);
  dVar1 = (double)fVar2;
  if (3.141592653589793 < ABS(dStack_2c - dVar1)) {
    if (3.141592653589793 < dStack_2c - dVar1) {
      dStack_2c = (double)((float10)dStack_2c - _DAT_005eb490/*ext 2.0*/ * (float10)3.141592653589793);
    }
    if (dStack_2c - dVar1 < 3.141592653589793) {
      dStack_2c = (double)(_DAT_005eb490/*ext 2.0*/ * (float10)3.141592653589793 + (float10)dStack_2c);
    }
  }
  return (float10)((dVar1 - dStack_2c) /
                  (uStack_14 * _DAT_005eb4a8/*dbl 2.0*/ * _DAT_005eb4a8/*dbl 2.0*/ * 3.141592653589793));
}


//==== 0046e0b0 TFilterBase_v5

void __register TFilterBase_v5(undefined4 param_1,int *param_2)

{
  FUN_00409050(param_2,0x5eb4bc/*"(No description)"*/);
  return;
}


//==== 0046e0c0 TFilterBase_v6

void __register TFilterBase_v6(undefined4 param_1,int *param_2)

{
  FUN_00409050(param_2,0);
  return;
}


//==== 0046e0d0 TFilterBase_v9

int * __register TFilterBase_v9(int *param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int *piVar2;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined8 uVar3;
  undefined1 in_stack_ffffffa0;
  undefined1 local_5c [24];
  undefined4 local_44 [4];
  undefined1 local_34 [24];
  undefined4 local_1c [3];
  int *local_10;
  int local_c;
  undefined4 local_8;
  
  local_10 = param_1;
  local_c = param_2;
  local_8 = param_3;
  if (param_2 == 1) {
    local_10 = (int *)(*(code *)param_1[0xd])();
  }
  if (local_10 != (int *)0x0) {
    uVar3 = FUN_0040db40(1,local_34,local_1c);
    iVar1 = FUN_0040f650((undefined4 *)uVar3,(int)((ulonglong)uVar3 >> 0x20),extraout_ECX,
                         in_stack_ffffffa0);
    if (iVar1 == 0) {
      FUN_0046df40((int)local_10,'\x01');
      piVar2 = FUN_004742c0((int *)&TList_VMT,1);
      local_10[4] = (int)piVar2;
      piVar2 = FUN_0040cf30((int *)&TStringList_VMT,1);
      local_10[5] = (int)piVar2;
      if ((local_10 != (int *)0x0) && (local_c != 0)) {
        (**(code **)(*local_10 + 0x44))();
      }
    }
    FUN_0040ddc0();
    if (iVar1 != 0) {
      uVar3 = FUN_0040db40(1,local_5c,local_44);
      iVar1 = FUN_0040f650((undefined4 *)uVar3,(int)((ulonglong)uVar3 >> 0x20),extraout_ECX_00,
                           in_stack_ffffffa0);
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


//==== 0046e200 FUN_0046e200

int * __register FUN_0046e200(int *param_1,int param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  int iVar2;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined8 uVar3;
  undefined1 in_stack_ffffffa0;
  undefined1 local_5c [24];
  undefined4 local_44 [4];
  undefined1 local_34 [24];
  undefined4 local_1c [3];
  int *local_10;
  int local_c;
  int local_8;
  
  local_10 = param_1;
  local_c = param_2;
  local_8 = param_3;
  FUN_00409020(param_5);
  FUN_00409020(param_4);
  if (local_c == 1) {
    local_10 = (int *)(*(code *)local_10[0xd])();
  }
  if (local_10 != (int *)0x0) {
    uVar3 = FUN_0040db40(1,local_34,local_1c);
    iVar1 = FUN_0040f650((undefined4 *)uVar3,(int)((ulonglong)uVar3 >> 0x20),extraout_ECX,
                         in_stack_ffffffa0);
    if (iVar1 == 0) {
      uVar3 = FUN_0040db40(1,local_5c,local_44);
      iVar2 = FUN_0040f650((undefined4 *)uVar3,(int)((ulonglong)uVar3 >> 0x20),extraout_ECX_00,
                           (char)iVar1);
      if (iVar2 == 0) {
        local_10[1] = local_8;
        FUN_00409050(local_10 + 2,param_5);
        FUN_00409050(local_10 + 3,param_4);
      }
      FUN_0040ddc0();
      FUN_00403e80(&param_5);
      FUN_00403e80(&param_4);
      if (iVar2 != 0) {
        FUN_0040def0();
      }
      if ((local_10 != (int *)0x0) && (local_c != 0)) {
        (**(code **)(*local_10 + 0x44))();
      }
    }
    FUN_0040ddc0();
    if (iVar1 != 0) {
      uVar3 = FUN_0040db40(1,local_5c,local_44);
      iVar1 = FUN_0040f650((undefined4 *)uVar3,(int)((ulonglong)uVar3 >> 0x20),extraout_ECX_01,
                           in_stack_ffffffa0);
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


//==== 0046e350 TFilter_Allpass_v8

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __register TFilter_Allpass_v8(int param_1)

{
  double dVar1;
  
  if ((0.0 < *(double *)(param_1 + 0xd8)) && (0.0 < *(double *)(param_1 + 0xe0))) {
    if (*(double *)(param_1 + 0xd0) == 1.0) {
      dVar1 = ram0x005eb650 / *(double *)(param_1 + 0xd8);
      *(double *)(param_1 + 0x20) = _DAT_005eb658/*dbl -1.0*/ / dVar1;
      *(undefined8 *)(param_1 + 0x18) = 0x3ff0000000000000;
      *(undefined4 *)(param_1 + 200) = 1;
      *(double *)(param_1 + 0x78) = 1.0 / dVar1;
      *(undefined8 *)(param_1 + 0x70) = 0x3ff0000000000000;
      *(undefined4 *)(param_1 + 0xcc) = 1;
    }
    else {
      dVar1 = ram0x005eb650 / *(double *)(param_1 + 0xd8);
      *(undefined8 *)(param_1 + 0x28) = 0x3ff0000000000000;
      *(double *)(param_1 + 0x20) = -dVar1 / *(double *)(param_1 + 0xe0);
      *(double *)(param_1 + 0x18) = dVar1 * dVar1;
      *(undefined4 *)(param_1 + 200) = 2;
      *(undefined8 *)(param_1 + 0x80) = 0x3ff0000000000000;
      *(double *)(param_1 + 0x78) = dVar1 / *(double *)(param_1 + 0xe0);
      *(double *)(param_1 + 0x70) = dVar1 * dVar1;
      *(undefined4 *)(param_1 + 0xcc) = 2;
    }
  }
  return;
}


//==== 0046e450 TFilter_Allpass_v6

void __register TFilter_Allpass_v6(int param_1,int *param_2)

{
  float10 fStack_5c;
  float10 fStack_4c;
  float10 fStack_3c;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  uint uStack_20;
  undefined4 uStack_1c;
  float10 *pfStack_18;
  undefined4 uStack_14;
  float10 *pfStack_10;
  undefined4 uStack_c;
  float10 *pfStack_8;
  
  uStack_20 = (uint)(*(char *)(param_1 + 4) != '\0');
  uStack_28 = *(undefined4 *)(param_1 + 8);
  uStack_2c = 0;
  uStack_24 = 0;
  fStack_3c = (float10)*(double *)(param_1 + 0xd0);
  pfStack_18 = &fStack_3c;
  uStack_1c = 3;
  fStack_4c = (float10)*(double *)(param_1 + 0xd8);
  pfStack_10 = &fStack_4c;
  uStack_14 = 3;
  fStack_5c = (float10)*(double *)(param_1 + 0xe0);
  pfStack_8 = &fStack_5c;
  uStack_c = 3;
  FUN_004845c0(0x5eb66c/*"%d;%d;%d;%e;%e"*/,(int)&uStack_2c,4,param_2);
  return;
}


//==== 0046e4e0 TFilter_Allpass_v7

void __register TFilter_Allpass_v7(int param_1,undefined1 *param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  undefined4 extraout_ECX;
  byte *pbVar5;
  undefined1 unaff_DI;
  float10 fVar6;
  undefined8 uVar7;
  uint auStack_34 [2];
  undefined1 auStack_2c [24];
  undefined4 auStack_14 [3];
  byte *pbStack_8;
  
  pbStack_8 = param_2;
  FUN_00409020((int)param_2);
  auStack_34[0] = 0;
  uVar7 = FUN_0040db40(1,auStack_2c,auStack_14);
  iVar1 = FUN_0040f650((undefined4 *)uVar7,(int)((ulonglong)uVar7 >> 0x20),extraout_ECX,unaff_DI);
  if (iVar1 == 0) {
    piVar2 = FUN_0040cf30((int *)&TStringList_VMT,1);
    pbVar5 = pbStack_8;
    if (pbStack_8 == (byte *)0x0) {
      pbVar5 = &DAT_006402e0;
    }
    iVar3 = FUN_0047a400((undefined4 *)&DAT_005eb6a0,(undefined4 *)&DAT_005eb680,pbVar5);
    if (4 < iVar3) {
      (**(code **)(*piVar2 + 0x78))();
      uVar4 = FUN_00483150(auStack_34[0]);
      FUN_0046df50(param_1,uVar4);
      (**(code **)(*piVar2 + 0x78))();
      uVar4 = FUN_00483150(auStack_34[0]);
      if (uVar4 == 0) {
        FUN_0046df40(param_1,'\0');
      }
      else {
        FUN_0046df40(param_1,'\x01');
      }
      (**(code **)(*piVar2 + 0x78))();
      uVar4 = FUN_00483150(auStack_34[0]);
      *(double *)(param_1 + 0xd0) = (double)(int)uVar4;
      (**(code **)(*piVar2 + 0x78))();
      fVar6 = FUN_00450840(auStack_34[0]);
      *(double *)(param_1 + 0xd8) = (double)fVar6;
      (**(code **)(*piVar2 + 0x78))();
      fVar6 = FUN_00450840(auStack_34[0]);
      *(double *)(param_1 + 0xe0) = (double)fVar6;
    }
    FUN_0040d020(piVar2);
  }
  FUN_0040ddc0();
  FUN_00403e80((int *)auStack_34);
  FUN_00403e80((int *)&pbStack_8);
  if (iVar1 != 0) {
    FUN_0040def0();
  }
  return;
}


//==== 0046e4e7 FUN_0046e4e7

void __register FUN_0046e4e7(int param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  undefined4 extraout_ECX;
  byte *pbVar5;
  int unaff_EBP;
  undefined1 unaff_DI;
  float10 fVar6;
  undefined8 uVar7;
  
  *(undefined4 *)(unaff_EBP + -4) = param_2;
  FUN_00409020(*(int *)(unaff_EBP + -4));
  *(undefined4 *)(unaff_EBP + -0x30) = 0;
  uVar7 = FUN_0040db40(1,unaff_EBP + -0x28,(undefined4 *)(unaff_EBP + -0x10));
  iVar1 = FUN_0040f650((undefined4 *)uVar7,(int)((ulonglong)uVar7 >> 0x20),extraout_ECX,unaff_DI);
  if (iVar1 == 0) {
    piVar2 = FUN_0040cf30((int *)&TStringList_VMT,1);
    pbVar5 = *(byte **)(unaff_EBP + -4);
    if (pbVar5 == (byte *)0x0) {
      pbVar5 = &DAT_006402e0;
    }
    iVar3 = FUN_0047a400((undefined4 *)&DAT_005eb6a0,(undefined4 *)&DAT_005eb680,pbVar5);
    if (4 < iVar3) {
      (**(code **)(*piVar2 + 0x78))();
      uVar4 = FUN_00483150(*(int *)(unaff_EBP + -0x30));
      FUN_0046df50(param_1,uVar4);
      (**(code **)(*piVar2 + 0x78))();
      uVar4 = FUN_00483150(*(int *)(unaff_EBP + -0x30));
      if (uVar4 == 0) {
        FUN_0046df40(param_1,'\0');
      }
      else {
        FUN_0046df40(param_1,'\x01');
      }
      (**(code **)(*piVar2 + 0x78))();
      uVar4 = FUN_00483150(*(int *)(unaff_EBP + -0x30));
      *(uint *)(unaff_EBP + -0x34) = uVar4;
      *(double *)(param_1 + 0xd0) = (double)*(int *)(unaff_EBP + -0x34);
      (**(code **)(*piVar2 + 0x78))();
      fVar6 = FUN_00450840(*(uint *)(unaff_EBP + -0x30));
      *(double *)(param_1 + 0xd8) = (double)fVar6;
      (**(code **)(*piVar2 + 0x78))();
      fVar6 = FUN_00450840(*(uint *)(unaff_EBP + -0x30));
      *(double *)(param_1 + 0xe0) = (double)fVar6;
    }
    FUN_0040d020(piVar2);
  }
  FUN_0040ddc0();
  FUN_00403e80((int *)(unaff_EBP + -0x30));
  FUN_00403e80((int *)(unaff_EBP + -4));
  if (iVar1 != 0) {
    FUN_0040def0();
  }
  return;
}


//==== 0046e630 TFilter_Allpass_v5

void __register TFilter_Allpass_v5(int param_1,int *param_2)

{
  float10 fStack_4c;
  float10 fStack_3c;
  undefined8 uStack_2c;
  undefined2 uStack_24;
  undefined6 uStack_22;
  undefined8 uStack_1c;
  undefined4 uStack_14;
  float10 *pfStack_10;
  undefined4 uStack_c;
  float10 *pfStack_8;
  
  if (*(double *)(param_1 + 0xd0) == 1.0) {
    uStack_1c = (longlong)ROUND(*(double *)(param_1 + 0xd0));
    pfStack_10 = (float10 *)&uStack_1c;
    uStack_14 = 0x10;
    uStack_2c = SUB108((float10)*(double *)(param_1 + 0xd8),0);
    uStack_24 = (undefined2)((unkuint10)(float10)*(double *)(param_1 + 0xd8) >> 0x40);
    pfStack_8 = (float10 *)&uStack_2c;
    uStack_c = 3;
    FUN_004845c0(0x5eb6cc/*"n=%d, t=%1.3f s"*/,(int)&uStack_14,1,param_2);
  }
  else {
    uStack_24 = (undefined2)(longlong)ROUND(*(double *)(param_1 + 0xd0));
    uStack_22 = (undefined6)((ulonglong)(longlong)ROUND(*(double *)(param_1 + 0xd0)) >> 0x10);
    uStack_1c = CONCAT44(&uStack_24,0x10);
    fStack_3c = (float10)*(double *)(param_1 + 0xd8);
    pfStack_10 = &fStack_3c;
    uStack_14 = 3;
    fStack_4c = (float10)*(double *)(param_1 + 0xe0);
    pfStack_8 = &fStack_4c;
    uStack_c = 3;
    FUN_004845c0(0x5eb6e8/*"n=%d, t=%1.3f s, Q=%1.2f"*/,(int)&uStack_1c,2,param_2);
  }
  return;
}


//==== 0046e6f0 TFilter_Allpass_v9

int * __register TFilter_Allpass_v9(int *param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int *piVar2;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined8 uVar3;
  undefined1 in_stack_ffffffa0;
  undefined1 local_5c [24];
  undefined4 local_44 [4];
  undefined1 local_34 [24];
  undefined4 local_1c [3];
  int *local_10;
  int local_c;
  undefined4 local_8;
  
  local_10 = param_1;
  local_c = param_2;
  local_8 = param_3;
  if (param_2 == 1) {
    local_10 = (int *)(*(code *)param_1[0xd])();
  }
  if (local_10 != (int *)0x0) {
    uVar3 = FUN_0040db40(1,local_34,local_1c);
    iVar1 = FUN_0040f650((undefined4 *)uVar3,(int)((ulonglong)uVar3 >> 0x20),extraout_ECX,
                         in_stack_ffffffa0);
    if (iVar1 == 0) {
      TFilterBase_v9(local_10,0,local_8);
      FUN_0046df60((int)local_10,2);
      local_10[0x36] = DAT_005eb708;
      local_10[0x37] = DAT_005eb70c;
      local_10[0x38] = DAT_005eb710;
      local_10[0x39] = DAT_005eb714;
      local_10[0x34] = 0;
      local_10[0x35] = 0x3ff00000;
      piVar2 = FUN_0046e200((int *)&TFilterParam_VMT,1,(int)(local_10 + 0x34),0,0x5eb724/*"Order"*/);
      FUN_004745a0((int *)local_10[4],(int)piVar2);
      piVar2 = FUN_0046e200((int *)&TFilterParam_VMT,1,(int)(local_10 + 0x36),0x5eb750/*"s"*/,0x5eb738/*"Delay time"*/);
      FUN_004745a0((int *)local_10[4],(int)piVar2);
      piVar2 = FUN_0046e200((int *)&TFilterParam_VMT,1,(int)(local_10 + 0x38),0,0x5eb760/*"Q"*/);
      FUN_004745a0((int *)local_10[4],(int)piVar2);
      if ((local_10 != (int *)0x0) && (local_c != 0)) {
        (**(code **)(*local_10 + 0x44))();
      }
    }
    FUN_0040ddc0();
    if (iVar1 != 0) {
      uVar3 = FUN_0040db40(1,local_5c,local_44);
      iVar1 = FUN_0040f650((undefined4 *)uVar3,(int)((ulonglong)uVar3 >> 0x20),extraout_ECX_00,
                           in_stack_ffffffa0);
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


//==== 0046e8a0 TFilter_Highpass_v8

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint __register TFilter_Highpass_v8(uint param_1)

{
  longlong lVar1;
  double dVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined2 uVar6;
  uint uVar5;
  int iVar7;
  uint uVar8;
  undefined8 *puVar9;
  undefined4 *puVar10;
  float10 fVar11;
  int iStack_1a8;
  int iStack_1a4;
  undefined8 auStack_19c [22];
  undefined8 uStack_ec;
  undefined8 uStack_e4;
  double adStack_dc [11];
  double adStack_84 [11];
  undefined4 uStack_2c;
  undefined4 uStack_28;
  double dStack_24;
  double dStack_1c;
  double dStack_c;
  
  dVar2 = *(double *)(param_1 + 0xd0);
  uVar6 = (undefined2)(param_1 >> 0x10);
  uVar5 = CONCAT22(uVar6,(ushort)(dVar2 < 0.0) << 8 | (ushort)NAN(dVar2) << 10 |
                         (ushort)(dVar2 == 0.0) << 0xe);
  if ((NAN(dVar2) == 0) && (dVar2 >= 0.0 && (dVar2 == 0.0) == 0)) {
    dVar2 = *(double *)(param_1 + 0xd8);
    uVar5 = CONCAT22(uVar6,(ushort)(dVar2 < 0.0) << 8 | (ushort)NAN(dVar2) << 10 |
                           (ushort)(dVar2 == 0.0) << 0xe);
    if ((NAN(dVar2) == 0) && (dVar2 >= 0.0 && (dVar2 == 0.0) == 0)) {
      iStack_1a8 = -1;
      do {
        iStack_1a8 = iStack_1a8 + 1;
        *(undefined8 *)(param_1 + 0x18 + iStack_1a8 * 8) = 0;
        *(undefined8 *)(param_1 + 0x70 + iStack_1a8 * 8) = 0;
        adStack_dc[iStack_1a8] = 0.0;
        adStack_84[iStack_1a8] = 0.0;
      } while (iStack_1a8 < 10);
      *(undefined8 *)(param_1 + 0x18) = 0x3ff0000000000000;
      *(undefined8 *)(param_1 + 0x70) = 0x3ff0000000000000;
      *(undefined4 *)(param_1 + 200) = 0;
      *(undefined4 *)(param_1 + 0xcc) = 0;
      dStack_c = (double)(_DAT_005eb830/*ext 2.0*/ * (float10)3.141592653589793 *
                         (float10)*(double *)(param_1 + 0xd8));
      uVar5 = *(uint *)(param_1 + 8);
      if (-1 < (int)uVar5) {
        if (uVar5 == 0) {
          uStack_e4 = (longlong)ROUND(*(double *)(param_1 + 0xd0));
          uVar5 = (uint)(uStack_e4 >> 0x3f);
          uVar8 = (uVar5 ^ (uint)uStack_e4) - uVar5 & 1 ^ uVar5;
          iVar7 = -(uint)(uVar8 < uVar5);
          if ((iVar7 < 1) && ((iVar7 < 0 || (uVar8 == uVar5)))) {
            uStack_ec = (longlong)ROUND(*(double *)(param_1 + 0xd0));
            lVar1 = uStack_ec + (ulonglong)((uint)(uStack_ec >> 0x3f) & 1);
            iVar7 = (int)((ulonglong)lVar1 >> 0x20);
            uVar8 = (uint)lVar1 >> 1 | iVar7 * -0x80000000;
            uVar5 = iVar7 >> 1;
            if (0 < (int)uVar8) {
              iStack_1a8 = 0;
              do {
                iStack_1a8 = iStack_1a8 + 1;
                iVar7 = iStack_1a8 * 2 + -1;
                uStack_ec = CONCAT44(iVar7,(undefined4)uStack_ec);
                dStack_24 = (double)(_DAT_005eb840/*ext 0.5*/ *
                                    (float10)3.141592653589793 *
                                    ((float10)iVar7 / (float10)*(double *)(param_1 + 0xd0)));
                fVar11 = (float10)fsin((float10)dStack_24);
                dStack_1c = (double)((float10)1 / (_DAT_005eb830/*ext 2.0*/ * fVar11));
                adStack_dc[2] = 1.0 / (dStack_c * dStack_c);
                adStack_dc[1] = 0.0;
                adStack_dc[0] = 0.0;
                uStack_2c = 2;
                adStack_84[2] = 1.0 / (dStack_c * dStack_c);
                adStack_84[1] = 1.0 / (dStack_c * dStack_1c);
                adStack_84[0] = 1.0;
                uStack_28 = 2;
                FUN_00456640((undefined4 *)(param_1 + 0x18),(undefined4 *)adStack_dc,
                             (undefined4 *)auStack_19c);
                puVar9 = auStack_19c;
                puVar10 = (undefined4 *)(param_1 + 0x18);
                for (iVar7 = 0x2e; iVar7 != 0; iVar7 = iVar7 + -1) {
                  *puVar10 = *(undefined4 *)puVar9;
                  puVar9 = (undefined8 *)((int)puVar9 + 4);
                  puVar10 = puVar10 + 1;
                }
                uVar5 = param_1;
              } while (iStack_1a8 < (int)uVar8);
            }
          }
          else {
            adStack_dc[1] = 1.0 / dStack_c;
            adStack_dc[0] = 0.0;
            uStack_2c = 1;
            adStack_84[1] = 1.0 / dStack_c;
            adStack_84[0] = 1.0;
            uStack_28 = 1;
            FUN_00456640((undefined4 *)(param_1 + 0x18),(undefined4 *)adStack_dc,
                         (undefined4 *)auStack_19c);
            puVar9 = auStack_19c;
            puVar10 = (undefined4 *)(param_1 + 0x18);
            for (iVar7 = 0x2e; iVar7 != 0; iVar7 = iVar7 + -1) {
              *puVar10 = *(undefined4 *)puVar9;
              puVar9 = (undefined8 *)((int)puVar9 + 4);
              puVar10 = puVar10 + 1;
            }
            lVar1 = (longlong)ROUND(*(double *)(param_1 + 0xd0));
            uStack_e4._0_4_ = (uint)lVar1;
            uStack_e4._4_4_ = (int)((ulonglong)lVar1 >> 0x20);
            uStack_e4._4_4_ = uStack_e4._4_4_ - (uint)((uint)uStack_e4 == 0);
            uVar5 = uStack_e4._4_4_ >> 0x1f & 1;
            uStack_e4._4_4_ = uStack_e4._4_4_ + (uint)CARRY4(uVar5,(uint)uStack_e4 - 1);
            uVar8 = uVar5 + ((uint)uStack_e4 - 1) >> 1 | uStack_e4._4_4_ * -0x80000000;
            uVar5 = uStack_e4._4_4_ >> 1;
            if (0 < (int)uVar8) {
              iStack_1a8 = 0;
              uStack_e4 = lVar1;
              do {
                iStack_1a8 = iStack_1a8 + 1;
                iVar7 = iStack_1a8 * 2 + -1;
                uStack_ec = CONCAT44(iVar7,(undefined4)uStack_ec);
                dStack_24 = (double)(_DAT_005eb840/*ext 0.5*/ *
                                    (float10)3.141592653589793 *
                                    ((float10)iVar7 / (float10)*(double *)(param_1 + 0xd0)));
                fVar11 = (float10)fsin((float10)dStack_24);
                dStack_1c = (double)((float10)1 / (_DAT_005eb830/*ext 2.0*/ * fVar11));
                adStack_dc[2] = 1.0 / (dStack_c * dStack_c);
                adStack_dc[1] = 0.0;
                adStack_dc[0] = 0.0;
                uStack_2c = 2;
                adStack_84[2] = 1.0 / (dStack_c * dStack_c);
                adStack_84[1] = 1.0 / (dStack_c * dStack_1c);
                adStack_84[0] = 1.0;
                uStack_28 = 2;
                FUN_00456640((undefined4 *)(param_1 + 0x18),(undefined4 *)adStack_dc,
                             (undefined4 *)auStack_19c);
                puVar9 = auStack_19c;
                puVar10 = (undefined4 *)(param_1 + 0x18);
                for (iVar7 = 0x2e; iVar7 != 0; iVar7 = iVar7 + -1) {
                  *puVar10 = *(undefined4 *)puVar9;
                  puVar9 = (undefined8 *)((int)puVar9 + 4);
                  puVar10 = puVar10 + 1;
                }
                uVar5 = param_1;
              } while (iStack_1a8 < (int)uVar8);
            }
          }
        }
        else if (uVar5 == 1) {
          *(undefined4 *)(param_1 + 0xd0) = DAT_005eb850;
          *(undefined4 *)(param_1 + 0xd4) = DAT_005eb854;
          uVar4 = DAT_005eb85c;
          uVar3 = DAT_005eb858;
          dVar2 = (double)(_DAT_005eb830/*ext 2.0*/ * (float10)3.141592653589793 *
                          (float10)*(double *)(param_1 + 0xd8));
          *(undefined8 *)(param_1 + 0x38) = 0x3ff0000000000000;
          *(undefined8 *)(param_1 + 0x30) = 0;
          *(undefined8 *)(param_1 + 0x28) = 0;
          *(undefined8 *)(param_1 + 0x20) = 0;
          *(undefined8 *)(param_1 + 0x18) = 0;
          *(undefined4 *)(param_1 + 200) = 4;
          *(undefined8 *)(param_1 + 0x90) = 0x3ff0000000000000;
          *(double *)(param_1 + 0x88) = (dVar2 * _DAT_005eb860/*dbl 2.0*/) / (double)CONCAT44(uVar4,uVar3);
          *(double *)(param_1 + 0x80) =
               dVar2 * _DAT_005eb860/*dbl 2.0*/ * dVar2 +
               (dVar2 * dVar2) / ((double)CONCAT44(uVar4,uVar3) * (double)CONCAT44(uVar4,uVar3));
          *(double *)(param_1 + 0x78) =
               (dVar2 * _DAT_005eb860/*dbl 2.0*/ * dVar2 * dVar2) / (double)CONCAT44(uVar4,uVar3);
          *(double *)(param_1 + 0x70) = dVar2 * dVar2 * dVar2 * dVar2;
          *(undefined4 *)(param_1 + 0xcc) = 4;
          uVar5 = param_1;
        }
        else if (uVar5 == 2) {
          dStack_c = (double)(_DAT_005eb830/*ext 2.0*/ * (float10)3.141592653589793 *
                             (float10)*(double *)(param_1 + 0xd8));
          iStack_1a4 = (int)(longlong)ROUND(*(double *)(param_1 + 0xd0));
          FUN_0045d060(iStack_1a4,auStack_19c);
          puVar9 = auStack_19c;
          puVar10 = (undefined4 *)(param_1 + 0x18);
          for (iVar7 = 0x2e; iVar7 != 0; iVar7 = iVar7 + -1) {
            *puVar10 = *(undefined4 *)puVar9;
            puVar9 = (undefined8 *)((int)puVar9 + 4);
            puVar10 = puVar10 + 1;
          }
          uVar5 = FUN_00456780(param_1 + 0x18,param_1,0,dStack_c);
        }
        else {
          uVar5 = uVar5 - 3;
          if (uVar5 == 0) {
            dVar2 = (double)(_DAT_005eb830/*ext 2.0*/ * (float10)3.141592653589793 *
                            (float10)*(double *)(param_1 + 0xd8));
            *(undefined8 *)(param_1 + 0x28) = 0x3ff0000000000000;
            *(undefined8 *)(param_1 + 0x20) = 0;
            *(undefined8 *)(param_1 + 0x18) = 0;
            *(undefined4 *)(param_1 + 200) = 2;
            *(undefined8 *)(param_1 + 0x80) = 0x3ff0000000000000;
            *(double *)(param_1 + 0x78) = dVar2 / *(double *)(param_1 + 0xe0);
            *(double *)(param_1 + 0x70) = dVar2 * dVar2;
            *(undefined4 *)(param_1 + 0xcc) = 2;
            uVar5 = param_1;
          }
        }
      }
    }
  }
  return uVar5;
}


//==== 0046ef40 TFilter_Highpass_v6

void __register TFilter_Highpass_v6(int param_1,int *param_2)

{
  float10 fStack_54;
  float10 fStack_44;
  longlong lStack_34;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  uint uStack_20;
  undefined4 uStack_1c;
  longlong *plStack_18;
  undefined4 uStack_14;
  float10 *pfStack_10;
  undefined4 uStack_c;
  float10 *pfStack_8;
  
  uStack_20 = (uint)(*(char *)(param_1 + 4) != '\0');
  uStack_28 = *(undefined4 *)(param_1 + 8);
  uStack_2c = 0;
  uStack_24 = 0;
  lStack_34 = (longlong)ROUND(*(double *)(param_1 + 0xd0));
  plStack_18 = &lStack_34;
  uStack_1c = 0x10;
  fStack_44 = (float10)*(double *)(param_1 + 0xd8);
  pfStack_10 = &fStack_44;
  uStack_14 = 3;
  fStack_54 = (float10)*(double *)(param_1 + 0xe0);
  pfStack_8 = &fStack_54;
  uStack_c = 3;
  FUN_004845c0(0x5eb874/*"%d;%d;%d;%e;%e"*/,(int)&uStack_2c,4,param_2);
  return;
}


//==== 0046efd0 TFilter_Highpass_v7

void __register TFilter_Highpass_v7(int param_1,undefined1 *param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  undefined4 extraout_ECX;
  byte *pbVar5;
  undefined1 unaff_DI;
  float10 fVar6;
  undefined8 uVar7;
  uint auStack_34 [2];
  undefined1 auStack_2c [24];
  undefined4 auStack_14 [3];
  byte *pbStack_8;
  
  pbStack_8 = param_2;
  FUN_00409020((int)param_2);
  auStack_34[0] = 0;
  uVar7 = FUN_0040db40(1,auStack_2c,auStack_14);
  iVar1 = FUN_0040f650((undefined4 *)uVar7,(int)((ulonglong)uVar7 >> 0x20),extraout_ECX,unaff_DI);
  if (iVar1 == 0) {
    piVar2 = FUN_0040cf30((int *)&TStringList_VMT,1);
    pbVar5 = pbStack_8;
    if (pbStack_8 == (byte *)0x0) {
      pbVar5 = &DAT_006402e0;
    }
    iVar3 = FUN_0047a400((undefined4 *)&DAT_005eb8a8,(undefined4 *)&DAT_005eb888,pbVar5);
    if (4 < iVar3) {
      (**(code **)(*piVar2 + 0x78))();
      uVar4 = FUN_00483150(auStack_34[0]);
      FUN_0046df50(param_1,uVar4);
      (**(code **)(*piVar2 + 0x78))();
      uVar4 = FUN_00483150(auStack_34[0]);
      if (uVar4 == 0) {
        FUN_0046df40(param_1,'\0');
      }
      else {
        FUN_0046df40(param_1,'\x01');
      }
      (**(code **)(*piVar2 + 0x78))();
      uVar4 = FUN_00483150(auStack_34[0]);
      *(double *)(param_1 + 0xd0) = (double)(int)uVar4;
      (**(code **)(*piVar2 + 0x78))();
      fVar6 = FUN_00450840(auStack_34[0]);
      *(double *)(param_1 + 0xd8) = (double)fVar6;
      (**(code **)(*piVar2 + 0x78))();
      fVar6 = FUN_00450840(auStack_34[0]);
      *(double *)(param_1 + 0xe0) = (double)fVar6;
    }
    FUN_0040d020(piVar2);
  }
  FUN_0040ddc0();
  FUN_00403e80((int *)auStack_34);
  FUN_00403e80((int *)&pbStack_8);
  if (iVar1 != 0) {
    FUN_0040def0();
  }
  return;
}


//==== 0046efd7 FUN_0046efd7

void __register FUN_0046efd7(int param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  undefined4 extraout_ECX;
  byte *pbVar5;
  int unaff_EBP;
  undefined1 unaff_DI;
  float10 fVar6;
  undefined8 uVar7;
  
  *(undefined4 *)(unaff_EBP + -4) = param_2;
  FUN_00409020(*(int *)(unaff_EBP + -4));
  *(undefined4 *)(unaff_EBP + -0x30) = 0;
  uVar7 = FUN_0040db40(1,unaff_EBP + -0x28,(undefined4 *)(unaff_EBP + -0x10));
  iVar1 = FUN_0040f650((undefined4 *)uVar7,(int)((ulonglong)uVar7 >> 0x20),extraout_ECX,unaff_DI);
  if (iVar1 == 0) {
    piVar2 = FUN_0040cf30((int *)&TStringList_VMT,1);
    pbVar5 = *(byte **)(unaff_EBP + -4);
    if (pbVar5 == (byte *)0x0) {
      pbVar5 = &DAT_006402e0;
    }
    iVar3 = FUN_0047a400((undefined4 *)&DAT_005eb8a8,(undefined4 *)&DAT_005eb888,pbVar5);
    if (4 < iVar3) {
      (**(code **)(*piVar2 + 0x78))();
      uVar4 = FUN_00483150(*(int *)(unaff_EBP + -0x30));
      FUN_0046df50(param_1,uVar4);
      (**(code **)(*piVar2 + 0x78))();
      uVar4 = FUN_00483150(*(int *)(unaff_EBP + -0x30));
      if (uVar4 == 0) {
        FUN_0046df40(param_1,'\0');
      }
      else {
        FUN_0046df40(param_1,'\x01');
      }
      (**(code **)(*piVar2 + 0x78))();
      uVar4 = FUN_00483150(*(int *)(unaff_EBP + -0x30));
      *(uint *)(unaff_EBP + -0x34) = uVar4;
      *(double *)(param_1 + 0xd0) = (double)*(int *)(unaff_EBP + -0x34);
      (**(code **)(*piVar2 + 0x78))();
      fVar6 = FUN_00450840(*(uint *)(unaff_EBP + -0x30));
      *(double *)(param_1 + 0xd8) = (double)fVar6;
      (**(code **)(*piVar2 + 0x78))();
      fVar6 = FUN_00450840(*(uint *)(unaff_EBP + -0x30));
      *(double *)(param_1 + 0xe0) = (double)fVar6;
    }
    FUN_0040d020(piVar2);
  }
  FUN_0040ddc0();
  FUN_00403e80((int *)(unaff_EBP + -0x30));
  FUN_00403e80((int *)(unaff_EBP + -4));
  if (iVar1 != 0) {
    FUN_0040def0();
  }
  return;
}


//==== 0046f120 TFilter_Highpass_v5

void __register TFilter_Highpass_v5(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 extraout_ECX;
  undefined1 unaff_SI;
  float10 fVar3;
  undefined8 uVar4;
  short sVar5;
  undefined1 *puStack_68;
  float10 fStack_64;
  longlong lStack_54;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined2 uStack_44;
  undefined2 uStack_42;
  undefined4 uStack_40;
  longlong *plStack_3c;
  undefined4 *puStack_38;
  float10 *pfStack_34;
  undefined1 auStack_2c [24];
  undefined4 auStack_14 [3];
  int iStack_8;
  
  iStack_8 = 0;
  puStack_68 = (undefined1 *)0x0;
  uVar4 = FUN_0040db40(1,auStack_2c,auStack_14);
  iVar2 = FUN_0040f650((undefined4 *)uVar4,(int)((ulonglong)uVar4 >> 0x20),extraout_ECX,unaff_SI);
  if (iVar2 == 0) {
    iVar1 = *(int *)(param_1 + 8);
    if (-1 < iVar1) {
      if (iVar1 == 0) {
        FUN_00409050(&iStack_8,0x5eb8d4/*"Butterworth"*/);
      }
      else if (iVar1 == 1) {
        FUN_00409050(&iStack_8,0x5eb8ec/*"Linkwitz-Riley"*/);
      }
      else if (iVar1 == 2) {
        FUN_00409050(&iStack_8,0x5eb908/*"Bessel"*/);
      }
      else if (iVar1 == 3) {
        FUN_00409050(&iStack_8,0x5eb91c/*"User SOS"*/);
      }
    }
    uStack_44 = (undefined2)iStack_8;
    uStack_42 = (undefined2)((uint)iStack_8 >> 0x10);
    uStack_48 = 0xb;
    lStack_54 = (longlong)ROUND(*(double *)(param_1 + 0xd0));
    plStack_3c = &lStack_54;
    uStack_40 = 0x10;
    fStack_64 = (float10)*(double *)(param_1 + 0xd8);
    pfStack_34 = &fStack_64;
    puStack_38 = (undefined4 *)0x3;
    FUN_004845c0(0x5eb934/*"%s, n=%d, fc=%1.2f Hz"*/,(int)&uStack_48,2,param_2);
    if (*(int *)(param_1 + 8) == 3) {
      sVar5 = 0;
      fVar3 = (float10)*(double *)(param_1 + 0xe0);
      uStack_4c = SUB104(fVar3,0);
      uStack_48 = (undefined4)((unkuint10)fVar3 >> 0x20);
      uStack_44 = (undefined2)((unkuint10)fVar3 >> 0x40);
      puStack_38 = &uStack_4c;
      plStack_3c = (longlong *)0x3;
      FUN_004845c0(0x5eb958/*", Q=%1.3f"*/,(int)&plStack_3c,0,(int *)&puStack_68);
      FUN_00409150(param_2,(undefined1 *)*param_2,puStack_68,sVar5);
    }
  }
  FUN_0040ddc0();
  FUN_00403e80((int *)&puStack_68);
  FUN_00403e80(&iStack_8);
  if (iVar2 != 0) {
    FUN_0040def0();
  }
  return;
}


//==== 0046f260 TFilter_Highpass_v9

int * __register TFilter_Highpass_v9(int *param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int *piVar2;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined8 uVar3;
  undefined1 in_stack_ffffffa0;
  undefined1 local_5c [24];
  undefined4 local_44 [4];
  undefined1 local_34 [24];
  undefined4 local_1c [3];
  int *local_10;
  int local_c;
  undefined4 local_8;
  
  local_10 = param_1;
  local_c = param_2;
  local_8 = param_3;
  if (param_2 == 1) {
    local_10 = (int *)(*(code *)param_1[0xd])();
  }
  if (local_10 != (int *)0x0) {
    uVar3 = FUN_0040db40(1,local_34,local_1c);
    iVar1 = FUN_0040f650((undefined4 *)uVar3,(int)((ulonglong)uVar3 >> 0x20),extraout_ECX,
                         in_stack_ffffffa0);
    if (iVar1 == 0) {
      TFilterBase_v9(local_10,0,local_8);
      FUN_0046df60((int)local_10,1);
      local_10[0x38] = DAT_005eb968;
      local_10[0x39] = DAT_005eb96c;
      local_10[0x36] = DAT_005eb970;
      local_10[0x37] = DAT_005eb974;
      local_10[0x34] = DAT_005eb860;
      local_10[0x35] = DAT_005eb864;
      piVar2 = FUN_0046e200((int *)&TFilterParam_VMT,1,(int)(local_10 + 0x34),0,0x5eb984/*"Order"*/);
      FUN_004745a0((int *)local_10[4],(int)piVar2);
      piVar2 = FUN_0046e200((int *)&TFilterParam_VMT,1,(int)(local_10 + 0x36),0x5eb9ac/*"Hz"*/,0x5eb998/*"Cutoff"*/);
      FUN_004745a0((int *)local_10[4],(int)piVar2);
      piVar2 = FUN_0046e200((int *)&TFilterParam_VMT,1,(int)(local_10 + 0x38),0,0x5eb9bc/*"Q"*/);
      FUN_004745a0((int *)local_10[4],(int)piVar2);
      (**(code **)(*(int *)local_10[5] + 0xa4))();
      (**(code **)(*(int *)local_10[5] + 0xa4))();
      (**(code **)(*(int *)local_10[5] + 0xa4))();
      (**(code **)(*(int *)local_10[5] + 0xa4))();
      if ((local_10 != (int *)0x0) && (local_c != 0)) {
        (**(code **)(*local_10 + 0x44))();
      }
    }
    FUN_0040ddc0();
    if (iVar1 != 0) {
      uVar3 = FUN_0040db40(1,local_5c,local_44);
      iVar1 = FUN_0040f650((undefined4 *)uVar3,(int)((ulonglong)uVar3 >> 0x20),extraout_ECX_00,
                           in_stack_ffffffa0);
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


//==== 0046f480 TFilter_LinkwitzTransform_v8

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __register TFilter_LinkwitzTransform_v8(int param_1)

{
  if ((((0.0 < *(double *)(param_1 + 0xd0)) && (0.0 < *(double *)(param_1 + 0xd8))) &&
      (0.0 < *(double *)(param_1 + 0xe0))) && (0.0 < *(double *)(param_1 + 0xe8))) {
    *(undefined8 *)(param_1 + 0x28) = 0x3ff0000000000000;
    *(double *)(param_1 + 0x20) =
         (double)((_DAT_005ebaf0/*ext 2.0*/ * (float10)3.141592653589793 * (float10)*(double *)(param_1 + 0xd8)
                  ) / (float10)*(double *)(param_1 + 0xd0));
    *(double *)(param_1 + 0x18) =
         (double)((float10)3.141592653589793 *
                  _DAT_005ebaf0/*ext 2.0*/ *
                  _DAT_005ebaf0/*ext 2.0*/ * (float10)3.141592653589793 * (float10)*(double *)(param_1 + 0xd8)
                 * (float10)*(double *)(param_1 + 0xd8));
    *(undefined4 *)(param_1 + 200) = 2;
    *(undefined8 *)(param_1 + 0x80) = 0x3ff0000000000000;
    *(double *)(param_1 + 0x78) =
         (double)((_DAT_005ebaf0/*ext 2.0*/ * (float10)3.141592653589793 * (float10)*(double *)(param_1 + 0xe8)
                  ) / (float10)*(double *)(param_1 + 0xe0));
    *(double *)(param_1 + 0x70) =
         (double)((float10)3.141592653589793 *
                  _DAT_005ebaf0/*ext 2.0*/ *
                  _DAT_005ebaf0/*ext 2.0*/ * (float10)3.141592653589793 * (float10)*(double *)(param_1 + 0xe8)
                 * (float10)*(double *)(param_1 + 0xe8));
    *(undefined4 *)(param_1 + 0xcc) = 2;
  }
  return;
}


//==== 0046f590 TFilter_LinkwitzTransform_v5

void __register TFilter_LinkwitzTransform_v5(int param_1,int *param_2)

{
  float10 fStack_64;
  float10 fStack_54;
  float10 fStack_44;
  float10 fStack_34;
  undefined4 uStack_24;
  float10 *pfStack_20;
  undefined4 uStack_1c;
  float10 *pfStack_18;
  undefined4 uStack_14;
  float10 *pfStack_10;
  undefined4 uStack_c;
  float10 *pfStack_8;
  
  fStack_34 = (float10)*(double *)(param_1 + 0xd8);
  pfStack_20 = &fStack_34;
  uStack_24 = 3;
  fStack_44 = (float10)*(double *)(param_1 + 0xd0);
  pfStack_18 = &fStack_44;
  uStack_1c = 3;
  fStack_54 = (float10)*(double *)(param_1 + 0xe8);
  pfStack_10 = &fStack_54;
  uStack_14 = 3;
  fStack_64 = (float10)*(double *)(param_1 + 0xe0);
  pfStack_8 = &fStack_64;
  uStack_c = 3;
  FUN_004845c0(0x5ebb0c/*"f0=%1.2f Q0=%1.2f fp=%1.2f Qp=%1.2f"*/,(int)&uStack_24,3,param_2);
  return;
}


//==== 0046f610 TFilter_LinkwitzTransform_v6

void __register TFilter_LinkwitzTransform_v6(int param_1,int *param_2)

{
  float10 fStack_74;
  float10 fStack_64;
  float10 fStack_54;
  float10 fStack_44;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  uint uStack_28;
  undefined4 uStack_24;
  float10 *pfStack_20;
  undefined4 uStack_1c;
  float10 *pfStack_18;
  undefined4 uStack_14;
  float10 *pfStack_10;
  undefined4 uStack_c;
  float10 *pfStack_8;
  
  uStack_28 = (uint)(*(char *)(param_1 + 4) != '\0');
  uStack_30 = *(undefined4 *)(param_1 + 8);
  uStack_34 = 0;
  uStack_2c = 0;
  fStack_44 = (float10)*(double *)(param_1 + 0xd8);
  pfStack_20 = &fStack_44;
  uStack_24 = 3;
  fStack_54 = (float10)*(double *)(param_1 + 0xd0);
  pfStack_18 = &fStack_54;
  uStack_1c = 3;
  fStack_64 = (float10)*(double *)(param_1 + 0xe8);
  pfStack_10 = &fStack_64;
  uStack_14 = 3;
  fStack_74 = (float10)*(double *)(param_1 + 0xe0);
  pfStack_8 = &fStack_74;
  uStack_c = 3;
  FUN_004845c0(0x5ebb3c/*"%d;%d;%e;%e;%e;%e"*/,(int)&uStack_34,5,param_2);
  return;
}


//==== 0046f6b0 TFilter_LinkwitzTransform_v7

void __register TFilter_LinkwitzTransform_v7(int param_1,byte *param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  undefined4 extraout_ECX;
  byte *pbVar5;
  undefined1 unaff_DI;
  float10 fVar6;
  undefined8 uVar7;
  uint auStack_34 [2];
  undefined1 auStack_2c [24];
  undefined4 auStack_14 [3];
  byte *pbStack_8;
  
  pbStack_8 = param_2;
  FUN_00409020((int)param_2);
  auStack_34[0] = 0;
  uVar7 = FUN_0040db40(1,auStack_2c,auStack_14);
  iVar1 = FUN_0040f650((undefined4 *)uVar7,(int)((ulonglong)uVar7 >> 0x20),extraout_ECX,unaff_DI);
  if (iVar1 == 0) {
    piVar2 = FUN_0040cf30((int *)&TStringList_VMT,1);
    pbVar5 = pbStack_8;
    if (pbStack_8 == (byte *)0x0) {
      pbVar5 = &DAT_006402e0;
    }
    iVar3 = FUN_0047a400((undefined4 *)&DAT_005ebb70,(undefined4 *)&DAT_005ebb50,pbVar5);
    if (5 < iVar3) {
      (**(code **)(*piVar2 + 0x78))();
      uVar4 = FUN_00483150(auStack_34[0]);
      FUN_0046df50(param_1,uVar4);
      (**(code **)(*piVar2 + 0x78))();
      uVar4 = FUN_00483150(auStack_34[0]);
      if (uVar4 == 0) {
        FUN_0046df40(param_1,'\0');
      }
      else {
        FUN_0046df40(param_1,'\x01');
      }
      (**(code **)(*piVar2 + 0x78))();
      fVar6 = FUN_00450840(auStack_34[0]);
      *(double *)(param_1 + 0xd8) = (double)fVar6;
      (**(code **)(*piVar2 + 0x78))();
      fVar6 = FUN_00450840(auStack_34[0]);
      *(double *)(param_1 + 0xd0) = (double)fVar6;
      (**(code **)(*piVar2 + 0x78))();
      fVar6 = FUN_00450840(auStack_34[0]);
      *(double *)(param_1 + 0xe8) = (double)fVar6;
      (**(code **)(*piVar2 + 0x78))();
      fVar6 = FUN_00450840(auStack_34[0]);
      *(double *)(param_1 + 0xe0) = (double)fVar6;
    }
    FUN_0040d020(piVar2);
  }
  FUN_0040ddc0();
  FUN_00403e80((int *)auStack_34);
  FUN_00403e80((int *)&pbStack_8);
  if (iVar1 != 0) {
    FUN_0040def0();
  }
  return;
}


//==== 0046f820 TFilter_LinkwitzTransform_v9

int * __register TFilter_LinkwitzTransform_v9(int *param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined8 uVar4;
  undefined1 in_stack_ffffffa0;
  undefined1 local_5c [24];
  undefined4 local_44 [4];
  undefined1 local_34 [24];
  undefined4 local_1c [3];
  int *local_10;
  int local_c;
  int local_8;
  
  local_10 = param_1;
  local_c = param_2;
  local_8 = param_3;
  if (param_2 == 1) {
    local_10 = (int *)(*(code *)param_1[0xd])();
  }
  if (local_10 != (int *)0x0) {
    uVar4 = FUN_0040db40(1,local_34,local_1c);
    iVar2 = FUN_0040f650((undefined4 *)uVar4,(int)((ulonglong)uVar4 >> 0x20),extraout_ECX,
                         in_stack_ffffffa0);
    if (iVar2 == 0) {
      TFilterBase_v9(local_10,0,local_8);
      FUN_0046df60((int)local_10,3);
      local_10[0x38] = DAT_005ebb90;
      local_10[0x39] = DAT_005ebb94;
      local_10[0x3a] = DAT_005ebb98;
      local_10[0x3b] = DAT_005ebb9c;
      if ((local_8 == 0) || (*(int *)(*(int *)(local_8 + 0x10) + 0x18) != 0)) {
        local_10[0x34] = DAT_005ebb90;
        local_10[0x35] = DAT_005ebb94;
        local_10[0x36] = DAT_005ebba0;
        local_10[0x37] = DAT_005ebba4;
      }
      else {
        iVar1 = *(int *)(local_8 + 0x14);
        local_10[0x34] = *(int *)(iVar1 + 0xb8);
        local_10[0x35] = *(int *)(iVar1 + 0xbc);
        iVar1 = *(int *)(local_8 + 0x10);
        local_10[0x36] = *(int *)(iVar1 + 0x20);
        local_10[0x37] = *(int *)(iVar1 + 0x24);
      }
      piVar3 = FUN_0046e200((int *)&TFilterParam_VMT,1,(int)(local_10 + 0x36),0x5ebbc4/*"Hz"*/,0x5ebbb4/*"f0"*/);
      FUN_004745a0((int *)local_10[4],(int)piVar3);
      piVar3 = FUN_0046e200((int *)&TFilterParam_VMT,1,(int)(local_10 + 0x34),0,0x5ebbd4/*"Q0"*/);
      FUN_004745a0((int *)local_10[4],(int)piVar3);
      piVar3 = FUN_0046e200((int *)&TFilterParam_VMT,1,(int)(local_10 + 0x3a),0x5ebbc4/*"Hz"*/,0x5ebbe4/*"fp"*/);
      FUN_004745a0((int *)local_10[4],(int)piVar3);
      piVar3 = FUN_0046e200((int *)&TFilterParam_VMT,1,(int)(local_10 + 0x38),0,0x5ebbf4/*"Qp"*/);
      FUN_004745a0((int *)local_10[4],(int)piVar3);
      if ((local_10 != (int *)0x0) && (local_c != 0)) {
        (**(code **)(*local_10 + 0x44))();
      }
    }
    FUN_0040ddc0();
    if (iVar2 != 0) {
      uVar4 = FUN_0040db40(1,local_5c,local_44);
      iVar2 = FUN_0040f650((undefined4 *)uVar4,(int)((ulonglong)uVar4 >> 0x20),extraout_ECX_00,
                           in_stack_ffffffa0);
      if (iVar2 == 0) {
        if (local_c != 0) {
          (**(code **)(*local_10 + 0x30))();
        }
        FUN_0040ddc0();
        FUN_0040def0();
      }
      FUN_0040ddc0();
      if (iVar2 != 0) {
        FUN_0040dff0();
      }
      FUN_0040dfe0();
    }
  }
  return local_10;
}


//==== 0046fa70 TFilter_Lowpass_v8

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int __register TFilter_Lowpass_v8(int param_1)

{
  longlong lVar1;
  double dVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  undefined8 *puVar9;
  undefined4 *puVar10;
  float10 fVar11;
  int iStack_1a8;
  int iStack_1a4;
  undefined8 auStack_19c [22];
  undefined8 uStack_ec;
  undefined8 uStack_e4;
  undefined8 auStack_dc [11];
  double adStack_84 [11];
  undefined4 uStack_2c;
  undefined4 uStack_28;
  double dStack_24;
  double dStack_1c;
  double dStack_c;
  
  iStack_1a8 = -1;
  do {
    iStack_1a8 = iStack_1a8 + 1;
    *(undefined8 *)(param_1 + 0x18 + iStack_1a8 * 8) = 0;
    *(undefined8 *)(param_1 + 0x70 + iStack_1a8 * 8) = 0;
    auStack_dc[iStack_1a8] = 0;
    adStack_84[iStack_1a8] = 0.0;
  } while (iStack_1a8 < 10);
  *(undefined8 *)(param_1 + 0x18) = 0x3ff0000000000000;
  *(undefined8 *)(param_1 + 0x70) = 0x3ff0000000000000;
  *(undefined4 *)(param_1 + 200) = 0;
  *(undefined4 *)(param_1 + 0xcc) = 0;
  dStack_c = (double)(_DAT_005ebcd0/*ext 2.0*/ * (float10)3.141592653589793 *
                     (float10)*(double *)(param_1 + 0xd8));
  iVar6 = *(int *)(param_1 + 8);
  iVar5 = param_1;
  if (-1 < iVar6) {
    if (iVar6 == 0) {
      uStack_e4 = (longlong)ROUND(*(double *)(param_1 + 0xd0));
      uVar7 = (uint)(uStack_e4 >> 0x3f);
      uVar8 = (uVar7 ^ (uint)uStack_e4) - uVar7 & 1 ^ uVar7;
      iVar6 = -(uint)(uVar8 < uVar7);
      if ((iVar6 < 1) && ((iVar6 < 0 || (uVar8 == uVar7)))) {
        auStack_dc[0] = 0x3ff0000000000000;
        uStack_2c = 0;
        uStack_ec = (longlong)ROUND(*(double *)(param_1 + 0xd0));
        lVar1 = uStack_ec + (ulonglong)((uint)(uStack_ec >> 0x3f) & 1);
        iVar6 = (int)((ulonglong)lVar1 >> 0x20);
        uVar7 = (uint)lVar1 >> 1 | iVar6 * -0x80000000;
        iVar5 = iVar6 >> 1;
        if (0 < (int)uVar7) {
          iStack_1a8 = 0;
          do {
            iStack_1a8 = iStack_1a8 + 1;
            iVar6 = iStack_1a8 * 2 + -1;
            uStack_ec = CONCAT44(iVar6,(undefined4)uStack_ec);
            dStack_24 = (double)(_DAT_005ebce0/*ext 0.5*/ *
                                (float10)3.141592653589793 *
                                ((float10)iVar6 / (float10)*(double *)(param_1 + 0xd0)));
            fVar11 = (float10)fsin((float10)dStack_24);
            dStack_1c = (double)((float10)1 / (_DAT_005ebcd0/*ext 2.0*/ * fVar11));
            adStack_84[2] = 1.0 / (dStack_c * dStack_c);
            adStack_84[1] = 1.0 / (dStack_c * dStack_1c);
            adStack_84[0] = 1.0;
            uStack_28 = 2;
            FUN_00456640((undefined4 *)(param_1 + 0x18),(undefined4 *)auStack_dc,
                         (undefined4 *)auStack_19c);
            puVar9 = auStack_19c;
            puVar10 = (undefined4 *)(param_1 + 0x18);
            for (iVar6 = 0x2e; iVar6 != 0; iVar6 = iVar6 + -1) {
              *puVar10 = *(undefined4 *)puVar9;
              puVar9 = (undefined8 *)((int)puVar9 + 4);
              puVar10 = puVar10 + 1;
            }
            iVar5 = param_1;
          } while (iStack_1a8 < (int)uVar7);
        }
      }
      else {
        auStack_dc[0] = 0x3ff0000000000000;
        uStack_2c = 0;
        adStack_84[1] = 1.0 / dStack_c;
        adStack_84[0] = 1.0;
        uStack_28 = 1;
        FUN_00456640((undefined4 *)(param_1 + 0x18),(undefined4 *)auStack_dc,
                     (undefined4 *)auStack_19c);
        puVar9 = auStack_19c;
        puVar10 = (undefined4 *)(param_1 + 0x18);
        for (iVar6 = 0x2e; iVar6 != 0; iVar6 = iVar6 + -1) {
          *puVar10 = *(undefined4 *)puVar9;
          puVar9 = (undefined8 *)((int)puVar9 + 4);
          puVar10 = puVar10 + 1;
        }
        lVar1 = (longlong)ROUND(*(double *)(param_1 + 0xd0));
        uStack_e4._0_4_ = (uint)lVar1;
        uStack_e4._4_4_ = (int)((ulonglong)lVar1 >> 0x20);
        uStack_e4._4_4_ = uStack_e4._4_4_ - (uint)((uint)uStack_e4 == 0);
        uVar7 = uStack_e4._4_4_ >> 0x1f & 1;
        uStack_e4._4_4_ = uStack_e4._4_4_ + (uint)CARRY4(uVar7,(uint)uStack_e4 - 1);
        uVar7 = uVar7 + ((uint)uStack_e4 - 1) >> 1 | uStack_e4._4_4_ * -0x80000000;
        iVar5 = uStack_e4._4_4_ >> 1;
        if (0 < (int)uVar7) {
          iStack_1a8 = 0;
          uStack_e4 = lVar1;
          do {
            iStack_1a8 = iStack_1a8 + 1;
            uStack_ec = (longlong)ROUND(*(double *)(param_1 + 0xd0));
            dStack_24 = (double)(_DAT_005ebce0/*ext 0.5*/ *
                                (float10)3.141592653589793 *
                                ((float10)(iStack_1a8 * 2 + -1) / (float10)uStack_ec));
            fVar11 = (float10)fsin((float10)dStack_24);
            dStack_1c = (double)((float10)1 / (_DAT_005ebcd0/*ext 2.0*/ * fVar11));
            adStack_84[2] = 1.0 / (dStack_c * dStack_c);
            adStack_84[1] = 1.0 / (dStack_c * dStack_1c);
            adStack_84[0] = 1.0;
            uStack_28 = 2;
            FUN_00456640((undefined4 *)(param_1 + 0x18),(undefined4 *)auStack_dc,
                         (undefined4 *)auStack_19c);
            puVar9 = auStack_19c;
            puVar10 = (undefined4 *)(param_1 + 0x18);
            for (iVar6 = 0x2e; iVar6 != 0; iVar6 = iVar6 + -1) {
              *puVar10 = *(undefined4 *)puVar9;
              puVar9 = (undefined8 *)((int)puVar9 + 4);
              puVar10 = puVar10 + 1;
            }
            iVar5 = param_1;
          } while (iStack_1a8 < (int)uVar7);
        }
      }
    }
    else if (iVar6 == 1) {
      *(undefined4 *)(param_1 + 0xd0) = DAT_005ebcf0;
      *(undefined4 *)(param_1 + 0xd4) = DAT_005ebcf4;
      uVar4 = DAT_005ebcfc;
      uVar3 = DAT_005ebcf8;
      dVar2 = (double)(_DAT_005ebcd0/*ext 2.0*/ * (float10)3.141592653589793 *
                      (float10)*(double *)(param_1 + 0xd8));
      *(double *)(param_1 + 0x18) = dVar2 * dVar2 * dVar2 * dVar2;
      *(undefined4 *)(param_1 + 200) = 0;
      *(undefined8 *)(param_1 + 0x90) = 0x3ff0000000000000;
      *(double *)(param_1 + 0x88) = (dVar2 * _DAT_005ebd00/*dbl 2.0*/) / (double)CONCAT44(uVar4,uVar3);
      *(double *)(param_1 + 0x80) =
           dVar2 * _DAT_005ebd00/*dbl 2.0*/ * dVar2 +
           (dVar2 * dVar2) / ((double)CONCAT44(uVar4,uVar3) * (double)CONCAT44(uVar4,uVar3));
      *(double *)(param_1 + 0x78) =
           (dVar2 * _DAT_005ebd00/*dbl 2.0*/ * dVar2 * dVar2) / (double)CONCAT44(uVar4,uVar3);
      *(double *)(param_1 + 0x70) = dVar2 * dVar2 * dVar2 * dVar2;
      *(undefined4 *)(param_1 + 0xcc) = 4;
    }
    else if (iVar6 == 2) {
      dStack_c = (double)(_DAT_005ebcd0/*ext 2.0*/ * (float10)3.141592653589793 *
                         (float10)*(double *)(param_1 + 0xd8));
      iStack_1a4 = (int)(longlong)ROUND(*(double *)(param_1 + 0xd0));
      FUN_0045d0a0(iStack_1a4,auStack_19c);
      puVar9 = auStack_19c;
      puVar10 = (undefined4 *)(param_1 + 0x18);
      for (iVar6 = 0x2e; iVar6 != 0; iVar6 = iVar6 + -1) {
        *puVar10 = *(undefined4 *)puVar9;
        puVar9 = (undefined8 *)((int)puVar9 + 4);
        puVar10 = puVar10 + 1;
      }
      iVar5 = FUN_00456780(param_1 + 0x18,param_1,0,dStack_c);
    }
    else if (iVar6 == 3) {
      dVar2 = (double)(_DAT_005ebcd0/*ext 2.0*/ * (float10)3.141592653589793 *
                      (float10)*(double *)(param_1 + 0xd8));
      *(undefined8 *)(param_1 + 0x28) = 0;
      *(undefined8 *)(param_1 + 0x20) = 0;
      *(double *)(param_1 + 0x18) = dVar2 * dVar2;
      *(undefined4 *)(param_1 + 200) = 0;
      *(undefined8 *)(param_1 + 0x80) = 0x3ff0000000000000;
      *(double *)(param_1 + 0x78) = dVar2 / *(double *)(param_1 + 0xe0);
      *(double *)(param_1 + 0x70) = dVar2 * dVar2;
      *(undefined4 *)(param_1 + 0xcc) = 2;
    }
  }
  return iVar5;
}


//==== 00470060 TFilter_Lowpass_v5

void __register TFilter_Lowpass_v5(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 extraout_ECX;
  undefined1 unaff_SI;
  float10 fVar3;
  undefined8 uVar4;
  short sVar5;
  undefined1 *puStack_68;
  float10 fStack_64;
  longlong lStack_54;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined2 uStack_44;
  undefined2 uStack_42;
  undefined4 uStack_40;
  longlong *plStack_3c;
  undefined4 *puStack_38;
  float10 *pfStack_34;
  undefined1 auStack_2c [24];
  undefined4 auStack_14 [3];
  int iStack_8;
  
  iStack_8 = 0;
  puStack_68 = (undefined1 *)0x0;
  uVar4 = FUN_0040db40(1,auStack_2c,auStack_14);
  iVar2 = FUN_0040f650((undefined4 *)uVar4,(int)((ulonglong)uVar4 >> 0x20),extraout_ECX,unaff_SI);
  if (iVar2 == 0) {
    iVar1 = *(int *)(param_1 + 8);
    if (-1 < iVar1) {
      if (iVar1 == 0) {
        FUN_00409050(&iStack_8,0x5ebd14/*"Butterworth"*/);
      }
      else if (iVar1 == 1) {
        FUN_00409050(&iStack_8,0x5ebd2c/*"Linkwitz-Riley"*/);
      }
      else if (iVar1 == 2) {
        FUN_00409050(&iStack_8,0x5ebd48/*"Bessel"*/);
      }
      else if (iVar1 == 3) {
        FUN_00409050(&iStack_8,0x5ebd5c/*"User SOS"*/);
      }
    }
    uStack_44 = (undefined2)iStack_8;
    uStack_42 = (undefined2)((uint)iStack_8 >> 0x10);
    uStack_48 = 0xb;
    lStack_54 = (longlong)ROUND(*(double *)(param_1 + 0xd0));
    plStack_3c = &lStack_54;
    uStack_40 = 0x10;
    fStack_64 = (float10)*(double *)(param_1 + 0xd8);
    pfStack_34 = &fStack_64;
    puStack_38 = (undefined4 *)0x3;
    FUN_004845c0(0x5ebd74/*"%s, n=%d, fc=%1.2f Hz"*/,(int)&uStack_48,2,param_2);
    if (*(int *)(param_1 + 8) == 3) {
      sVar5 = 0;
      fVar3 = (float10)*(double *)(param_1 + 0xe0);
      uStack_4c = SUB104(fVar3,0);
      uStack_48 = (undefined4)((unkuint10)fVar3 >> 0x20);
      uStack_44 = (undefined2)((unkuint10)fVar3 >> 0x40);
      puStack_38 = &uStack_4c;
      plStack_3c = (longlong *)0x3;
      FUN_004845c0(0x5ebd98/*", Q=%1.3f"*/,(int)&plStack_3c,0,(int *)&puStack_68);
      FUN_00409150(param_2,(undefined1 *)*param_2,puStack_68,sVar5);
    }
  }
  FUN_0040ddc0();
  FUN_00403e80((int *)&puStack_68);
  FUN_00403e80(&iStack_8);
  if (iVar2 != 0) {
    FUN_0040def0();
  }
  return;
}


//==== 004701a0 TFilter_Lowpass_v6

void __register TFilter_Lowpass_v6(int param_1,int *param_2)

{
  float10 fStack_54;
  float10 fStack_44;
  longlong lStack_34;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  uint uStack_20;
  undefined4 uStack_1c;
  longlong *plStack_18;
  undefined4 uStack_14;
  float10 *pfStack_10;
  undefined4 uStack_c;
  float10 *pfStack_8;
  
  uStack_20 = (uint)(*(char *)(param_1 + 4) != '\0');
  uStack_28 = *(undefined4 *)(param_1 + 8);
  uStack_2c = 0;
  uStack_24 = 0;
  lStack_34 = (longlong)ROUND(*(double *)(param_1 + 0xd0));
  plStack_18 = &lStack_34;
  uStack_1c = 0x10;
  fStack_44 = (float10)*(double *)(param_1 + 0xd8);
  pfStack_10 = &fStack_44;
  uStack_14 = 3;
  fStack_54 = (float10)*(double *)(param_1 + 0xe0);
  pfStack_8 = &fStack_54;
  uStack_c = 3;
  FUN_004845c0(0x5ebdb0/*"%d;%d;%d;%e;%e"*/,(int)&uStack_2c,4,param_2);
  return;
}


//==== 00470230 TFilter_Lowpass_v7

void __register TFilter_Lowpass_v7(int param_1,undefined1 *param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  undefined4 extraout_ECX;
  byte *pbVar5;
  undefined1 unaff_DI;
  float10 fVar6;
  undefined8 uVar7;
  uint auStack_34 [2];
  undefined1 auStack_2c [24];
  undefined4 auStack_14 [3];
  byte *pbStack_8;
  
  pbStack_8 = param_2;
  FUN_00409020((int)param_2);
  auStack_34[0] = 0;
  uVar7 = FUN_0040db40(1,auStack_2c,auStack_14);
  iVar1 = FUN_0040f650((undefined4 *)uVar7,(int)((ulonglong)uVar7 >> 0x20),extraout_ECX,unaff_DI);
  if (iVar1 == 0) {
    piVar2 = FUN_0040cf30((int *)&TStringList_VMT,1);
    pbVar5 = pbStack_8;
    if (pbStack_8 == (byte *)0x0) {
      pbVar5 = &DAT_006402e0;
    }
    iVar3 = FUN_0047a400((undefined4 *)&DAT_005ebde0,(undefined4 *)&DAT_005ebdc0,pbVar5);
    if (4 < iVar3) {
      (**(code **)(*piVar2 + 0x78))();
      uVar4 = FUN_00483150(auStack_34[0]);
      FUN_0046df50(param_1,uVar4);
      (**(code **)(*piVar2 + 0x78))();
      uVar4 = FUN_00483150(auStack_34[0]);
      if (uVar4 == 0) {
        FUN_0046df40(param_1,'\0');
      }
      else {
        FUN_0046df40(param_1,'\x01');
      }
      (**(code **)(*piVar2 + 0x78))();
      uVar4 = FUN_00483150(auStack_34[0]);
      *(double *)(param_1 + 0xd0) = (double)(int)uVar4;
      (**(code **)(*piVar2 + 0x78))();
      fVar6 = FUN_00450840(auStack_34[0]);
      *(double *)(param_1 + 0xd8) = (double)fVar6;
      (**(code **)(*piVar2 + 0x78))();
      fVar6 = FUN_00450840(auStack_34[0]);
      *(double *)(param_1 + 0xe0) = (double)fVar6;
    }
    FUN_0040d020(piVar2);
  }
  FUN_0040ddc0();
  FUN_00403e80((int *)auStack_34);
  FUN_00403e80((int *)&pbStack_8);
  if (iVar1 != 0) {
    FUN_0040def0();
  }
  return;
}


//==== 00470237 FUN_00470237

void __register FUN_00470237(int param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  undefined4 extraout_ECX;
  byte *pbVar5;
  int unaff_EBP;
  undefined1 unaff_DI;
  float10 fVar6;
  undefined8 uVar7;
  
  *(undefined4 *)(unaff_EBP + -4) = param_2;
  FUN_00409020(*(int *)(unaff_EBP + -4));
  *(undefined4 *)(unaff_EBP + -0x30) = 0;
  uVar7 = FUN_0040db40(1,unaff_EBP + -0x28,(undefined4 *)(unaff_EBP + -0x10));
  iVar1 = FUN_0040f650((undefined4 *)uVar7,(int)((ulonglong)uVar7 >> 0x20),extraout_ECX,unaff_DI);
  if (iVar1 == 0) {
    piVar2 = FUN_0040cf30((int *)&TStringList_VMT,1);
    pbVar5 = *(byte **)(unaff_EBP + -4);
    if (pbVar5 == (byte *)0x0) {
      pbVar5 = &DAT_006402e0;
    }
    iVar3 = FUN_0047a400((undefined4 *)&DAT_005ebde0,(undefined4 *)&DAT_005ebdc0,pbVar5);
    if (4 < iVar3) {
      (**(code **)(*piVar2 + 0x78))();
      uVar4 = FUN_00483150(*(int *)(unaff_EBP + -0x30));
      FUN_0046df50(param_1,uVar4);
      (**(code **)(*piVar2 + 0x78))();
      uVar4 = FUN_00483150(*(int *)(unaff_EBP + -0x30));
      if (uVar4 == 0) {
        FUN_0046df40(param_1,'\0');
      }
      else {
        FUN_0046df40(param_1,'\x01');
      }
      (**(code **)(*piVar2 + 0x78))();
      uVar4 = FUN_00483150(*(int *)(unaff_EBP + -0x30));
      *(uint *)(unaff_EBP + -0x34) = uVar4;
      *(double *)(param_1 + 0xd0) = (double)*(int *)(unaff_EBP + -0x34);
      (**(code **)(*piVar2 + 0x78))();
      fVar6 = FUN_00450840(*(uint *)(unaff_EBP + -0x30));
      *(double *)(param_1 + 0xd8) = (double)fVar6;
      (**(code **)(*piVar2 + 0x78))();
      fVar6 = FUN_00450840(*(uint *)(unaff_EBP + -0x30));
      *(double *)(param_1 + 0xe0) = (double)fVar6;
    }
    FUN_0040d020(piVar2);
  }
  FUN_0040ddc0();
  FUN_00403e80((int *)(unaff_EBP + -0x30));
  FUN_00403e80((int *)(unaff_EBP + -4));
  if (iVar1 != 0) {
    FUN_0040def0();
  }
  return;
}


//==== 00470380 TFilter_Lowpass_v9

int * __register TFilter_Lowpass_v9(int *param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int *piVar2;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined8 uVar3;
  undefined1 in_stack_ffffffa0;
  undefined1 local_5c [24];
  undefined4 local_44 [4];
  undefined1 local_34 [24];
  undefined4 local_1c [3];
  int *local_10;
  int local_c;
  undefined4 local_8;
  
  local_10 = param_1;
  local_c = param_2;
  local_8 = param_3;
  if (param_2 == 1) {
    local_10 = (int *)(*(code *)param_1[0xd])();
  }
  if (local_10 != (int *)0x0) {
    uVar3 = FUN_0040db40(1,local_34,local_1c);
    iVar1 = FUN_0040f650((undefined4 *)uVar3,(int)((ulonglong)uVar3 >> 0x20),extraout_ECX,
                         in_stack_ffffffa0);
    if (iVar1 == 0) {
      TFilterBase_v9(local_10,0,local_8);
      FUN_0046df60((int)local_10,0);
      local_10[0x38] = DAT_005ebe00;
      local_10[0x39] = DAT_005ebe04;
      local_10[0x36] = DAT_005ebe08;
      local_10[0x37] = DAT_005ebe0c;
      local_10[0x34] = DAT_005ebd00;
      local_10[0x35] = DAT_005ebd04;
      piVar2 = FUN_0046e200((int *)&TFilterParam_VMT,1,(int)(local_10 + 0x34),0,0x5ebe1c/*"Order"*/);
      FUN_004745a0((int *)local_10[4],(int)piVar2);
      piVar2 = FUN_0046e200((int *)&TFilterParam_VMT,1,(int)(local_10 + 0x36),0x5ebe44/*"Hz"*/,0x5ebe30/*"Cutoff"*/);
      FUN_004745a0((int *)local_10[4],(int)piVar2);
      piVar2 = FUN_0046e200((int *)&TFilterParam_VMT,1,(int)(local_10 + 0x38),0,0x5ebe54/*"Q"*/);
      FUN_004745a0((int *)local_10[4],(int)piVar2);
      (**(code **)(*(int *)local_10[5] + 0xa4))();
      (**(code **)(*(int *)local_10[5] + 0xa4))();
      (**(code **)(*(int *)local_10[5] + 0xa4))();
      (**(code **)(*(int *)local_10[5] + 0xa4))();
      if ((local_10 != (int *)0x0) && (local_c != 0)) {
        (**(code **)(*local_10 + 0x44))();
      }
    }
    FUN_0040ddc0();
    if (iVar1 != 0) {
      uVar3 = FUN_0040db40(1,local_5c,local_44);
      iVar1 = FUN_0040f650((undefined4 *)uVar3,(int)((ulonglong)uVar3 >> 0x20),extraout_ECX_00,
                           in_stack_ffffffa0);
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


//==== 004705a0 TOpenALThread_v4

void __register TOpenALThread_v4(HANDLE param_1)

{
  char cVar1;
  
  while (*(char *)((int)param_1 + 8) == '\0') {
    cVar1 = *(char *)((int)param_1 + 100);
    if (cVar1 == '\0') {
      FUN_004706f0((int)param_1);
    }
    else if (cVar1 == '\x01') {
      FUN_00470690((int)param_1);
      *(undefined1 *)((int)param_1 + 100) = 0;
    }
    else if (cVar1 == '\x02') {
      FUN_004706c0();
      *(undefined1 *)((int)param_1 + 100) = 3;
      FUN_00477290(param_1);
    }
    FUN_00477ac0(100);
  }
  return;
}


//==== 00470600 FUN_00470600

void __register
FUN_00470600(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            )

{
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined8 uVar1;
  int iStack_34;
  undefined1 in_stack_ffffffd0;
  undefined1 local_2c [24];
  undefined4 local_14 [3];
  int local_8;
  
  local_8 = param_1;
  FUN_0051ae90(*(int **)(param_1 + 0x30));
  uVar1 = FUN_0040db40(1,local_2c,local_14);
  iStack_34 = FUN_0040f650((undefined4 *)uVar1,(int)((ulonglong)uVar1 >> 0x20),extraout_ECX,
                           in_stack_ffffffd0);
  if (iStack_34 == 0) {
    if (*(char *)(local_8 + 0x48) == '\0') goto LAB_00470686;
    if (*(double *)(local_8 + 0x40) == (double)CONCAT44(param_5,param_4)) goto LAB_00470686;
    *(undefined4 *)(local_8 + 0x40) = param_4;
    *(undefined4 *)(local_8 + 0x44) = param_5;
    FUN_00470ec0(*(int *)(local_8 + 0x60),local_8,extraout_ECX_00,param_4,param_5);
  }
  while( true ) {
    FUN_0040ddc0();
    FUN_0051aea0(*(int **)(local_8 + 0x30));
    if ((iStack_34 == 0) || (iStack_34 == 2)) break;
    FUN_0040def0();
LAB_00470686:
    iStack_34 = 2;
  }
  return;
}


//==== 00470690 FUN_00470690

void __register FUN_00470690(int param_1)

{
  int iVar1;
  
  iVar1 = -1;
  do {
    iVar1 = iVar1 + 1;
    FUN_00470aa0(param_1);
  } while (iVar1 < 1);
  alSourcePlay();
  return;
}


//==== 004706c0 FUN_004706c0

void __register FUN_004706c0(void)

{
  alSourceStop();
  alSourcei();
  return;
}


//==== 004706f0 FUN_004706f0

void __register FUN_004706f0(int param_1)

{
  int local_14;
  int local_10;
  int local_8;
  
  alGetSourcei();
  for (; 0 < local_8; local_8 = local_8 + -1) {
    alSourceUnqueueBuffers();
    FUN_00470aa0(param_1);
  }
  alGetSourcei();
  if (local_10 != 0x1012) {
    alGetSourcei();
    if (0 < local_14) {
      alSourcePlay();
    }
  }
  return;
}


//==== 00470780 FUN_00470780

int * __register FUN_00470780(int *param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined1 unaff_BL;
  undefined8 uVar4;
  undefined1 local_58 [24];
  undefined4 local_40 [4];
  undefined1 local_30 [24];
  undefined4 local_18 [3];
  int *local_c;
  int local_8;
  
  local_c = param_1;
  local_8 = param_2;
  if (param_2 == 1) {
    local_c = (int *)(*(code *)param_1[0xd])();
  }
  if (local_c != (int *)0x0) {
    uVar4 = FUN_0040db40(1,local_30,local_18);
    iVar1 = FUN_0040f650((undefined4 *)uVar4,(int)((ulonglong)uVar4 >> 0x20),extraout_ECX,unaff_BL);
    if (iVar1 == 0) {
      FUN_00477370(local_c,0,'\x01');
      *(undefined1 *)((int)local_c + 9) = 1;
      *(undefined1 *)(local_c + 0x19) = 0;
      piVar2 = FUN_0051aed0((int *)&TCriticalSection_VMT,1);
      local_c[0xc] = (int)piVar2;
      local_c[0xd] = 0x3840;
      iVar3 = FUN_0040f710();
      local_c[0xe] = iVar3;
      piVar2 = FUN_00470d30((int *)&TSignal_SineWave_VMT,1,48000);
      local_c[0x18] = (int)piVar2;
      iVar3 = alcOpenDevice();
      local_c[0x15] = iVar3;
      if (local_c[0x15] != 0) {
        iVar3 = alcCreateContext();
        local_c[0x16] = iVar3;
        alcMakeContextCurrent();
        alGenBuffers();
        alGenSources();
        alSourcef();
        alSourcef();
      }
      *(bool *)(local_c + 0x12) = local_c[0x15] != 0;
      if ((local_c != (int *)0x0) && (local_8 != 0)) {
        (**(code **)(*local_c + 0x44))();
      }
    }
    FUN_0040ddc0();
    if (iVar1 != 0) {
      uVar4 = FUN_0040db40(1,local_58,local_40);
      iVar1 = FUN_0040f650((undefined4 *)uVar4,(int)((ulonglong)uVar4 >> 0x20),extraout_ECX_00,
                           unaff_BL);
      if (iVar1 == 0) {
        if (local_8 != 0) {
          (**(code **)(*local_c + 0x30))();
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
  return local_c;
}


//==== 004709e0 FUN_004709e0

undefined1 __register FUN_004709e0(HANDLE param_1)

{
  int iVar1;
  undefined4 extraout_ECX;
  undefined8 uVar2;
  undefined1 in_stack_ffffffcc;
  undefined1 local_30 [24];
  undefined4 local_18 [3];
  undefined1 local_c;
  HANDLE local_8;
  
  local_c = 0;
  local_8 = param_1;
  FUN_0051ae90(*(int **)((int)param_1 + 0x30));
  uVar2 = FUN_0040db40(1,local_30,local_18);
  iVar1 = FUN_0040f650((undefined4 *)uVar2,(int)((ulonglong)uVar2 >> 0x20),extraout_ECX,
                       in_stack_ffffffcc);
  if ((iVar1 == 0) && (*(char *)((int)local_8 + 0x48) != '\0')) {
    *(undefined1 *)((int)local_8 + 100) = 1;
    local_c = 1;
    FUN_004774c0(local_8);
  }
  FUN_0040ddc0();
  FUN_0051aea0(*(int **)((int)local_8 + 0x30));
  if (iVar1 != 0) {
    FUN_0040def0();
  }
  return local_c;
}


//==== 00470a50 FUN_00470a50

void __register FUN_00470a50(int param_1)

{
  int iVar1;
  undefined4 extraout_ECX;
  undefined8 uVar2;
  undefined1 in_stack_ffffffd0;
  undefined1 local_2c [24];
  undefined4 local_14 [3];
  int local_8;
  
  local_8 = param_1;
  FUN_0051ae90(*(int **)(param_1 + 0x30));
  uVar2 = FUN_0040db40(1,local_2c,local_14);
  iVar1 = FUN_0040f650((undefined4 *)uVar2,(int)((ulonglong)uVar2 >> 0x20),extraout_ECX,
                       in_stack_ffffffd0);
  if (iVar1 == 0) {
    *(undefined1 *)(local_8 + 100) = 2;
  }
  FUN_0040ddc0();
  FUN_0051aea0(*(int **)(local_8 + 0x30));
  if (iVar1 != 0) {
    FUN_0040def0();
  }
  return;
}


//==== 00470aa0 FUN_00470aa0

void __register FUN_00470aa0(int param_1)

{
  (**(code **)(**(int **)(param_1 + 0x60) + 100))();
  alBufferData();
  alSourceQueueBuffers();
  return;
}


//==== 00470b00 FUN_00470b00

undefined1 __register FUN_00470b00(int param_1)

{
  int iVar1;
  undefined4 extraout_ECX;
  undefined8 uVar2;
  undefined1 in_stack_ffffffcc;
  undefined1 local_30 [24];
  undefined4 local_18 [3];
  undefined1 local_c;
  int local_8;
  
  local_8 = param_1;
  FUN_0051ae90(*(int **)(param_1 + 0x30));
  uVar2 = FUN_0040db40(1,local_30,local_18);
  iVar1 = FUN_0040f650((undefined4 *)uVar2,(int)((ulonglong)uVar2 >> 0x20),extraout_ECX,
                       in_stack_ffffffcc);
  if (iVar1 == 0) {
    local_c = *(undefined1 *)(local_8 + 0x48);
  }
  FUN_0040ddc0();
  FUN_0051aea0(*(int **)(local_8 + 0x30));
  if (iVar1 != 0) {
    FUN_0040def0();
  }
  return local_c;
}


//==== 00470b60 FUN_00470b60

void __register
FUN_00470b60(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            )

{
  if (*(double *)(param_1 + 8) != (double)CONCAT44(param_5,param_4)) {
    *(undefined4 *)(param_1 + 8) = param_4;
    *(undefined4 *)(param_1 + 0xc) = param_5;
    FUN_00470600(*(int *)(param_1 + 0x10),param_1,param_3,param_4,param_5);
  }
  return;
}


//==== 00470ba0 FUN_00470ba0

int * __register FUN_00470ba0(int *param_1,int param_2)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_EDX;
  undefined8 uVar4;
  undefined1 in_stack_ffffffa4;
  undefined1 local_58 [24];
  undefined4 local_40 [4];
  undefined1 local_30 [24];
  undefined4 local_18 [3];
  int *local_c;
  int local_8;
  
  local_c = param_1;
  local_8 = param_2;
  if (param_2 == 1) {
    local_c = (int *)(*(code *)param_1[0xd])();
  }
  if (local_c != (int *)0x0) {
    uVar4 = FUN_0040db40(1,local_30,local_18);
    iVar2 = FUN_0040f650((undefined4 *)uVar4,(int)((ulonglong)uVar4 >> 0x20),extraout_ECX,
                         in_stack_ffffffa4);
    if (iVar2 == 0) {
      FUN_0040cf30(local_c,0);
      *(undefined1 *)(local_c + 5) = 0;
      piVar3 = FUN_00470780((int *)&TOpenALThread_VMT,1);
      local_c[4] = (int)piVar3;
      cVar1 = FUN_00470b00(local_c[4]);
      if (cVar1 != '\0') {
        *(undefined1 *)(local_c + 5) = 1;
      }
      FUN_00470b60((int)local_c,extraout_EDX,extraout_ECX_00,DAT_005ebfd8,DAT_005ebfdc);
      if ((local_c != (int *)0x0) && (local_8 != 0)) {
        (**(code **)(*local_c + 0x44))();
      }
    }
    FUN_0040ddc0();
    if (iVar2 != 0) {
      uVar4 = FUN_0040db40(1,local_58,local_40);
      iVar2 = FUN_0040f650((undefined4 *)uVar4,(int)((ulonglong)uVar4 >> 0x20),extraout_ECX_01,
                           in_stack_ffffffa4);
      if (iVar2 == 0) {
        if (local_8 != 0) {
          (**(code **)(*local_c + 0x30))();
        }
        FUN_0040ddc0();
        FUN_0040def0();
      }
      FUN_0040ddc0();
      if (iVar2 != 0) {
        FUN_0040dff0();
      }
      FUN_0040dfe0();
    }
  }
  return local_c;
}


//==== 00470cf0 FUN_00470cf0

undefined4 __register FUN_00470cf0(int param_1)

{
  char cVar1;
  undefined3 extraout_var;
  
  cVar1 = FUN_004709e0(*(HANDLE *)(param_1 + 0x10));
  if (cVar1 != '\0') {
    *(undefined1 *)(param_1 + 0x14) = 3;
  }
  return CONCAT31(extraout_var,cVar1 != '\0');
}


//==== 00470d10 FUN_00470d10

void __register FUN_00470d10(int param_1)

{
  FUN_00470a50(*(int *)(param_1 + 0x10));
  *(undefined1 *)(param_1 + 0x14) = 2;
  return;
}


//==== 00470d30 FUN_00470d30

int * __register FUN_00470d30(int *param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined8 uVar2;
  undefined1 in_stack_ffffffa0;
  undefined1 local_5c [24];
  undefined4 local_44 [4];
  undefined1 local_34 [24];
  undefined4 local_1c [3];
  int *local_10;
  int local_c;
  int local_8;
  
  local_10 = param_1;
  local_c = param_2;
  local_8 = param_3;
  if (param_2 == 1) {
    local_10 = (int *)(*(code *)param_1[0xd])();
  }
  if (local_10 != (int *)0x0) {
    uVar2 = FUN_0040db40(1,local_34,local_1c);
    iVar1 = FUN_0040f650((undefined4 *)uVar2,(int)((ulonglong)uVar2 >> 0x20),extraout_ECX,
                         in_stack_ffffffa0);
    if (iVar1 == 0) {
      FUN_00470ef0(local_10,0,local_8);
      local_10[6] = 0;
      local_10[7] = 0;
      if ((local_10 != (int *)0x0) && (local_c != 0)) {
        (**(code **)(*local_10 + 0x44))();
      }
    }
    FUN_0040ddc0();
    if (iVar1 != 0) {
      uVar2 = FUN_0040db40(1,local_5c,local_44);
      iVar1 = FUN_0040f650((undefined4 *)uVar2,(int)((ulonglong)uVar2 >> 0x20),extraout_ECX_00,
                           in_stack_ffffffa0);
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


//==== 00470e10 TSignal_SineWave_v3

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __register TSignal_SineWave_v3(int param_1,int param_2,int param_3)

{
  int iVar1;
  double dVar2;
  int iVar3;
  float10 fVar4;
  float10 fVar5;
  undefined8 uStack_18;
  undefined2 uStack_10;
  
  fVar5 = _DAT_005ec1b0/*ext 2.0*/ * (float10)3.141592653589793;
  dVar2 = *(double *)(param_1 + 8);
  iVar1 = *(int *)(param_1 + 0x10);
  uStack_18 = *(double *)(param_1 + 0x18);
  if (-1 < param_3 + -1) {
    iVar3 = -1;
    do {
      iVar3 = iVar3 + 1;
      fVar4 = (float10)fsin((float10)uStack_18);
      uStack_10 = (undefined2)(longlong)ROUND(_DAT_005ec1c0/*ext 32767.0*/ * fVar4);
      *(undefined2 *)(param_2 + iVar3 * 2) = uStack_10;
      uStack_18 = (double)((fVar5 * (float10)dVar2) / (float10)iVar1) + uStack_18;
      if (_DAT_005ec1b0/*ext 2.0*/ * (float10)3.141592653589793 < (float10)uStack_18) {
        uStack_18 = (double)((float10)uStack_18 - _DAT_005ec1b0/*ext 2.0*/ * (float10)3.141592653589793);
      }
    } while (iVar3 < param_3 + -1);
  }
  *(undefined4 *)(param_1 + 0x18) = (undefined4)uStack_18;
  *(undefined4 *)(param_1 + 0x1c) = uStack_18._4_4_;
  return CONCAT31((int3)((ulonglong)uStack_18 >> 0x28),1);
}


//==== 00470ec0 FUN_00470ec0

void __register
FUN_00470ec0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            )

{
  if (*(double *)(param_1 + 8) != (double)CONCAT44(param_5,param_4)) {
    *(undefined4 *)(param_1 + 8) = param_4;
    *(undefined4 *)(param_1 + 0xc) = param_5;
  }
  return;
}


//==== 00470ef0 FUN_00470ef0

int * __register FUN_00470ef0(int *param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined8 uVar2;
  undefined1 in_stack_ffffffa0;
  undefined1 local_5c [24];
  undefined4 local_44 [4];
  undefined1 local_34 [24];
  undefined4 local_1c [3];
  int *local_10;
  int local_c;
  int local_8;
  
  local_10 = param_1;
  local_c = param_2;
  local_8 = param_3;
  if (param_2 == 1) {
    local_10 = (int *)(*(code *)param_1[0xd])();
  }
  if (local_10 != (int *)0x0) {
    uVar2 = FUN_0040db40(1,local_34,local_1c);
    iVar1 = FUN_0040f650((undefined4 *)uVar2,(int)((ulonglong)uVar2 >> 0x20),extraout_ECX,
                         in_stack_ffffffa0);
    if (((iVar1 == 0) && (local_10[4] = local_8, local_10 != (int *)0x0)) && (local_c != 0)) {
      (**(code **)(*local_10 + 0x44))();
    }
    FUN_0040ddc0();
    if (iVar1 != 0) {
      uVar2 = FUN_0040db40(1,local_5c,local_44);
      iVar1 = FUN_0040f650((undefined4 *)uVar2,(int)((ulonglong)uVar2 >> 0x20),extraout_ECX_00,
                           in_stack_ffffffa0);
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


//==== 00470ff0 FUN_00470ff0

void __register
FUN_00470ff0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            )

{
  if (*(double *)(param_1 + 0x10) != (double)CONCAT44(param_5,param_4)) {
    *(undefined4 *)(param_1 + 0x10) = param_4;
    *(undefined4 *)(param_1 + 0x14) = param_5;
  }
  return;
}


//==== 00471020 FUN_00471020

void __register
FUN_00471020(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            )

{
  if (*(double *)(param_1 + 0x18) != (double)CONCAT44(param_5,param_4)) {
    *(undefined4 *)(param_1 + 0x18) = param_4;
    *(undefined4 *)(param_1 + 0x1c) = param_5;
  }
  return;
}


//==== 00471050 FUN_00471050

void __register
FUN_00471050(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            )

{
  if (*(double *)(param_1 + 0x20) != (double)CONCAT44(param_5,param_4)) {
    *(undefined4 *)(param_1 + 0x20) = param_4;
    *(undefined4 *)(param_1 + 0x24) = param_5;
  }
  return;
}


//==== 00471080 FUN_00471080

void __register
FUN_00471080(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            )

{
  if (*(double *)(param_1 + 0x28) != (double)CONCAT44(param_5,param_4)) {
    *(undefined4 *)(param_1 + 0x28) = param_4;
    *(undefined4 *)(param_1 + 0x2c) = param_5;
  }
  return;
}


//==== 004710b0 FUN_004710b0

void __register
FUN_004710b0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            )

{
  if (*(double *)(param_1 + 0x30) != (double)CONCAT44(param_5,param_4)) {
    *(undefined4 *)(param_1 + 0x30) = param_4;
    *(undefined4 *)(param_1 + 0x34) = param_5;
  }
  return;
}


//==== 004710e0 FUN_004710e0

void __register
FUN_004710e0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            )

{
  if (*(double *)(param_1 + 0x38) != (double)CONCAT44(param_5,param_4)) {
    *(undefined4 *)(param_1 + 0x38) = param_4;
    *(undefined4 *)(param_1 + 0x3c) = param_5;
  }
  return;
}


//==== 00471110 FUN_00471110

void __register
FUN_00471110(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            )

{
  if (*(double *)(param_1 + 0x40) != (double)CONCAT44(param_5,param_4)) {
    *(undefined4 *)(param_1 + 0x40) = param_4;
    *(undefined4 *)(param_1 + 0x44) = param_5;
  }
  return;
}


//==== 00471140 TPassiveRadiator_v6

void __register TPassiveRadiator_v6(int *param_1,int *param_2)

{
  uint uVar1;
  
  uVar1 = FUN_0040ce00(0x5ec2c4,param_2);
  if ((char)uVar1 == '\0') {
    TWinControl_v6(param_1,param_2);
  }
  else {
    FUN_0055f630(param_2,param_1);
  }
  return;
}


//==== 00471170 FUN_00471170

void __register FUN_00471170(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  if (*(int *)(DAT_005994c0 + 0xa8) != param_1) {
    iVar1 = FUN_00440b00(DAT_005994c0);
    if (-1 < iVar1 + -1) {
      iVar3 = -1;
      do {
        iVar3 = iVar3 + 1;
        piVar2 = (int *)FUN_00440b20(DAT_005994c0,iVar3);
        FUN_004711c0(piVar2,param_1);
      } while (iVar3 < iVar1 + -1);
    }
  }
  return;
}


//==== 004711c0 FUN_004711c0

void __register FUN_004711c0(int *param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  ulonglong uVar5;
  
  if (*(int *)(DAT_005994c0 + 0xa8) != param_2) {
    uVar5 = FUN_004968f0(param_1[0x4a],param_2);
    FUN_0042eed0(param_1,(int)uVar5);
    uVar5 = FUN_00496920(param_1[0x8c],param_2);
    FUN_0042ef50(param_1,(int)uVar5);
    uVar5 = FUN_004968f0(param_1[0x8f],param_2);
    FUN_0042efd0(param_1,(int)uVar5);
    uVar5 = FUN_00496920(param_1[0x3a],param_2);
    FUN_0042f250(param_1,(int)uVar5);
    uVar1 = FUN_0040ce00(0x5a35c0,param_1);
    if ((char)uVar1 != '\0') {
      iVar2 = FUN_004237d0((int)param_1);
      if (iVar2 != 0) {
        iVar2 = FUN_004237d0((int)param_1);
        if (-1 < iVar2 + -1) {
          iVar4 = -1;
          do {
            iVar4 = iVar4 + 1;
            piVar3 = (int *)FUN_004237a0((int)param_1,iVar4);
            FUN_004711c0(piVar3,param_2);
          } while (iVar4 < iVar2 + -1);
        }
      }
    }
  }
  return;
}


//==== 00471290 FUN_00471290

void __register FUN_00471290(int param_1)

{
  undefined1 *puVar1;
  int iVar2;
  int *piVar3;
  undefined4 auStack_210 [128];
  
  puVar1 = (undefined1 *)FUN_00403c90(auStack_210 + 0x83);
  iVar2 = FUN_00403c60((uint)(auStack_210 + 0x83));
  piVar3 = FUN_0048b0c0((int *)&DAT_005ec9f8,1,param_1);
  FUN_0040dcd0(piVar3,iVar2,puVar1);
  return;
}


//==== 004712e0 FUN_004712e0

void __register FUN_004712e0(int param_1,int param_2,undefined4 param_3)

{
  undefined1 *puVar1;
  int iVar2;
  int *piVar3;
  undefined4 local_c [2];
  
  puVar1 = (undefined1 *)FUN_00403c90(local_c + 2);
  iVar2 = FUN_00403c60((uint)(local_c + 2));
  piVar3 = FUN_0048b1a0((int *)&DAT_005ec9f8,1,param_1,param_3,param_2);
  FUN_0040dcd0(piVar3,iVar2,puVar1);
  return;
}


//==== 00471340 FUN_00471340

void __register FUN_00471340(int param_1,int param_2,char param_3)

{
  undefined4 local_c;
  int local_8;
  
  if ((param_2 < 0) || ((param_3 != '\0' && (*(int *)(param_1 + 0xc) <= param_2)))) {
    local_c = 0;
    local_8 = param_2;
    FUN_004712e0((int)PTR_s_Invalid_bit_index____d_0059b844,(int)&local_c,0);
  }
  if (0x7fffffdf < param_2) {
    local_c = 0;
    local_8 = param_2;
    FUN_004712e0((int)PTR_s_Bit_index_exceeds_array_limit____0059b834,(int)&local_c,0);
  }
  return;
}


//==== 004713a0 FUN_004713a0

void __register FUN_004713a0(int param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  
  FUN_00471340(param_1,param_2,'\0');
  if (param_2 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = (param_2 >> 5) + 1;
  }
  if (*(int *)(param_1 + 8) != iVar1) {
    FUN_0040f730();
    if (*(int *)(param_1 + 4) == 0) {
      if (iVar1 != 0) {
        FUN_00471290((int)PTR_s_Out_of_memory_0059b864);
      }
    }
    else if (*(int *)(param_1 + 8) < iVar1) {
      if (*(int *)(param_1 + 8) <= iVar1 + -1) {
        iVar2 = *(int *)(param_1 + 8) + -1;
        do {
          iVar2 = iVar2 + 1;
          *(undefined4 *)(*(int *)(param_1 + 4) + iVar2 * 4) = 0;
        } while (iVar2 < iVar1 + -1);
      }
    }
    *(int *)(param_1 + 8) = iVar1;
  }
  *(uint *)(param_1 + 0xc) = param_2;
  return;
}


//==== 00471420 FUN_00471420

void __register FUN_00471420(int param_1,uint param_2,char param_3)

{
  uint *puVar1;
  
  FUN_00471680(param_1,param_2 + 1);
  if (param_3 == '\0') {
    puVar1 = (uint *)(*(int *)(param_1 + 4) + (param_2 >> 5) * 4);
    *puVar1 = *puVar1 & ~(1 << ((byte)param_2 & 0x1f));
  }
  else {
    puVar1 = (uint *)(*(int *)(param_1 + 4) + (param_2 >> 5) * 4);
    *puVar1 = *puVar1 | 1 << ((byte)param_2 & 0x1f);
  }
  return;
}


//==== 00471470 FUN_00471470

int __register FUN_00471470(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int local_10;
  
  local_10 = -1;
  iVar1 = (*(int *)(param_1 + 0xc) + 0x1fU >> 5) - 1;
  if (-1 < iVar1) {
    iVar2 = -1;
    do {
      iVar2 = iVar2 + 1;
      if (*(int *)(*(int *)(param_1 + 4) + iVar2 * 4) != -1) {
        iVar3 = -1;
        do {
          iVar3 = iVar3 + 1;
          if ((1 << ((byte)iVar3 & 0x1f) & *(uint *)(*(int *)(param_1 + 4) + iVar2 * 4)) == 0) {
            iVar3 = iVar2 * 0x20 + iVar3;
            if (*(int *)(param_1 + 0xc) < iVar3) {
              return *(int *)(param_1 + 0xc);
            }
            return iVar3;
          }
        } while (iVar3 < 0x1f);
      }
    } while (iVar2 < iVar1);
  }
  if (*(int *)(param_1 + 8) < 0x3ffffff) {
    local_10 = *(int *)(param_1 + 8) << 5;
  }
  return local_10;
}


//==== 00471530 TBits_v3

int * __register TBits_v3(int *param_1,int param_2,uint param_3)

{
  int iVar1;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined8 uVar2;
  undefined1 in_stack_ffffffa0;
  undefined1 local_5c [24];
  undefined4 local_44 [4];
  undefined1 local_34 [24];
  undefined4 local_1c [3];
  int *local_10;
  int local_c;
  uint local_8;
  
  local_10 = param_1;
  local_c = param_2;
  local_8 = param_3;
  if (param_2 == 1) {
    local_10 = (int *)(*(code *)param_1[0xd])();
  }
  if (local_10 != (int *)0x0) {
    uVar2 = FUN_0040db40(1,local_34,local_1c);
    iVar1 = FUN_0040f650((undefined4 *)uVar2,(int)((ulonglong)uVar2 >> 0x20),extraout_ECX,
                         in_stack_ffffffa0);
    if (iVar1 == 0) {
      local_10[2] = 0;
      local_10[3] = 0;
      local_10[1] = 0;
      local_10[4] = -1;
      *(undefined1 *)(local_10 + 5) = 1;
      if (0 < (int)local_8) {
        FUN_00471680((int)local_10,local_8);
      }
      if ((local_10 != (int *)0x0) && (local_c != 0)) {
        (**(code **)(*local_10 + 0x44))();
      }
    }
    FUN_0040ddc0();
    if (iVar1 != 0) {
      uVar2 = FUN_0040db40(1,local_5c,local_44);
      iVar1 = FUN_0040f650((undefined4 *)uVar2,(int)((ulonglong)uVar2 >> 0x20),extraout_ECX_00,
                           in_stack_ffffffa0);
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


//==== 00471680 FUN_00471680

void __register FUN_00471680(int param_1,uint param_2)

{
  if (*(int *)(param_1 + 0xc) < (int)param_2) {
    FUN_004713a0(param_1,param_2);
  }
  return;
}


//==== 00471690 FUN_00471690

undefined4 __register FUN_00471690(int param_1)

{
  return *(undefined4 *)(param_1 + 8);
}


//==== 004716a0 FUN_004716a0

bool __register FUN_004716a0(int param_1,uint param_2)

{
  bool bVar1;
  
  FUN_00471340(param_1,param_2,'\x01');
  bVar1 = false;
  if ((int)(param_2 >> 5) < *(int *)(param_1 + 8)) {
    bVar1 = (1 << ((byte)param_2 & 0x1f) & *(uint *)(*(int *)(param_1 + 4) + (param_2 >> 5) * 4)) !=
            0;
  }
  return bVar1;
}


//==== 004716e0 TBits_v0

undefined4 __register TBits_v0(int param_1,int *param_2)

{
  undefined1 uVar1;
  uint uVar2;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  undefined3 uVar3;
  
  uVar2 = FUN_0040ce00(0x5ed23c,param_2);
  if ((char)uVar2 == '\0') {
    uVar1 = TObject_v0(param_1,(int)param_2);
    uVar3 = extraout_var_00;
  }
  else {
    uVar1 = FUN_00471720(param_1,(int)param_2);
    uVar3 = extraout_var;
  }
  return CONCAT31(uVar3,uVar1);
}


//==== 00471720 FUN_00471720

undefined1 __register FUN_00471720(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int local_10;
  
  iVar1 = FUN_00471690(param_2);
  if (*(int *)(param_1 + 8) < iVar1) {
    iVar1 = *(int *)(param_1 + 8);
  }
  else {
    iVar1 = FUN_00471690(param_2);
  }
  iVar3 = iVar1 + -1;
  if (-1 < iVar3) {
    local_10 = -1;
    do {
      local_10 = local_10 + 1;
      if (*(int *)(*(int *)(param_1 + 4) + local_10 * 4) !=
          *(int *)(*(int *)(param_2 + 4) + local_10 * 4)) {
        return 0;
      }
    } while (local_10 < iVar3);
  }
  if (iVar3 < *(int *)(param_1 + 8) + -1) {
    iVar2 = *(int *)(param_1 + 8) + -1;
    if (iVar3 <= iVar2) {
      local_10 = iVar1 + -2;
      do {
        local_10 = local_10 + 1;
        if (*(int *)(*(int *)(param_1 + 4) + local_10 * 4) != 0) {
          return 0;
        }
      } while (local_10 < iVar2);
    }
  }
  else {
    iVar2 = FUN_00471690(param_2);
    if (iVar3 < iVar2 + -1) {
      iVar2 = FUN_00471690(param_2);
      if (iVar3 <= iVar2 + -1) {
        local_10 = iVar1 + -2;
        do {
          local_10 = local_10 + 1;
          if (*(int *)(*(int *)(param_2 + 4) + local_10 * 4) != 0) {
            return 0;
          }
        } while (local_10 < iVar2 + -1);
      }
    }
  }
  return 1;
}


//==== 00471830 FUN_00471830

void __register FUN_00471830(int *param_1)

{
  undefined1 *puVar1;
  int iVar2;
  int *piVar3;
  undefined1 local_10c [256];
  undefined4 local_c;
  undefined4 local_8;
  
  puVar1 = (undefined1 *)FUN_00403c90((undefined4 *)(local_10c + 0x108));
  iVar2 = FUN_00403c60((uint)(local_10c + 0x108));
  FUN_0040d2e0(*param_1,local_10c);
  local_8 = local_10c;
  local_c = 4;
  piVar3 = FUN_0048b1a0((int *)&DAT_005ec5d4,1,(int)PTR_s_Reading_from__s_is_not_supported_0059b9c4,
                        0,(int)&local_c);
  FUN_0040dcd0(piVar3,iVar2,puVar1);
  return;
}


//==== 004718b0 FUN_004718b0

void __register FUN_004718b0(int *param_1)

{
  undefined1 *puVar1;
  int iVar2;
  int *piVar3;
  undefined1 local_10c [256];
  undefined4 local_c;
  undefined4 local_8;
  
  puVar1 = (undefined1 *)FUN_00403c90((undefined4 *)(local_10c + 0x108));
  iVar2 = FUN_00403c60((uint)(local_10c + 0x108));
  FUN_0040d2e0(*param_1,local_10c);
  local_8 = local_10c;
  local_c = 4;
  piVar3 = FUN_0048b1a0((int *)&DAT_005ec5d4,1,(int)PTR_s_Writing_to__s_is_not_supported_0059b9d4,0,
                        (int)&local_c);
  FUN_0040dcd0(piVar3,iVar2,puVar1);
  return;
}


//==== 00471930 TStream_v10

undefined4 __register TStream_v10(int *param_1)

{
  FUN_00471830(param_1);
  return 0;
}


//==== 00471940 TStream_v11

undefined4 __register TStream_v11(int *param_1)

{
  FUN_004718b0(param_1);
  return 0;
}


//==== 00471950 TStream_v4

void __register TStream_v4(int *param_1)

{
  (**(code **)(*param_1 + 0x8c))(0,0);
  return;
}


//==== 00471970 TStream_v5

void __register
TStream_v5(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  (**(code **)(*param_1 + 0x8c))(param_4,param_5);
  return;
}


//==== 00471990 TStream_v7

void __register
TStream_v7(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  (**(code **)(*param_1 + 0x7c))(param_4,param_5);
  return;
}


//==== 004719b0 TStream_v6

undefined8 __register TStream_v6(int *param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  uVar1 = (**(code **)(*param_1 + 0x8c))(0,0);
  uVar2 = (**(code **)(*param_1 + 0x8c))(0,0);
  (**(code **)(*param_1 + 0x8c))(uVar1);
  return uVar2;
}


//==== 00471a20 THeaderStream_v8

void __register THeaderStream_v8(void)

{
  return;
}


//==== 00471a30 TStream_v9

void __register
TStream_v9(int *param_1,undefined4 param_2,undefined4 param_3,uint param_4,uint param_5)

{
  int *piVar1;
  undefined1 auStack_90 [128];
  
  if ((((int)param_5 < -1) ||
      (((0x7fffffff < param_5 && (param_4 < 0x80000000)) || (0 < (int)param_5)))) ||
     ((-1 < (int)param_5 && (0x7fffffff < param_4)))) {
    piVar1 = FUN_0048b0c0((int *)&DAT_005efa7c,1,(int)PTR_s_Range_check_error_0059bd64);
    FUN_0040dcd0(piVar1,0x471a5b,auStack_90 + 0x8c);
  }
  (**(code **)(*param_1 + 0x78))();
  return;
}


//==== 00471a90 TStream_v12

undefined4 __register TStream_v12(int *param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 uStack_124;
  undefined1 auStack_110 [256];
  undefined4 uStack_10;
  undefined1 *puStack_c;
  undefined4 uStack_8;
  
  iVar2 = 0;
  for (uStack_8 = (undefined *)*param_1;
      (uStack_8 != (undefined *)0x0 && (uStack_8 != &TStream_VMT));
      uStack_8 = *(undefined **)(uStack_8 + 8)) {
  }
  if (uStack_8 != (undefined *)0x0) {
    iVar2 = *(int *)(*param_1 + 0x8c);
    if (*(int *)(uStack_8 + 0x8c) == iVar2) {
      iVar2 = 0;
    }
  }
  if (iVar2 == 0) {
    FUN_0040d2e0(*param_1,auStack_110);
    puStack_c = auStack_110;
    uStack_10 = 4;
    piVar1 = FUN_0048b1a0((int *)&DAT_005ec5d4,1,(int)PTR_s__s_Seek_not_implemented_0059b994,0,
                          (int)&uStack_10);
    FUN_0040dcd0(piVar1,0x471b4c,auStack_110 + 0x10c);
  }
  else {
    uStack_124 = (**(code **)(*param_1 + 0x8c))(param_2,param_2 >> 0x1f);
  }
  return uStack_124;
}


//==== 00471ba0 FUN_00471ba0

void __register
FUN_00471ba0(int *param_1,undefined4 param_2,undefined4 param_3,uint param_4,int param_5)

{
  undefined1 local_104 [256];
  
  if ((param_5 != 0) || (param_4 != 0)) {
    if ((param_5 < 0) || ((param_5 < 1 && (param_4 < 0x100)))) {
      FUN_00471e70(param_1,local_104,param_4);
    }
    else {
      FUN_00471c00(param_1,0x8000,param_3,param_4,param_5);
    }
  }
  return;
}


//==== 00471c00 FUN_00471c00

void __register FUN_00471c00(int *param_1,uint param_2,undefined4 param_3,uint param_4,int param_5)

{
  int iVar1;
  int iVar2;
  undefined4 extraout_ECX;
  uint uVar3;
  undefined1 unaff_DI;
  bool bVar4;
  undefined8 uVar5;
  uint auStack_34 [2];
  undefined1 auStack_2c [24];
  undefined4 auStack_14 [3];
  int iStack_8;
  
  iStack_8 = 0;
  uVar5 = FUN_0040db40(1,auStack_2c,auStack_14);
  iVar1 = FUN_0040f650((undefined4 *)uVar5,(int)((ulonglong)uVar5 >> 0x20),extraout_ECX,unaff_DI);
  if ((iVar1 == 0) && ((param_5 != 0 || (param_4 != 0)))) {
    if (((int)param_2 >> 0x1f < param_5) ||
       (((int)param_2 >> 0x1f <= param_5 && (param_2 < param_4)))) {
      auStack_34[0] = param_2;
      FUN_0040caf0(&iStack_8,0x5ef008,1,(int *)auStack_34);
    }
    else {
      auStack_34[0] = param_4;
      FUN_0040caf0(&iStack_8,0x5ef008,1,(int *)auStack_34);
    }
    while( true ) {
      uVar3 = 0;
      if (iStack_8 != 0) {
        uVar3 = *(int *)(iStack_8 + -4) + 1;
      }
      if ((param_5 <= (int)uVar3 >> 0x1f) && ((param_5 < (int)uVar3 >> 0x1f || (param_4 < uVar3))))
      break;
      iVar2 = 0;
      if (iStack_8 != 0) {
        iVar2 = *(int *)(iStack_8 + -4) + 1;
      }
      FUN_00471e70(param_1,iStack_8,iVar2);
      uVar3 = 0;
      if (iStack_8 != 0) {
        uVar3 = *(int *)(iStack_8 + -4) + 1;
      }
      bVar4 = param_4 < uVar3;
      param_4 = param_4 - uVar3;
      param_5 = (param_5 - ((int)uVar3 >> 0x1f)) - (uint)bVar4;
    }
    if ((0 < param_5) || ((-1 < param_5 && (param_4 != 0)))) {
      FUN_00471e70(param_1,iStack_8,param_4);
    }
  }
  FUN_0040ddc0();
  FUN_0040e7c0((BSTR)&iStack_8,&DAT_005ef008);
  if (iVar1 != 0) {
    FUN_0040def0();
  }
  return;
}


//==== 00471c07 FUN_00471c07

void __register FUN_00471c07(undefined4 param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  undefined4 extraout_ECX;
  uint uVar3;
  uint uVar4;
  int unaff_EBP;
  int iVar5;
  undefined1 unaff_DI;
  bool bVar6;
  undefined8 uVar7;
  
  *(undefined4 *)(unaff_EBP + -0x34) = param_1;
  uVar4 = *(uint *)(unaff_EBP + 8);
  iVar5 = *(int *)(unaff_EBP + 0xc);
  *(undefined4 *)(unaff_EBP + -4) = 0;
  uVar7 = FUN_0040db40(1,unaff_EBP + -0x28,(undefined4 *)(unaff_EBP + -0x10));
  iVar1 = FUN_0040f650((undefined4 *)uVar7,(int)((ulonglong)uVar7 >> 0x20),extraout_ECX,unaff_DI);
  if ((iVar1 == 0) && ((iVar5 != 0 || (uVar4 != 0)))) {
    if (((int)param_2 >> 0x1f < iVar5) || (((int)param_2 >> 0x1f <= iVar5 && (param_2 < uVar4)))) {
      *(uint *)(unaff_EBP + -0x30) = param_2;
      FUN_0040caf0((int *)(unaff_EBP + -4),0x5ef008,1,(int *)(unaff_EBP + -0x30));
    }
    else {
      *(uint *)(unaff_EBP + -0x30) = uVar4;
      FUN_0040caf0((int *)(unaff_EBP + -4),0x5ef008,1,(int *)(unaff_EBP + -0x30));
    }
    while( true ) {
      uVar3 = 0;
      if (*(int *)(unaff_EBP + -4) != 0) {
        uVar3 = *(int *)(*(int *)(unaff_EBP + -4) + -4) + 1;
      }
      if ((iVar5 <= (int)uVar3 >> 0x1f) && ((iVar5 < (int)uVar3 >> 0x1f || (uVar4 < uVar3)))) break;
      iVar2 = 0;
      if (*(int *)(unaff_EBP + -4) != 0) {
        iVar2 = *(int *)(*(int *)(unaff_EBP + -4) + -4) + 1;
      }
      FUN_00471e70(*(int **)(unaff_EBP + -0x34),*(undefined4 *)(unaff_EBP + -4),iVar2);
      uVar3 = 0;
      if (*(int *)(unaff_EBP + -4) != 0) {
        uVar3 = *(int *)(*(int *)(unaff_EBP + -4) + -4) + 1;
      }
      bVar6 = uVar4 < uVar3;
      uVar4 = uVar4 - uVar3;
      iVar5 = (iVar5 - ((int)uVar3 >> 0x1f)) - (uint)bVar6;
    }
    if ((0 < iVar5) || ((-1 < iVar5 && (uVar4 != 0)))) {
      FUN_00471e70(*(int **)(unaff_EBP + -0x34),*(undefined4 *)(unaff_EBP + -4),uVar4);
    }
  }
  FUN_0040ddc0();
  FUN_0040e7c0((BSTR)(unaff_EBP + -4),&DAT_005ef008);
  if (iVar1 != 0) {
    FUN_0040def0();
  }
  return;
}


//==== 00471d20 TStream_v3

void __register TStream_v3(int *param_1)

{
  undefined1 *puVar1;
  int iVar2;
  int *piVar3;
  undefined1 auStack_10c [256];
  undefined4 uStack_c;
  undefined4 uStack_8;
  
  puVar1 = (undefined1 *)FUN_00403c90((undefined4 *)(auStack_10c + 0x108));
  iVar2 = FUN_00403c60((uint)(auStack_10c + 0x108));
  FUN_0040d2e0(*param_1,auStack_10c);
  uStack_8 = auStack_10c;
  uStack_c = 4;
  piVar3 = FUN_0048b1a0((int *)&DAT_005ec5d4,1,(int)PTR_s_Invalid_stream_operation__s_Seek_0059b9b4,
                        0,(int)&uStack_c);
  FUN_0040dcd0(piVar3,iVar2,puVar1);
  return;
}


//==== 00471da0 FUN_00471da0

void __register
FUN_00471da0(int *param_1,int param_2,undefined4 param_3,uint param_4,int param_5,uint param_6,
            int param_7)

{
  int extraout_ECX;
  int extraout_EDX;
  bool bVar1;
  
  if (param_2 == 0) {
    bVar1 = param_6 < param_4;
    param_6 = param_6 - param_4;
    param_7 = (param_7 - param_5) - (uint)bVar1;
  }
  if ((param_7 < 0) || (param_2 == 2)) {
    (**(code **)(*param_1 + 100))();
    param_5 = extraout_ECX;
    param_2 = extraout_EDX;
  }
  if ((0 < param_7) || ((-1 < param_7 && (param_6 != 0)))) {
    FUN_00471ba0(param_1,param_2,param_5,param_6,param_7);
  }
  return;
}


//==== 00471df0 TStream_v13

undefined4 __register
TStream_v13(int *param_1,undefined4 param_2,undefined4 param_3,uint param_4,uint param_5)

{
  int *piVar1;
  undefined4 uVar2;
  undefined1 auStack_14 [16];
  
  if ((((int)param_5 < -1) ||
      (((0x7fffffff < param_5 && (param_4 < 0x80000000)) || (0 < (int)param_5)))) ||
     ((-1 < (int)param_5 && (0x7fffffff < param_4)))) {
    piVar1 = FUN_0048b0c0((int *)&DAT_005efa7c,1,(int)PTR_s_Range_check_error_0059bd64);
    FUN_0040dcd0(piVar1,0x471e23,auStack_14 + 0x10);
  }
  uVar2 = (**(code **)(*param_1 + 0x88))();
  return uVar2;
}


//==== 00471e70 FUN_00471e70

void __register FUN_00471e70(int *param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined1 local_10 [12];
  
  iVar3 = 0;
  do {
    iVar1 = (**(code **)(*param_1 + 0x80))();
    iVar3 = iVar3 + iVar1;
    if (iVar3 == param_3) break;
  } while (0 < iVar1);
  if (iVar3 < param_3) {
    piVar2 = FUN_0048b0c0((int *)&DAT_005ec7ac,1,(int)PTR_s_Stream_read_error_0059b964);
    FUN_0040dcd0(piVar2,0x471eb5,local_10 + 0xc);
  }
  return;
}


//==== 00471ee0 FUN_00471ee0

void __register FUN_00471ee0(int *param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined1 local_10 [12];
  
  iVar3 = 0;
  do {
    iVar1 = (**(code **)(*param_1 + 0x84))();
    iVar3 = iVar3 + iVar1;
    if (iVar3 == param_3) break;
  } while (0 < iVar1);
  if (iVar3 < param_3) {
    piVar2 = FUN_0048b0c0((int *)&DAT_005ec820,1,(int)PTR_s_Stream_write_error_0059ba24);
    FUN_0040dcd0(piVar2,0x471f25,local_10 + 0xc);
  }
  return;
}


//==== 00471f50 FUN_00471f50

undefined8 __register
FUN_00471f50(int *param_1,int *param_2,undefined4 param_3,uint param_4,int param_5)

{
  int iVar1;
  undefined4 extraout_ECX;
  undefined1 unaff_BL;
  bool bVar2;
  undefined8 uVar3;
  undefined1 local_44 [24];
  undefined4 local_2c [3];
  uint local_20;
  uint local_1c;
  undefined4 local_18;
  uint local_14;
  int local_10;
  int *local_c;
  int *local_8;
  
  local_14 = 0;
  local_10 = 0;
  local_c = param_1;
  local_8 = param_2;
  if ((param_5 == 0) && (param_4 == 0)) {
    (**(code **)(*param_2 + 0x6c))(0,0);
  }
  local_1c = 0x20000;
  if (((0 < param_5) || ((-1 < param_5 && (param_4 != 0)))) &&
     ((param_5 < 0 || ((param_5 < 1 && (param_4 < 0x20000)))))) {
    local_1c = param_4;
  }
  FUN_0040f6d0(&local_18);
  uVar3 = FUN_0040db40(1,local_44,local_2c);
  iVar1 = FUN_0040f650((undefined4 *)uVar3,(int)((ulonglong)uVar3 >> 0x20),extraout_ECX,unaff_BL);
  if (iVar1 == 0) {
    if ((param_5 == 0) && (param_4 == 0)) {
      do {
        local_20 = (**(code **)(*local_8 + 0x80))();
        if (0 < (int)local_20) {
          FUN_00471ee0(local_c,local_18,local_20);
        }
        bVar2 = CARRY4(local_14,local_20);
        local_14 = local_14 + local_20;
        local_10 = local_10 + ((int)local_20 >> 0x1f) + (uint)bVar2;
      } while ((int)local_1c <= (int)local_20);
    }
    else {
      for (; (0 < param_5 || ((-1 < param_5 && (param_4 != 0)))); param_4 = param_4 - local_20) {
        if (((int)local_1c >> 0x1f < param_5) ||
           (((int)local_1c >> 0x1f <= param_5 && (local_1c < param_4)))) {
          local_20 = local_1c;
        }
        else {
          local_20 = param_4;
        }
        FUN_00471e70(local_8,local_18,local_20);
        FUN_00471ee0(local_c,local_18,local_20);
        param_5 = (param_5 - ((int)local_20 >> 0x1f)) - (uint)(param_4 < local_20);
        bVar2 = CARRY4(local_14,local_20);
        local_14 = local_14 + local_20;
        local_10 = local_10 + ((int)local_20 >> 0x1f) + (uint)bVar2;
      }
    }
  }
  FUN_0040ddc0();
  FUN_0040f700();
  if (iVar1 != 0) {
    FUN_0040def0();
  }
  return CONCAT44(local_10,local_14);
}


//==== 004720f0 FUN_004720f0

int * __register FUN_004720f0(int param_1,int *param_2)

{
  int iVar1;
  undefined4 extraout_ECX;
  undefined8 uVar2;
  undefined1 in_stack_ffffffc4;
  undefined1 local_38 [24];
  undefined4 local_20 [3];
  int *local_14;
  int *local_10;
  int local_c;
  int *local_8;
  
  local_c = param_1;
  local_8 = param_2;
  local_14 = FUN_0047c380((int *)&TReader_VMT,1,param_1);
  uVar2 = FUN_0040db40(1,local_38,local_20);
  iVar1 = FUN_0040f650((undefined4 *)uVar2,(int)((ulonglong)uVar2 >> 0x20),extraout_ECX,
                       in_stack_ffffffc4);
  if (iVar1 == 0) {
    local_10 = FUN_0047e390((int)local_14,local_8);
  }
  FUN_0040ddc0();
  FUN_0040d020(local_14);
  if (iVar1 != 0) {
    FUN_0040def0();
  }
  return local_10;
}


//==== 00472160 FUN_00472160

undefined1 __register FUN_00472160(int *param_1)

{
  undefined1 local_4 [4];
  
  FUN_00471e70(param_1,local_4,1);
  return local_4[0];
}


//==== 00472180 FUN_00472180

undefined4 __register FUN_00472180(int *param_1)

{
  undefined2 extraout_var;
  undefined2 local_4 [2];
  
  FUN_00471e70(param_1,local_4,2);
  return CONCAT22(extraout_var,local_4[0]);
}


//==== 004721a0 FUN_004721a0

undefined4 __register FUN_004721a0(int *param_1)

{
  undefined4 local_4;
  
  FUN_00471e70(param_1,&local_4,4);
  return local_4;
}


//==== 004721c0 FUN_004721c0

void __register FUN_004721c0(int *param_1,int *param_2)

{
  uint local_c;
  
  FUN_00471e70(param_1,&local_c,4);
  FUN_00409cc0(param_2,local_c,0);
  if (0 < (int)local_c) {
    FUN_00471e70(param_1,*param_2,local_c);
    *(undefined1 *)(*param_2 + local_c) = 0;
  }
  return;
}


//==== 00472210 FUN_00472210

void __register FUN_00472210(int *param_1,int param_2)

{
  int local_c;
  
  local_c = 0;
  if (param_2 != 0) {
    local_c = *(int *)(param_2 + -4);
  }
  FUN_00471ee0(param_1,&local_c,4);
  FUN_00471ee0(param_1,param_2,local_c);
  return;
}


//==== 00472250 FUN_00472250

void __register FUN_00472250(int *param_1,undefined2 param_2)

{
  undefined2 local_4 [2];
  
  local_4[0] = param_2;
  FUN_00471ee0(param_1,local_4,2);
  return;
}


//==== 00472270 FUN_00472270

void __register FUN_00472270(int *param_1,undefined4 param_2)

{
  undefined4 local_4;
  
  local_4 = param_2;
  FUN_00471ee0(param_1,&local_4,4);
  return;
}


//==== 00472290 FUN_00472290

int * __register FUN_00472290(int *param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined8 uVar2;
  undefined1 in_stack_ffffffa0;
  undefined1 local_5c [24];
  undefined4 local_44 [4];
  undefined1 local_34 [24];
  undefined4 local_1c [3];
  int *local_10;
  int local_c;
  int local_8;
  
  local_10 = param_1;
  local_c = param_2;
  local_8 = param_3;
  if (param_2 == 1) {
    local_10 = (int *)(*(code *)param_1[0xd])();
  }
  if (local_10 != (int *)0x0) {
    uVar2 = FUN_0040db40(1,local_34,local_1c);
    iVar1 = FUN_0040f650((undefined4 *)uVar2,(int)((ulonglong)uVar2 >> 0x20),extraout_ECX,
                         in_stack_ffffffa0);
    if (iVar1 == 0) {
      FUN_0040cf30(local_10,0);
      local_10[1] = local_8;
      if ((local_10 != (int *)0x0) && (local_c != 0)) {
        (**(code **)(*local_10 + 0x44))();
      }
    }
    FUN_0040ddc0();
    if (iVar1 != 0) {
      uVar2 = FUN_0040db40(1,local_5c,local_44);
      iVar1 = FUN_0040f650((undefined4 *)uVar2,(int)((ulonglong)uVar2 >> 0x20),extraout_ECX_00,
                           in_stack_ffffffa0);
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


//==== 00472360 THandleStream_v10

int __register THandleStream_v10(int param_1,LPVOID param_2,DWORD param_3)

{
  int iVar1;
  
  iVar1 = FUN_0048c1f0(*(HANDLE *)(param_1 + 4),param_2,param_3);
  if (iVar1 == -1) {
    iVar1 = 0;
  }
  return iVar1;
}


//==== 00472380 THandleStream_v11

int __register THandleStream_v11(int param_1,LPCVOID param_2,DWORD param_3)

{
  int iVar1;
  
  iVar1 = FUN_0048c220(*(HANDLE *)(param_1 + 4),param_2,param_3);
  if (iVar1 == -1) {
    iVar1 = 0;
  }
  return iVar1;
}


//==== 004723a0 THandleStream_v8

void __register THandleStream_v8(int *param_1,int param_2)

{
  (**(code **)(*param_1 + 0x7c))(param_2,param_2 >> 0x1f);
  return;
}


//==== 004723c0 THandleStream_v9

void __register
THandleStream_v9(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5)

{
  FUN_0048c2c0(*(HANDLE *)(param_1 + 4),param_4,param_5,(PLONG)param_4,param_5);
  return;
}


//==== 004723e0 THandleStream_v13

undefined8 __register
THandleStream_v13(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  undefined8 uVar1;
  
  uVar1 = FUN_0048c260(*(HANDLE *)(param_1 + 4),param_2,param_4,(PLONG)param_4,param_5);
  return uVar1;
}


//==== 00472400 FUN_00472400

int * __register FUN_00472400(int *param_1,int param_2,int param_3,ushort param_4)

{
  int iVar1;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined8 uVar2;
  undefined1 in_stack_ffffffa0;
  undefined1 local_5c [24];
  undefined4 local_44 [4];
  undefined1 local_34 [24];
  undefined4 local_1c [3];
  int *local_10;
  int local_c;
  int local_8;
  
  local_10 = param_1;
  local_c = param_2;
  local_8 = param_3;
  if (param_2 == 1) {
    local_10 = (int *)(*(code *)param_1[0xd])();
  }
  if (local_10 != (int *)0x0) {
    uVar2 = FUN_0040db40(1,local_34,local_1c);
    iVar1 = FUN_0040f650((undefined4 *)uVar2,(int)((ulonglong)uVar2 >> 0x20),extraout_ECX,
                         in_stack_ffffffa0);
    if (iVar1 == 0) {
      FUN_004724e0(local_10,0,local_8,0x1b6,param_4);
      if ((local_10 != (int *)0x0) && (local_c != 0)) {
        (**(code **)(*local_10 + 0x44))();
      }
    }
    FUN_0040ddc0();
    if (iVar1 != 0) {
      uVar2 = FUN_0040db40(1,local_5c,local_44);
      iVar1 = FUN_0040f650((undefined4 *)uVar2,(int)((ulonglong)uVar2 >> 0x20),extraout_ECX_00,
                           in_stack_ffffffa0);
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


//==== 004724e0 FUN_004724e0

int * __register FUN_004724e0(int *param_1,int param_2,int param_3,DWORD param_4,ushort param_5)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined8 uVar4;
  undefined1 auStack_68 [4];
  undefined1 in_stack_ffffff9c;
  undefined4 local_4c [3];
  undefined4 local_40;
  int local_3c;
  undefined1 local_34 [24];
  undefined4 local_1c [3];
  int *local_10;
  int local_c;
  int local_8;
  
  local_10 = param_1;
  local_c = param_2;
  local_8 = param_3;
  if (param_2 == 1) {
    local_10 = (int *)(*(code *)param_1[0xd])();
  }
  if (local_10 != (int *)0x0) {
    uVar4 = FUN_0040db40(1,local_34,local_1c);
    iVar1 = FUN_0040f650((undefined4 *)uVar4,(int)((ulonglong)uVar4 >> 0x20),extraout_ECX,
                         in_stack_ffffff9c);
    if (iVar1 == 0) {
      FUN_00409050(local_10 + 2,local_8);
      if ((param_5 & 0xff00) == 0) {
        uVar2 = FUN_00482320(local_8,(uint)param_5);
        local_10[1] = uVar2;
      }
      else {
        uVar2 = FUN_004823f0(local_8,(uint)param_5,param_4);
        local_10[1] = uVar2;
      }
      if (local_10[1] == DAT_0059a140) {
        if (param_5 == 0xff00) {
          local_3c = local_8;
          local_40 = 0xb;
          piVar3 = FUN_0048b1a0((int *)&DAT_005ec64c,1,
                                (int)PTR_s_Unable_to_create_file___s__0059b8a4,0,(int)&local_40);
          FUN_0040dcd0(piVar3,0x472581,(undefined1 *)(local_1c + 6));
        }
        else {
          local_3c = local_8;
          local_40 = 0xb;
          piVar3 = FUN_0048b1a0((int *)&DAT_005ec6c4,1,(int)PTR_s_Unable_to_open_file___s__0059b8b4,
                                0,(int)&local_40);
          FUN_0040dcd0(piVar3,0x4725b7,(undefined1 *)(local_1c + 6));
        }
      }
      if ((local_10 != (int *)0x0) && (local_c != 0)) {
        (**(code **)(*local_10 + 0x44))();
      }
    }
    FUN_0040ddc0();
    if (iVar1 != 0) {
      uVar4 = FUN_0040db40(1,auStack_68 + 4,local_4c);
      iVar1 = FUN_0040f650((undefined4 *)uVar4,(int)((ulonglong)uVar4 >> 0x20),extraout_ECX_00,
                           in_stack_ffffff9c);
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


//==== 004726a0 FUN_004726a0

void __register FUN_004726a0(int param_1,undefined4 param_2,undefined4 param_3)

{
  *(undefined4 *)(param_1 + 4) = param_2;
  *(undefined4 *)(param_1 + 8) = param_3;
  return;
}


//==== 004726b0 TCustomMemoryStream_v6

void __register TCustomMemoryStream_v6(void)

{
  return;
}


//==== 004726c0 TCustomMemoryStream_v4

void __register TCustomMemoryStream_v4(void)

{
  return;
}


//==== 004726d0 TCustomMemoryStream_v10

uint __register TCustomMemoryStream_v10(int param_1,int param_2,uint param_3)

{
  uint uVar1;
  
  uVar1 = 0;
  if (((0 < *(int *)(param_1 + 8)) && (*(int *)(param_1 + 0xc) < *(int *)(param_1 + 8))) &&
     (-1 < *(int *)(param_1 + 0xc))) {
    if (*(int *)(param_1 + 8) - *(int *)(param_1 + 0xc) < (int)param_3) {
      param_3 = *(int *)(param_1 + 8) - *(int *)(param_1 + 0xc);
    }
    FUN_00403790(*(int *)(param_1 + 4) + *(int *)(param_1 + 0xc),param_2,param_3);
    *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + param_3;
    uVar1 = param_3;
  }
  return uVar1;
}


//==== 00472720 TCustomMemoryStream_v13

void __register TCustomMemoryStream_v13(int param_1,short param_2,undefined4 param_3,int param_4)

{
  if (param_2 == 0) {
    *(int *)(param_1 + 0xc) = param_4;
  }
  else if (param_2 == 1) {
    *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + param_4;
  }
  else if (param_2 == 2) {
    *(int *)(param_1 + 0xc) = *(int *)(param_1 + 8) + param_4;
  }
  return;
}


//==== 00472780 FUN_00472780

void __register FUN_00472780(int param_1,int *param_2)

{
  if (0 < *(int *)(param_1 + 8)) {
    FUN_00471ee0(param_2,*(undefined4 *)(param_1 + 4),*(int *)(param_1 + 8));
  }
  return;
}


//==== 004727a0 FUN_004727a0

void __register FUN_004727a0(int *param_1,int param_2)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*param_1 + 0x90))();
  FUN_004726a0((int)param_1,uVar1,param_1[2]);
  param_1[4] = param_2;
  return;
}


//==== 004727d0 TMemoryStream_v14

int __register TMemoryStream_v14(int param_1,uint *param_2)

{
  int iVar1;
  int *piVar2;
  undefined1 auStack_90 [128];
  
  if ((int)*param_2 < 0) {
    *param_2 = 0;
  }
  else {
    if ((*(int *)(param_1 + 0x10) < (int)*param_2) &&
       (iVar1 = *(int *)(param_1 + 0x10) * 5,
       (int)*param_2 < (int)(iVar1 + (iVar1 >> 0x1f & 3U)) >> 2)) {
      iVar1 = *(int *)(param_1 + 0x10) * 5;
      *param_2 = (int)(iVar1 + (iVar1 >> 0x1f & 3U)) >> 2;
    }
    *param_2 = *param_2 + 0xfff & 0xfffff000;
  }
  if (*(uint *)(param_1 + 0x10) == *param_2) {
    iVar1 = *(int *)(param_1 + 4);
  }
  else {
    iVar1 = FUN_0040f730();
    if ((iVar1 == 0) && (0 < (int)*param_2)) {
      piVar2 = FUN_0048b0c0((int *)&DAT_005ec5d4,1,
                            (int)PTR_s_Out_of_memory_while_expanding_me_0059b934);
      FUN_0040dcd0(piVar2,0x472848,auStack_90 + 0x8c);
    }
  }
  return iVar1;
}


//==== 004728b0 FUN_004728b0

void __register FUN_004728b0(int *param_1)

{
  param_1[2] = 0;
  param_1[3] = 0;
  FUN_004727a0(param_1,0);
  return;
}


//==== 004728d0 FUN_004728d0

void __register FUN_004728d0(int *param_1,int *param_2)

{
  undefined8 uVar1;
  
  (**(code **)(*param_2 + 0x6c))(0,0);
  uVar1 = (**(code **)(*param_2 + 0x70))();
  (**(code **)(*param_1 + 0x7c))(uVar1);
  if (0 < param_1[2]) {
    FUN_00471e70(param_2,param_1[1],param_1[2]);
  }
  return;
}


//==== 00472910 TMemoryStream_v8

void __register TMemoryStream_v8(int *param_1,int param_2)

{
  FUN_004727a0(param_1,param_2);
  param_1[2] = param_2;
  if (param_1[2] < param_1[3]) {
    param_1[3] = param_1[2];
  }
  return;
}


//==== 00472930 TMemoryStream_v11

uint __register TMemoryStream_v11(int *param_1,int param_2,uint param_3)

{
  int iVar1;
  uint uStack_10;
  
  if ((param_3 == 0) || (param_1[3] < 0)) {
    uStack_10 = 0;
  }
  else {
    iVar1 = param_1[3] + param_3;
    if (param_1[2] < iVar1) {
      if (param_1[4] < iVar1) {
        FUN_004727a0(param_1,iVar1);
      }
      param_1[2] = iVar1;
    }
    FUN_00403790(param_2,param_1[1] + param_1[3],param_3);
    param_1[3] = iVar1;
    uStack_10 = param_3;
  }
  return uStack_10;
}


//==== 004729c0 TStringStream_v6

void __register TStringStream_v6(void)

{
  return;
}


//==== 004729d0 TStringStream_v4

void __register TStringStream_v4(void)

{
  return;
}


//==== 004729e0 TStringStream_v8

void __register TStringStream_v8(int param_1,uint param_2)

{
  FUN_00409cc0((int *)(param_1 + 4),param_2,0);
  if ((int)param_2 < *(int *)(param_1 + 8)) {
    *(uint *)(param_1 + 8) = param_2;
  }
  return;
}


//==== 00472a10 TStringStream_v10

uint __register TStringStream_v10(int param_1,int param_2,uint param_3)

{
  undefined1 *puVar1;
  int iVar2;
  uint uVar3;
  
  iVar2 = 0;
  if (*(int *)(param_1 + 4) != 0) {
    iVar2 = *(int *)(*(int *)(param_1 + 4) + -4);
  }
  uVar3 = iVar2 - *(int *)(param_1 + 8);
  if ((int)param_3 < (int)uVar3) {
    uVar3 = param_3;
  }
  if (0 < (int)uVar3) {
    puVar1 = *(undefined1 **)(param_1 + 4);
    if (puVar1 == (undefined1 *)0x0) {
      puVar1 = &DAT_006402e0;
    }
    FUN_00403790((int)(puVar1 + *(int *)(param_1 + 8)),param_2,uVar3);
    *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + uVar3;
  }
  return uVar3;
}


//==== 00472a50 TStringStream_v12

undefined4 __register TStringStream_v12(int param_1,int param_2,short param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  if (param_3 == 0) {
    *(int *)(param_1 + 8) = param_2;
  }
  else if (param_3 == 1) {
    *(int *)(param_1 + 8) = param_2 + *(int *)(param_1 + 8);
  }
  else if (param_3 == 2) {
    iVar1 = 0;
    if (*(int *)(param_1 + 4) != 0) {
      iVar1 = *(int *)(*(int *)(param_1 + 4) + -4);
    }
    *(int *)(param_1 + 8) = iVar1 + param_2;
  }
  iVar1 = 0;
  if (*(int *)(param_1 + 4) != 0) {
    iVar1 = *(int *)(*(int *)(param_1 + 4) + -4);
  }
  if (iVar1 < *(int *)(param_1 + 8)) {
    uVar2 = 0;
    if (*(int *)(param_1 + 4) != 0) {
      uVar2 = *(undefined4 *)(*(int *)(param_1 + 4) + -4);
    }
    *(undefined4 *)(param_1 + 8) = uVar2;
  }
  else if (*(int *)(param_1 + 8) < 0) {
    *(undefined4 *)(param_1 + 8) = 0;
  }
  return *(undefined4 *)(param_1 + 8);
}


//==== 00472ac0 TStringStream_v11

/* WARNING: Removing unreachable block (ram,0x00472af6) */

uint __register TStringStream_v11(int *param_1,int param_2,uint param_3)

{
  int iVar1;
  undefined1 *puVar2;
  longlong lVar3;
  
  iVar1 = param_1[2];
  lVar3 = (**(code **)(*param_1 + 0x70))();
  if (lVar3 < (int)(iVar1 + param_3)) {
    (**(code **)(*param_1 + 0x78))();
  }
  puVar2 = (undefined1 *)param_1[1];
  if (puVar2 == (undefined1 *)0x0) {
    puVar2 = &DAT_006402e0;
  }
  FUN_00403790(param_2,(int)(puVar2 + param_1[2]),param_3);
  param_1[2] = param_1[2] + param_3;
  return param_3;
}


//==== 00472b60 FUN_00472b60

void __register FUN_00472b60(int param_1,undefined4 param_2,uint param_3,char param_4)

{
  int iVar1;
  HRSRC pHVar2;
  int *piVar3;
  HGLOBAL pvVar4;
  LPVOID pvVar5;
  undefined4 extraout_ECX;
  LPCSTR lpType;
  LPCSTR lpName;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined1 unaff_DI;
  undefined8 uVar6;
  uint local_38 [4];
  undefined1 local_28 [24];
  undefined4 local_10 [3];
  
  local_38[0] = 0;
  uVar6 = FUN_0040db40(1,local_28,local_10);
  iVar1 = FUN_0040f650((undefined4 *)uVar6,(int)((ulonglong)uVar6 >> 0x20),extraout_ECX,unaff_DI);
  if (iVar1 == 0) {
    pHVar2 = FindResourceA((HMODULE)0x0,lpName,lpType);
    uVar6 = CONCAT44(extraout_EDX,pHVar2);
    *(HRSRC *)(param_1 + 0x10) = pHVar2;
    if (pHVar2 == (HRSRC)0x0) {
      if (param_4 == '\0') {
        local_38[1] = 6;
        local_38[2] = param_3;
        piVar3 = FUN_0048b1a0((int *)&DAT_005ec90c,1,(int)PTR_s_Resource___s__not_found_0059b984,0,
                              (int)(local_38 + 1));
        uVar6 = FUN_0040dcd0(piVar3,0x472c00,(undefined1 *)(local_10 + 3));
      }
      else {
        FUN_00482d40(param_3,(int *)local_38);
        local_38[2] = local_38[0];
        local_38[1] = 0xb;
        piVar3 = FUN_0048b1a0((int *)&DAT_005ec90c,1,(int)PTR_s_Resource___s__not_found_0059b984,0,
                              (int)(local_38 + 1));
        uVar6 = FUN_0040dcd0(piVar3,0x472bc0,(undefined1 *)(local_10 + 3));
      }
    }
    pvVar4 = LoadResource((HMODULE)uVar6,(HRSRC)((ulonglong)uVar6 >> 0x20));
    uVar6 = CONCAT44(extraout_EDX_00,pvVar4);
    *(HGLOBAL *)(param_1 + 0x14) = pvVar4;
    if (pvVar4 == (HGLOBAL)0x0) {
      if (param_4 == '\0') {
        local_38[1] = 6;
        local_38[2] = param_3;
        piVar3 = FUN_0048b1a0((int *)&DAT_005ec90c,1,(int)PTR_s_Resource___s__not_found_0059b984,0,
                              (int)(local_38 + 1));
        uVar6 = FUN_0040dcd0(piVar3,0x472c8e,(undefined1 *)(local_10 + 3));
      }
      else {
        FUN_00482d40(param_3,(int *)local_38);
        local_38[2] = local_38[0];
        local_38[1] = 0xb;
        piVar3 = FUN_0048b1a0((int *)&DAT_005ec90c,1,(int)PTR_s_Resource___s__not_found_0059b984,0,
                              (int)(local_38 + 1));
        uVar6 = FUN_0040dcd0(piVar3,0x472c4e,(undefined1 *)(local_10 + 3));
      }
    }
    pvVar4 = (HGLOBAL)SizeofResource((HMODULE)uVar6,(HRSRC)((ulonglong)uVar6 >> 0x20));
    pvVar5 = LockResource(pvVar4);
    FUN_004726a0(param_1,pvVar5,pvVar4);
  }
  FUN_0040ddc0();
  FUN_00403e80((int *)local_38);
  if (iVar1 != 0) {
    FUN_0040def0();
  }
  return;
}


//==== 00472d00 FUN_00472d00

int * __register
FUN_00472d00(int *param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined1 *param_5)

{
  int iVar1;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined8 uVar2;
  undefined1 in_stack_ffffffa0;
  undefined1 local_5c [24];
  undefined4 local_44 [4];
  undefined1 local_34 [24];
  undefined4 local_1c [3];
  int *local_10;
  int local_c;
  undefined4 local_8;
  
  local_10 = param_1;
  local_c = param_2;
  local_8 = param_3;
  if (param_2 == 1) {
    local_10 = (int *)(*(code *)param_1[0xd])();
  }
  if (local_10 != (int *)0x0) {
    uVar2 = FUN_0040db40(1,local_34,local_1c);
    iVar1 = FUN_0040f650((undefined4 *)uVar2,(int)((ulonglong)uVar2 >> 0x20),extraout_ECX,
                         in_stack_ffffffa0);
    if (iVar1 == 0) {
      FUN_0040cf30(local_10,0);
      if (param_5 == (undefined1 *)0x0) {
        param_5 = &DAT_006402e0;
      }
      FUN_00472b60((int)local_10,local_8,(uint)param_5,'\0');
      if ((local_10 != (int *)0x0) && (local_c != 0)) {
        (**(code **)(*local_10 + 0x44))();
      }
    }
    FUN_0040ddc0();
    if (iVar1 != 0) {
      uVar2 = FUN_0040db40(1,local_5c,local_44);
      iVar1 = FUN_0040f650((undefined4 *)uVar2,(int)((ulonglong)uVar2 >> 0x20),extraout_ECX_00,
                           in_stack_ffffffa0);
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


//==== 00472df0 FUN_00472df0

int * __register
FUN_00472df0(int *param_1,int param_2,undefined4 param_3,undefined4 param_4,uint param_5)

{
  int iVar1;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined8 uVar2;
  undefined1 in_stack_ffffffa0;
  undefined1 local_5c [24];
  undefined4 local_44 [4];
  undefined1 local_34 [24];
  undefined4 local_1c [3];
  int *local_10;
  int local_c;
  undefined4 local_8;
  
  local_10 = param_1;
  local_c = param_2;
  local_8 = param_3;
  if (param_2 == 1) {
    local_10 = (int *)(*(code *)param_1[0xd])();
  }
  if (local_10 != (int *)0x0) {
    uVar2 = FUN_0040db40(1,local_34,local_1c);
    iVar1 = FUN_0040f650((undefined4 *)uVar2,(int)((ulonglong)uVar2 >> 0x20),extraout_ECX,
                         in_stack_ffffffa0);
    if (iVar1 == 0) {
      FUN_0040cf30(local_10,0);
      FUN_00472b60((int)local_10,local_8,param_5,'\x01');
      if ((local_10 != (int *)0x0) && (local_c != 0)) {
        (**(code **)(*local_10 + 0x44))();
      }
    }
    FUN_0040ddc0();
    if (iVar1 != 0) {
      uVar2 = FUN_0040db40(1,local_5c,local_44);
      iVar1 = FUN_0040f650((undefined4 *)uVar2,(int)((ulonglong)uVar2 >> 0x20),extraout_ECX_00,
                           in_stack_ffffffa0);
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


//==== 00472f20 FUN_00472f20

int * __register FUN_00472f20(int *param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined8 uVar2;
  undefined1 in_stack_ffffffa0;
  undefined1 local_5c [24];
  undefined4 local_44 [4];
  undefined1 local_34 [24];
  undefined4 local_1c [3];
  int *local_10;
  int local_c;
  int local_8;
  
  local_10 = param_1;
  local_c = param_2;
  local_8 = param_3;
  if (param_2 == 1) {
    local_10 = (int *)(*(code *)param_1[0xd])();
  }
  if (local_10 != (int *)0x0) {
    uVar2 = FUN_0040db40(1,local_34,local_1c);
    iVar1 = FUN_0040f650((undefined4 *)uVar2,(int)((ulonglong)uVar2 >> 0x20),extraout_ECX,
                         in_stack_ffffffa0);
    if (((iVar1 == 0) && (local_10[2] = local_8, local_10 != (int *)0x0)) && (local_c != 0)) {
      (**(code **)(*local_10 + 0x44))();
    }
    FUN_0040ddc0();
    if (iVar1 != 0) {
      uVar2 = FUN_0040db40(1,local_5c,local_44);
      iVar1 = FUN_0040f650((undefined4 *)uVar2,(int)((ulonglong)uVar2 >> 0x20),extraout_ECX_00,
                           in_stack_ffffffa0);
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


//==== 00472ff0 FUN_00472ff0

void __register FUN_00472ff0(int *param_1,int param_2)

{
  if (0 < param_2) {
    (**(code **)(*param_1 + 0x48))();
  }
  if ((char)param_1[1] != '\0') {
    FUN_0048afc0(param_1 + 2);
  }
  FUN_0040cff0(param_1,0);
  if ((param_1 != (int *)0x0) && (param_2 != 0)) {
    (**(code **)(*param_1 + 0x38))();
  }
  return;
}


