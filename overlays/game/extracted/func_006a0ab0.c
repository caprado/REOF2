void func_006a0ab0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006a0ab0: addiu $sp, $sp, -0x30
    a1 = 1;                                                     // 0x006a0ab4: addiu $a1, $zero, 1
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006a0ab8: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x006a0abc: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006a0ac0: sq $s0, 0($sp)
    v1 = *(uint8_t*)((a0) + 0xfee);                             // 0x006a0ac4: lbu $v1, 0xfee($a0)
    if (v1 == a1) goto label_0x6a0be0;                          // 0x006a0ac8: beq $v1, $a1, 0x6a0be0
    s1 = a0;                                                    // 0x006a0acc: move $s1, $a0
    if (v1 == 0) goto label_0x6a0ae0;                           // 0x006a0ad0: beqz $v1, 0x6a0ae0
    /* nop */                                                   // 0x006a0ad4: nop 
    goto label_0x6a0bfc;                                        // 0x006a0ad8: b 0x6a0bfc
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006a0adc: ld $ra, 0x20($sp)
label_0x6a0ae0:
    v1 = *(uint8_t*)((s1) + 0xfd3);                             // 0x006a0ae0: lbu $v1, 0xfd3($s1)
    v0 = 9;                                                     // 0x006a0ae4: addiu $v0, $zero, 9
    if (v1 == v0) goto label_0x6a0b0c;                          // 0x006a0ae8: beq $v1, $v0, 0x6a0b0c
    v0 = 1;                                                     // 0x006a0aec: addiu $v0, $zero, 1
    v0 = 2;                                                     // 0x006a0af0: addiu $v0, $zero, 2
    *(uint8_t*)((s1) + 8) = v0;                                 // 0x006a0af4: sb $v0, 8($s1)
    *(uint8_t*)((s1) + 9) = 0;                                  // 0x006a0af8: sb $zero, 9($s1)
    *(uint8_t*)((s1) + 0xa) = 0;                                // 0x006a0afc: sb $zero, 0xa($s1)
    *(uint8_t*)((s1) + 0xb) = 0;                                // 0x006a0b00: sb $zero, 0xb($s1)
    *(uint8_t*)((s1) + 0xfd4) = 0;                              // 0x006a0b04: sb $zero, 0xfd4($s1)
    v0 = 1;                                                     // 0x006a0b08: addiu $v0, $zero, 1
