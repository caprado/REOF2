void func_00641a80() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00641a80: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00641a84: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00641a88: sq $s0, 0($sp)
    v0 = *(uint16_t*)((a0) + 0x546);                            // 0x00641a8c: lhu $v0, 0x546($a0)
    s0 = a0;                                                    // 0x00641a90: move $s0, $a0
    v0 = v0 | 0xf;                                              // 0x00641a94: ori $v0, $v0, 0xf
    *(uint16_t*)((a0) + 0x546) = v0;                            // 0x00641a98: sh $v0, 0x546($a0)
    func_0063b190();  // 63b190                                 // 0x00641a9c: jal 0x63b190
    *(uint8_t*)((a0) + 0x54f) = 0;                              // 0x00641aa0: sb $zero, 0x54f($a0)
    if (v0 == 0) goto label_0x641ab0;                           // 0x00641aa4: beqz $v0, 0x641ab0
    /* nop */                                                   // 0x00641aa8: nop 
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x00641aac: sb $zero, 0xa($s0)
label_0x641ab0:
    a0 = *(uint8_t*)((s0) + 0xa);                               // 0x00641ab0: lbu $a0, 0xa($s0)
    v1 = 3;                                                     // 0x00641ab4: addiu $v1, $zero, 3
    if (a0 == v1) goto label_0x641b74;                          // 0x00641ab8: beq $a0, $v1, 0x641b74
    v1 = 2;                                                     // 0x00641abc: addiu $v1, $zero, 2
    if (a0 == v1) goto label_0x641b50;                          // 0x00641ac0: beq $a0, $v1, 0x641b50
    a1 = 1;                                                     // 0x00641ac4: addiu $a1, $zero, 1
    if (a0 == a1) goto label_0x641b00;                          // 0x00641ac8: beq $a0, $a1, 0x641b00
    /* nop */                                                   // 0x00641acc: nop 
    if (a0 == 0) goto label_0x641ae0;                           // 0x00641ad0: beqz $a0, 0x641ae0
    v1 = a0 + 1;                                                // 0x00641ad4: addiu $v1, $a0, 1
    goto label_0x641bf8;                                        // 0x00641ad8: b 0x641bf8
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00641adc: ld $ra, 0x10($sp)
label_0x641ae0:
    v0 = 0x1a;                                                  // 0x00641ae0: addiu $v0, $zero, 0x1a
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x00641ae4: sb $v1, 0xa($s0)
    a0 = s0;                                                    // 0x00641ae8: move $a0, $s0
    *(uint8_t*)((s0) + 0x54b) = v0;                             // 0x00641aec: sb $v0, 0x54b($s0)
    func_0063b140();  // 63b140                                 // 0x00641af0: jal 0x63b140
    *(uint8_t*)((s0) + 0xd14) = a1;                             // 0x00641af4: sb $a1, 0xd14($s0)
    v0 = 0x3f80 << 16;                                          // 0x00641af8: lui $v0, 0x3f80
    *(uint32_t*)((s0) + 0xbc0) = v0;                            // 0x00641afc: sw $v0, 0xbc0($s0)
label_0x641b00:
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x00641b00: lbu $v0, 0xa($s0)
    a0 = s0;                                                    // 0x00641b04: move $a0, $s0
    v0 = v0 + 1;                                                // 0x00641b08: addiu $v0, $v0, 1
    func_0055eff0();  // 55eff0                                 // 0x00641b0c: jal 0x55eff0
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x00641b10: sb $v0, 0xa($s0)
    v1 = *(int16_t*)((s0) + 0x520);                             // 0x00641b14: lh $v1, 0x520($s0)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00641b18: mtc1 $zero, $f12
    v0 = 0x205c;                                                // 0x00641b1c: addiu $v0, $zero, 0x205c
    if (v1 != v0) goto label_0x641b30;                          // 0x00641b20: bne $v1, $v0, 0x641b30
    v0 = 0x40c0 << 16;                                          // 0x00641b24: lui $v0, 0x40c0
    goto label_0x641b34;                                        // 0x00641b28: b 0x641b34
    FPU_F13 = FPU_F12;                                          // 0x00641b2c: mov.s $f13, $f12
