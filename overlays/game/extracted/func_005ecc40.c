void func_005ecc40() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005ecc40: addiu $sp, $sp, -0x20
    a1 = 4;                                                     // 0x005ecc44: addiu $a1, $zero, 4
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005ecc48: sd $ra, 0x10($sp)
    v1 = 1;                                                     // 0x005ecc4c: addiu $v1, $zero, 1
    *(vec128_t*)(sp) = s0;                                      // 0x005ecc50: sq $s0, 0($sp)
    a2 = *(int32_t*)((a0) + 0xcb0);                             // 0x005ecc54: lw $a2, 0xcb0($a0)
    a2 = a2 | 0x201;                                            // 0x005ecc58: ori $a2, $a2, 0x201
    *(uint32_t*)((a0) + 0xcb0) = a2;                            // 0x005ecc5c: sw $a2, 0xcb0($a0)
    *(uint16_t*)((a0) + 0x546) = a1;                            // 0x005ecc60: sh $a1, 0x546($a0)
    a1 = *(uint8_t*)((a0) + 0xa);                               // 0x005ecc64: lbu $a1, 0xa($a0)
    if (a1 == v1) goto label_0x5ecca4;                          // 0x005ecc68: beq $a1, $v1, 0x5ecca4
    s0 = a0;                                                    // 0x005ecc6c: move $s0, $a0
    if (a1 == 0) goto label_0x5ecc80;                           // 0x005ecc70: beqz $a1, 0x5ecc80
    /* nop */                                                   // 0x005ecc74: nop 
    goto label_0x5ecd3c;                                        // 0x005ecc78: b 0x5ecd3c
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005ecc7c: ld $ra, 0x10($sp)
label_0x5ecc80:
    v0 = a1 + 1;                                                // 0x005ecc80: addiu $v0, $a1, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x005ecc84: sb $v0, 0xa($s0)
    a1 = 0xd;                                                   // 0x005ecc88: addiu $a1, $zero, 0xd
    v1 = *(uint8_t*)((s0) + 0xb37);                             // 0x005ecc8c: lbu $v1, 0xb37($s0)
    v0 = 0xc;                                                   // 0x005ecc90: addiu $v0, $zero, 0xc
    func_005f0c30();  // 5f0c30                                 // 0x005ecc94: jal 0x5f0c30
    if (v1 == 0) a1 = v0;                                       // 0x005ecc98: movz $a1, $v0, $v1
    goto label_0x5ecd38;                                        // 0x005ecc9c: b 0x5ecd38
    /* nop */                                                   // 0x005ecca0: nop 
label_0x5ecca4:
    v0 = 0x3f80 << 16;                                          // 0x005ecca4: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005ecca8: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x005eccac: jal 0x55eb00
    /* nop */                                                   // 0x005eccb0: nop 
    v1 = (int64_t)v0 << 0x38;                                   // 0x005eccb4: dsll32 $v1, $v0, 0x18
    a2 = 1;                                                     // 0x005eccb8: addiu $a2, $zero, 1
    v1 = (int64_t)v1 >> 0x38;                                   // 0x005eccbc: dsra32 $v1, $v1, 0x18
    if (v1 != a2) goto label_0x5ecd38;                          // 0x005eccc0: bne $v1, $a2, 0x5ecd38
    /* nop */                                                   // 0x005eccc4: nop 
    v0 = *(int16_t*)((s0) + 0x540);                             // 0x005eccc8: lh $v0, 0x540($s0)
    if (v0 > 0) goto label_0x5ecd0c;                            // 0x005ecccc: bgtz $v0, 0x5ecd0c
    /* nop */                                                   // 0x005eccd0: nop 
    v0 = *(uint8_t*)((s0) + 0xbbb);                             // 0x005eccd4: lbu $v0, 0xbbb($s0)
    if (v0 != a2) goto label_0x5eccf8;                          // 0x005eccd8: bne $v0, $a2, 0x5eccf8
    a0 = s0;                                                    // 0x005eccdc: move $a0, $s0
    a0 = s0;                                                    // 0x005ecce0: move $a0, $s0
    a1 = 4;                                                     // 0x005ecce4: addiu $a1, $zero, 4
    func_005f1010();  // 5f1010                                 // 0x005ecce8: jal 0x5f1010
    a2 = 2;                                                     // 0x005eccec: addiu $a2, $zero, 2
    goto label_0x5ecd38;                                        // 0x005eccf0: b 0x5ecd38
    /* nop */                                                   // 0x005eccf4: nop 
label_0x5eccf8:
    a1 = 4;                                                     // 0x005eccf8: addiu $a1, $zero, 4
    func_005f1010();  // 5f1010                                 // 0x005eccfc: jal 0x5f1010
    a2 = 0;                                                     // 0x005ecd00: move $a2, $zero
    goto label_0x5ecd38;                                        // 0x005ecd04: b 0x5ecd38
    /* nop */                                                   // 0x005ecd08: nop 
label_0x5ecd0c:
    v0 = *(uint8_t*)((s0) + 0xbbb);                             // 0x005ecd0c: lbu $v0, 0xbbb($s0)
    if (v0 != a2) goto label_0x5ecd30;                          // 0x005ecd10: bne $v0, $a2, 0x5ecd30
    a0 = s0;                                                    // 0x005ecd14: move $a0, $s0
    a0 = s0;                                                    // 0x005ecd18: move $a0, $s0
    a1 = 4;                                                     // 0x005ecd1c: addiu $a1, $zero, 4
    func_005f1010();  // 5f1010                                 // 0x005ecd20: jal 0x5f1010
    a2 = 3;                                                     // 0x005ecd24: addiu $a2, $zero, 3
    goto label_0x5ecd38;                                        // 0x005ecd28: b 0x5ecd38
    /* nop */                                                   // 0x005ecd2c: nop 
label_0x5ecd30:
    func_005f1010();  // 5f1010                                 // 0x005ecd30: jal 0x5f1010
    a1 = 4;                                                     // 0x005ecd34: addiu $a1, $zero, 4
label_0x5ecd38:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005ecd38: ld $ra, 0x10($sp)
label_0x5ecd3c:
    s0 = *(vec128_t*)(sp);                                      // 0x005ecd3c: lq $s0, 0($sp)
    return;                                                     // 0x005ecd40: jr $ra
    sp = sp + 0x20;                                             // 0x005ecd44: addiu $sp, $sp, 0x20
}