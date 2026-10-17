void func_006de8a0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    at = 0x75 << 16;                                            // 0x006de8a0: lui $at, 0x75
    v1 = *(uint16_t*)((a0) + 0x1f2);                            // 0x006de8a4: lhu $v1, 0x1f2($a0)
    v0 = g_0074dd7c;  // Global at 0x0074dd7c                   // 0x006de8a8: lh $v0, -0x2284($at)
    if (v0 != v1) goto label_0x6de8bc;                          // 0x006de8ac: bne $v0, $v1, 0x6de8bc
    at = 0x75 << 16;                                            // 0x006de8b0: lui $at, 0x75
    goto label_0x6de908;                                        // 0x006de8b4: b 0x6de908
    v0 = 1;                                                     // 0x006de8b8: addiu $v0, $zero, 1
label_0x6de8bc:
    v0 = g_0074ddee;  // Global at 0x0074ddee                   // 0x006de8bc: lh $v0, -0x2212($at)
    if (v0 != v1) goto label_0x6de908;                          // 0x006de8c0: bne $v0, $v1, 0x6de908
    v0 = 0;                                                     // 0x006de8c4: move $v0, $zero
    FPU_F1 = *(float*)((a0) + 0x1e4);  // Load float            // 0x006de8c8: lwc1 $f1, 0x1e4($a0)
    v0 = 0x42dc << 16;                                          // 0x006de8cc: lui $v0, 0x42dc
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006de8d0: mtc1 $v0, $f0
    /* nop */                                                   // 0x006de8d4: nop 
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x006de8d8: c.lt.s $f1, $f0
    if (FPU_cond) goto label_0x6de908;                          // 0x006de8dc: bc1t 0x6de908
    v0 = 1;                                                     // 0x006de8e0: addiu $v0, $zero, 1
    v0 = 0x4370 << 16;                                          // 0x006de8e4: lui $v0, 0x4370
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006de8e8: mtc1 $v0, $f0
    /* nop */                                                   // 0x006de8ec: nop 
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x006de8f0: c.le.s $f1, $f0
    if (!FPU_cond) goto label_0x6de904;                         // 0x006de8f4: bc1f 0x6de904
    v0 = 2;                                                     // 0x006de8f8: addiu $v0, $zero, 2
    goto label_0x6de908;                                        // 0x006de8fc: b 0x6de908
    /* nop */                                                   // 0x006de900: nop 
label_0x6de904:
    v0 = 1;                                                     // 0x006de904: addiu $v0, $zero, 1
label_0x6de908:
    return;                                                     // 0x006de908: jr $ra
}