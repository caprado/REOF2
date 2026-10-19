/** @category utility/math @status complete @author caprado */
void func_003435d0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    FPU_F2 = *(float*)(a1);  // Load float                      // 0x003435d0: lwc1 $f2, 0($a1)
    sp = sp + -0x10;                                            // 0x003435d4: addiu $sp, $sp, -0x10
    FPU_F1 = *(float*)((a1) + 4);  // Load float                // 0x003435d8: lwc1 $f1, 4($a1)
    v1 = sp + 0;                                                // 0x003435dc: addiu $v1, $sp, 0
    FPU_F0 = *(float*)((a1) + 8);  // Load float                // 0x003435e0: lwc1 $f0, 8($a1)
    *(float*)(v1) = FPU_F2;  // Store float                     // 0x003435e4: swc1 $f2, 0($v1)
    *(float*)((v1) + 4) = FPU_F1;  // Store float               // 0x003435e8: swc1 $f1, 4($v1)
    *(float*)((v1) + 8) = FPU_F0;  // Store float               // 0x003435ec: swc1 $f0, 8($v1)
    t0 = FPU_F12;  // move from FPU (bit copy)                  // 0x003435f0: mfc1 $t0, $f12
    /* nop */                                                   // 0x003435f4: nop 
    VPU_VF4 = t0;  // 128-bit move to VU0                       // 0x003435f8: qmtc2 $t0, $vf4
    VPU_VF5 = *(vec128_t*)(v1);  // Load 128-bit vector         // 0x003435fc: lqc2 $vf5, 0($v1)
    /* VU0: vmulx.xyz $vf6, $vf5, $vf4x */                      // 0x00343600: vmulx.xyz $vf6, $vf5, $vf4x
    *(vec128_t*)(v1) = VPU_VF6;  // Store 128-bit vector        // 0x00343604: sqc2 $vf6, 0($v1)
    v1 = sp + 0;                                                // 0x00343608: addiu $v1, $sp, 0
    FPU_F2 = *(float*)(v1);  // Load float                      // 0x0034360c: lwc1 $f2, 0($v1)
    FPU_F1 = *(float*)((v1) + 4);  // Load float                // 0x00343610: lwc1 $f1, 4($v1)
    FPU_F0 = *(float*)((v1) + 8);  // Load float                // 0x00343614: lwc1 $f0, 8($v1)
    *(float*)(a0) = FPU_F2;  // Store float                     // 0x00343618: swc1 $f2, 0($a0)
    *(float*)((a0) + 4) = FPU_F1;  // Store float               // 0x0034361c: swc1 $f1, 4($a0)
    *(float*)((a0) + 8) = FPU_F0;  // Store float               // 0x00343620: swc1 $f0, 8($a0)
    return;                                                     // 0x00343624: jr $ra
    sp = sp + 0x10;                                             // 0x00343628: addiu $sp, $sp, 0x10
}