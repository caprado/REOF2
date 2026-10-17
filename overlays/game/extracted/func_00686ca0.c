void func_00686ca0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00686ca0: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = ra;                                      // 0x00686ca4: sd $ra, 0($sp)
    a1 = sp + 0x18;                                             // 0x00686ca8: addiu $a1, $sp, 0x18
    FPU_F0 = *(float*)((gp) + -0x7300);  // Load float          // 0x00686cac: lwc1 $f0, -0x7300($gp)
    v0 = g_00249df4;  // Global at 0x00249df4 (gp-0x72fc)       // 0x00686cb0: lh $v0, -0x72fc($gp)
    *(float*)(a1) = FPU_F0;  // Store float                     // 0x00686cb4: swc1 $f0, 0($a1)
    func_006152b0();  // 6152b0                                 // 0x00686cb8: jal 0x6152b0
    *(uint16_t*)((a1) + 4) = v0;                                // 0x00686cbc: sh $v0, 4($a1)
    if (v0 == 0) goto label_0x686ccc;                           // 0x00686cc0: beqz $v0, 0x686ccc
    /* nop */                                                   // 0x00686cc4: nop 
    v0 = v0 + -0x64;                                            // 0x00686cc8: addiu $v0, $v0, -0x64
label_0x686ccc:
    ra = *(int64_t*)(sp);                                       // 0x00686ccc: ld $ra, 0($sp)
    return;                                                     // 0x00686cd0: jr $ra
    sp = sp + 0x20;                                             // 0x00686cd4: addiu $sp, $sp, 0x20
}