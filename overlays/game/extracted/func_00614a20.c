void func_00614a20() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x00614a20: addiu $sp, $sp, -0x60
    a2 = 0xff;                                                  // 0x00614a24: addiu $a2, $zero, 0xff
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x00614a28: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00614a2c: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00614a30: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x00614a34: move $s1, $a0
    s0 = a1;                                                    // 0x00614a38: move $s0, $a1
    func_005f2b10();  // 5f2b10                                 // 0x00614a3c: jal 0x5f2b10
    a1 = s1 + 0x38;                                             // 0x00614a40: addiu $a1, $s1, 0x38
    v0 = *(uint8_t*)((s1) + 0x174);                             // 0x00614a44: lbu $v0, 0x174($s1)
    a2 = 1;                                                     // 0x00614a48: addiu $a2, $zero, 1
    if (v0 != a2) goto label_0x614a60;                          // 0x00614a4c: bne $v0, $a2, 0x614a60
    a0 = s1 + 0x38;                                             // 0x00614a50: addiu $a0, $s1, 0x38
    func_005f2b60();  // 5f2b60                                 // 0x00614a54: jal 0x5f2b60
    a1 = sp + 0x5f;                                             // 0x00614a58: addiu $a1, $sp, 0x5f
    *(float*)((s1) + 0x170) = FPU_F0;  // Store float           // 0x00614a5c: swc1 $f0, 0x170($s1)
label_0x614a60:
    v0 = *(uint8_t*)((s1) + 0xbbd);                             // 0x00614a60: lbu $v0, 0xbbd($s1)
    if (v0 != 0) goto label_0x614a74;                           // 0x00614a64: bnez $v0, 0x614a74
    /* nop */                                                   // 0x00614a68: nop 
    FPU_F0 = *(float*)((s1) + 0x170);  // Load float            // 0x00614a6c: lwc1 $f0, 0x170($s1)
    *(float*)((s1) + 0x3c) = FPU_F0;  // Store float            // 0x00614a70: swc1 $f0, 0x3c($s1)
label_0x614a74:
    v1 = *(int8_t*)((s0) + 1);                                  // 0x00614a74: lb $v1, 1($s0)
    v0 = -1;                                                    // 0x00614a78: addiu $v0, $zero, -1
    if (v1 == v0) goto label_0x614b08;                          // 0x00614a7c: beq $v1, $v0, 0x614b08
    v0 = 0xc190 << 16;                                          // 0x00614a80: lui $v0, 0xc190
    v0 = 1;                                                     // 0x00614a84: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x614ae8;                          // 0x00614a88: beq $v1, $v0, 0x614ae8
    /* nop */                                                   // 0x00614a8c: nop 
    if (v1 == 0) goto label_0x614aa0;                           // 0x00614a90: beqz $v1, 0x614aa0
    v0 = 0x4190 << 16;                                          // 0x00614a94: lui $v0, 0x4190
    goto label_0x614b50;                                        // 0x00614a98: b 0x614b50
    a0 = s1;                                                    // 0x00614a9c: move $a0, $s1
label_0x614aa0:
    a0 = s1;                                                    // 0x00614aa0: move $a0, $s1
    *(uint32_t*)((sp) + 0x38) = v0;                             // 0x00614aa4: sw $v0, 0x38($sp)
    a1 = sp + 0x30;                                             // 0x00614aa8: addiu $a1, $sp, 0x30
    a2 = sp + 0x40;                                             // 0x00614aac: addiu $a2, $sp, 0x40
    *(uint32_t*)((sp) + 0x30) = 0;                              // 0x00614ab0: sw $zero, 0x30($sp)
    func_00611cf0();  // 611cf0                                 // 0x00614ab4: jal 0x611cf0
    *(uint32_t*)((sp) + 0x34) = 0;                              // 0x00614ab8: sw $zero, 0x34($sp)
    FPU_F2 = *(float*)((s1) + 0x38);  // Load float             // 0x00614abc: lwc1 $f2, 0x38($s1)
    FPU_F1 = *(float*)((sp) + 0x40);  // Load float             // 0x00614ac0: lwc1 $f1, 0x40($sp)
    FPU_F0 = *(float*)((sp) + 0x48);  // Load float             // 0x00614ac4: lwc1 $f0, 0x48($sp)
    FPU_F1 = FPU_F2 + FPU_F1;                                   // 0x00614ac8: add.s $f1, $f2, $f1
    *(float*)((sp) + 0x50) = FPU_F1;  // Store float            // 0x00614acc: swc1 $f1, 0x50($sp)
    FPU_F1 = *(float*)((s1) + 0x3c);  // Load float             // 0x00614ad0: lwc1 $f1, 0x3c($s1)
    *(float*)((sp) + 0x54) = FPU_F1;  // Store float            // 0x00614ad4: swc1 $f1, 0x54($sp)
    FPU_F1 = *(float*)((s1) + 0x40);  // Load float             // 0x00614ad8: lwc1 $f1, 0x40($s1)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x00614adc: add.s $f0, $f1, $f0
    goto label_0x614b4c;                                        // 0x00614ae0: b 0x614b4c
    *(float*)((sp) + 0x58) = FPU_F0;  // Store float            // 0x00614ae4: swc1 $f0, 0x58($sp)
