/** @category audio/settings @status complete @author caprado */
void func_001b7e90() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x001b7e90: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x001b7e94: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x001b7e98: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x001b7e9c: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x001b7ea0: move $s1, $a0
    s0 = 1;                                                     // 0x001b7ea4: addiu $s0, $zero, 1
label_0x1b7ea8:
    FPU_F1 = s1;  // move to FPU (bit copy)                     // 0x001b7ea8: mtc1 $s1, $f1
    v0 = 0x40e0 << 16;                                          // 0x001b7eac: lui $v0, 0x40e0
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x001b7eb0: mtc1 $v0, $f0
    /* nop */                                                   // 0x001b7eb4: nop 
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x001b7eb8: cvt.s.w $f1, $f1
    v0 = 0x42fe << 16;                                          // 0x001b7ebc: lui $v0, 0x42fe
    FPU_F1 = FPU_F1 / FPU_F0;                                   // 0x001b7ec0: div.s $f1, $f1, $f0
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x001b7ec4: mtc1 $v0, $f0
    /* nop */                                                   // 0x001b7ec8: nop 
    FPU_F0 = FPU_F0 * FPU_F1;                                   // 0x001b7ecc: mul.s $f0, $f0, $f1
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x001b7ed0: cvt.w.s $f0, $f0
    a1 = FPU_F0;  // move from FPU (bit copy)                   // 0x001b7ed4: mfc1 $a1, $f0
    func_001adab0();  // 1adab0                                 // 0x001b7ed8: jal 0x1adab0
    a0 = s0;                                                    // 0x001b7edc: move $a0, $s0
    s0 = s0 + 1;                                                // 0x001b7ee0: addiu $s0, $s0, 1
    v1 = (s0 < 3) ? 1 : 0;                                      // 0x001b7ee4: slti $v1, $s0, 3
    if (v1 != 0) goto label_0x1b7ea8;                           // 0x001b7ee8: bnez $v1, 0x1b7ea8
    /* nop */                                                   // 0x001b7eec: nop 
    ra = *(int64_t*)((sp) + 0x20);                              // 0x001b7ef0: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x001b7ef4: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x001b7ef8: lq $s0, 0($sp)
    return;                                                     // 0x001b7efc: jr $ra
    sp = sp + 0x30;                                             // 0x001b7f00: addiu $sp, $sp, 0x30
}