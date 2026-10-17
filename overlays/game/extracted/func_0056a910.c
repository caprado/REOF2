void func_0056a910() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x0056a910: addiu $sp, $sp, -0x10
    v1 = 0x40;                                                  // 0x0056a914: addiu $v1, $zero, 0x40
    *(uint64_t*)(sp) = ra;                                      // 0x0056a918: sd $ra, 0($sp)
    a1 = *(uint8_t*)((a0) + 0xce9);                             // 0x0056a91c: lbu $a1, 0xce9($a0)
    if (a1 == v1) goto label_0x56ab50;                          // 0x0056a920: beq $a1, $v1, 0x56ab50
    v1 = 0x3f;                                                  // 0x0056a924: addiu $v1, $zero, 0x3f
    if (a1 == v1) goto label_0x56ab40;                          // 0x0056a928: beq $a1, $v1, 0x56ab40
    /* nop */                                                   // 0x0056a92c: nop 
    v1 = 0x2d;                                                  // 0x0056a930: addiu $v1, $zero, 0x2d
    if (a1 == v1) goto label_0x56ab30;                          // 0x0056a934: beq $a1, $v1, 0x56ab30
    v1 = 0x2c;                                                  // 0x0056a938: addiu $v1, $zero, 0x2c
    if (a1 == v1) goto label_0x56ab20;                          // 0x0056a93c: beq $a1, $v1, 0x56ab20
    /* nop */                                                   // 0x0056a940: nop 
    v1 = 0x2b;                                                  // 0x0056a944: addiu $v1, $zero, 0x2b
    if (a1 == v1) goto label_0x56ab10;                          // 0x0056a948: beq $a1, $v1, 0x56ab10
    v1 = 0x29;                                                  // 0x0056a94c: addiu $v1, $zero, 0x29
    if (a1 == v1) goto label_0x56ab00;                          // 0x0056a950: beq $a1, $v1, 0x56ab00
    /* nop */                                                   // 0x0056a954: nop 
    v1 = 0x24;                                                  // 0x0056a958: addiu $v1, $zero, 0x24
    if (a1 == v1) goto label_0x56aaf0;                          // 0x0056a95c: beq $a1, $v1, 0x56aaf0
    v1 = 0x23;                                                  // 0x0056a960: addiu $v1, $zero, 0x23
    if (a1 == v1) goto label_0x56aae0;                          // 0x0056a964: beq $a1, $v1, 0x56aae0
    /* nop */                                                   // 0x0056a968: nop 
    v1 = 0x21;                                                  // 0x0056a96c: addiu $v1, $zero, 0x21
    if (a1 == v1) goto label_0x56aad0;                          // 0x0056a970: beq $a1, $v1, 0x56aad0
    v1 = 0x20;                                                  // 0x0056a974: addiu $v1, $zero, 0x20
    if (a1 == v1) goto label_0x56aac0;                          // 0x0056a978: beq $a1, $v1, 0x56aac0
    /* nop */                                                   // 0x0056a97c: nop 
    v1 = 0x1d;                                                  // 0x0056a980: addiu $v1, $zero, 0x1d
    if (a1 == v1) goto label_0x56aab0;                          // 0x0056a984: beq $a1, $v1, 0x56aab0
    v1 = 0x1b;                                                  // 0x0056a988: addiu $v1, $zero, 0x1b
    if (a1 == v1) goto label_0x56aaa0;                          // 0x0056a98c: beq $a1, $v1, 0x56aaa0
    /* nop */                                                   // 0x0056a990: nop 
    v1 = 0x1a;                                                  // 0x0056a994: addiu $v1, $zero, 0x1a
    if (a1 == v1) goto label_0x56aa90;                          // 0x0056a998: beq $a1, $v1, 0x56aa90
    v1 = 0x16;                                                  // 0x0056a99c: addiu $v1, $zero, 0x16
    if (a1 == v1) goto label_0x56aa80;                          // 0x0056a9a0: beq $a1, $v1, 0x56aa80
    /* nop */                                                   // 0x0056a9a4: nop 
    v1 = 0x14;                                                  // 0x0056a9a8: addiu $v1, $zero, 0x14
    if (a1 == v1) goto label_0x56aa70;                          // 0x0056a9ac: beq $a1, $v1, 0x56aa70
    v1 = 0x12;                                                  // 0x0056a9b0: addiu $v1, $zero, 0x12
    if (a1 == v1) goto label_0x56aa60;                          // 0x0056a9b4: beq $a1, $v1, 0x56aa60
    /* nop */                                                   // 0x0056a9b8: nop 
    v1 = 0x10;                                                  // 0x0056a9bc: addiu $v1, $zero, 0x10
    if (a1 == v1) goto label_0x56aa50;                          // 0x0056a9c0: beq $a1, $v1, 0x56aa50
    v1 = 0xc;                                                   // 0x0056a9c4: addiu $v1, $zero, 0xc
    if (a1 == v1) goto label_0x56aa40;                          // 0x0056a9c8: beq $a1, $v1, 0x56aa40
    /* nop */                                                   // 0x0056a9cc: nop 
    v1 = 5;                                                     // 0x0056a9d0: addiu $v1, $zero, 5
    if (a1 == v1) goto label_0x56aa30;                          // 0x0056a9d4: beq $a1, $v1, 0x56aa30
    v1 = 2;                                                     // 0x0056a9d8: addiu $v1, $zero, 2
    if (a1 == v1) goto label_0x56aa20;                          // 0x0056a9dc: beq $a1, $v1, 0x56aa20
    /* nop */                                                   // 0x0056a9e0: nop 
    v1 = 1;                                                     // 0x0056a9e4: addiu $v1, $zero, 1
    if (a1 == v1) goto label_0x56aa10;                          // 0x0056a9e8: beq $a1, $v1, 0x56aa10
    /* nop */                                                   // 0x0056a9ec: nop 
    if (a1 == 0) goto label_0x56aa00;                           // 0x0056a9f0: beqz $a1, 0x56aa00
    /* nop */                                                   // 0x0056a9f4: nop 
    goto label_0x56ab5c;                                        // 0x0056a9f8: b 0x56ab5c
    ra = *(int64_t*)(sp);                                       // 0x0056a9fc: ld $ra, 0($sp)