label_0x614ae8:
    FPU_F2 = *(float*)((s1) + 0x38);  // Load float             // 0x00614ae8: lwc1 $f2, 0x38($s1)
    v0 = sp + 0x50;                                             // 0x00614aec: addiu $v0, $sp, 0x50
    FPU_F1 = *(float*)((s1) + 0x3c);  // Load float             // 0x00614af0: lwc1 $f1, 0x3c($s1)
    FPU_F0 = *(float*)((s1) + 0x40);  // Load float             // 0x00614af4: lwc1 $f0, 0x40($s1)
    *(float*)(v0) = FPU_F2;  // Store float                     // 0x00614af8: swc1 $f2, 0($v0)
    *(float*)((v0) + 4) = FPU_F1;  // Store float               // 0x00614afc: swc1 $f1, 4($v0)
    goto label_0x614b4c;                                        // 0x00614b00: b 0x614b4c
    *(float*)((v0) + 8) = FPU_F0;  // Store float               // 0x00614b04: swc1 $f0, 8($v0)
label_0x614b08:
    a0 = s1;                                                    // 0x00614b08: move $a0, $s1
    *(uint32_t*)((sp) + 0x38) = v0;                             // 0x00614b0c: sw $v0, 0x38($sp)
    a1 = sp + 0x30;                                             // 0x00614b10: addiu $a1, $sp, 0x30
    a2 = sp + 0x40;                                             // 0x00614b14: addiu $a2, $sp, 0x40
    *(uint32_t*)((sp) + 0x30) = 0;                              // 0x00614b18: sw $zero, 0x30($sp)
    func_00611cf0();  // 611cf0                                 // 0x00614b1c: jal 0x611cf0
    *(uint32_t*)((sp) + 0x34) = 0;                              // 0x00614b20: sw $zero, 0x34($sp)
    FPU_F2 = *(float*)((s1) + 0x38);  // Load float             // 0x00614b24: lwc1 $f2, 0x38($s1)
    FPU_F1 = *(float*)((sp) + 0x40);  // Load float             // 0x00614b28: lwc1 $f1, 0x40($sp)
    FPU_F0 = *(float*)((sp) + 0x48);  // Load float             // 0x00614b2c: lwc1 $f0, 0x48($sp)
    FPU_F1 = FPU_F2 + FPU_F1;                                   // 0x00614b30: add.s $f1, $f2, $f1
    *(float*)((sp) + 0x50) = FPU_F1;  // Store float            // 0x00614b34: swc1 $f1, 0x50($sp)
    FPU_F1 = *(float*)((s1) + 0x3c);  // Load float             // 0x00614b38: lwc1 $f1, 0x3c($s1)
    *(float*)((sp) + 0x54) = FPU_F1;  // Store float            // 0x00614b3c: swc1 $f1, 0x54($sp)
    FPU_F1 = *(float*)((s1) + 0x40);  // Load float             // 0x00614b40: lwc1 $f1, 0x40($s1)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x00614b44: add.s $f0, $f1, $f0
    *(float*)((sp) + 0x58) = FPU_F0;  // Store float            // 0x00614b48: swc1 $f0, 0x58($sp)
label_0x614b4c:
    a0 = s1;                                                    // 0x00614b4c: move $a0, $s1
label_0x614b50:
    func_00614b90();  // 614b90                                 // 0x00614b50: jal 0x614b90
    a1 = sp + 0x50;                                             // 0x00614b54: addiu $a1, $sp, 0x50
    v1 = (int64_t)v0 << 0x38;                                   // 0x00614b58: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x00614b5c: dsra32 $v1, $v1, 0x18
    if (v1 == 0) goto label_0x614b70;                           // 0x00614b60: beqz $v1, 0x614b70
    *(uint8_t*)((s0) + 1) = v0;                                 // 0x00614b64: sb $v0, 1($s0)
    v1 = 1;                                                     // 0x00614b68: addiu $v1, $zero, 1
    *(uint8_t*)((s1) + 0x174) = v1;                             // 0x00614b6c: sb $v1, 0x174($s1)
label_0x614b70:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00614b70: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00614b74: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00614b78: lq $s0, 0($sp)
    return;                                                     // 0x00614b7c: jr $ra
    sp = sp + 0x60;                                             // 0x00614b80: addiu $sp, $sp, 0x60
}