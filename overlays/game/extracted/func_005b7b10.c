void func_005b7b10() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x005b7b10: addiu $sp, $sp, -0x50
    v0 = 0x3f80 << 16;                                          // 0x005b7b14: lui $v0, 0x3f80
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x005b7b18: sd $ra, 0x20($sp)
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005b7b1c: mtc1 $v0, $f12
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005b7b20: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005b7b24: sq $s0, 0($sp)
    s0 = *(int32_t*)((a0) + 0x24);                              // 0x005b7b28: lw $s0, 0x24($a0)
    func_0055eb00();  // 55eb00                                 // 0x005b7b2c: jal 0x55eb00
    s1 = a0;                                                    // 0x005b7b30: move $s1, $a0
    a0 = (int64_t)v0 << 0x38;                                   // 0x005b7b34: dsll32 $a0, $v0, 0x18
    v1 = 1;                                                     // 0x005b7b38: addiu $v1, $zero, 1
    a0 = (int64_t)a0 >> 0x38;                                   // 0x005b7b3c: dsra32 $a0, $a0, 0x18
    if (a0 != v1) goto label_0x5b7c64;                          // 0x005b7b40: bne $a0, $v1, 0x5b7c64
    /* nop */                                                   // 0x005b7b44: nop 
    v0 = *(uint8_t*)((s1) + 0xa);                               // 0x005b7b48: lbu $v0, 0xa($s1)
    a0 = sp + 0x40;                                             // 0x005b7b4c: addiu $a0, $sp, 0x40
    a2 = s1 + 0x38;                                             // 0x005b7b50: addiu $a2, $s1, 0x38
    v0 = v0 + 1;                                                // 0x005b7b54: addiu $v0, $v0, 1
    *(uint8_t*)((s1) + 0xa) = v0;                               // 0x005b7b58: sb $v0, 0xa($s1)
    v0 = *(int32_t*)((s0) + 0x34);                              // 0x005b7b5c: lw $v0, 0x34($s0)
    v0 = *(int32_t*)((v0) + 0x84c);                             // 0x005b7b60: lw $v0, 0x84c($v0)
    func_00343410();  // 343410                                 // 0x005b7b64: jal 0x343410
    a1 = v0 + 0x30;                                             // 0x005b7b68: addiu $a1, $v0, 0x30
    FPU_F0 = *(float*)((sp) + 0x44);  // Load float             // 0x005b7b6c: lwc1 $f0, 0x44($sp)
    FPU_F1 = *(float*)((sp) + 0x40);  // Load float             // 0x005b7b70: lwc1 $f1, 0x40($sp)
    FPU_F2 = *(float*)((sp) + 0x48);  // Load float             // 0x005b7b74: lwc1 $f2, 0x48($sp)
    FPU_F0 = FPU_F0 * FPU_F0;                                   // 0x005b7b78: mul.s $f0, $f0, $f0
    FPU_F1 = FPU_F1 * FPU_F1;                                   // 0x005b7b7c: mul.s $f1, $f1, $f1
    FPU_ACC = FPU_F1 + FPU_F0;                                  // 0x005b7b80: adda.s $f1, $f0
    func_003449c0();  // 3449c0                                 // 0x005b7b84: jal 0x3449c0
    FPU_F12 = FPU_ACC + FPU_F2 * FPU_F2;                        // 0x005b7b88: madd.s $f12, $f2, $f2
    v0 = 0x41a0 << 16;                                          // 0x005b7b8c: lui $v0, 0x41a0
    a0 = s1 + 0xd18;                                            // 0x005b7b90: addiu $a0, $s1, 0xd18
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x005b7b94: mtc1 $v0, $f1
    a1 = sp + 0x40;                                             // 0x005b7b98: addiu $a1, $sp, 0x40
    FPU_F12 = FPU_F1 / FPU_F0;                                  // 0x005b7b9c: div.s $f12, $f1, $f0
    /* nop */                                                   // 0x005b7ba0: nop 
    /* nop */                                                   // 0x005b7ba4: nop 
    func_003435d0();  // 3435d0                                 // 0x005b7ba8: jal 0x3435d0
    /* nop */                                                   // 0x005b7bac: nop 
    v0 = *(int32_t*)((s0) + 0x34);                              // 0x005b7bb0: lw $v0, 0x34($s0)
    a2 = sp + 0x40;                                             // 0x005b7bb4: addiu $a2, $sp, 0x40
    a0 = sp + 0x38;                                             // 0x005b7bb8: addiu $a0, $sp, 0x38
    a1 = s1 + 0x38;                                             // 0x005b7bbc: addiu $a1, $s1, 0x38
    v0 = *(int32_t*)((v0) + 0x84c);                             // 0x005b7bc0: lw $v0, 0x84c($v0)
    FPU_F2 = *(float*)((v0) + 0x30);  // Load float             // 0x005b7bc4: lwc1 $f2, 0x30($v0)
    FPU_F1 = *(float*)((v0) + 0x34);  // Load float             // 0x005b7bc8: lwc1 $f1, 0x34($v0)
    FPU_F0 = *(float*)((v0) + 0x38);  // Load float             // 0x005b7bcc: lwc1 $f0, 0x38($v0)
    *(float*)(a2) = FPU_F2;  // Store float                     // 0x005b7bd0: swc1 $f2, 0($a2)
    *(float*)((a2) + 4) = FPU_F1;  // Store float               // 0x005b7bd4: swc1 $f1, 4($a2)
    func_00349f50();  // 349f50                                 // 0x005b7bd8: jal 0x349f50
    *(float*)((a2) + 8) = FPU_F0;  // Store float               // 0x005b7bdc: swc1 $f0, 8($a2)
    v0 = *(int16_t*)((sp) + 0x3a);                              // 0x005b7be0: lh $v0, 0x3a($sp)
    *(uint16_t*)((s1) + 0x92) = v0;                             // 0x005b7be4: sh $v0, 0x92($s1)
    v0 = *(int16_t*)((sp) + 0x38);                              // 0x005b7be8: lh $v0, 0x38($sp)
    if (v0 >= 0) goto label_0x5b7c04;                           // 0x005b7bec: bgez $v0, 0x5b7c04
    *(uint16_t*)((s1) + 0x90) = v0;                             // 0x005b7bf0: sh $v0, 0x90($s1)
    v1 = *(int16_t*)((s1) + 0x90);                              // 0x005b7bf4: lh $v1, 0x90($s1)
    v0 = 1 << 16;                                               // 0x005b7bf8: lui $v0, 1
    v0 = v0 - v1;                                               // 0x005b7bfc: subu $v0, $v0, $v1
    *(uint16_t*)((s1) + 0x90) = v0;                             // 0x005b7c00: sh $v0, 0x90($s1)
