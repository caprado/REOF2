void func_006b97c0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = 0x70 << 16;                                            // 0x006b97c0: lui $v0, 0x70
    sp = sp + -0x10;                                            // 0x006b97c4: addiu $sp, $sp, -0x10
    v0 = *(int32_t*)((v0) + 0x41f4);                            // 0x006b97c8: lw $v0, 0x41f4($v0)
    if (v0 == 0) goto label_0x6b97e4;                           // 0x006b97cc: beqz $v0, 0x6b97e4
    *(uint64_t*)(sp) = ra;                                      // 0x006b97d0: sd $ra, 0($sp)
    /* call function at address in v0 */                        // 0x006b97d4: jalr $v0
    /* nop */                                                   // 0x006b97d8: nop 
    goto label_0x6b97f0;                                        // 0x006b97dc: b 0x6b97f0
    ra = *(int64_t*)(sp);                                       // 0x006b97e0: ld $ra, 0($sp)
label_0x6b97e4:
    func_00106ee8();  // 106ee8                                 // 0x006b97e4: jal 0x106ee8
    /* nop */                                                   // 0x006b97e8: nop 
    ra = *(int64_t*)(sp);                                       // 0x006b97ec: ld $ra, 0($sp)
label_0x6b97f0:
    return;                                                     // 0x006b97f0: jr $ra
    sp = sp + 0x10;                                             // 0x006b97f4: addiu $sp, $sp, 0x10
}