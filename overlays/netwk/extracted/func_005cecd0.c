void func_005cecd0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x005cecd0: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x005cecd4: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005cecd8: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005cecdc: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x005cece0: move $s1, $a0
    v0 = *(uint8_t*)((a1) + 2);                                 // 0x005cece4: lbu $v0, 2($a1)
    at = ((unsigned)v0 < (unsigned)7) ? 1 : 0;                  // 0x005cece8: sltiu $at, $v0, 7
    if (at == 0) goto label_0x5cef18;                           // 0x005cecec: beqz $at, 0x5cef18
    s0 = a1;                                                    // 0x005cecf0: move $s0, $a1
    v1 = 0x60 << 16;                                            // 0x005cecf4: lui $v1, 0x60
    v0 = v0 << 2;                                               // 0x005cecf8: sll $v0, $v0, 2
    v1 = 0x005fd1a0;  // v1 + -0x2e60                           // 0x005cecfc: addiu $v1, $v1, -0x2e60
    v0 = v0 + v1;                                               // 0x005ced00: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x005ced04: lw $v0, 0($v0)
    /* indirect jump via v0 (switch / jump table) */            // 0x005ced08: jr $v0
    /* nop */                                                   // 0x005ced0c: nop 
label_0x5ced10:
    v0 = *(int16_t*)((s0) + 4);                                 // 0x005ced10: lh $v0, 4($s0)
    v0 = v0 + -1;                                               // 0x005ced14: addiu $v0, $v0, -1
    *(uint16_t*)((s0) + 4) = v0;                                // 0x005ced18: sh $v0, 4($s0)
    v0 = (int64_t)v0 << 0x30;                                   // 0x005ced1c: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x005ced20: dsra32 $v0, $v0, 0x10
    if (v0 >= 0) goto label_0x5cef1c;                           // 0x005ced24: bgez $v0, 0x5cef1c
    v0 = 0;                                                     // 0x005ced28: move $v0, $zero
    v0 = *(uint8_t*)((s0) + 2);                                 // 0x005ced2c: lbu $v0, 2($s0)
    a0 = s1 + 0x5e4;                                            // 0x005ced30: addiu $a0, $s1, 0x5e4
    a1 = 0;                                                     // 0x005ced34: move $a1, $zero
    a2 = 0x300;                                                 // 0x005ced38: addiu $a2, $zero, 0x300
    v0 = v0 + 1;                                                // 0x005ced3c: addiu $v0, $v0, 1
    *(uint8_t*)((s0) + 2) = v0;                                 // 0x005ced40: sb $v0, 2($s0)
    *(uint32_t*)((s1) + 0x13f0) = 0;                            // 0x005ced44: sw $zero, 0x13f0($s1)
    func_00107c70();  // 107c70                                 // 0x005ced48: jal 0x107c70
    *(uint16_t*)((s0) + 6) = 0;                                 // 0x005ced4c: sh $zero, 6($s0)
    a1 = 0x60 << 16;                                            // 0x005ced50: lui $a1, 0x60
    a0 = s1 + 0x5e4;                                            // 0x005ced54: addiu $a0, $s1, 0x5e4
    func_0010ac68();  // 10ac68                                 // 0x005ced58: jal 0x10ac68
    a1 = 0x005fd170;  // a1 + -0x2e90                           // 0x005ced5c: addiu $a1, $a1, -0x2e90
    goto label_0x5cef18;                                        // 0x005ced60: b 0x5cef18
    /* nop */                                                   // 0x005ced64: nop 
label_0x5ced68:
    *(uint8_t*)((s1) + 0x1044) = 0;                             // 0x005ced68: sb $zero, 0x1044($s1)
label_0x5ced6c:
    v1 = *(int32_t*)((s1) + 0x13f0);                            // 0x005ced6c: lw $v1, 0x13f0($s1)
    at = ((unsigned)v1 < (unsigned)3) ? 1 : 0;                  // 0x005ced70: sltiu $at, $v1, 3
    if (at != 0) goto label_0x5ced9c;                           // 0x005ced74: bnez $at, 0x5ced9c
    v0 = v1 << 3;                                               // 0x005ced78: sll $v0, $v1, 3
    v1 = 3;                                                     // 0x005ced7c: addiu $v1, $zero, 3
    v0 = 6;                                                     // 0x005ced80: addiu $v0, $zero, 6
    *(uint8_t*)((s0) + 2) = v1;                                 // 0x005ced84: sb $v1, 2($s0)
    a0 = 0x4c;                                                  // 0x005ced88: addiu $a0, $zero, 0x4c
    func_00550570();  // 550570                                 // 0x005ced8c: jal 0x550570
    *(uint16_t*)((s0) + 4) = v0;                                // 0x005ced90: sh $v0, 4($s0)
    goto label_0x5cef1c;                                        // 0x005ced94: b 0x5cef1c
    v0 = 0;                                                     // 0x005ced98: move $v0, $zero
