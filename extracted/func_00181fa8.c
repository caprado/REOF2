void func_00181fa8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00181fa8: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00181fac: sd $ra, 0x10($sp)
    func_00181400();  // 181400                                 // 0x00181fb0: jal 0x181400
    /* nop */                                                   // 0x00181fb4: nop 
    v1 = v0;                                                    // 0x00181fb8: move $v1, $v0
    if (v1 != 0) goto label_0x181fd8;                           // 0x00181fbc: bnez $v1, 0x181fd8
    *(uint32_t*)(sp) = v0;                                      // 0x00181fc0: sw $v0, 0($sp)
    a0 = 0;                                                     // 0x00181fc4: move $a0, $zero
    a1 = 0;                                                     // 0x00181fc8: move $a1, $zero
    func_00181d30();  // 181d30                                 // 0x00181fcc: jal 0x181d30
    a2 = sp;                                                    // 0x00181fd0: move $a2, $sp
    v0 = *(int32_t*)(sp);                                       // 0x00181fd4: lw $v0, 0($sp)
label_0x181fd8:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00181fd8: ld $ra, 0x10($sp)
    return;                                                     // 0x00181fdc: jr $ra
    sp = sp + 0x20;                                             // 0x00181fe0: addiu $sp, $sp, 0x20
}