void func_007edc40() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x007edc40: addiu $sp, $sp, -0x50
    v0 = 2;                                                     // 0x007edc44: addiu $v0, $zero, 2
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x007edc48: sd $ra, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x007edc4c: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x007edc50: sq $s2, 0x20($sp)
    s3 = a0;                                                    // 0x007edc54: move $s3, $a0
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x007edc58: sq $s1, 0x10($sp)
    s2 = a1;                                                    // 0x007edc5c: move $s2, $a1
    *(vec128_t*)(sp) = s0;                                      // 0x007edc60: sq $s0, 0($sp)
    s1 = 0;                                                     // 0x007edc64: move $s1, $zero
    v1 = *(uint8_t*)((a0) + 0x54b);                             // 0x007edc68: lbu $v1, 0x54b($a0)
    v1 = v1 ^ 0x1a;                                             // 0x007edc6c: xori $v1, $v1, 0x1a
    if (a2 == v0) goto label_0x7edcb8;                          // 0x007edc70: beq $a2, $v0, 0x7edcb8
    s0 = ((unsigned)v1 < (unsigned)1) ? 1 : 0;                  // 0x007edc74: sltiu $s0, $v1, 1
    v0 = 1;                                                     // 0x007edc78: addiu $v0, $zero, 1
    if (a2 == v0) goto label_0x7edcb0;                          // 0x007edc7c: beq $a2, $v0, 0x7edcb0
    /* nop */                                                   // 0x007edc80: nop 
    v0 = *(uint8_t*)((s3) + 0x1077);                            // 0x007edc84: lbu $v0, 0x1077($s3)
    if (v0 != 0) goto label_0x7edca8;                           // 0x007edc88: bnez $v0, 0x7edca8
    /* nop */                                                   // 0x007edc8c: nop 
    func_007eb760();  // 7eb760                                 // 0x007edc90: jal 0x7eb760
    a0 = s3;                                                    // 0x007edc94: move $a0, $s3
    if (v0 == 0) goto label_0x7edcbc;                           // 0x007edc98: beqz $v0, 0x7edcbc
    /* nop */                                                   // 0x007edc9c: nop 
    goto label_0x7edcbc;                                        // 0x007edca0: b 0x7edcbc
    s1 = 1;                                                     // 0x007edca4: addiu $s1, $zero, 1
label_0x7edca8:
    goto label_0x7edcbc;                                        // 0x007edca8: b 0x7edcbc
    s1 = 1;                                                     // 0x007edcac: addiu $s1, $zero, 1
label_0x7edcb0:
    goto label_0x7edcbc;                                        // 0x007edcb0: b 0x7edcbc
    s1 = v0;                                                    // 0x007edcb4: move $s1, $v0
label_0x7edcb8:
    s1 = v0;                                                    // 0x007edcb8: move $s1, $v0
label_0x7edcbc:
    v0 = 2;                                                     // 0x007edcbc: addiu $v0, $zero, 2
    if (s1 == v0) goto label_0x7edd48;                          // 0x007edcc0: beq $s1, $v0, 0x7edd48
    /* nop */                                                   // 0x007edcc4: nop 
    v0 = 1;                                                     // 0x007edcc8: addiu $v0, $zero, 1
    if (s1 == v0) goto label_0x7edd10;                          // 0x007edccc: beq $s1, $v0, 0x7edd10
    /* nop */                                                   // 0x007edcd0: nop 
    a1 = *(uint16_t*)((s3) + 0x1e2);                            // 0x007edcd4: lhu $a1, 0x1e2($s3)
    a0 = s2;                                                    // 0x007edcd8: move $a0, $s2
    func_007d70a0();  // 7d70a0                                 // 0x007edcdc: jal 0x7d70a0
    a2 = s0;                                                    // 0x007edce0: move $a2, $s0
    s1 = (int64_t)v0 << 0x38;                                   // 0x007edce4: dsll32 $s1, $v0, 0x18
    s1 = (int64_t)s1 >> 0x38;                                   // 0x007edce8: dsra32 $s1, $s1, 0x18
    if (s1 >= 0) goto label_0x7edd60;                           // 0x007edcec: bgez $s1, 0x7edd60
    /* nop */                                                   // 0x007edcf0: nop 
    a1 = *(uint16_t*)((s3) + 0x1e2);                            // 0x007edcf4: lhu $a1, 0x1e2($s3)
    a0 = s2;                                                    // 0x007edcf8: move $a0, $s2
    func_007d70c0();  // 7d70c0                                 // 0x007edcfc: jal 0x7d70c0
    a2 = s0;                                                    // 0x007edd00: move $a2, $s0
    s1 = (int64_t)v0 << 0x38;                                   // 0x007edd04: dsll32 $s1, $v0, 0x18
    goto label_0x7edd60;                                        // 0x007edd08: b 0x7edd60
    s1 = (int64_t)s1 >> 0x38;                                   // 0x007edd0c: dsra32 $s1, $s1, 0x18
label_0x7edd10:
    a1 = *(uint16_t*)((s3) + 0x1e2);                            // 0x007edd10: lhu $a1, 0x1e2($s3)
    a0 = s2;                                                    // 0x007edd14: move $a0, $s2
    func_007d70c0();  // 7d70c0                                 // 0x007edd18: jal 0x7d70c0
    a2 = s0;                                                    // 0x007edd1c: move $a2, $s0
    s1 = (int64_t)v0 << 0x38;                                   // 0x007edd20: dsll32 $s1, $v0, 0x18
    s1 = (int64_t)s1 >> 0x38;                                   // 0x007edd24: dsra32 $s1, $s1, 0x18
    if (s1 >= 0) goto label_0x7edd60;                           // 0x007edd28: bgez $s1, 0x7edd60
    /* nop */                                                   // 0x007edd2c: nop 
    a1 = *(uint16_t*)((s3) + 0x1e2);                            // 0x007edd30: lhu $a1, 0x1e2($s3)
    a0 = s2;                                                    // 0x007edd34: move $a0, $s2
    func_007d70a0();  // 7d70a0                                 // 0x007edd38: jal 0x7d70a0
    a2 = s0;                                                    // 0x007edd3c: move $a2, $s0
    goto label_0x7edd60;                                        // 0x007edd40: b 0x7edd60
    *(uint8_t*)((s3) + 0x1028) = v0;                            // 0x007edd44: sb $v0, 0x1028($s3)
label_0x7edd48:
    a1 = *(uint16_t*)((s3) + 0x1e2);                            // 0x007edd48: lhu $a1, 0x1e2($s3)
    a0 = s2;                                                    // 0x007edd4c: move $a0, $s2
    func_007d70a0();  // 7d70a0                                 // 0x007edd50: jal 0x7d70a0
    a2 = s0;                                                    // 0x007edd54: move $a2, $s0
    s1 = (int64_t)v0 << 0x38;                                   // 0x007edd58: dsll32 $s1, $v0, 0x18
    s1 = (int64_t)s1 >> 0x38;                                   // 0x007edd5c: dsra32 $s1, $s1, 0x18
label_0x7edd60:
    v0 = s1;                                                    // 0x007edd60: move $v0, $s1
    ra = *(int64_t*)((sp) + 0x40);                              // 0x007edd64: ld $ra, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x007edd68: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x007edd6c: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x007edd70: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x007edd74: lq $s0, 0($sp)
    return;                                                     // 0x007edd78: jr $ra
    sp = sp + 0x50;                                             // 0x007edd7c: addiu $sp, $sp, 0x50
}