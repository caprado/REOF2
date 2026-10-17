void func_00687ad0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00687ad0: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x00687ad4: sd $ra, 0($sp)
    func_00687720();  // 687720                                 // 0x00687ad8: jal 0x687720
    /* nop */                                                   // 0x00687adc: nop 
    if (v0 == 0) goto label_0x687b00;                           // 0x00687ae0: beqz $v0, 0x687b00
    /* nop */                                                   // 0x00687ae4: nop 
    func_006877f0();  // 6877f0                                 // 0x00687ae8: jal 0x6877f0
    /* nop */                                                   // 0x00687aec: nop 
    if (v0 == 0) goto label_0x687b00;                           // 0x00687af0: beqz $v0, 0x687b00
    /* nop */                                                   // 0x00687af4: nop 
    goto label_0x687b04;                                        // 0x00687af8: b 0x687b04
    v0 = 1;                                                     // 0x00687afc: addiu $v0, $zero, 1
label_0x687b00:
    v0 = 0;                                                     // 0x00687b00: move $v0, $zero
label_0x687b04:
    ra = *(int64_t*)(sp);                                       // 0x00687b04: ld $ra, 0($sp)
    return;                                                     // 0x00687b08: jr $ra
    sp = sp + 0x10;                                             // 0x00687b0c: addiu $sp, $sp, 0x10
}