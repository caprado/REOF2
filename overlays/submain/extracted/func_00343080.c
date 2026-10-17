void func_00343080() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = a0 & 0xff;                                             // 0x00343080: andi $v0, $a0, 0xff
    if (v0 < 0) goto label_0x343098;                            // 0x00343084: bltz $v0, 0x343098
    v1 = (unsigned)v0 >> 1;                                     // 0x00343088: srl $v1, $v0, 1
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0034308c: mtc1 $v0, $f0
    goto label_0x3430b0;                                        // 0x00343090: b 0x3430b0
    FPU_F1 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00343094: cvt.s.w $f1, $f0
label_0x343098:
    v0 = v0 & 1;                                                // 0x00343098: andi $v0, $v0, 1
    v1 = v1 | v0;                                               // 0x0034309c: or $v1, $v1, $v0
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x003430a0: mtc1 $v1, $f0
    /* nop */                                                   // 0x003430a4: nop 
    FPU_F1 = (float)(int32_t)FPU_F0;  // int -> float           // 0x003430a8: cvt.s.w $f1, $f0
    FPU_F1 = FPU_F1 + FPU_F1;                                   // 0x003430ac: add.s $f1, $f1, $f1
label_0x3430b0:
    FPU_F0 = *(float*)((gp) + -0x7fa0);  // Load float          // 0x003430b0: lwc1 $f0, -0x7fa0($gp)
    return func_00191f40();  // Tail call                       // 0x003430b4: j 0x191f40
    FPU_F12 = FPU_F0 * FPU_F1;                                  // 0x003430b8: mul.s $f12, $f0, $f1
}