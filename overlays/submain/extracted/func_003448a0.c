void func_003448a0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x90;                                            // 0x003448a0: addiu $sp, $sp, -0x90
    *(uint64_t*)((sp) + 0x60) = ra;                             // 0x003448a4: sd $ra, 0x60($sp)
    *(vec128_t*)((sp) + 0x50) = s4;                             // 0x003448a8: sq $s4, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s3;                             // 0x003448ac: sq $s3, 0x40($sp)
    s4 = a0;                                                    // 0x003448b0: move $s4, $a0
    *(vec128_t*)((sp) + 0x30) = s2;                             // 0x003448b4: sq $s2, 0x30($sp)
    s3 = a1;                                                    // 0x003448b8: move $s3, $a1
    *(vec128_t*)((sp) + 0x20) = s1;                             // 0x003448bc: sq $s1, 0x20($sp)
    s2 = a3;                                                    // 0x003448c0: move $s2, $a3
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x003448c4: sq $s0, 0x10($sp)
    a0 = sp + 0x88;                                             // 0x003448c8: addiu $a0, $sp, 0x88
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x003448cc: swc1 $f20, 0($sp)
    s0 = a2;                                                    // 0x003448d0: move $s0, $a2
    FPU_F20 = FPU_F12;                                          // 0x003448d4: mov.s $f20, $f12
    func_00343480();  // 343480                                 // 0x003448d8: jal 0x343480
    a2 = s4;                                                    // 0x003448dc: move $a2, $s4
    FPU_F0 = *(float*)((sp) + 0x88);  // Load float             // 0x003448e0: lwc1 $f0, 0x88($sp)
    a1 = s0;                                                    // 0x003448e4: move $a1, $s0
    FPU_F1 = *(float*)(s4);  // Load float                      // 0x003448e8: lwc1 $f1, 0($s4)
    s1 = sp + 0x8c;                                             // 0x003448ec: addiu $s1, $sp, 0x8c
    s0 = sp + 0x84;                                             // 0x003448f0: addiu $s0, $sp, 0x84
    a0 = sp + 0x88;                                             // 0x003448f4: addiu $a0, $sp, 0x88
    a2 = s3;                                                    // 0x003448f8: move $a2, $s3
    FPU_F0 = FPU_F0 * FPU_F20;                                  // 0x003448fc: mul.s $f0, $f0, $f20
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x00344900: add.s $f0, $f1, $f0
    *(float*)((sp) + 0x80) = FPU_F0;  // Store float            // 0x00344904: swc1 $f0, 0x80($sp)
    FPU_F0 = *(float*)(s1);  // Load float                      // 0x00344908: lwc1 $f0, 0($s1)
    FPU_F1 = *(float*)((s4) + 4);  // Load float                // 0x0034490c: lwc1 $f1, 4($s4)
    FPU_F0 = FPU_F0 * FPU_F20;                                  // 0x00344910: mul.s $f0, $f0, $f20
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x00344914: add.s $f0, $f1, $f0
    func_00343480();  // 343480                                 // 0x00344918: jal 0x343480
    *(float*)(s0) = FPU_F0;  // Store float                     // 0x0034491c: swc1 $f0, 0($s0)
    FPU_F0 = *(float*)((sp) + 0x88);  // Load float             // 0x00344920: lwc1 $f0, 0x88($sp)
    a0 = sp + 0x88;                                             // 0x00344924: addiu $a0, $sp, 0x88
    FPU_F1 = *(float*)(s3);  // Load float                      // 0x00344928: lwc1 $f1, 0($s3)
    a1 = sp + 0x78;                                             // 0x0034492c: addiu $a1, $sp, 0x78
    a2 = sp + 0x80;                                             // 0x00344930: addiu $a2, $sp, 0x80
    FPU_F0 = FPU_F0 * FPU_F20;                                  // 0x00344934: mul.s $f0, $f0, $f20
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x00344938: add.s $f0, $f1, $f0
    *(float*)((sp) + 0x78) = FPU_F0;  // Store float            // 0x0034493c: swc1 $f0, 0x78($sp)
    FPU_F0 = *(float*)(s1);  // Load float                      // 0x00344940: lwc1 $f0, 0($s1)
    FPU_F1 = *(float*)((s3) + 4);  // Load float                // 0x00344944: lwc1 $f1, 4($s3)
    FPU_F0 = FPU_F0 * FPU_F20;                                  // 0x00344948: mul.s $f0, $f0, $f20
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x0034494c: add.s $f0, $f1, $f0
    func_00343480();  // 343480                                 // 0x00344950: jal 0x343480
    *(float*)((sp) + 0x7c) = FPU_F0;  // Store float            // 0x00344954: swc1 $f0, 0x7c($sp)
    FPU_F0 = *(float*)((sp) + 0x88);  // Load float             // 0x00344958: lwc1 $f0, 0x88($sp)
    FPU_F1 = *(float*)((sp) + 0x80);  // Load float             // 0x0034495c: lwc1 $f1, 0x80($sp)
    FPU_F0 = FPU_F0 * FPU_F20;                                  // 0x00344960: mul.s $f0, $f0, $f20
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x00344964: add.s $f0, $f1, $f0
    *(float*)(s2) = FPU_F0;  // Store float                     // 0x00344968: swc1 $f0, 0($s2)
    FPU_F0 = *(float*)(s1);  // Load float                      // 0x0034496c: lwc1 $f0, 0($s1)
    FPU_F1 = *(float*)(s0);  // Load float                      // 0x00344970: lwc1 $f1, 0($s0)
    FPU_F0 = FPU_F0 * FPU_F20;                                  // 0x00344974: mul.s $f0, $f0, $f20
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x00344978: add.s $f0, $f1, $f0
    *(float*)((s2) + 4) = FPU_F0;  // Store float               // 0x0034497c: swc1 $f0, 4($s2)
    ra = *(int64_t*)((sp) + 0x60);                              // 0x00344980: ld $ra, 0x60($sp)
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x00344984: lwc1 $f20, 0($sp)
    s4 = *(vec128_t*)((sp) + 0x50);                             // 0x00344988: lq $s4, 0x50($sp)
    s3 = *(vec128_t*)((sp) + 0x40);                             // 0x0034498c: lq $s3, 0x40($sp)
    s2 = *(vec128_t*)((sp) + 0x30);                             // 0x00344990: lq $s2, 0x30($sp)
    s1 = *(vec128_t*)((sp) + 0x20);                             // 0x00344994: lq $s1, 0x20($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x00344998: lq $s0, 0x10($sp)
    return;                                                     // 0x0034499c: jr $ra
    sp = sp + 0x90;                                             // 0x003449a0: addiu $sp, $sp, 0x90
}