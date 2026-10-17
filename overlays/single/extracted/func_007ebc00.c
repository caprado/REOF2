void func_007ebc00() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x007ebc00: addiu $sp, $sp, -0x40
    v0 = 2;                                                     // 0x007ebc04: addiu $v0, $zero, 2
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x007ebc08: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x007ebc0c: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x007ebc10: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x007ebc14: move $s1, $a0
    v1 = *(uint8_t*)((a0) + 0x1018);                            // 0x007ebc18: lbu $v1, 0x1018($a0)
    if (v1 == v0) goto label_0x7ebdd0;                          // 0x007ebc1c: beq $v1, $v0, 0x7ebdd0
    s0 = 0;                                                     // 0x007ebc20: move $s0, $zero
    v0 = 1;                                                     // 0x007ebc24: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x7ebcd0;                          // 0x007ebc28: beq $v1, $v0, 0x7ebcd0
    /* nop */                                                   // 0x007ebc2c: nop 
    if (v1 == 0) goto label_0x7ebc40;                           // 0x007ebc30: beqz $v1, 0x7ebc40
    /* nop */                                                   // 0x007ebc34: nop 
    goto label_0x7ebdf0;                                        // 0x007ebc38: b 0x7ebdf0
    v1 = *(uint8_t*)((s1) + 0x54b);                             // 0x007ebc3c: lbu $v1, 0x54b($s1)
label_0x7ebc40:
    a1 = *(int8_t*)((s1) + 0x1028);                             // 0x007ebc40: lb $a1, 0x1028($s1)
    a2 = *(uint16_t*)((s1) + 0x1e2);                            // 0x007ebc44: lhu $a2, 0x1e2($s1)
    func_007d6410();  // 7d6410                                 // 0x007ebc48: jal 0x7d6410
    a3 = 0;                                                     // 0x007ebc4c: move $a3, $zero
    a2 = (int64_t)v0 << 0x38;                                   // 0x007ebc50: dsll32 $a2, $v0, 0x18
    a2 = (int64_t)a2 >> 0x38;                                   // 0x007ebc54: dsra32 $a2, $a2, 0x18
    v0 = -1;                                                    // 0x007ebc58: addiu $v0, $zero, -1
    if (a2 != v0) goto label_0x7ebc74;                          // 0x007ebc5c: bne $a2, $v0, 0x7ebc74
    a0 = s1;                                                    // 0x007ebc60: move $a0, $s1
    func_007ea9e0();  // 7ea9e0                                 // 0x007ebc64: jal 0x7ea9e0
    a1 = 0;                                                     // 0x007ebc68: move $a1, $zero
    goto label_0x7ebe50;                                        // 0x007ebc6c: b 0x7ebe50
    v0 = 0;                                                     // 0x007ebc70: move $v0, $zero
label_0x7ebc74:
    a1 = *(uint16_t*)((s1) + 0x1e2);                            // 0x007ebc74: lhu $a1, 0x1e2($s1)
    func_007d7050();  // 7d7050                                 // 0x007ebc78: jal 0x7d7050
    a0 = sp + 0x30;                                             // 0x007ebc7c: addiu $a0, $sp, 0x30
    a2 = *(uint16_t*)((s1) + 0x1e2);                            // 0x007ebc80: lhu $a2, 0x1e2($s1)
    a0 = s1;                                                    // 0x007ebc84: move $a0, $s1
    func_007d6770();  // 7d6770                                 // 0x007ebc88: jal 0x7d6770
    a1 = sp + 0x30;                                             // 0x007ebc8c: addiu $a1, $sp, 0x30
    v1 = -1;                                                    // 0x007ebc90: addiu $v1, $zero, -1
    if (v0 != v1) goto label_0x7ebcb0;                          // 0x007ebc94: bne $v0, $v1, 0x7ebcb0
    a0 = s1;                                                    // 0x007ebc98: move $a0, $s1
    a0 = s1;                                                    // 0x007ebc9c: move $a0, $s1
    func_007ea9e0();  // 7ea9e0                                 // 0x007ebca0: jal 0x7ea9e0
    a1 = 0;                                                     // 0x007ebca4: move $a1, $zero
    goto label_0x7ebe50;                                        // 0x007ebca8: b 0x7ebe50
    v0 = 0;                                                     // 0x007ebcac: move $v0, $zero
