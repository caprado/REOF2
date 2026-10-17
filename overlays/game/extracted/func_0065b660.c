void func_0065b660() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a2 = *(int32_t*)((a0) + 0x34);                              // 0x0065b660: lw $a2, 0x34($a0)
    a1 = 0x4c << 16;                                            // 0x0065b664: lui $a1, 0x4c
    v1 = *(uint16_t*)((a0) + 0xbd2);                            // 0x0065b668: lhu $v1, 0xbd2($a0)
    a1 = 0x004c4290;  // a1 + 0x4290                            // 0x0065b66c: addiu $a1, $a1, 0x4290
    sp = sp + -0x10;                                            // 0x0065b670: addiu $sp, $sp, -0x10
    a3 = *(uint16_t*)((a2) + 8);                                // 0x0065b674: lhu $a3, 8($a2)
    a2 = a3 << 3;                                               // 0x0065b678: sll $a2, $a3, 3
    a2 = a2 + a3;                                               // 0x0065b67c: addu $a2, $a2, $a3
    a2 = a2 << 1;                                               // 0x0065b680: sll $a2, $a2, 1
    a2 = a2 + a3;                                               // 0x0065b684: addu $a2, $a2, $a3
    a2 = a2 << 2;                                               // 0x0065b688: sll $a2, $a2, 2
    if (v1 != 0) goto label_0x65b700;                           // 0x0065b68c: bnez $v1, 0x65b700
    a2 = a1 + a2;                                               // 0x0065b690: addu $a2, $a1, $a2
    a0 = *(uint8_t*)((a0) + 4);                                 // 0x0065b694: lbu $a0, 4($a0)
    v1 = 1;                                                     // 0x0065b698: addiu $v1, $zero, 1
    if (a0 != v1) goto label_0x65b700;                          // 0x0065b69c: bne $a0, $v1, 0x65b700
    v1 = 0x72 << 16;                                            // 0x0065b6a0: lui $v1, 0x72
    a1 = sp + 0;                                                // 0x0065b6a4: addiu $a1, $sp, 0
    v1 = 0x007202f0;  // v1 + 0x2f0                             // 0x0065b6a8: addiu $v1, $v1, 0x2f0
    a0 = g_007202f0;  // Global at 0x007202f0                   // 0x0065b6ac: lq $a0, 0($v1)
    v1 = 0x72 << 16;                                            // 0x0065b6b0: lui $v1, 0x72
    *(vec128_t*)(a1) = a0;                                      // 0x0065b6b4: sq $a0, 0($a1)
    v1 = 0x007202e0;  // v1 + 0x2e0                             // 0x0065b6b8: addiu $v1, $v1, 0x2e0
    FPU_F3 = *(float*)(v1);  // Load float                      // 0x0065b6bc: lwc1 $f3, 0($v1)
    FPU_F2 = *(float*)((v1) + 4);  // Load float                // 0x0065b6c0: lwc1 $f2, 4($v1)
    FPU_F1 = *(float*)((v1) + 8);  // Load float                // 0x0065b6c4: lwc1 $f1, 8($v1)
    FPU_F0 = *(float*)((v1) + 0xc);  // Load float              // 0x0065b6c8: lwc1 $f0, 0xc($v1)
    *(float*)((a2) + 0x24) = FPU_F3;  // Store float            // 0x0065b6cc: swc1 $f3, 0x24($a2)
    *(float*)((a2) + 0x28) = FPU_F2;  // Store float            // 0x0065b6d0: swc1 $f2, 0x28($a2)
    *(float*)((a2) + 0x2c) = FPU_F1;  // Store float            // 0x0065b6d4: swc1 $f1, 0x2c($a2)
    *(float*)((a2) + 0x30) = FPU_F0;  // Store float            // 0x0065b6d8: swc1 $f0, 0x30($a2)
    FPU_F3 = *(float*)(a1);  // Load float                      // 0x0065b6dc: lwc1 $f3, 0($a1)
    FPU_F2 = *(float*)((a1) + 4);  // Load float                // 0x0065b6e0: lwc1 $f2, 4($a1)
    FPU_F1 = *(float*)((a1) + 8);  // Load float                // 0x0065b6e4: lwc1 $f1, 8($a1)
    FPU_F0 = *(float*)((a1) + 0xc);  // Load float              // 0x0065b6e8: lwc1 $f0, 0xc($a1)
    *(float*)((a2) + 4) = FPU_F3;  // Store float               // 0x0065b6ec: swc1 $f3, 4($a2)
    *(float*)((a2) + 8) = FPU_F2;  // Store float               // 0x0065b6f0: swc1 $f2, 8($a2)
    *(float*)((a2) + 0xc) = FPU_F1;  // Store float             // 0x0065b6f4: swc1 $f1, 0xc($a2)
    goto label_0x65b720;                                        // 0x0065b6f8: b 0x65b720
    *(float*)((a2) + 0x10) = FPU_F0;  // Store float            // 0x0065b6fc: swc1 $f0, 0x10($a2)
label_0x65b700:
    FPU_F0 = *(float*)((gp) + -0x7fac);  // Load float          // 0x0065b700: lwc1 $f0, -0x7fac($gp)
    *(float*)((a2) + 0x2c) = FPU_F0;  // Store float            // 0x0065b704: swc1 $f0, 0x2c($a2)
    *(float*)((a2) + 0x28) = FPU_F0;  // Store float            // 0x0065b708: swc1 $f0, 0x28($a2)
    *(float*)((a2) + 0x24) = FPU_F0;  // Store float            // 0x0065b70c: swc1 $f0, 0x24($a2)
    FPU_F0 = *(float*)((gp) + -0x7fa8);  // Load float          // 0x0065b710: lwc1 $f0, -0x7fa8($gp)
    *(float*)((a2) + 0xc) = FPU_F0;  // Store float             // 0x0065b714: swc1 $f0, 0xc($a2)
    *(float*)((a2) + 8) = FPU_F0;  // Store float               // 0x0065b718: swc1 $f0, 8($a2)
    *(float*)((a2) + 4) = FPU_F0;  // Store float               // 0x0065b71c: swc1 $f0, 4($a2)
label_0x65b720:
    return;                                                     // 0x0065b720: jr $ra
    sp = sp + 0x10;                                             // 0x0065b724: addiu $sp, $sp, 0x10
}