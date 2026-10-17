void func_001349e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x001349e0: addiu $sp, $sp, -0x10
    v1 = a0;                                                    // 0x001349e4: move $v1, $a0
    *(uint64_t*)(sp) = ra;                                      // 0x001349e8: sd $ra, 0($sp)
    if (v1 == 0) goto label_0x134a40;                           // 0x001349ec: beqz $v1, 0x134a40
    v0 = 0;                                                     // 0x001349f0: move $v0, $zero
    v0 = *(int32_t*)((v1) + 8);                                 // 0x001349f4: lw $v0, 8($v1)
    if (v0 != 0) goto label_0x134a30;                           // 0x001349f8: bnez $v0, 0x134a30
    a0 = v0;                                                    // 0x001349fc: move $a0, $v0
    a0 = *(int32_t*)((v1) + 0x94);                              // 0x00134a00: lw $a0, 0x94($v1)
    if (a0 == 0) goto label_0x134a40;                           // 0x00134a04: beqz $a0, 0x134a40
    v0 = 0;                                                     // 0x00134a08: move $v0, $zero
    v0 = *(int32_t*)((a0) + 0x28);                              // 0x00134a0c: lw $v0, 0x28($a0)
    if (v0 == 0) goto label_0x134a28;                           // 0x00134a10: beqz $v0, 0x134a28
    a0 = v0;                                                    // 0x00134a14: move $a0, $v0
    ra = *(int64_t*)(sp);                                       // 0x00134a18: ld $ra, 0($sp)
    return func_00130ca0();  // Tail call                       // 0x00134a1c: j 0x130ca0
    sp = sp + 0x10;                                             // 0x00134a20: addiu $sp, $sp, 0x10
    /* nop */                                                   // 0x00134a24: nop 
label_0x134a28:
    goto label_0x134a40;                                        // 0x00134a28: b 0x134a40
    v0 = 0;                                                     // 0x00134a2c: move $v0, $zero
label_0x134a30:
    ra = *(int64_t*)(sp);                                       // 0x00134a30: ld $ra, 0($sp)
    return func_00130ca0();  // Tail call                       // 0x00134a34: j 0x130ca0
    sp = sp + 0x10;                                             // 0x00134a38: addiu $sp, $sp, 0x10
    /* nop */                                                   // 0x00134a3c: nop 
label_0x134a40:
    ra = *(int64_t*)(sp);                                       // 0x00134a40: ld $ra, 0($sp)
    return;                                                     // 0x00134a44: jr $ra
    sp = sp + 0x10;                                             // 0x00134a48: addiu $sp, $sp, 0x10
}