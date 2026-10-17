void func_006f0a80() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006f0a80: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006f0a84: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006f0a88: sq $s0, 0($sp)
    s0 = a0;                                                    // 0x006f0a8c: move $s0, $a0
    a0 = *(int16_t*)((a0) + 0x90);                              // 0x006f0a90: lh $a0, 0x90($a0)
    a1 = *(int16_t*)((s0) + 0x92);                              // 0x006f0a94: lh $a1, 0x92($s0)
    a2 = *(int16_t*)((s0) + 0x94);                              // 0x006f0a98: lh $a2, 0x94($s0)
    func_00343310();  // 343310                                 // 0x006f0a9c: jal 0x343310
    a3 = s0 + 0x50;                                             // 0x006f0aa0: addiu $a3, $s0, 0x50
    v1 = 1;                                                     // 0x006f0aa4: addiu $v1, $zero, 1
    v0 = 0x3f80 << 16;                                          // 0x006f0aa8: lui $v0, 0x3f80
    *(uint8_t*)((s0) + 1) = v1;                                 // 0x006f0aac: sb $v1, 1($s0)
    a0 = -1;                                                    // 0x006f0ab0: addiu $a0, $zero, -1
    *(uint32_t*)((s0) + 0xf0) = v0;                             // 0x006f0ab4: sw $v0, 0xf0($s0)
    v1 = 0xff;                                                  // 0x006f0ab8: addiu $v1, $zero, 0xff
    *(uint8_t*)((s0) + 0xc9c) = 0;                              // 0x006f0abc: sb $zero, 0xc9c($s0)
    v0 = 0x20 << 16;                                            // 0x006f0ac0: lui $v0, 0x20
    *(uint16_t*)((s0) + 0x520) = a0;                            // 0x006f0ac4: sh $a0, 0x520($s0)
    v0 = 0x0020ffff;  // v0 | 0xffff                            // 0x006f0ac8: ori $v0, $v0, 0xffff
    *(uint16_t*)((s0) + 0xc4c) = 0;                             // 0x006f0acc: sh $zero, 0xc4c($s0)
    a0 = s0 + 0xbfc;                                            // 0x006f0ad0: addiu $a0, $s0, 0xbfc
    a3 = *(int32_t*)((s0) + 0xcb0);                             // 0x006f0ad4: lw $a3, 0xcb0($s0)
    a1 = 0;                                                     // 0x006f0ad8: move $a1, $zero
    a2 = 4;                                                     // 0x006f0adc: addiu $a2, $zero, 4
    a3 = a3 | 0x201;                                            // 0x006f0ae0: ori $a3, $a3, 0x201
    *(uint32_t*)((s0) + 0xcb0) = a3;                            // 0x006f0ae4: sw $a3, 0xcb0($s0)
    *(uint8_t*)((s0) + 0xcb6) = v1;                             // 0x006f0ae8: sb $v1, 0xcb6($s0)
    *(uint8_t*)((s0) + 0xcb7) = v1;                             // 0x006f0aec: sb $v1, 0xcb7($s0)
    *(uint32_t*)((s0) + 0x190) = v0;                            // 0x006f0af0: sw $v0, 0x190($s0)
    *(uint32_t*)((s0) + 0x194) = 0;                             // 0x006f0af4: sw $zero, 0x194($s0)
    *(uint32_t*)((s0) + 0x1a8) = 0;                             // 0x006f0af8: sw $zero, 0x1a8($s0)
    v0 = g_0024a3f0;  // Global at 0x0024a3f0 (gp-0x6d00)       // 0x006f0afc: lw $v0, -0x6d00($gp)
    *(uint32_t*)((s0) + 0x1d8) = v0;                            // 0x006f0b00: sw $v0, 0x1d8($s0)
    *(uint8_t*)((s0) + 0x54d) = 0;                              // 0x006f0b04: sb $zero, 0x54d($s0)
    func_00107c70();  // 107c70                                 // 0x006f0b08: jal 0x107c70
    *(uint8_t*)((s0) + 0x54e) = 0;                              // 0x006f0b0c: sb $zero, 0x54e($s0)
    a0 = s0 + 0xc;                                              // 0x006f0b10: addiu $a0, $s0, 0xc
    a1 = 0;                                                     // 0x006f0b14: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x006f0b18: jal 0x107c70
    a2 = 8;                                                     // 0x006f0b1c: addiu $a2, $zero, 8
    a0 = *(uint8_t*)((s0) + 0xbb0);                             // 0x006f0b20: lbu $a0, 0xbb0($s0)
    v0 = 0x76 << 16;                                            // 0x006f0b24: lui $v0, 0x76
    v0 = 0x00760675;  // v0 + 0x675                             // 0x006f0b28: addiu $v0, $v0, 0x675
    v1 = a0 << 1;                                               // 0x006f0b2c: sll $v1, $a0, 1
    v1 = v1 + a0;                                               // 0x006f0b30: addu $v1, $v1, $a0
    v1 = v1 << 5;                                               // 0x006f0b34: sll $v1, $v1, 5
    v0 = v0 + v1;                                               // 0x006f0b38: addu $v0, $v0, $v1
    v0 = *(uint8_t*)(v0);                                       // 0x006f0b3c: lbu $v0, 0($v0)
    v0 = v0 & 3;                                                // 0x006f0b40: andi $v0, $v0, 3
    if (v0 == 0) goto label_0x6f0b7c;                           // 0x006f0b44: beqz $v0, 0x6f0b7c
    v1 = 1;                                                     // 0x006f0b48: addiu $v1, $zero, 1
    a0 = s0;                                                    // 0x006f0b4c: move $a0, $s0
    func_006f1f50();  // 6f1f50                                 // 0x006f0b50: jal 0x6f1f50
    a1 = 2;                                                     // 0x006f0b54: addiu $a1, $zero, 2
    v1 = 4;                                                     // 0x006f0b58: addiu $v1, $zero, 4
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x006f0b5c: sb $v1, 8($s0)
    v1 = *(uint8_t*)((s0) + 0xbb6);                             // 0x006f0b60: lbu $v1, 0xbb6($s0)
    *(uint8_t*)((s0) + 9) = v1;                                 // 0x006f0b64: sb $v1, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x006f0b68: sb $zero, 0xa($s0)
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x006f0b6c: sb $zero, 0xb($s0)
    *(uint16_t*)((s0) + 0x540) = 0;                             // 0x006f0b70: sh $zero, 0x540($s0)
    goto label_0x6f0c24;                                        // 0x006f0b74: b 0x6f0c24
    *(uint8_t*)((s0) + 1) = 0;                                  // 0x006f0b78: sb $zero, 1($s0)