label_0x56aa00:
    func_00576470();  // 576470                                 // 0x0056aa00: jal 0x576470
    /* nop */                                                   // 0x0056aa04: nop 
    goto label_0x56ab58;                                        // 0x0056aa08: b 0x56ab58
    /* nop */                                                   // 0x0056aa0c: nop 
label_0x56aa10:
    func_005764c0();  // 5764c0                                 // 0x0056aa10: jal 0x5764c0
    /* nop */                                                   // 0x0056aa14: nop 
    goto label_0x56ab58;                                        // 0x0056aa18: b 0x56ab58
    /* nop */                                                   // 0x0056aa1c: nop 
label_0x56aa20:
    func_005769c0();  // 5769c0                                 // 0x0056aa20: jal 0x5769c0
    /* nop */                                                   // 0x0056aa24: nop 
    goto label_0x56ab58;                                        // 0x0056aa28: b 0x56ab58
    /* nop */                                                   // 0x0056aa2c: nop 
label_0x56aa30:
    func_00576b10();  // 576b10                                 // 0x0056aa30: jal 0x576b10
    /* nop */                                                   // 0x0056aa34: nop 
    goto label_0x56ab58;                                        // 0x0056aa38: b 0x56ab58
    /* nop */                                                   // 0x0056aa3c: nop 
label_0x56aa40:
    func_00576b20();  // 576b20                                 // 0x0056aa40: jal 0x576b20
    /* nop */                                                   // 0x0056aa44: nop 
    goto label_0x56ab58;                                        // 0x0056aa48: b 0x56ab58
    /* nop */                                                   // 0x0056aa4c: nop 
label_0x56aa50:
    func_00576ba0();  // 576ba0                                 // 0x0056aa50: jal 0x576ba0
    /* nop */                                                   // 0x0056aa54: nop 
    goto label_0x56ab58;                                        // 0x0056aa58: b 0x56ab58
    /* nop */                                                   // 0x0056aa5c: nop 
label_0x56aa60:
    func_00576e10();  // 576e10                                 // 0x0056aa60: jal 0x576e10
    /* nop */                                                   // 0x0056aa64: nop 
    goto label_0x56ab58;                                        // 0x0056aa68: b 0x56ab58
    /* nop */                                                   // 0x0056aa6c: nop 
label_0x56aa70:
    func_00576f70();  // 576f70                                 // 0x0056aa70: jal 0x576f70
    /* nop */                                                   // 0x0056aa74: nop 
    goto label_0x56ab58;                                        // 0x0056aa78: b 0x56ab58
    /* nop */                                                   // 0x0056aa7c: nop 
label_0x56aa80:
    func_00576fc0();  // 576fc0                                 // 0x0056aa80: jal 0x576fc0
    /* nop */                                                   // 0x0056aa84: nop 
    goto label_0x56ab58;                                        // 0x0056aa88: b 0x56ab58
    /* nop */                                                   // 0x0056aa8c: nop 