label_0x5ced9c:
    v0 = v0 - v1;                                               // 0x005ced9c: subu $v0, $v0, $v1
    v0 = v0 << 2;                                               // 0x005ceda0: sll $v0, $v0, 2
    v0 = v0 + v1;                                               // 0x005ceda4: addu $v0, $v0, $v1
    v0 = s1 + v0;                                               // 0x005ceda8: addu $v0, $s1, $v0
    v0 = *(int8_t*)((v0) + 0xfed);                              // 0x005cedac: lb $v0, 0xfed($v0)
    if (v0 != 0) goto label_0x5cedc4;                           // 0x005cedb0: bnez $v0, 0x5cedc4
    /* nop */                                                   // 0x005cedb4: nop 
    v0 = v1 + 1;                                                // 0x005cedb8: addiu $v0, $v1, 1
    goto label_0x5ced6c;                                        // 0x005cedbc: b 0x5ced6c
    *(uint32_t*)((s1) + 0x13f0) = v0;                           // 0x005cedc0: sw $v0, 0x13f0($s1)
label_0x5cedc4:
    v0 = 2;                                                     // 0x005cedc4: addiu $v0, $zero, 2
    func_0054de20();  // 54de20                                 // 0x005cedc8: jal 0x54de20
    *(uint8_t*)((s0) + 2) = v0;                                 // 0x005cedcc: sb $v0, 2($s0)
    v0 = 0x1d;                                                  // 0x005cedd0: addiu $v0, $zero, 0x1d
    a2 = 0x5d << 16;                                            // 0x005cedd4: lui $a2, 0x5d
    *(uint8_t*)((s1) + 0x42b) = v0;                             // 0x005cedd8: sb $v0, 0x42b($s1)
    a1 = s1 + 0xf6c;                                            // 0x005ceddc: addiu $a1, $s1, 0xf6c
    v1 = *(int32_t*)((s1) + 0x13f0);                            // 0x005cede0: lw $v1, 0x13f0($s1)
    a2 = 0x005cf480;  // a2 + -0xb80                            // 0x005cede4: addiu $a2, $a2, -0xb80
    v0 = v1 << 3;                                               // 0x005cede8: sll $v0, $v1, 3
    v0 = v0 - v1;                                               // 0x005cedec: subu $v0, $v0, $v1
    v0 = v0 << 2;                                               // 0x005cedf0: sll $v0, $v0, 2
    v0 = v0 + v1;                                               // 0x005cedf4: addu $v0, $v0, $v1
    v0 = s1 + v0;                                               // 0x005cedf8: addu $v0, $s1, $v0
    func_0055f230();  // 55f230                                 // 0x005cedfc: jal 0x55f230
    a0 = v0 + 0xfed;                                            // 0x005cee00: addiu $a0, $v0, 0xfed
    goto label_0x5cef18;                                        // 0x005cee04: b 0x5cef18
    /* nop */                                                   // 0x005cee08: nop 
label_0x5cee0c:
    v0 = *(uint8_t*)((s1) + 0x1044);                            // 0x005cee0c: lbu $v0, 0x1044($s1)
    if (v0 == 0) goto label_0x5cef18;                           // 0x005cee10: beqz $v0, 0x5cef18
    /* nop */                                                   // 0x005cee14: nop 
    v1 = *(int32_t*)((s1) + 0x13f0);                            // 0x005cee18: lw $v1, 0x13f0($s1)
    v0 = 1;                                                     // 0x005cee1c: addiu $v0, $zero, 1
    v1 = v1 + 1;                                                // 0x005cee20: addiu $v1, $v1, 1
    *(uint32_t*)((s1) + 0x13f0) = v1;                           // 0x005cee24: sw $v1, 0x13f0($s1)
    v1 = *(int16_t*)((s0) + 6);                                 // 0x005cee28: lh $v1, 6($s0)
    v1 = v1 + 1;                                                // 0x005cee2c: addiu $v1, $v1, 1
    *(uint16_t*)((s0) + 6) = v1;                                // 0x005cee30: sh $v1, 6($s0)
    goto label_0x5cef18;                                        // 0x005cee34: b 0x5cef18
    *(uint8_t*)((s0) + 2) = v0;                                 // 0x005cee38: sb $v0, 2($s0)