label_0x6f0b7c:
    at = 0x31 << 16;                                            // 0x006f0b7c: lui $at, 0x31
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x006f0b80: sb $v1, 8($s0)
    v0 = 0x28;                                                  // 0x006f0b84: addiu $v0, $zero, 0x28
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x006f0b88: sb $zero, 0xa($s0)
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x006f0b8c: sb $zero, 0xb($s0)
    v1 = g_003137ba;  // Global at 0x003137ba                   // 0x006f0b90: lhu $v1, 0x37ba($at)
    if (v1 != v0) goto label_0x6f0c04;                          // 0x006f0b94: bne $v1, $v0, 0x6f0c04
    v0 = 2;                                                     // 0x006f0b98: addiu $v0, $zero, 2
    at = 0x31 << 16;                                            // 0x006f0b9c: lui $at, 0x31
    v0 = 0x10;                                                  // 0x006f0ba0: addiu $v0, $zero, 0x10
    v1 = g_003137bc;  // Global at 0x003137bc                   // 0x006f0ba4: lhu $v1, 0x37bc($at)
    if (v1 != v0) goto label_0x6f0c00;                          // 0x006f0ba8: bne $v1, $v0, 0x6f0c00
    at = 0x49 << 16;                                            // 0x006f0bac: lui $at, 0x49
    v0 = 0x20 << 16;                                            // 0x006f0bb0: lui $v0, 0x20
    v1 = g_0048fff8;  // Global at 0x0048fff8                   // 0x006f0bb4: lw $v1, -8($at)
    v0 = v1 & v0;                                               // 0x006f0bb8: and $v0, $v1, $v0
    if (v0 == 0) goto label_0x6f0bd0;                           // 0x006f0bbc: beqz $v0, 0x6f0bd0
    v0 = 0x428c << 16;                                          // 0x006f0bc0: lui $v0, 0x428c
    v0 = 2;                                                     // 0x006f0bc4: addiu $v0, $zero, 2
    goto label_0x6f0c08;                                        // 0x006f0bc8: b 0x6f0c08
    *(uint8_t*)((s0) + 9) = v0;                                 // 0x006f0bcc: sb $v0, 9($s0)
