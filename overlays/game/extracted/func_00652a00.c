void func_00652a00() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = *(int8_t*)((a0) + 0xb58);                              // 0x00652a00: lb $v0, 0xb58($a0)
    if (v0 != 0) goto label_0x652a1c;                           // 0x00652a04: bnez $v0, 0x652a1c
    v0 = 0x3f00 << 16;                                          // 0x00652a08: lui $v0, 0x3f00
    v0 = 0x3f80 << 16;                                          // 0x00652a0c: lui $v0, 0x3f80
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x00652a10: mtc1 $v0, $f0
    goto label_0x652a20;                                        // 0x00652a14: b 0x652a20
    /* nop */                                                   // 0x00652a18: nop 
label_0x652a1c:
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x00652a1c: mtc1 $v0, $f0
label_0x652a20:
    return;                                                     // 0x00652a20: jr $ra
}