label_0x641b30:
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x00641b30: mtc1 $v0, $f13
label_0x641b34:
    a0 = s0;                                                    // 0x00641b34: move $a0, $s0
    func_005a4bf0();  // 5a4bf0                                 // 0x00641b38: jal 0x5a4bf0
    a1 = 0x205d;                                                // 0x00641b3c: addiu $a1, $zero, 0x205d
    func_0055efb0();  // 55efb0                                 // 0x00641b40: jal 0x55efb0
    a0 = s0;                                                    // 0x00641b44: move $a0, $s0
    goto label_0x641bf4;                                        // 0x00641b48: b 0x641bf4
    /* nop */                                                   // 0x00641b4c: nop 
label_0x641b50:
    FPU_F12 = *(float*)((s0) + 0xbc0);  // Load float           // 0x00641b50: lwc1 $f12, 0xbc0($s0)
    func_0055eb00();  // 55eb00                                 // 0x00641b54: jal 0x55eb00
    a0 = s0;                                                    // 0x00641b58: move $a0, $s0
    v1 = (int64_t)v0 << 0x38;                                   // 0x00641b5c: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x00641b60: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x641bf4;                           // 0x00641b64: blez $v1, 0x641bf4
    v1 = 3;                                                     // 0x00641b68: addiu $v1, $zero, 3
    goto label_0x641bf4;                                        // 0x00641b6c: b 0x641bf4
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x00641b70: sb $v1, 0xa($s0)
label_0x641b74:
    a0 = 0;                                                     // 0x00641b74: move $a0, $zero
    func_0054ff60();  // 54ff60                                 // 0x00641b78: jal 0x54ff60
    a1 = s0;                                                    // 0x00641b7c: move $a1, $s0
    v1 = v0 & 0xff;                                             // 0x00641b80: andi $v1, $v0, 0xff
    v0 = 1;                                                     // 0x00641b84: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x641bc4;                          // 0x00641b88: beq $v1, $v0, 0x641bc4
    /* nop */                                                   // 0x00641b8c: nop 
    if (v1 == 0) goto label_0x641ba0;                           // 0x00641b90: beqz $v1, 0x641ba0
    /* nop */                                                   // 0x00641b94: nop 
    goto label_0x641bdc;                                        // 0x00641b98: b 0x641bdc
    *(uint8_t*)((s0) + 8) = v0;                                 // 0x00641b9c: sb $v0, 8($s0)
label_0x641ba0:
    *(uint8_t*)((s0) + 8) = v0;                                 // 0x00641ba0: sb $v0, 8($s0)
    a0 = s0;                                                    // 0x00641ba4: move $a0, $s0
    v0 = 0x34;                                                  // 0x00641ba8: addiu $v0, $zero, 0x34
    *(uint8_t*)((s0) + 9) = v0;                                 // 0x00641bac: sb $v0, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x00641bb0: sb $zero, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x00641bb4: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x00641bb8: sb $zero, 0xb($s0)
    goto label_0x641bf4;                                        // 0x00641bbc: b 0x641bf4
    /* nop */                                                   // 0x00641bc0: nop 
label_0x641bc4:
    FPU_F12 = *(float*)((s0) + 0xbc0);  // Load float           // 0x00641bc4: lwc1 $f12, 0xbc0($s0)
    func_0055eb00();  // 55eb00                                 // 0x00641bc8: jal 0x55eb00
    a0 = s0;                                                    // 0x00641bcc: move $a0, $s0
    v1 = 2;                                                     // 0x00641bd0: addiu $v1, $zero, 2
    goto label_0x641bf4;                                        // 0x00641bd4: b 0x641bf4
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x00641bd8: sb $v1, 0xa($s0)
label_0x641bdc:
    a0 = s0;                                                    // 0x00641bdc: move $a0, $s0
    v0 = 0x34;                                                  // 0x00641be0: addiu $v0, $zero, 0x34
    *(uint8_t*)((s0) + 9) = v0;                                 // 0x00641be4: sb $v0, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x00641be8: sb $zero, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x00641bec: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x00641bf0: sb $zero, 0xb($s0)
label_0x641bf4:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00641bf4: ld $ra, 0x10($sp)
label_0x641bf8:
    s0 = *(vec128_t*)(sp);                                      // 0x00641bf8: lq $s0, 0($sp)
    return;                                                     // 0x00641bfc: jr $ra
    sp = sp + 0x20;                                             // 0x00641c00: addiu $sp, $sp, 0x20
}