label_0x6f0bd0:
    a0 = 0x75 << 16;                                            // 0x006f0bd0: lui $a0, 0x75
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006f0bd4: mtc1 $v0, $f12
    a0 = 0x0074e948;  // a0 + -0x16b8                           // 0x006f0bd8: addiu $a0, $a0, -0x16b8
    func_00615c30();  // 615c30                                 // 0x006f0bdc: jal 0x615c30
    a1 = s0 + 0x38;                                             // 0x006f0be0: addiu $a1, $s0, 0x38
    if (v0 == 0) goto label_0x6f0bf4;                           // 0x006f0be4: beqz $v0, 0x6f0bf4
    /* nop */                                                   // 0x006f0be8: nop 
    goto label_0x6f0c08;                                        // 0x006f0bec: b 0x6f0c08
    *(uint8_t*)((s0) + 9) = 0;                                  // 0x006f0bf0: sb $zero, 9($s0)
label_0x6f0bf4:
    v0 = 1;                                                     // 0x006f0bf4: addiu $v0, $zero, 1
    goto label_0x6f0c08;                                        // 0x006f0bf8: b 0x6f0c08
    *(uint8_t*)((s0) + 9) = v0;                                 // 0x006f0bfc: sb $v0, 9($s0)
label_0x6f0c00:
    v0 = 2;                                                     // 0x006f0c00: addiu $v0, $zero, 2
label_0x6f0c04:
    *(uint8_t*)((s0) + 9) = v0;                                 // 0x006f0c04: sb $v0, 9($s0)
label_0x6f0c08:
    a0 = s0;                                                    // 0x006f0c08: move $a0, $s0
    func_006f1f50();  // 6f1f50                                 // 0x006f0c0c: jal 0x6f1f50
    a1 = 0;                                                     // 0x006f0c10: move $a1, $zero
    func_0055efb0();  // 55efb0                                 // 0x006f0c14: jal 0x55efb0
    a0 = s0;                                                    // 0x006f0c18: move $a0, $s0
    func_006f1d20();  // 6f1d20                                 // 0x006f0c1c: jal 0x6f1d20
    a0 = s0;                                                    // 0x006f0c20: move $a0, $s0
label_0x6f0c24:
    *(uint16_t*)((s0) + 0x10) = 0;                              // 0x006f0c24: sh $zero, 0x10($s0)
    v1 = 1;                                                     // 0x006f0c28: addiu $v1, $zero, 1
    a0 = *(uint8_t*)((s0) + 0x115);                             // 0x006f0c2c: lbu $a0, 0x115($s0)
    a0 = a0 | 1;                                                // 0x006f0c30: ori $a0, $a0, 1
    *(uint8_t*)((s0) + 0x115) = a0;                             // 0x006f0c34: sb $a0, 0x115($s0)
    *(uint8_t*)((s0) + 0xc54) = v1;                             // 0x006f0c38: sb $v1, 0xc54($s0)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006f0c3c: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006f0c40: lq $s0, 0($sp)
    return;                                                     // 0x006f0c44: jr $ra
    sp = sp + 0x20;                                             // 0x006f0c48: addiu $sp, $sp, 0x20
}