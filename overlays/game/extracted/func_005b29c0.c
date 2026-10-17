void func_005b29c0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x005b29c0: addiu $sp, $sp, -0x40
    v1 = 0x36;                                                  // 0x005b29c4: addiu $v1, $zero, 0x36
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x005b29c8: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005b29cc: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005b29d0: sq $s0, 0($sp)
    s0 = a0;                                                    // 0x005b29d4: move $s0, $a0
    a0 = *(uint8_t*)((a0) + 3);                                 // 0x005b29d8: lbu $a0, 3($a0)
    if (a0 == v1) goto label_0x5b2b84;                          // 0x005b29dc: beq $a0, $v1, 0x5b2b84
    v1 = 0x31;                                                  // 0x005b29e0: addiu $v1, $zero, 0x31
    if (a0 == v1) goto label_0x5b2b0c;                          // 0x005b29e4: beq $a0, $v1, 0x5b2b0c
    /* nop */                                                   // 0x005b29e8: nop 
    v1 = 0x2e;                                                  // 0x005b29ec: addiu $v1, $zero, 0x2e
    if (a0 == v1) goto label_0x5b2a5c;                          // 0x005b29f0: beq $a0, $v1, 0x5b2a5c
    at = 0x72 << 16;                                            // 0x005b29f4: lui $at, 0x72
    v1 = 0x20;                                                  // 0x005b29f8: addiu $v1, $zero, 0x20
    if (a0 == v1) goto label_0x5b2a0c;                          // 0x005b29fc: beq $a0, $v1, 0x5b2a0c
    /* nop */                                                   // 0x005b2a00: nop 
    goto label_0x5b2bdc;                                        // 0x005b2a04: b 0x5b2bdc
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005b2a08: ld $ra, 0x20($sp)
label_0x5b2a0c:
    v1 = *(uint8_t*)((s0) + 0xd30);                             // 0x005b2a0c: lbu $v1, 0xd30($s0)
    if (v1 != 0) goto label_0x5b2bd8;                           // 0x005b2a10: bnez $v1, 0x5b2bd8
    at = 0x72 << 16;                                            // 0x005b2a14: lui $at, 0x72
    v0 = 1 << 16;                                               // 0x005b2a18: lui $v0, 1
    a2 = g_0071f5d2;  // Global at 0x0071f5d2                   // 0x005b2a1c: lbu $a2, -0xa2e($at)
    t2 = 0x70 << 16;                                            // 0x005b2a20: lui $t2, 0x70
    a0 = 0;                                                     // 0x005b2a24: move $a0, $zero
    a1 = sp + 0x30;                                             // 0x005b2a28: addiu $a1, $sp, 0x30
    a3 = 0x92;                                                  // 0x005b2a2c: addiu $a3, $zero, 0x92
    t0 = 0;                                                     // 0x005b2a30: move $t0, $zero
    t1 = 0x0001a193;  // v0 | 0xa193                            // 0x005b2a34: ori $t1, $v0, 0xa193
    func_00627180();  // 627180                                 // 0x005b2a38: jal 0x627180
    t2 = 0x006f9e30;  // t2 + -0x61d0                           // 0x005b2a3c: addiu $t2, $t2, -0x61d0
    if (v0 == 0) goto label_0x5b2bd8;                           // 0x005b2a40: beqz $v0, 0x5b2bd8
    /* nop */                                                   // 0x005b2a44: nop 
    v1 = *(uint8_t*)((s0) + 0xd30);                             // 0x005b2a48: lbu $v1, 0xd30($s0)
    v1 = v1 + 1;                                                // 0x005b2a4c: addiu $v1, $v1, 1
    *(uint8_t*)((s0) + 0xd30) = v1;                             // 0x005b2a50: sb $v1, 0xd30($s0)
    goto label_0x5b2bd8;                                        // 0x005b2a54: b 0x5b2bd8
    *(uint32_t*)((v0) + 0x24) = s0;                             // 0x005b2a58: sw $s0, 0x24($v0)
