void func_00575f10() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00575f10: addiu $sp, $sp, -0x10
    t0 = a0;                                                    // 0x00575f14: move $t0, $a0
    if (t0 != 0) goto label_0x575f28;                           // 0x00575f18: bnez $t0, 0x575f28
    *(uint64_t*)(sp) = ra;                                      // 0x00575f1c: sd $ra, 0($sp)
    goto label_0x575fd0;                                        // 0x00575f20: b 0x575fd0
    v0 = 0;                                                     // 0x00575f24: move $v0, $zero
label_0x575f28:
    v1 = 0x10;                                                  // 0x00575f28: addiu $v1, $zero, 0x10
    v0 = t0 & 0xf;                                              // 0x00575f2c: andi $v0, $t0, 0xf
    v0 = v1 - v0;                                               // 0x00575f30: subu $v0, $v1, $v0
    at = 4 << 16;                                               // 0x00575f34: lui $at, 4
    v1 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x00575f38: lw $v1, -0x5d98($gp)
    at = 0x0004db70;  // at | 0xdb70                            // 0x00575f3c: ori $at, $at, 0xdb70
    t0 = t0 + v0;                                               // 0x00575f40: addu $t0, $t0, $v0
    a3 = v1 + at;                                               // 0x00575f44: addu $a3, $v1, $at
    at = 4 << 16;                                               // 0x00575f48: lui $at, 4
    at = 0x0004f364;  // at | 0xf364                            // 0x00575f4c: ori $at, $at, 0xf364
    a2 = v1 + at;                                               // 0x00575f50: addu $a2, $v1, $at
    a1 = *(int32_t*)((a3) + 8);                                 // 0x00575f54: lw $a1, 8($a3)
label_0x575f58:
    a0 = *(int32_t*)((a3) + 4);                                 // 0x00575f58: lw $a0, 4($a3)
    v1 = *(int32_t*)(a3);                                       // 0x00575f5c: lw $v1, 0($a3)
    v0 = *(int32_t*)((a1) + 4);                                 // 0x00575f60: lw $v0, 4($a1)
    v1 = a0 + v1;                                               // 0x00575f64: addu $v1, $a0, $v1
    v0 = v0 - v1;                                               // 0x00575f68: subu $v0, $v0, $v1
    at = ((unsigned)v0 < (unsigned)t0) ? 1 : 0;                 // 0x00575f6c: sltu $at, $v0, $t0
    if (at != 0) goto label_0x575fb8;                           // 0x00575f70: bnez $at, 0x575fb8
    /* nop */                                                   // 0x00575f74: nop 
    func_00575e60();  // 575e60                                 // 0x00575f78: jal 0x575e60
    /* nop */                                                   // 0x00575f7c: nop 
    if (v0 != 0) goto label_0x575f90;                           // 0x00575f80: bnez $v0, 0x575f90
    /* nop */                                                   // 0x00575f84: nop 
    goto label_0x575fd0;                                        // 0x00575f88: b 0x575fd0
    v0 = 0;                                                     // 0x00575f8c: move $v0, $zero
label_0x575f90:
    *(uint32_t*)(v0) = t0;                                      // 0x00575f90: sw $t0, 0($v0)
    a0 = *(int32_t*)((a3) + 4);                                 // 0x00575f94: lw $a0, 4($a3)
    v1 = *(int32_t*)(a3);                                       // 0x00575f98: lw $v1, 0($a3)
    v1 = a0 + v1;                                               // 0x00575f9c: addu $v1, $a0, $v1
    *(uint32_t*)((v0) + 4) = v1;                                // 0x00575fa0: sw $v1, 4($v0)
    v1 = *(int32_t*)((a3) + 8);                                 // 0x00575fa4: lw $v1, 8($a3)
    *(uint32_t*)((v0) + 8) = v1;                                // 0x00575fa8: sw $v1, 8($v0)
    *(uint32_t*)((a3) + 8) = v0;                                // 0x00575fac: sw $v0, 8($a3)
    goto label_0x575fd0;                                        // 0x00575fb0: b 0x575fd0
    v0 = *(int32_t*)((v0) + 4);                                 // 0x00575fb4: lw $v0, 4($v0)
label_0x575fb8:
    if (a1 != a2) goto label_0x575fc8;                          // 0x00575fb8: bne $a1, $a2, 0x575fc8
    a3 = a1;                                                    // 0x00575fbc: move $a3, $a1
    goto label_0x575fd0;                                        // 0x00575fc0: b 0x575fd0
    v0 = 0;                                                     // 0x00575fc4: move $v0, $zero
label_0x575fc8:
    goto label_0x575f58;                                        // 0x00575fc8: b 0x575f58
    a1 = *(int32_t*)((a3) + 8);                                 // 0x00575fcc: lw $a1, 8($a3)
label_0x575fd0:
    ra = *(int64_t*)(sp);                                       // 0x00575fd0: ld $ra, 0($sp)
    return;                                                     // 0x00575fd4: jr $ra
    sp = sp + 0x10;                                             // 0x00575fd8: addiu $sp, $sp, 0x10
}