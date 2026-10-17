void func_006b4550() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x006b4550: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x006b4554: sd $ra, 0($sp)
    v0 = *(int32_t*)((a0) + 0xc);                               // 0x006b4558: lw $v0, 0xc($a0)
    v1 = *(int32_t*)(v0);                                       // 0x006b455c: lw $v1, 0($v0)
    /* call function at address in v1 */                        // 0x006b4560: jalr $v1
    /* nop */                                                   // 0x006b4564: nop 
    ra = *(int64_t*)(sp);                                       // 0x006b4568: ld $ra, 0($sp)
    return;                                                     // 0x006b456c: jr $ra
    sp = sp + 0x10;                                             // 0x006b4570: addiu $sp, $sp, 0x10
}