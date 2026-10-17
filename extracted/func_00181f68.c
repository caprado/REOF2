void func_00181f68() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00181f68: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00181f6c: sd $ra, 0x10($sp)
    func_00181308();  // 181308                                 // 0x00181f70: jal 0x181308
    /* nop */                                                   // 0x00181f74: nop 
    v1 = v0;                                                    // 0x00181f78: move $v1, $v0
    if (v1 != 0) goto label_0x181f98;                           // 0x00181f7c: bnez $v1, 0x181f98
    *(uint32_t*)(sp) = v0;                                      // 0x00181f80: sw $v0, 0($sp)
    a0 = 0;                                                     // 0x00181f84: move $a0, $zero
    a1 = 0;                                                     // 0x00181f88: move $a1, $zero
    func_00181d30();  // 181d30                                 // 0x00181f8c: jal 0x181d30
    a2 = sp;                                                    // 0x00181f90: move $a2, $sp
    v0 = *(int32_t*)(sp);                                       // 0x00181f94: lw $v0, 0($sp)
label_0x181f98:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00181f98: ld $ra, 0x10($sp)
    return;                                                     // 0x00181f9c: jr $ra
    sp = sp + 0x20;                                             // 0x00181fa0: addiu $sp, $sp, 0x20
}