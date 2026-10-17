void func_00551a30() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x90;                                            // 0x00551a30: addiu $sp, $sp, -0x90
    *(uint64_t*)((sp) + 0x80) = ra;                             // 0x00551a34: sd $ra, 0x80($sp)
    *(vec128_t*)((sp) + 0x70) = s7;                             // 0x00551a38: sq $s7, 0x70($sp)
    *(vec128_t*)((sp) + 0x60) = s6;                             // 0x00551a3c: sq $s6, 0x60($sp)
    s7 = t2;                                                    // 0x00551a40: move $s7, $t2
    *(vec128_t*)((sp) + 0x50) = s5;                             // 0x00551a44: sq $s5, 0x50($sp)
    s6 = a2;                                                    // 0x00551a48: move $s6, $a2
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x00551a4c: sq $s4, 0x40($sp)
    s5 = a0;                                                    // 0x00551a50: move $s5, $a0
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x00551a54: sq $s3, 0x30($sp)
    s4 = a1;                                                    // 0x00551a58: move $s4, $a1
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x00551a5c: sq $s2, 0x20($sp)
    s3 = a3;                                                    // 0x00551a60: move $s3, $a3
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00551a64: sq $s1, 0x10($sp)
    s2 = t0;                                                    // 0x00551a68: move $s2, $t0
    s1 = t1;                                                    // 0x00551a6c: move $s1, $t1
    a0 = 1;                                                     // 0x00551a70: addiu $a0, $zero, 1
    func_005517e0();  // 5517e0                                 // 0x00551a74: jal 0x5517e0
    *(vec128_t*)(sp) = s0;                                      // 0x00551a78: sq $s0, 0($sp)
    if (v0 == 0) goto label_0x551b30;                           // 0x00551a7c: beqz $v0, 0x551b30
    s0 = v0;                                                    // 0x00551a80: move $s0, $v0
    v1 = 1;                                                     // 0x00551a84: addiu $v1, $zero, 1
    a0 = 0x55 << 16;                                            // 0x00551a88: lui $a0, 0x55
    *(uint8_t*)(s0) = v1;                                       // 0x00551a8c: sb $v1, 0($s0)
    v0 = 9;                                                     // 0x00551a90: addiu $v0, $zero, 9
    *(uint8_t*)((s0) + 2) = v0;                                 // 0x00551a94: sb $v0, 2($s0)
    a1 = 0xff;                                                  // 0x00551a98: addiu $a1, $zero, 0xff
    *(uint8_t*)((s0) + 3) = s3;                                 // 0x00551a9c: sb $s3, 3($s0)
    v0 = 0x34 << 16;                                            // 0x00551aa0: lui $v0, 0x34
    *(uint8_t*)((s0) + 4) = s6;                                 // 0x00551aa4: sb $s6, 4($s0)
    a0 = 0x00552320;  // a0 + 0x2320                            // 0x00551aa8: addiu $a0, $a0, 0x2320
    *(uint8_t*)((s0) + 0x30) = a1;                              // 0x00551aac: sb $a1, 0x30($s0)
    v0 = 0x00345030;  // v0 + 0x5030                            // 0x00551ab0: addiu $v0, $v0, 0x5030
    *(uint32_t*)((s0) + 0x14) = a0;                             // 0x00551ab4: sw $a0, 0x14($s0)
    v1 = 0x40;                                                  // 0x00551ab8: addiu $v1, $zero, 0x40
    *(uint32_t*)((s0) + 0x18) = v0;                             // 0x00551abc: sw $v0, 0x18($s0)
    *(uint32_t*)((s0) + 0x28) = s5;                             // 0x00551ac0: sw $s5, 0x28($s0)
    v0 = g_0024af5c;  // Global at 0x0024af5c (gp-0x6194)       // 0x00551ac4: lh $v0, -0x6194($gp)
    v0 = v1 - v0;                                               // 0x00551ac8: subu $v0, $v1, $v0
    *(uint8_t*)((s0) + 0x31) = v0;                              // 0x00551acc: sb $v0, 0x31($s0)
    if (s1 == 0) goto label_0x551af0;                           // 0x00551ad0: beqz $s1, 0x551af0
    *(uint16_t*)((s0) + 0x12) = s7;                             // 0x00551ad4: sh $s7, 0x12($s0)
    FPU_F2 = *(float*)(s1);  // Load float                      // 0x00551ad8: lwc1 $f2, 0($s1)
    FPU_F1 = *(float*)((s1) + 4);  // Load float                // 0x00551adc: lwc1 $f1, 4($s1)
    FPU_F0 = *(float*)((s1) + 8);  // Load float                // 0x00551ae0: lwc1 $f0, 8($s1)
    *(float*)((s0) + 0x38) = FPU_F2;  // Store float            // 0x00551ae4: swc1 $f2, 0x38($s0)
    *(float*)((s0) + 0x3c) = FPU_F1;  // Store float            // 0x00551ae8: swc1 $f1, 0x3c($s0)
    *(float*)((s0) + 0x40) = FPU_F0;  // Store float            // 0x00551aec: swc1 $f0, 0x40($s0)
label_0x551af0:
    if (s2 == 0) goto label_0x551b24;                           // 0x00551af0: beqz $s2, 0x551b24
    a1 = s3 & 0xff;                                             // 0x00551af4: andi $a1, $s3, 0xff
    a1 = s0 + 0x50;                                             // 0x00551af8: addiu $a1, $s0, 0x50
    a0 = 8;                                                     // 0x00551afc: addiu $a0, $zero, 8
label_0x551b00:
    v1 = *(int32_t*)(s2);                                       // 0x00551b00: lw $v1, 0($s2)
    a0 = a0 + -1;                                               // 0x00551b04: addiu $a0, $a0, -1
    v0 = *(int32_t*)((s2) + 4);                                 // 0x00551b08: lw $v0, 4($s2)
    *(uint32_t*)(a1) = v1;                                      // 0x00551b0c: sw $v1, 0($a1)
    s2 = s2 + 8;                                                // 0x00551b10: addiu $s2, $s2, 8
    *(uint32_t*)((a1) + 4) = v0;                                // 0x00551b14: sw $v0, 4($a1)
    if (a0 > 0) goto label_0x551b00;                            // 0x00551b18: bgtz $a0, 0x551b00
    a1 = a1 + 8;                                                // 0x00551b1c: addiu $a1, $a1, 8
    a1 = s3 & 0xff;                                             // 0x00551b20: andi $a1, $s3, 0xff
label_0x551b24:
    a2 = s4;                                                    // 0x00551b24: move $a2, $s4
    func_005abda0();  // 5abda0                                 // 0x00551b28: jal 0x5abda0
    a0 = s0;                                                    // 0x00551b2c: move $a0, $s0
label_0x551b30:
    v0 = s0;                                                    // 0x00551b30: move $v0, $s0
    ra = *(int64_t*)((sp) + 0x80);                              // 0x00551b34: ld $ra, 0x80($sp)
    s7 = *(vec128_t*)((sp) + 0x70);                             // 0x00551b38: lq $s7, 0x70($sp)
    s6 = *(vec128_t*)((sp) + 0x60);                             // 0x00551b3c: lq $s6, 0x60($sp)
    s5 = *(vec128_t*)((sp) + 0x50);                             // 0x00551b40: lq $s5, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x00551b44: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x00551b48: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x00551b4c: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00551b50: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00551b54: lq $s0, 0($sp)
    return;                                                     // 0x00551b58: jr $ra
    sp = sp + 0x90;                                             // 0x00551b5c: addiu $sp, $sp, 0x90
}