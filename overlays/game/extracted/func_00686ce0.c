void func_00686ce0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00686ce0: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = ra;                                      // 0x00686ce4: sd $ra, 0($sp)
    a1 = sp + 0x1c;                                             // 0x00686ce8: addiu $a1, $sp, 0x1c
    FPU_F0 = *(float*)((gp) + -0x72f8);  // Load float          // 0x00686cec: lwc1 $f0, -0x72f8($gp)
    func_006152b0();  // 6152b0                                 // 0x00686cf0: jal 0x6152b0
    *(float*)(a1) = FPU_F0;  // Store float                     // 0x00686cf4: swc1 $f0, 0($a1)
    if (v0 == 0) goto label_0x686d04;                           // 0x00686cf8: beqz $v0, 0x686d04
    /* nop */                                                   // 0x00686cfc: nop 
    v0 = v0 + -0x6e;                                            // 0x00686d00: addiu $v0, $v0, -0x6e
label_0x686d04:
    ra = *(int64_t*)(sp);                                       // 0x00686d04: ld $ra, 0($sp)
    return;                                                     // 0x00686d08: jr $ra
    sp = sp + 0x20;                                             // 0x00686d0c: addiu $sp, $sp, 0x20
}