label_0x5cee3c:
    v0 = *(int16_t*)((s0) + 4);                                 // 0x005cee3c: lh $v0, 4($s0)
    v0 = v0 + -1;                                               // 0x005cee40: addiu $v0, $v0, -1
    *(uint16_t*)((s0) + 4) = v0;                                // 0x005cee44: sh $v0, 4($s0)
    v0 = (int64_t)v0 << 0x30;                                   // 0x005cee48: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x005cee4c: dsra32 $v0, $v0, 0x10
    if (v0 >= 0) goto label_0x5cef18;                           // 0x005cee50: bgez $v0, 0x5cef18
    /* nop */                                                   // 0x005cee54: nop 
    v1 = *(uint8_t*)((s0) + 2);                                 // 0x005cee58: lbu $v1, 2($s0)
    a1 = 0x60 << 16;                                            // 0x005cee5c: lui $a1, 0x60
    v0 = 0x4c;                                                  // 0x005cee60: addiu $v0, $zero, 0x4c
    a0 = s1 + 0x5e4;                                            // 0x005cee64: addiu $a0, $s1, 0x5e4
    a1 = 0x005fd190;  // a1 + -0x2e70                           // 0x005cee68: addiu $a1, $a1, -0x2e70
    v1 = v1 + 1;                                                // 0x005cee6c: addiu $v1, $v1, 1
    *(uint8_t*)((s0) + 2) = v1;                                 // 0x005cee70: sb $v1, 2($s0)
    func_0010a860();  // 10a860                                 // 0x005cee74: jal 0x10a860
    *(uint16_t*)((s0) + 4) = v0;                                // 0x005cee78: sh $v0, 4($s0)
    a1 = s1 + 0x5e4;                                            // 0x005cee7c: addiu $a1, $s1, 0x5e4
    func_005504f0();  // 5504f0                                 // 0x005cee80: jal 0x5504f0
    a0 = 0xe;                                                   // 0x005cee84: addiu $a0, $zero, 0xe
    goto label_0x5cef18;                                        // 0x005cee88: b 0x5cef18
    /* nop */                                                   // 0x005cee8c: nop 
label_0x5cee90:
    v0 = *(int16_t*)((s0) + 4);                                 // 0x005cee90: lh $v0, 4($s0)
    v0 = v0 + -1;                                               // 0x005cee94: addiu $v0, $v0, -1
    *(uint16_t*)((s0) + 4) = v0;                                // 0x005cee98: sh $v0, 4($s0)
    v0 = (int64_t)v0 << 0x30;                                   // 0x005cee9c: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x005ceea0: dsra32 $v0, $v0, 0x10
    if (v0 >= 0) goto label_0x5cef18;                           // 0x005ceea4: bgez $v0, 0x5cef18
    /* nop */                                                   // 0x005ceea8: nop 
    v0 = *(uint8_t*)((s0) + 2);                                 // 0x005ceeac: lbu $v0, 2($s0)
    v0 = v0 + 1;                                                // 0x005ceeb0: addiu $v0, $v0, 1
    *(uint8_t*)((s0) + 2) = v0;                                 // 0x005ceeb4: sb $v0, 2($s0)
    goto label_0x5cef18;                                        // 0x005ceeb8: b 0x5cef18
    *(uint16_t*)((s0) + 4) = 0;                                 // 0x005ceebc: sh $zero, 4($s0)
label_0x5ceec0:
    func_00548290();  // 548290                                 // 0x005ceec0: jal 0x548290
    a0 = 0x30;                                                  // 0x005ceec4: addiu $a0, $zero, 0x30
    if (v0 == 0) goto label_0x5cef18;                           // 0x005ceec8: beqz $v0, 0x5cef18
    /* nop */                                                   // 0x005ceecc: nop 
    v1 = *(uint8_t*)((s0) + 2);                                 // 0x005ceed0: lbu $v1, 2($s0)
    v0 = 6;                                                     // 0x005ceed4: addiu $v0, $zero, 6
    a0 = 0x4c;                                                  // 0x005ceed8: addiu $a0, $zero, 0x4c
    v1 = v1 + 1;                                                // 0x005ceedc: addiu $v1, $v1, 1
    *(uint8_t*)((s0) + 2) = v1;                                 // 0x005ceee0: sb $v1, 2($s0)
    func_00550570();  // 550570                                 // 0x005ceee4: jal 0x550570
    *(uint16_t*)((s0) + 4) = v0;                                // 0x005ceee8: sh $v0, 4($s0)
    goto label_0x5cef18;                                        // 0x005ceeec: b 0x5cef18
    /* nop */                                                   // 0x005ceef0: nop 
label_0x5ceef4:
    v0 = *(int16_t*)((s0) + 4);                                 // 0x005ceef4: lh $v0, 4($s0)
    v0 = v0 + -1;                                               // 0x005ceef8: addiu $v0, $v0, -1
    *(uint16_t*)((s0) + 4) = v0;                                // 0x005ceefc: sh $v0, 4($s0)
    v0 = (int64_t)v0 << 0x30;                                   // 0x005cef00: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x005cef04: dsra32 $v0, $v0, 0x10
    if (v0 >= 0) goto label_0x5cef18;                           // 0x005cef08: bgez $v0, 0x5cef18
    v0 = 1;                                                     // 0x005cef0c: addiu $v0, $zero, 1
    goto label_0x5cef20;                                        // 0x005cef10: b 0x5cef20
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005cef14: ld $ra, 0x20($sp)
label_0x5cef18:
    v0 = 0;                                                     // 0x005cef18: move $v0, $zero
label_0x5cef1c:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005cef1c: ld $ra, 0x20($sp)
label_0x5cef20:
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005cef20: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005cef24: lq $s0, 0($sp)
    return;                                                     // 0x005cef28: jr $ra
    sp = sp + 0x30;                                             // 0x005cef2c: addiu $sp, $sp, 0x30
}