label_0x7ebcb0:
    func_007da650();  // 7da650                                 // 0x007ebcb0: jal 0x7da650
    a1 = 2;                                                     // 0x007ebcb4: addiu $a1, $zero, 2
    v0 = 0x3c;                                                  // 0x007ebcb8: addiu $v0, $zero, 0x3c
    *(uint16_t*)((s1) + 0x108c) = v0;                           // 0x007ebcbc: sh $v0, 0x108c($s1)
    v0 = *(uint8_t*)((s1) + 0x1018);                            // 0x007ebcc0: lbu $v0, 0x1018($s1)
    v0 = v0 + 1;                                                // 0x007ebcc4: addiu $v0, $v0, 1
    goto label_0x7ebdec;                                        // 0x007ebcc8: b 0x7ebdec
    *(uint8_t*)((s1) + 0x1018) = v0;                            // 0x007ebccc: sb $v0, 0x1018($s1)
label_0x7ebcd0:
    func_007d6af0();  // 7d6af0                                 // 0x007ebcd0: jal 0x7d6af0
    /* nop */                                                   // 0x007ebcd4: nop 
    *(uint8_t*)((s1) + 0x1076) = v0;                            // 0x007ebcd8: sb $v0, 0x1076($s1)
    v0 = *(int8_t*)((s1) + 0x1076);                             // 0x007ebcdc: lb $v0, 0x1076($s1)
    if (v0 >= 0) goto label_0x7ebd04;                           // 0x007ebce0: bgez $v0, 0x7ebd04
    a0 = s1;                                                    // 0x007ebce4: move $a0, $s1
    func_007da650();  // 7da650                                 // 0x007ebce8: jal 0x7da650
    a1 = 0;                                                     // 0x007ebcec: move $a1, $zero
    a0 = s1;                                                    // 0x007ebcf0: move $a0, $s1
    func_007ea9e0();  // 7ea9e0                                 // 0x007ebcf4: jal 0x7ea9e0
    a1 = 0;                                                     // 0x007ebcf8: move $a1, $zero
    goto label_0x7ebe50;                                        // 0x007ebcfc: b 0x7ebe50
    v0 = 0;                                                     // 0x007ebd00: move $v0, $zero
label_0x7ebd04:
    v0 = *(int32_t*)((s1) + 0x1050);                            // 0x007ebd04: lw $v0, 0x1050($s1)
    v0 = v0 & 1;                                                // 0x007ebd08: andi $v0, $v0, 1
    if (v0 != 0) goto label_0x7ebd30;                           // 0x007ebd0c: bnez $v0, 0x7ebd30
    v0 = 0x43c8 << 16;                                          // 0x007ebd10: lui $v0, 0x43c8
    a0 = s1 + 0x38;                                             // 0x007ebd14: addiu $a0, $s1, 0x38
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x007ebd18: mtc1 $v0, $f12
    func_007d6fe0();  // 7d6fe0                                 // 0x007ebd1c: jal 0x7d6fe0
    a1 = s1 + 0x102c;                                           // 0x007ebd20: addiu $a1, $s1, 0x102c
    if (v0 != 0) goto label_0x7ebd30;                           // 0x007ebd24: bnez $v0, 0x7ebd30
    /* nop */                                                   // 0x007ebd28: nop 
    *(uint8_t*)((s1) + 0x100e) = 0;                             // 0x007ebd2c: sb $zero, 0x100e($s1)