label_0x5b2a5c:
    v0 = 1 << 16;                                               // 0x005b2a5c: lui $v0, 1
    a2 = g_0071f5d2;  // Global at 0x0071f5d2                   // 0x005b2a60: lbu $a2, -0xa2e($at)
    t2 = 0x63 << 16;                                            // 0x005b2a64: lui $t2, 0x63
    a0 = 0;                                                     // 0x005b2a68: move $a0, $zero
    a1 = s0 + 0x38;                                             // 0x005b2a6c: addiu $a1, $s0, 0x38
    a3 = 0x92;                                                  // 0x005b2a70: addiu $a3, $zero, 0x92
    t0 = 0;                                                     // 0x005b2a74: move $t0, $zero
    t1 = 0x0001a193;  // v0 | 0xa193                            // 0x005b2a78: ori $t1, $v0, 0xa193
    func_00627180();  // 627180                                 // 0x005b2a7c: jal 0x627180
    t2 = 0x00628720;  // t2 + -0x78e0                           // 0x005b2a80: addiu $t2, $t2, -0x78e0
    if (v0 == 0) goto label_0x5b2aa0;                           // 0x005b2a84: beqz $v0, 0x5b2aa0
    a0 = 0x4000 << 16;                                          // 0x005b2a88: lui $a0, 0x4000
    v1 = 4;                                                     // 0x005b2a8c: addiu $v1, $zero, 4
    *(uint32_t*)((v0) + 0xbc) = a0;                             // 0x005b2a90: sw $a0, 0xbc($v0)
    *(uint32_t*)((v0) + 0xb8) = a0;                             // 0x005b2a94: sw $a0, 0xb8($v0)
    *(uint32_t*)((v0) + 0xb4) = a0;                             // 0x005b2a98: sw $a0, 0xb4($v0)
    *(uint16_t*)((v0) + 0x23e) = v1;                            // 0x005b2a9c: sh $v1, 0x23e($v0)
label_0x5b2aa0:
    goto label_0x5b2af4;                                        // 0x005b2aa0: b 0x5b2af4
    *(uint8_t*)((sp) + 0x3f) = 0;                               // 0x005b2aa4: sb $zero, 0x3f($sp)
label_0x5b2aa8:
    v0 = 1 << 16;                                               // 0x005b2aa8: lui $v0, 1
    t2 = 0x63 << 16;                                            // 0x005b2aac: lui $t2, 0x63
    a0 = 0;                                                     // 0x005b2ab0: move $a0, $zero
    a1 = s0 + 0x38;                                             // 0x005b2ab4: addiu $a1, $s0, 0x38
    a2 = 0;                                                     // 0x005b2ab8: move $a2, $zero
    t0 = 0;                                                     // 0x005b2abc: move $t0, $zero
    t1 = 0x0001a193;  // v0 | 0xa193                            // 0x005b2ac0: ori $t1, $v0, 0xa193
    func_00627180();  // 627180                                 // 0x005b2ac4: jal 0x627180
    t2 = 0x00628720;  // t2 + -0x78e0                           // 0x005b2ac8: addiu $t2, $t2, -0x78e0
    if (v0 == 0) goto label_0x5b2ae8;                           // 0x005b2acc: beqz $v0, 0x5b2ae8
    a0 = 0x4020 << 16;                                          // 0x005b2ad0: lui $a0, 0x4020
    v1 = 4;                                                     // 0x005b2ad4: addiu $v1, $zero, 4
    *(uint32_t*)((v0) + 0xbc) = a0;                             // 0x005b2ad8: sw $a0, 0xbc($v0)
    *(uint32_t*)((v0) + 0xb8) = a0;                             // 0x005b2adc: sw $a0, 0xb8($v0)
    *(uint32_t*)((v0) + 0xb4) = a0;                             // 0x005b2ae0: sw $a0, 0xb4($v0)
    *(uint16_t*)((v0) + 0x23e) = v1;                            // 0x005b2ae4: sh $v1, 0x23e($v0)
label_0x5b2ae8:
    v1 = *(uint8_t*)((sp) + 0x3f);                              // 0x005b2ae8: lbu $v1, 0x3f($sp)
    v1 = v1 + 1;                                                // 0x005b2aec: addiu $v1, $v1, 1
    *(uint8_t*)((sp) + 0x3f) = v1;                              // 0x005b2af0: sb $v1, 0x3f($sp)
label_0x5b2af4:
    a0 = *(uint8_t*)((sp) + 0x3f);                              // 0x005b2af4: lbu $a0, 0x3f($sp)
    v1 = (a0 < 2) ? 1 : 0;                                      // 0x005b2af8: slti $v1, $a0, 2
    if (v1 != 0) goto label_0x5b2aa8;                           // 0x005b2afc: bnez $v1, 0x5b2aa8
    a3 = a0 + 0x72;                                             // 0x005b2b00: addiu $a3, $a0, 0x72
    goto label_0x5b2bd8;                                        // 0x005b2b04: b 0x5b2bd8
    /* nop */                                                   // 0x005b2b08: nop 
