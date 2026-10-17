void func_005bb060() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x005bb060: addiu $sp, $sp, -0x10
    a1 = a0;                                                    // 0x005bb064: move $a1, $a0
    if (a1 == 0) goto label_0x5bb07c;                           // 0x005bb068: beqz $a1, 0x5bb07c
    *(uint64_t*)(sp) = ra;                                      // 0x005bb06c: sd $ra, 0($sp)
    v0 = *(int32_t*)((a1) + 0x24);                              // 0x005bb070: lw $v0, 0x24($a1)
    if (v0 != 0) goto label_0x5bb084;                           // 0x005bb074: bnez $v0, 0x5bb084
    /* nop */                                                   // 0x005bb078: nop 
label_0x5bb07c:
    goto label_0x5bb0b8;                                        // 0x005bb07c: b 0x5bb0b8
    v0 = -2;                                                    // 0x005bb080: addiu $v0, $zero, -2
label_0x5bb084:
    *(uint64_t*)((a1) + 0x18) = 0;                              // 0x005bb084: sd $zero, 0x18($a1)
    v0 = 7;                                                     // 0x005bb088: addiu $v0, $zero, 7
    *(uint64_t*)((a1) + 8) = 0;                                 // 0x005bb08c: sd $zero, 8($a1)
    *(uint32_t*)((a1) + 0x20) = 0;                              // 0x005bb090: sw $zero, 0x20($a1)
    a0 = *(int32_t*)((a1) + 0x24);                              // 0x005bb094: lw $a0, 0x24($a1)
    v1 = *(int32_t*)((a0) + 0x18);                              // 0x005bb098: lw $v1, 0x18($a0)
    if (v1 == 0) v0 = 0;                                        // 0x005bb09c: movz $v0, $zero, $v1
    *(uint8_t*)(a0) = v0;                                       // 0x005bb0a0: sb $v0, 0($a0)
    v0 = *(int32_t*)((a1) + 0x24);                              // 0x005bb0a4: lw $v0, 0x24($a1)
    a0 = *(int32_t*)((v0) + 0x20);                              // 0x005bb0a8: lw $a0, 0x20($v0)
    func_005b8f50();  // 5b8f50                                 // 0x005bb0ac: jal 0x5b8f50
    a2 = 0;                                                     // 0x005bb0b0: move $a2, $zero
    v0 = 0;                                                     // 0x005bb0b4: move $v0, $zero
label_0x5bb0b8:
    ra = *(int64_t*)(sp);                                       // 0x005bb0b8: ld $ra, 0($sp)
    return;                                                     // 0x005bb0bc: jr $ra
    sp = sp + 0x10;                                             // 0x005bb0c0: addiu $sp, $sp, 0x10
}