label_0x5b7c04:
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x005b7c04: mtc1 $zero, $f12
    a0 = s1;                                                    // 0x005b7c08: move $a0, $s1
    func_005b9fc0();  // 5b9fc0                                 // 0x005b7c0c: jal 0x5b9fc0
    a1 = 0xb;                                                   // 0x005b7c10: addiu $a1, $zero, 0xb
    func_0055efb0();  // 55efb0                                 // 0x005b7c14: jal 0x55efb0
    a0 = s1;                                                    // 0x005b7c18: move $a0, $s1
    v1 = *(uint8_t*)((s1) + 0x115);                             // 0x005b7c1c: lbu $v1, 0x115($s1)
    a2 = 1;                                                     // 0x005b7c20: addiu $a2, $zero, 1
    v1 = v1 & 0xfe;                                             // 0x005b7c24: andi $v1, $v1, 0xfe
    *(uint8_t*)((s1) + 0x115) = v1;                             // 0x005b7c28: sb $v1, 0x115($s1)
    v1 = *(uint8_t*)((s1) + 9);                                 // 0x005b7c2c: lbu $v1, 9($s1)
    if (v1 == a2) goto label_0x5b7c58;                          // 0x005b7c30: beq $v1, $a2, 0x5b7c58
    a0 = s1;                                                    // 0x005b7c34: move $a0, $s1
    if (v1 == 0) goto label_0x5b7c48;                           // 0x005b7c38: beqz $v1, 0x5b7c48
    a0 = s1;                                                    // 0x005b7c3c: move $a0, $s1
    goto label_0x5b7c68;                                        // 0x005b7c40: b 0x5b7c68
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005b7c44: ld $ra, 0x20($sp)
label_0x5b7c48:
    func_005abda0();  // 5abda0                                 // 0x005b7c48: jal 0x5abda0
    a1 = 0x10;                                                  // 0x005b7c4c: addiu $a1, $zero, 0x10
    goto label_0x5b7c64;                                        // 0x005b7c50: b 0x5b7c64
    /* nop */                                                   // 0x005b7c54: nop 
label_0x5b7c58:
    a1 = 0x11;                                                  // 0x005b7c58: addiu $a1, $zero, 0x11
    func_005abda0();  // 5abda0                                 // 0x005b7c5c: jal 0x5abda0
    *(uint8_t*)((s1) + 0xb36) = 0;                              // 0x005b7c60: sb $zero, 0xb36($s1)
label_0x5b7c64:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005b7c64: ld $ra, 0x20($sp)
label_0x5b7c68:
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005b7c68: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005b7c6c: lq $s0, 0($sp)
    return;                                                     // 0x005b7c70: jr $ra
    sp = sp + 0x50;                                             // 0x005b7c74: addiu $sp, $sp, 0x50
}