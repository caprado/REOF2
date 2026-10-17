void func_00182128() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00182128: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0018212c: sd $ra, 0x10($sp)
    func_00180f18();  // 180f18                                 // 0x00182130: jal 0x180f18
    /* nop */                                                   // 0x00182134: nop 
    v1 = v0;                                                    // 0x00182138: move $v1, $v0
    if (v1 != 0) goto label_0x182158;                           // 0x0018213c: bnez $v1, 0x182158
    *(uint32_t*)(sp) = v0;                                      // 0x00182140: sw $v0, 0($sp)
    a0 = 0;                                                     // 0x00182144: move $a0, $zero
    a1 = 0;                                                     // 0x00182148: move $a1, $zero
    func_00181d30();  // 181d30                                 // 0x0018214c: jal 0x181d30
    a2 = sp;                                                    // 0x00182150: move $a2, $sp
    v0 = *(int32_t*)(sp);                                       // 0x00182154: lw $v0, 0($sp)
label_0x182158:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00182158: ld $ra, 0x10($sp)
    return;                                                     // 0x0018215c: jr $ra
    sp = sp + 0x20;                                             // 0x00182160: addiu $sp, $sp, 0x20
}