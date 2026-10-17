void func_005da1d0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = a1 & 3;                                                // 0x005da1d0: andi $v1, $a1, 3
    a3 = v1 << 1;                                               // 0x005da1d4: sll $a3, $v1, 1
    a1 = 0x72 << 16;                                            // 0x005da1d8: lui $a1, 0x72
    a2 = a3 + v1;                                               // 0x005da1dc: addu $a2, $a3, $v1
    a1 = 0x0071c3b0;  // a1 + -0x3c50                           // 0x005da1e0: addiu $a1, $a1, -0x3c50
    a2 = a2 << 2;                                               // 0x005da1e4: sll $a2, $a2, 2
    v1 = 0x00249ac8;  // gp-0x7628                              // 0x005da1e8: addiu $v1, $gp, -0x7628
    a1 = a1 + a2;                                               // 0x005da1ec: addu $a1, $a1, $a2
    v1 = v1 + a3;                                               // 0x005da1f0: addu $v1, $v1, $a3
    FPU_F2 = *(float*)(a1);  // Load float                      // 0x005da1f4: lwc1 $f2, 0($a1)
    FPU_F1 = *(float*)((a1) + 4);  // Load float                // 0x005da1f8: lwc1 $f1, 4($a1)
    FPU_F0 = *(float*)((a1) + 8);  // Load float                // 0x005da1fc: lwc1 $f0, 8($a1)
    *(float*)((a0) + 0x38) = FPU_F2;  // Store float            // 0x005da200: swc1 $f2, 0x38($a0)
    *(float*)((a0) + 0x3c) = FPU_F1;  // Store float            // 0x005da204: swc1 $f1, 0x3c($a0)
    *(float*)((a0) + 0x40) = FPU_F0;  // Store float            // 0x005da208: swc1 $f0, 0x40($a0)
    v1 = *(int16_t*)(v1);                                       // 0x005da20c: lh $v1, 0($v1)
    return;                                                     // 0x005da210: jr $ra
    *(uint16_t*)((a0) + 0x92) = v1;                             // 0x005da214: sh $v1, 0x92($a0)
}