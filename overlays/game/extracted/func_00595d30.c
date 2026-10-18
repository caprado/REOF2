/** @category game/state @status complete @author caprado */
void func_00595d30() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a0 = a0 & 0xff;                                             // 0x00595d30: andi $a0, $a0, 0xff
    v1 = a0 << 1;                                               // 0x00595d34: sll $v1, $a0, 1
    v1 = v1 + a0;                                               // 0x00595d38: addu $v1, $v1, $a0
    v1 = v1 << 3;                                               // 0x00595d3c: sll $v1, $v1, 3
    v1 = v1 + a2;                                               // 0x00595d40: addu $v1, $v1, $a2
    FPU_F1 = *(float*)((v1) + 0x88);  // Load float             // 0x00595d44: lwc1 $f1, 0x88($v1)
    FPU_F0 = *(float*)((v1) + 0x94);  // Load float             // 0x00595d48: lwc1 $f0, 0x94($v1)
    FPU_F2 = FPU_F12 + FPU_F13;                                 // 0x00595d4c: add.s $f2, $f12, $f13
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x00595d50: cvt.s.w $f1, $f1
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00595d54: cvt.s.w $f0, $f0
    FPU_ACC = FPU_F13 * FPU_F1;                                 // 0x00595d58: mula.s $f13, $f1
    FPU_F0 = FPU_ACC + FPU_F12 * FPU_F0;                        // 0x00595d5c: madd.s $f0, $f12, $f0
    FPU_F0 = FPU_F0 / FPU_F2;                                   // 0x00595d60: div.s $f0, $f0, $f2
    *(float*)(a1) = FPU_F0;  // Store float                     // 0x00595d64: swc1 $f0, 0($a1)
    FPU_F1 = *(float*)((v1) + 0x8c);  // Load float             // 0x00595d68: lwc1 $f1, 0x8c($v1)
    FPU_F0 = *(float*)((v1) + 0x98);  // Load float             // 0x00595d6c: lwc1 $f0, 0x98($v1)
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x00595d70: cvt.s.w $f1, $f1
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00595d74: cvt.s.w $f0, $f0
    FPU_ACC = FPU_F13 * FPU_F1;                                 // 0x00595d78: mula.s $f13, $f1
    FPU_F0 = FPU_ACC + FPU_F12 * FPU_F0;                        // 0x00595d7c: madd.s $f0, $f12, $f0
    FPU_F0 = FPU_F0 / FPU_F2;                                   // 0x00595d80: div.s $f0, $f0, $f2
    *(float*)((a1) + 4) = FPU_F0;  // Store float               // 0x00595d84: swc1 $f0, 4($a1)
    FPU_F1 = *(float*)((v1) + 0x90);  // Load float             // 0x00595d88: lwc1 $f1, 0x90($v1)
    FPU_F0 = *(float*)((v1) + 0x9c);  // Load float             // 0x00595d8c: lwc1 $f0, 0x9c($v1)
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x00595d90: cvt.s.w $f1, $f1
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00595d94: cvt.s.w $f0, $f0
    FPU_ACC = FPU_F13 * FPU_F1;                                 // 0x00595d98: mula.s $f13, $f1
    FPU_F0 = FPU_ACC + FPU_F12 * FPU_F0;                        // 0x00595d9c: madd.s $f0, $f12, $f0
    FPU_F0 = FPU_F0 / FPU_F2;                                   // 0x00595da0: div.s $f0, $f0, $f2
    /* nop */                                                   // 0x00595da4: nop 
    /* nop */                                                   // 0x00595da8: nop 
    return;                                                     // 0x00595dac: jr $ra
    *(float*)((a1) + 8) = FPU_F0;  // Store float               // 0x00595db0: swc1 $f0, 8($a1)
}