label_0x7ebd30:
    a0 = *(uint16_t*)((s1) + 0x1074);                           // 0x007ebd30: lhu $a0, 0x1074($s1)
    v0 = 0x49 << 16;                                            // 0x007ebd34: lui $v0, 0x49
    v0 = 0x00490110;  // v0 + 0x110                             // 0x007ebd38: addiu $v0, $v0, 0x110
    v0 = v0 + a0;                                               // 0x007ebd3c: addu $v0, $v0, $a0
    a1 = *(uint8_t*)(v0);                                       // 0x007ebd40: lbu $a1, 0($v0)
    func_007d9340();  // 7d9340                                 // 0x007ebd44: jal 0x7d9340
    a2 = *(int8_t*)((s1) + 0x1029);                             // 0x007ebd48: lb $a2, 0x1029($s1)
    if (v0 == 0) goto label_0x7ebd6c;                           // 0x007ebd4c: beqz $v0, 0x7ebd6c
    /* nop */                                                   // 0x007ebd50: nop 
    v1 = *(uint16_t*)((s1) + 0x1e2);                            // 0x007ebd54: lhu $v1, 0x1e2($s1)
    v0 = *(uint16_t*)((s1) + 0x1074);                           // 0x007ebd58: lhu $v0, 0x1074($s1)
    if (v1 == v0) goto label_0x7ebdec;                          // 0x007ebd5c: beq $v1, $v0, 0x7ebdec
    /* nop */                                                   // 0x007ebd60: nop 
    goto label_0x7ebdec;                                        // 0x007ebd64: b 0x7ebdec
    s0 = 1;                                                     // 0x007ebd68: addiu $s0, $zero, 1
label_0x7ebd6c:
    v0 = *(uint16_t*)((s1) + 0x1014);                           // 0x007ebd6c: lhu $v0, 0x1014($s1)
    if (v0 != 0) goto label_0x7ebdec;                           // 0x007ebd70: bnez $v0, 0x7ebdec
    /* nop */                                                   // 0x007ebd74: nop 
    v1 = *(int8_t*)((s1) + 0x1076);                             // 0x007ebd78: lb $v1, 0x1076($s1)
    v0 = 1;                                                     // 0x007ebd7c: addiu $v0, $zero, 1
    if (v1 != v0) goto label_0x7ebdc8;                          // 0x007ebd80: bne $v1, $v0, 0x7ebdc8
    /* nop */                                                   // 0x007ebd84: nop 
    v0 = 0xf;                                                   // 0x007ebd88: addiu $v0, $zero, 0xf
    a0 = s1;                                                    // 0x007ebd8c: move $a0, $s1
    func_007eb0c0();  // 7eb0c0                                 // 0x007ebd90: jal 0x7eb0c0
    *(uint16_t*)((s1) + 0x10b0) = v0;                           // 0x007ebd94: sh $v0, 0x10b0($s1)
    if (v0 == 0) goto label_0x7ebda8;                           // 0x007ebd98: beqz $v0, 0x7ebda8
    /* nop */                                                   // 0x007ebd9c: nop 
    goto label_0x7ebe50;                                        // 0x007ebda0: b 0x7ebe50
    v0 = 1;                                                     // 0x007ebda4: addiu $v0, $zero, 1
label_0x7ebda8:
    v0 = *(uint8_t*)((s1) + 0x1018);                            // 0x007ebda8: lbu $v0, 0x1018($s1)
    a0 = 1;                                                     // 0x007ebdac: addiu $a0, $zero, 1
    a1 = 4;                                                     // 0x007ebdb0: addiu $a1, $zero, 4
    v0 = v0 + 1;                                                // 0x007ebdb4: addiu $v0, $v0, 1
    func_007edd80();  // 7edd80                                 // 0x007ebdb8: jal 0x7edd80
    *(uint8_t*)((s1) + 0x1018) = v0;                            // 0x007ebdbc: sb $v0, 0x1018($s1)
    goto label_0x7ebdec;                                        // 0x007ebdc0: b 0x7ebdec
    *(uint16_t*)((s1) + 0x101c) = v0;                           // 0x007ebdc4: sh $v0, 0x101c($s1)
