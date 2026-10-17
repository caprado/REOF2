void func_0067a600() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xc0;                                            // 0x0067a600: addiu $sp, $sp, -0xc0
    a2 = 0xe;                                                   // 0x0067a604: addiu $a2, $zero, 0xe
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x0067a608: sd $ra, 0x30($sp)
    v1 = 0x15;                                                  // 0x0067a60c: addiu $v1, $zero, 0x15
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x0067a610: sq $s2, 0x20($sp)
    a1 = sp + 0x40;                                             // 0x0067a614: addiu $a1, $sp, 0x40
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0067a618: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0067a61c: sq $s0, 0($sp)
    a3 = *(uint8_t*)((a0) + 0xbb3);                             // 0x0067a620: lbu $a3, 0xbb3($a0)
    s0 = a0;                                                    // 0x0067a624: move $s0, $a0
    v0 = *(int32_t*)((a0) + 0x34);                              // 0x0067a628: lw $v0, 0x34($a0)
    a3 = a3 & 1;                                                // 0x0067a62c: andi $a3, $a3, 1
    if (a3 == 0) a2 = v1;                                       // 0x0067a630: movz $a2, $v1, $a3
    a0 = 8;                                                     // 0x0067a634: addiu $a0, $zero, 8
    v1 = a2 & 0xff;                                             // 0x0067a638: andi $v1, $a2, 0xff
    v1 = v1 << 2;                                               // 0x0067a63c: sll $v1, $v1, 2
    v0 = v1 + v0;                                               // 0x0067a640: addu $v0, $v1, $v0
    a2 = *(int32_t*)((v0) + 0x820);                             // 0x0067a644: lw $a2, 0x820($v0)
label_0x67a648:
    v1 = *(int32_t*)(a2);                                       // 0x0067a648: lw $v1, 0($a2)
    a0 = a0 + -1;                                               // 0x0067a64c: addiu $a0, $a0, -1
    v0 = *(int32_t*)((a2) + 4);                                 // 0x0067a650: lw $v0, 4($a2)
    *(uint32_t*)(a1) = v1;                                      // 0x0067a654: sw $v1, 0($a1)
    a2 = a2 + 8;                                                // 0x0067a658: addiu $a2, $a2, 8
    *(uint32_t*)((a1) + 4) = v0;                                // 0x0067a65c: sw $v0, 4($a1)
    if (a0 > 0) goto label_0x67a648;                            // 0x0067a660: bgtz $a0, 0x67a648
    a1 = a1 + 8;                                                // 0x0067a664: addiu $a1, $a1, 8
    FPU_F1 = *(float*)((sp) + 0x70);  // Load float             // 0x0067a668: lwc1 $f1, 0x70($sp)
    s2 = sp + 0xb4;                                             // 0x0067a66c: addiu $s2, $sp, 0xb4
    FPU_F0 = *(float*)((sp) + 0x74);  // Load float             // 0x0067a670: lwc1 $f0, 0x74($sp)
    s1 = sp + 0xb8;                                             // 0x0067a674: addiu $s1, $sp, 0xb8
    v0 = 0x4120 << 16;                                          // 0x0067a678: lui $v0, 0x4120
    a0 = s0;                                                    // 0x0067a67c: move $a0, $s0
    a1 = sp + 0x90;                                             // 0x0067a680: addiu $a1, $sp, 0x90
    a2 = sp + 0xa0;                                             // 0x0067a684: addiu $a2, $sp, 0xa0
    *(float*)((sp) + 0xb0) = FPU_F1;  // Store float            // 0x0067a688: swc1 $f1, 0xb0($sp)
    *(float*)(s2) = FPU_F0;  // Store float                     // 0x0067a68c: swc1 $f0, 0($s2)
    FPU_F0 = *(float*)((sp) + 0x78);  // Load float             // 0x0067a690: lwc1 $f0, 0x78($sp)
    *(float*)(s1) = FPU_F0;  // Store float                     // 0x0067a694: swc1 $f0, 0($s1)
    *(uint32_t*)((sp) + 0x98) = v0;                             // 0x0067a698: sw $v0, 0x98($sp)
    *(uint32_t*)((sp) + 0x90) = 0;                              // 0x0067a69c: sw $zero, 0x90($sp)
    func_00611cf0();  // 611cf0                                 // 0x0067a6a0: jal 0x611cf0
    *(uint32_t*)((sp) + 0x94) = 0;                              // 0x0067a6a4: sw $zero, 0x94($sp)
    FPU_F2 = *(float*)((sp) + 0xb0);  // Load float             // 0x0067a6a8: lwc1 $f2, 0xb0($sp)
    a0 = sp + 0xb0;                                             // 0x0067a6ac: addiu $a0, $sp, 0xb0
    FPU_F1 = *(float*)((sp) + 0xa0);  // Load float             // 0x0067a6b0: lwc1 $f1, 0xa0($sp)
    a1 = sp + 0x88;                                             // 0x0067a6b4: addiu $a1, $sp, 0x88
    FPU_F0 = *(float*)((sp) + 0xa4);  // Load float             // 0x0067a6b8: lwc1 $f0, 0xa4($sp)
    FPU_F1 = FPU_F2 + FPU_F1;                                   // 0x0067a6bc: add.s $f1, $f2, $f1
    *(float*)((sp) + 0xb0) = FPU_F1;  // Store float            // 0x0067a6c0: swc1 $f1, 0xb0($sp)
    FPU_F1 = *(float*)(s2);  // Load float                      // 0x0067a6c4: lwc1 $f1, 0($s2)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x0067a6c8: add.s $f0, $f1, $f0
    *(float*)(s2) = FPU_F0;  // Store float                     // 0x0067a6cc: swc1 $f0, 0($s2)
    FPU_F1 = *(float*)(s1);  // Load float                      // 0x0067a6d0: lwc1 $f1, 0($s1)
    FPU_F0 = *(float*)((sp) + 0xa8);  // Load float             // 0x0067a6d4: lwc1 $f0, 0xa8($sp)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x0067a6d8: add.s $f0, $f1, $f0
    *(float*)(s1) = FPU_F0;  // Store float                     // 0x0067a6dc: swc1 $f0, 0($s1)
    *(uint16_t*)((sp) + 0x88) = 0;                              // 0x0067a6e0: sh $zero, 0x88($sp)
    v0 = *(int16_t*)((s0) + 0x92);                              // 0x0067a6e4: lh $v0, 0x92($s0)
    v0 = v0 + -0x8000;                                          // 0x0067a6e8: addiu $v0, $v0, -0x8000
    *(uint16_t*)((sp) + 0x8c) = 0;                              // 0x0067a6ec: sh $zero, 0x8c($sp)
    func_006120e0();  // 6120e0                                 // 0x0067a6f0: jal 0x6120e0
    *(uint16_t*)((sp) + 0x8a) = v0;                             // 0x0067a6f4: sh $v0, 0x8a($sp)
    ra = *(int64_t*)((sp) + 0x30);                              // 0x0067a6f8: ld $ra, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x0067a6fc: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0067a700: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0067a704: lq $s0, 0($sp)
    return;                                                     // 0x0067a708: jr $ra
    sp = sp + 0xc0;                                             // 0x0067a70c: addiu $sp, $sp, 0xc0
}