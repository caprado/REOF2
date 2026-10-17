void func_00652a30() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = *(int8_t*)((a0) + 0xb58);                              // 0x00652a30: lb $v0, 0xb58($a0)
    if (v0 != 0) goto label_0x652a4c;                           // 0x00652a34: bnez $v0, 0x652a4c
    v0 = 0x4000 << 16;                                          // 0x00652a38: lui $v0, 0x4000
    v0 = 0x3f80 << 16;                                          // 0x00652a3c: lui $v0, 0x3f80
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x00652a40: mtc1 $v0, $f0
    goto label_0x652a50;                                        // 0x00652a44: b 0x652a50
    /* nop */                                                   // 0x00652a48: nop 
label_0x652a4c:
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x00652a4c: mtc1 $v0, $f0
label_0x652a50:
    return;                                                     // 0x00652a50: jr $ra
}