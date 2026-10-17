void func_00703e48() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x00703e48: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x00703e4c: sd $s0, 0x10($sp)
    s0 = a1;                                                    // 0x00703e50: move $s0, $a1
    *(uint64_t*)((sp) + 0x18) = s1;                             // 0x00703e54: sd $s1, 0x18($sp)
    s1 = a0;                                                    // 0x00703e58: move $s1, $a0
    a2 = s1;                                                    // 0x00703e5c: move $a2, $s1
    a1 = sp;                                                    // 0x00703e60: move $a1, $sp
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x00703e64: sd $ra, 0x20($sp)
    func_0070b508();  // 70b508                                 // 0x00703e68: jal 0x70b508
    a0 = s0;                                                    // 0x00703e6c: move $a0, $s0
    a0 = 0;                                                     // 0x00703e70: move $a0, $zero
    a1 = s0 + 0x14;                                             // 0x00703e74: addiu $a1, $s0, 0x14
    if (v0 == 0) goto label_0x703e88;                           // 0x00703e78: beqz $v0, 0x703e88
    a2 = s1;                                                    // 0x00703e7c: move $a2, $s1
    goto label_0x703e90;                                        // 0x00703e80: b 0x703e90
    v0 = 0;                                                     // 0x00703e84: move $v0, $zero
label_0x703e88:
    func_00702570();  // 702570                                 // 0x00703e88: jal 0x702570
    a3 = *(int32_t*)(sp);                                       // 0x00703e8c: lw $a3, 0($sp)
label_0x703e90:
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x00703e90: ld $s0, 0x10($sp)
    s1 = *(int64_t*)((sp) + 0x18);                              // 0x00703e94: ld $s1, 0x18($sp)
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00703e98: ld $ra, 0x20($sp)
    return;                                                     // 0x00703e9c: jr $ra
    sp = sp + 0x30;                                             // 0x00703ea0: addiu $sp, $sp, 0x30
}