label_0x6a0b0c:
    v1 = 9;                                                     // 0x006a0b0c: addiu $v1, $zero, 9
    *(uint8_t*)((s1) + 1) = v0;                                 // 0x006a0b10: sb $v0, 1($s1)
    a0 = s1;                                                    // 0x006a0b14: move $a0, $s1
    v0 = 8;                                                     // 0x006a0b18: addiu $v0, $zero, 8
    *(uint8_t*)((s1) + 0xfd3) = v1;                             // 0x006a0b1c: sb $v1, 0xfd3($s1)
    func_00600040();  // 600040                                 // 0x006a0b20: jal 0x600040
    *(uint8_t*)((s1) + 0xfe9) = v0;                             // 0x006a0b24: sb $v0, 0xfe9($s1)
    s0 = *(int32_t*)((s1) + 0x1040);                            // 0x006a0b28: lw $s0, 0x1040($s1)
    if (s0 == 0) goto label_0x6a0bf8;                           // 0x006a0b2c: beqz $s0, 0x6a0bf8
    a0 = s1;                                                    // 0x006a0b30: move $a0, $s1
    func_00639af0();  // 639af0                                 // 0x006a0b34: jal 0x639af0
    a1 = s0 + 0x38;                                             // 0x006a0b38: addiu $a1, $s0, 0x38
    v1 = 0x4396 << 16;                                          // 0x006a0b3c: lui $v1, 0x4396
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x006a0b40: mtc1 $v1, $f1
    /* nop */                                                   // 0x006a0b44: nop 
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x006a0b48: c.le.s $f1, $f0
    if (FPU_cond) goto label_0x6a0bf8;                          // 0x006a0b4c: bc1t 0x6a0bf8
    /* nop */                                                   // 0x006a0b50: nop 
    a1 = *(uint8_t*)((s0) + 0xbb0);                             // 0x006a0b54: lbu $a1, 0xbb0($s0)
    v1 = 0x76 << 16;                                            // 0x006a0b58: lui $v1, 0x76
    v1 = 0x00760675;  // v1 + 0x675                             // 0x006a0b5c: addiu $v1, $v1, 0x675
    a0 = a1 << 1;                                               // 0x006a0b60: sll $a0, $a1, 1
    a0 = a0 + a1;                                               // 0x006a0b64: addu $a0, $a0, $a1
    a0 = a0 << 5;                                               // 0x006a0b68: sll $a0, $a0, 5
    v1 = v1 + a0;                                               // 0x006a0b6c: addu $v1, $v1, $a0
    v1 = *(uint8_t*)(v1);                                       // 0x006a0b70: lbu $v1, 0($v1)
    v1 = v1 & 1;                                                // 0x006a0b74: andi $v1, $v1, 1
    if (v1 != 0) goto label_0x6a0bf8;                           // 0x006a0b78: bnez $v1, 0x6a0bf8
    /* nop */                                                   // 0x006a0b7c: nop 
    FPU_F2 = *(float*)((s0) + 0x38);  // Load float             // 0x006a0b80: lwc1 $f2, 0x38($s0)
    a0 = 1;                                                     // 0x006a0b84: addiu $a0, $zero, 1
    FPU_F1 = *(float*)((s0) + 0x3c);  // Load float             // 0x006a0b88: lwc1 $f1, 0x3c($s0)
    v1 = 0xc;                                                   // 0x006a0b8c: addiu $v1, $zero, 0xc
    FPU_F0 = *(float*)((s0) + 0x40);  // Load float             // 0x006a0b90: lwc1 $f0, 0x40($s0)
    *(float*)((s1) + 0xffc) = FPU_F2;  // Store float           // 0x006a0b94: swc1 $f2, 0xffc($s1)
    *(float*)((s1) + 0x1000) = FPU_F1;  // Store float          // 0x006a0b98: swc1 $f1, 0x1000($s1)
    *(float*)((s1) + 0x1004) = FPU_F0;  // Store float          // 0x006a0b9c: swc1 $f0, 0x1004($s1)
    *(uint8_t*)((s1) + 0x1154) = a0;                            // 0x006a0ba0: sb $a0, 0x1154($s1)
    a0 = *(uint8_t*)((s1) + 0xfd3);                             // 0x006a0ba4: lbu $a0, 0xfd3($s1)
    if (a0 == v1) goto label_0x6a0bc8;                          // 0x006a0ba8: beq $a0, $v1, 0x6a0bc8
    a0 = 1;                                                     // 0x006a0bac: addiu $a0, $zero, 1
    v1 = 2;                                                     // 0x006a0bb0: addiu $v1, $zero, 2
    *(uint8_t*)((s1) + 8) = v1;                                 // 0x006a0bb4: sb $v1, 8($s1)
    *(uint8_t*)((s1) + 9) = 0;                                  // 0x006a0bb8: sb $zero, 9($s1)
    *(uint8_t*)((s1) + 0xa) = 0;                                // 0x006a0bbc: sb $zero, 0xa($s1)
    *(uint8_t*)((s1) + 0xb) = 0;                                // 0x006a0bc0: sb $zero, 0xb($s1)
    *(uint8_t*)((s1) + 0xfd4) = 0;                              // 0x006a0bc4: sb $zero, 0xfd4($s1)
label_0x6a0bc8:
    v1 = 0xc;                                                   // 0x006a0bc8: addiu $v1, $zero, 0xc
    *(uint8_t*)((s1) + 1) = a0;                                 // 0x006a0bcc: sb $a0, 1($s1)
    *(uint8_t*)((s1) + 0xfd3) = v1;                             // 0x006a0bd0: sb $v1, 0xfd3($s1)
    *(uint8_t*)((s1) + 0xfee) = a0;                             // 0x006a0bd4: sb $a0, 0xfee($s1)
    goto label_0x6a0bf8;                                        // 0x006a0bd8: b 0x6a0bf8
    *(uint8_t*)((s1) + 0xfe8) = a0;                             // 0x006a0bdc: sb $a0, 0xfe8($s1)
label_0x6a0be0:
    v1 = *(int8_t*)((s1) + 0xfe8);                              // 0x006a0be0: lb $v1, 0xfe8($s1)
    if (v1 != 0) goto label_0x6a0bf8;                           // 0x006a0be4: bnez $v1, 0x6a0bf8
    /* nop */                                                   // 0x006a0be8: nop 
    func_00663d10();  // 663d10                                 // 0x006a0bec: jal 0x663d10
    /* nop */                                                   // 0x006a0bf0: nop 
    *(uint8_t*)((s1) + 0xfee) = 0;                              // 0x006a0bf4: sb $zero, 0xfee($s1)
label_0x6a0bf8:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006a0bf8: ld $ra, 0x20($sp)
label_0x6a0bfc:
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x006a0bfc: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006a0c00: lq $s0, 0($sp)
    return;                                                     // 0x006a0c04: jr $ra
    sp = sp + 0x30;                                             // 0x006a0c08: addiu $sp, $sp, 0x30
}