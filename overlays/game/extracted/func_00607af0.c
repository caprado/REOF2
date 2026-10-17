void func_00607af0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x00607af0: addiu $sp, $sp, -0x30
    v0 = 0x18;                                                  // 0x00607af4: addiu $v0, $zero, 0x18
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x00607af8: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00607afc: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00607b00: sq $s0, 0($sp)
    v1 = *(uint8_t*)((a0) + 0xab9);                             // 0x00607b04: lbu $v1, 0xab9($a0)
    if (v1 != v0) goto label_0x607b18;                          // 0x00607b08: bne $v1, $v0, 0x607b18
    s1 = a0;                                                    // 0x00607b0c: move $s1, $a0
    goto label_0x607b1c;                                        // 0x00607b10: b 0x607b1c
    v0 = 0;                                                     // 0x00607b14: move $v0, $zero
label_0x607b18:
    v0 = 5;                                                     // 0x00607b18: addiu $v0, $zero, 5
label_0x607b1c:
    s0 = v0 & 0xff;                                             // 0x00607b1c: andi $s0, $v0, 0xff
    a0 = s1;                                                    // 0x00607b20: move $a0, $s1
    v0 = *(uint16_t*)((s1) + 0x546);                            // 0x00607b24: lhu $v0, 0x546($s1)
    v0 = v0 | 0x1c;                                             // 0x00607b28: ori $v0, $v0, 0x1c
    func_0063b190();  // 63b190                                 // 0x00607b2c: jal 0x63b190
    *(uint16_t*)((s1) + 0x546) = v0;                            // 0x00607b30: sh $v0, 0x546($s1)
    if (v0 == 0) goto label_0x607b40;                           // 0x00607b34: beqz $v0, 0x607b40
    /* nop */                                                   // 0x00607b38: nop 
    *(uint8_t*)((s1) + 0xa) = 0;                                // 0x00607b3c: sb $zero, 0xa($s1)
label_0x607b40:
    a0 = *(uint8_t*)((s1) + 0xa);                               // 0x00607b40: lbu $a0, 0xa($s1)
    v1 = 3;                                                     // 0x00607b44: addiu $v1, $zero, 3
    if (a0 == v1) goto label_0x607c24;                          // 0x00607b48: beq $a0, $v1, 0x607c24
    v1 = 2;                                                     // 0x00607b4c: addiu $v1, $zero, 2
    if (a0 == v1) goto label_0x607bf0;                          // 0x00607b50: beq $a0, $v1, 0x607bf0
    /* nop */                                                   // 0x00607b54: nop 
    v1 = 1;                                                     // 0x00607b58: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x607ba0;                          // 0x00607b5c: beq $a0, $v1, 0x607ba0
    /* nop */                                                   // 0x00607b60: nop 
    if (a0 == 0) goto label_0x607b74;                           // 0x00607b64: beqz $a0, 0x607b74
    /* nop */                                                   // 0x00607b68: nop 
    goto label_0x607c78;                                        // 0x00607b6c: b 0x607c78
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00607b70: ld $ra, 0x20($sp)
label_0x607b74:
    v0 = 0x32;                                                  // 0x00607b74: addiu $v0, $zero, 0x32
    a0 = s1;                                                    // 0x00607b78: move $a0, $s1
    *(uint8_t*)((s1) + 0x54b) = v0;                             // 0x00607b7c: sb $v0, 0x54b($s1)
    func_0063b140();  // 63b140                                 // 0x00607b80: jal 0x63b140
    *(uint8_t*)((s1) + 0xd14) = v1;                             // 0x00607b84: sb $v1, 0xd14($s1)
    v0 = *(uint8_t*)((s1) + 0xa);                               // 0x00607b88: lbu $v0, 0xa($s1)
    v0 = v0 + 1;                                                // 0x00607b8c: addiu $v0, $v0, 1
    *(uint8_t*)((s1) + 0xa) = v0;                               // 0x00607b90: sb $v0, 0xa($s1)
    *(uint32_t*)((s1) + 0x4e4) = 0;                             // 0x00607b94: sw $zero, 0x4e4($s1)
    *(uint32_t*)((s1) + 0x4e8) = 0;                             // 0x00607b98: sw $zero, 0x4e8($s1)
    *(uint32_t*)((s1) + 0x4ec) = 0;                             // 0x00607b9c: sw $zero, 0x4ec($s1)
