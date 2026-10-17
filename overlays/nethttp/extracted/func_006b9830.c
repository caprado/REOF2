void func_006b9830() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = 0x70 << 16;                                            // 0x006b9830: lui $v0, 0x70
    sp = sp + -0x10;                                            // 0x006b9834: addiu $sp, $sp, -0x10
    v0 = *(int32_t*)((v0) + 0x41f8);                            // 0x006b9838: lw $v0, 0x41f8($v0)
    if (v0 == 0) goto label_0x6b9854;                           // 0x006b983c: beqz $v0, 0x6b9854
    *(uint64_t*)(sp) = ra;                                      // 0x006b9840: sd $ra, 0($sp)
    /* call function at address in v0 */                        // 0x006b9844: jalr $v0
    /* nop */                                                   // 0x006b9848: nop 
    goto label_0x6b9860;                                        // 0x006b984c: b 0x6b9860
    ra = *(int64_t*)(sp);                                       // 0x006b9850: ld $ra, 0($sp)
label_0x6b9854:
    func_00109a18();  // 109a18                                 // 0x006b9854: jal 0x109a18
    /* nop */                                                   // 0x006b9858: nop 
    ra = *(int64_t*)(sp);                                       // 0x006b985c: ld $ra, 0($sp)
label_0x6b9860:
    return;                                                     // 0x006b9860: jr $ra
    sp = sp + 0x10;                                             // 0x006b9864: addiu $sp, $sp, 0x10
}