label_0x56aa90:
    func_005772d0();  // 5772d0                                 // 0x0056aa90: jal 0x5772d0
    /* nop */                                                   // 0x0056aa94: nop 
    goto label_0x56ab58;                                        // 0x0056aa98: b 0x56ab58
    /* nop */                                                   // 0x0056aa9c: nop 
label_0x56aaa0:
    func_00577350();  // 577350                                 // 0x0056aaa0: jal 0x577350
    /* nop */                                                   // 0x0056aaa4: nop 
    goto label_0x56ab58;                                        // 0x0056aaa8: b 0x56ab58
    /* nop */                                                   // 0x0056aaac: nop 
label_0x56aab0:
    func_005774f0();  // 5774f0                                 // 0x0056aab0: jal 0x5774f0
    /* nop */                                                   // 0x0056aab4: nop 
    goto label_0x56ab58;                                        // 0x0056aab8: b 0x56ab58
    /* nop */                                                   // 0x0056aabc: nop 
label_0x56aac0:
    func_005775b0();  // 5775b0                                 // 0x0056aac0: jal 0x5775b0
    /* nop */                                                   // 0x0056aac4: nop 
    goto label_0x56ab58;                                        // 0x0056aac8: b 0x56ab58
    /* nop */                                                   // 0x0056aacc: nop 
label_0x56aad0:
    func_005777d0();  // 5777d0                                 // 0x0056aad0: jal 0x5777d0
    /* nop */                                                   // 0x0056aad4: nop 
    goto label_0x56ab58;                                        // 0x0056aad8: b 0x56ab58
    /* nop */                                                   // 0x0056aadc: nop 
label_0x56aae0:
    func_00577ae0();  // 577ae0                                 // 0x0056aae0: jal 0x577ae0
    /* nop */                                                   // 0x0056aae4: nop 
    goto label_0x56ab58;                                        // 0x0056aae8: b 0x56ab58
    /* nop */                                                   // 0x0056aaec: nop 
label_0x56aaf0:
    func_00577b40();  // 577b40                                 // 0x0056aaf0: jal 0x577b40
    /* nop */                                                   // 0x0056aaf4: nop 
    goto label_0x56ab58;                                        // 0x0056aaf8: b 0x56ab58
    /* nop */                                                   // 0x0056aafc: nop 
label_0x56ab00:
    func_00577c20();  // 577c20                                 // 0x0056ab00: jal 0x577c20
    /* nop */                                                   // 0x0056ab04: nop 
    goto label_0x56ab58;                                        // 0x0056ab08: b 0x56ab58
    /* nop */                                                   // 0x0056ab0c: nop 
label_0x56ab10:
    func_00578280();  // 578280                                 // 0x0056ab10: jal 0x578280
    /* nop */                                                   // 0x0056ab14: nop 
    goto label_0x56ab58;                                        // 0x0056ab18: b 0x56ab58
    /* nop */                                                   // 0x0056ab1c: nop 
label_0x56ab20:
    func_005783b0();  // 5783b0                                 // 0x0056ab20: jal 0x5783b0
    /* nop */                                                   // 0x0056ab24: nop 
    goto label_0x56ab58;                                        // 0x0056ab28: b 0x56ab58
    /* nop */                                                   // 0x0056ab2c: nop 
label_0x56ab30:
    func_00578530();  // 578530                                 // 0x0056ab30: jal 0x578530
    /* nop */                                                   // 0x0056ab34: nop 
    goto label_0x56ab58;                                        // 0x0056ab38: b 0x56ab58
    /* nop */                                                   // 0x0056ab3c: nop 
label_0x56ab40:
    func_00578840();  // 578840                                 // 0x0056ab40: jal 0x578840
    /* nop */                                                   // 0x0056ab44: nop 
    goto label_0x56ab58;                                        // 0x0056ab48: b 0x56ab58
    /* nop */                                                   // 0x0056ab4c: nop 
label_0x56ab50:
    func_00578900();  // 578900                                 // 0x0056ab50: jal 0x578900
    /* nop */                                                   // 0x0056ab54: nop 
label_0x56ab58:
    ra = *(int64_t*)(sp);                                       // 0x0056ab58: ld $ra, 0($sp)
label_0x56ab5c:
    return;                                                     // 0x0056ab5c: jr $ra
    sp = sp + 0x10;                                             // 0x0056ab60: addiu $sp, $sp, 0x10
}