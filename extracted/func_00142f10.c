void func_00142f10() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a1 = *(int32_t*)((a0) + 0x14);                              // 0x00142f10: lw $a1, 0x14($a0)
    a2 = *(int32_t*)((a0) + 0x18);                              // 0x00142f14: lw $a2, 0x18($a0)
    t6 = *(int32_t*)(a0);                                       // 0x00142f18: lw $t6, 0($a0)
    t5 = *(int32_t*)((a0) + 4);                                 // 0x00142f1c: lw $t5, 4($a0)
    t4 = *(int32_t*)((a0) + 0x10);                              // 0x00142f20: lw $t4, 0x10($a0)
    t3 = t4 << 1;                                               // 0x00142f24: sll $t3, $t4, 1
    sa = (t5 ^ 0) * 8;  // shift amount register                // 0x00142f28: mtsab $t5, 0
    t8 = -1;                                                    // 0x00142f2c: addiu $t8, $zero, -1
label_0x142f30:
    a3 = *(int32_t*)((a0) + 8);                                 // 0x00142f30: lw $a3, 8($a0)
    t7 = -1;                                                    // 0x00142f34: addiu $t7, $zero, -1
label_0x142f38:
    t0 = *(int64_t*)(a1);                                       // 0x00142f38: ld $t0, 0($a1)
    t1 = *(int64_t*)(a2);                                       // 0x00142f3c: ld $t1, 0($a2)
    t0 = (uint128_t)t1 << 64 | (uint64_t)t0;  // pack two 64-bit  // 0x00142f40: pcpyld $t0, $t1, $t0
    /* MMI: qfsrv $t1, $t0, $t0 */                              // 0x00142f44: qfsrv $t1, $t0, $t0
    /* MMI: pextlb $t0, $zero, $t1 */                           // 0x00142f48: pextlb $t0, $zero, $t1
    *(vec128_t*)(t6) = t0;                                      // 0x00142f4c: sq $t0, 0($t6)
    a3 = a3 + -1;                                               // 0x00142f50: addi $a3, $a3, -1
    a1 = a1 + t4;                                               // 0x00142f54: addu $a1, $a1, $t4
    t6 = t6 + t3;                                               // 0x00142f58: addu $t6, $t6, $t3
    if (a3 > 0) goto label_0x142f38;                            // 0x00142f5c: bgtz $a3, 0x142f38
    a2 = a2 + t4;                                               // 0x00142f60: addu $a2, $a2, $t4
    a1 = a1 + 0x140;                                            // 0x00142f64: addiu $a1, $a1, 0x140
    a2 = a2 + 0x140;                                            // 0x00142f68: addiu $a2, $a2, 0x140
    a3 = *(int32_t*)((a0) + 0xc);                               // 0x00142f6c: lw $a3, 0xc($a0)
    t2 = t7 & a3;                                               // 0x00142f70: and $t2, $t7, $a3
    if (t2 != 0) goto label_0x142f38;                           // 0x00142f74: bnez $t2, 0x142f38
    t7 = 0;                                                     // 0x00142f78: move $t7, $zero
    a1 = *(int32_t*)((a0) + 0x14);                              // 0x00142f7c: lw $a1, 0x14($a0)
    a2 = *(int32_t*)((a0) + 0x18);                              // 0x00142f80: lw $a2, 0x18($a0)
    t6 = *(int32_t*)(a0);                                       // 0x00142f84: lw $t6, 0($a0)
    a1 = a1 + 0x40;                                             // 0x00142f88: addiu $a1, $a1, 0x40
    a2 = a2 + 0x40;                                             // 0x00142f8c: addiu $a2, $a2, 0x40
    t6 = t6 + 0x80;                                             // 0x00142f90: addiu $t6, $t6, 0x80
    if (t8 != 0) goto label_0x142f30;                           // 0x00142f94: bnez $t8, 0x142f30
    t8 = 0;                                                     // 0x00142f98: move $t8, $zero
    return;                                                     // 0x00142f9c: jr $ra
}