label_0x7ebdc8:
    goto label_0x7ebdec;                                        // 0x007ebdc8: b 0x7ebdec
    s0 = v0;                                                    // 0x007ebdcc: move $s0, $v0
label_0x7ebdd0:
    v0 = *(uint16_t*)((s1) + 0x101c);                           // 0x007ebdd0: lhu $v0, 0x101c($s1)
    if (v0 != 0) goto label_0x7ebde4;                           // 0x007ebdd4: bnez $v0, 0x7ebde4
    /* nop */                                                   // 0x007ebdd8: nop 
    goto label_0x7ebdec;                                        // 0x007ebddc: b 0x7ebdec
    s0 = 1;                                                     // 0x007ebde0: addiu $s0, $zero, 1
label_0x7ebde4:
    v0 = v0 + -1;                                               // 0x007ebde4: addiu $v0, $v0, -1
    *(uint16_t*)((s1) + 0x101c) = v0;                           // 0x007ebde8: sh $v0, 0x101c($s1)
label_0x7ebdec:
    v1 = *(uint8_t*)((s1) + 0x54b);                             // 0x007ebdec: lbu $v1, 0x54b($s1)
label_0x7ebdf0:
    v0 = 0x16;                                                  // 0x007ebdf0: addiu $v0, $zero, 0x16
    if (v1 != v0) goto label_0x7ebe18;                          // 0x007ebdf4: bne $v1, $v0, 0x7ebe18
    a0 = s1;                                                    // 0x007ebdf8: move $a0, $s1
    v0 = *(uint16_t*)((s1) + 0x10d6);                           // 0x007ebdfc: lhu $v0, 0x10d6($s1)
    if (v0 == 0) goto label_0x7ebe10;                           // 0x007ebe00: beqz $v0, 0x7ebe10
    v0 = 1;                                                     // 0x007ebe04: addiu $v0, $zero, 1
    goto label_0x7ebe14;                                        // 0x007ebe08: b 0x7ebe14
    *(uint8_t*)((s1) + 0x100e) = 0;                             // 0x007ebe0c: sb $zero, 0x100e($s1)
label_0x7ebe10:
    *(uint8_t*)((s1) + 0x100e) = v0;                            // 0x007ebe10: sb $v0, 0x100e($s1)
label_0x7ebe14:
    a0 = s1;                                                    // 0x007ebe14: move $a0, $s1
label_0x7ebe18:
    func_007eb530();  // 7eb530                                 // 0x007ebe18: jal 0x7eb530
    a1 = 0xfff;                                                 // 0x007ebe1c: addiu $a1, $zero, 0xfff
    if (v0 == 0) goto label_0x7ebe2c;                           // 0x007ebe20: beqz $v0, 0x7ebe2c
    /* nop */                                                   // 0x007ebe24: nop 
    s0 = 1;                                                     // 0x007ebe28: addiu $s0, $zero, 1
label_0x7ebe2c:
    if (s0 == 0) goto label_0x7ebe50;                           // 0x007ebe2c: beqz $s0, 0x7ebe50
    v0 = 0;                                                     // 0x007ebe30: move $v0, $zero
    a0 = s1;                                                    // 0x007ebe34: move $a0, $s1
    func_007da650();  // 7da650                                 // 0x007ebe38: jal 0x7da650
    a1 = 0;                                                     // 0x007ebe3c: move $a1, $zero
    a0 = s1;                                                    // 0x007ebe40: move $a0, $s1
    func_007ea9e0();  // 7ea9e0                                 // 0x007ebe44: jal 0x7ea9e0
    a1 = 0;                                                     // 0x007ebe48: move $a1, $zero
    v0 = 0;                                                     // 0x007ebe4c: move $v0, $zero
label_0x7ebe50:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x007ebe50: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x007ebe54: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x007ebe58: lq $s0, 0($sp)
    return;                                                     // 0x007ebe5c: jr $ra
    sp = sp + 0x40;                                             // 0x007ebe60: addiu $sp, $sp, 0x40
}