void func_00182028() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00182028: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0018202c: sd $ra, 0x10($sp)
    func_00181618();  // 181618                                 // 0x00182030: jal 0x181618
    /* nop */                                                   // 0x00182034: nop 
    v1 = v0;                                                    // 0x00182038: move $v1, $v0
    if (v1 != 0) goto label_0x182058;                           // 0x0018203c: bnez $v1, 0x182058
    *(uint32_t*)(sp) = v0;                                      // 0x00182040: sw $v0, 0($sp)
    a0 = 0;                                                     // 0x00182044: move $a0, $zero
    a1 = 0;                                                     // 0x00182048: move $a1, $zero
    func_00181d30();  // 181d30                                 // 0x0018204c: jal 0x181d30
    a2 = sp;                                                    // 0x00182050: move $a2, $sp
    v0 = *(int32_t*)(sp);                                       // 0x00182054: lw $v0, 0($sp)
label_0x182058:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00182058: ld $ra, 0x10($sp)
    return;                                                     // 0x0018205c: jr $ra
    sp = sp + 0x20;                                             // 0x00182060: addiu $sp, $sp, 0x20
}