label_0x607ba0:
    v0 = *(uint8_t*)((s1) + 0xa);                               // 0x00607ba0: lbu $v0, 0xa($s1)
    a0 = s1;                                                    // 0x00607ba4: move $a0, $s1
    v0 = v0 + 1;                                                // 0x00607ba8: addiu $v0, $v0, 1
    func_0055eff0();  // 55eff0                                 // 0x00607bac: jal 0x55eff0
    *(uint8_t*)((s1) + 0xa) = v0;                               // 0x00607bb0: sb $v0, 0xa($s1)
    v1 = 0x41a0 << 16;                                          // 0x00607bb4: lui $v1, 0x41a0
    v0 = s0 & 0xff;                                             // 0x00607bb8: andi $v0, $s0, 0xff
    FPU_F13 = v1;  // move to FPU (bit copy)                    // 0x00607bbc: mtc1 $v1, $f13
    v0 = v0 + 4;                                                // 0x00607bc0: addiu $v0, $v0, 4
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00607bc4: mtc1 $zero, $f12
    a0 = s1;                                                    // 0x00607bc8: move $a0, $s1
    v1 = v0 << 3;                                               // 0x00607bcc: sll $v1, $v0, 3
    v0 = 0x72 << 16;                                            // 0x00607bd0: lui $v0, 0x72
    v0 = 0x0071dd60;  // v0 + -0x22a0                           // 0x00607bd4: addiu $v0, $v0, -0x22a0
    func_005a4ff0();  // 5a4ff0                                 // 0x00607bd8: jal 0x5a4ff0
    a1 = v0 + v1;                                               // 0x00607bdc: addu $a1, $v0, $v1
    func_0055efb0();  // 55efb0                                 // 0x00607be0: jal 0x55efb0
    a0 = s1;                                                    // 0x00607be4: move $a0, $s1
    goto label_0x607c74;                                        // 0x00607be8: b 0x607c74
    /* nop */                                                   // 0x00607bec: nop 
label_0x607bf0:
    v0 = 0x3f80 << 16;                                          // 0x00607bf0: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x00607bf4: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x00607bf8: jal 0x55eb00
    a0 = s1;                                                    // 0x00607bfc: move $a0, $s1
    a0 = (int64_t)v0 << 0x38;                                   // 0x00607c00: dsll32 $a0, $v0, 0x18
    v1 = 1;                                                     // 0x00607c04: addiu $v1, $zero, 1
    a0 = (int64_t)a0 >> 0x38;                                   // 0x00607c08: dsra32 $a0, $a0, 0x18
    if (a0 != v1) goto label_0x607c74;                          // 0x00607c0c: bne $a0, $v1, 0x607c74
    /* nop */                                                   // 0x00607c10: nop 
    v1 = *(uint8_t*)((s1) + 0xa);                               // 0x00607c14: lbu $v1, 0xa($s1)
    v1 = v1 + 1;                                                // 0x00607c18: addiu $v1, $v1, 1
    goto label_0x607c74;                                        // 0x00607c1c: b 0x607c74
    *(uint8_t*)((s1) + 0xa) = v1;                               // 0x00607c20: sb $v1, 0xa($s1)
label_0x607c24:
    *(uint8_t*)((s1) + 0x54b) = 0;                              // 0x00607c24: sb $zero, 0x54b($s1)
    v1 = -2;                                                    // 0x00607c28: addiu $v1, $zero, -2
    a1 = *(int16_t*)((s1) + 0x544);                             // 0x00607c2c: lh $a1, 0x544($s1)
    v0 = 1;                                                     // 0x00607c30: addiu $v0, $zero, 1
    a0 = s1;                                                    // 0x00607c34: move $a0, $s1
    v1 = a1 & v1;                                               // 0x00607c38: and $v1, $a1, $v1
    *(uint16_t*)((s1) + 0x544) = v1;                            // 0x00607c3c: sh $v1, 0x544($s1)
    *(uint8_t*)((s1) + 8) = v0;                                 // 0x00607c40: sb $v0, 8($s1)
    *(uint8_t*)((s1) + 9) = 0;                                  // 0x00607c44: sb $zero, 9($s1)
    *(uint8_t*)((s1) + 0xa) = v0;                               // 0x00607c48: sb $v0, 0xa($s1)
    func_0063b140();  // 63b140                                 // 0x00607c4c: jal 0x63b140
    *(uint8_t*)((s1) + 0xb) = 0;                                // 0x00607c50: sb $zero, 0xb($s1)
    v0 = 0x4120 << 16;                                          // 0x00607c54: lui $v0, 0x4120
    a0 = s1;                                                    // 0x00607c58: move $a0, $s1
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00607c5c: mtc1 $zero, $f12
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x00607c60: mtc1 $v0, $f13
    func_005a4bf0();  // 5a4bf0                                 // 0x00607c64: jal 0x5a4bf0
    a1 = 0x2050;                                                // 0x00607c68: addiu $a1, $zero, 0x2050
    func_0055efb0();  // 55efb0                                 // 0x00607c6c: jal 0x55efb0
    a0 = s1;                                                    // 0x00607c70: move $a0, $s1
label_0x607c74:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00607c74: ld $ra, 0x20($sp)
label_0x607c78:
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00607c78: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00607c7c: lq $s0, 0($sp)
    return;                                                     // 0x00607c80: jr $ra
    sp = sp + 0x30;                                             // 0x00607c84: addiu $sp, $sp, 0x30
}