label_0x5b2b0c:
    FPU_F3 = *(float*)((s0) + 0x38);  // Load float             // 0x005b2b0c: lwc1 $f3, 0x38($s0)
    v0 = 0x4348 << 16;                                          // 0x005b2b10: lui $v0, 0x4348
    FPU_F2 = *(float*)((s0) + 0x3c);  // Load float             // 0x005b2b14: lwc1 $f2, 0x3c($s0)
    a0 = sp + 0x30;                                             // 0x005b2b18: addiu $a0, $sp, 0x30
    FPU_F1 = *(float*)((s0) + 0x40);  // Load float             // 0x005b2b1c: lwc1 $f1, 0x40($s0)
    s1 = sp + 0x34;                                             // 0x005b2b20: addiu $s1, $sp, 0x34
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005b2b24: mtc1 $v0, $f0
    a1 = sp + 0x3f;                                             // 0x005b2b28: addiu $a1, $sp, 0x3f
    a2 = 0x81;                                                  // 0x005b2b2c: addiu $a2, $zero, 0x81
    *(float*)(a0) = FPU_F3;  // Store float                     // 0x005b2b30: swc1 $f3, 0($a0)
    *(float*)((a0) + 4) = FPU_F2;  // Store float               // 0x005b2b34: swc1 $f2, 4($a0)
    *(float*)((a0) + 8) = FPU_F1;  // Store float               // 0x005b2b38: swc1 $f1, 8($a0)
    FPU_F1 = *(float*)(s1);  // Load float                      // 0x005b2b3c: lwc1 $f1, 0($s1)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x005b2b40: add.s $f0, $f1, $f0
    func_005f2b60();  // 5f2b60                                 // 0x005b2b44: jal 0x5f2b60
    *(float*)(s1) = FPU_F0;  // Store float                     // 0x005b2b48: swc1 $f0, 0($s1)
    *(float*)(s1) = FPU_F0;  // Store float                     // 0x005b2b4c: swc1 $f0, 0($s1)
    v1 = 0x81;                                                  // 0x005b2b50: addiu $v1, $zero, 0x81
    a0 = *(uint8_t*)((sp) + 0x3f);                              // 0x005b2b54: lbu $a0, 0x3f($sp)
    if (a0 != v1) goto label_0x5b2bd8;                          // 0x005b2b58: bne $a0, $v1, 0x5b2bd8
    a0 = 0;                                                     // 0x005b2b5c: move $a0, $zero
    a1 = 1;                                                     // 0x005b2b60: addiu $a1, $zero, 1
    func_005bde10();  // 5bde10                                 // 0x005b2b64: jal 0x5bde10
    a2 = sp + 0x30;                                             // 0x005b2b68: addiu $a2, $sp, 0x30
    a0 = 0;                                                     // 0x005b2b6c: move $a0, $zero
    a1 = 4;                                                     // 0x005b2b70: addiu $a1, $zero, 4
    func_005bde10();  // 5bde10                                 // 0x005b2b74: jal 0x5bde10
    a2 = sp + 0x30;                                             // 0x005b2b78: addiu $a2, $sp, 0x30
    goto label_0x5b2bd8;                                        // 0x005b2b7c: b 0x5b2bd8
    /* nop */                                                   // 0x005b2b80: nop 
label_0x5b2b84:
    v0 = 0x41c8 << 16;                                          // 0x005b2b84: lui $v0, 0x41c8
    a0 = s0 + 0x50;                                             // 0x005b2b88: addiu $a0, $s0, 0x50
    *(uint32_t*)((sp) + 0x34) = v0;                             // 0x005b2b8c: sw $v0, 0x34($sp)
    a1 = sp + 0x30;                                             // 0x005b2b90: addiu $a1, $sp, 0x30
    v0 = 1 << 16;                                               // 0x005b2b94: lui $v0, 1
    a2 = 1;                                                     // 0x005b2b98: addiu $a2, $zero, 1
    a3 = 0xc;                                                   // 0x005b2b9c: addiu $a3, $zero, 0xc
    t0 = -1;                                                    // 0x005b2ba0: addiu $t0, $zero, -1
    t1 = 0x0001a193;  // v0 | 0xa193                            // 0x005b2ba4: ori $t1, $v0, 0xa193
    *(uint32_t*)((sp) + 0x38) = 0;                              // 0x005b2ba8: sw $zero, 0x38($sp)
    func_00627170();  // 627170                                 // 0x005b2bac: jal 0x627170
    *(uint32_t*)((sp) + 0x30) = 0;                              // 0x005b2bb0: sw $zero, 0x30($sp)
    a0 = sp + 0x30;                                             // 0x005b2bb4: addiu $a0, $sp, 0x30
    a2 = s0 + 0x38;                                             // 0x005b2bb8: addiu $a2, $s0, 0x38
    func_003434f0();  // 3434f0                                 // 0x005b2bbc: jal 0x3434f0
    a1 = a0;                                                    // 0x005b2bc0: move $a1, $a0
    v0 = 0x3f80 << 16;                                          // 0x005b2bc4: lui $v0, 0x3f80
    a0 = sp + 0x30;                                             // 0x005b2bc8: addiu $a0, $sp, 0x30
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005b2bcc: mtc1 $v0, $f12
    func_005b0540();  // 5b0540                                 // 0x005b2bd0: jal 0x5b0540
    a1 = 2;                                                     // 0x005b2bd4: addiu $a1, $zero, 2
label_0x5b2bd8:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005b2bd8: ld $ra, 0x20($sp)
label_0x5b2bdc:
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005b2bdc: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005b2be0: lq $s0, 0($sp)
    return;                                                     // 0x005b2be4: jr $ra
    sp = sp + 0x40;                                             // 0x005b2be8: addiu $sp, $sp, 0x40
}