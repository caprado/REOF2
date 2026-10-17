void func_00644b80() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00644b80: addiu $sp, $sp, -0x20
    v0 = 0xff;                                                  // 0x00644b84: addiu $v0, $zero, 0xff
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00644b88: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00644b8c: sq $s0, 0($sp)
    v1 = *(uint16_t*)((a0) + 0x546);                            // 0x00644b90: lhu $v1, 0x546($a0)
    s0 = a0;                                                    // 0x00644b94: move $s0, $a0
    v1 = v1 | 0xd;                                              // 0x00644b98: ori $v1, $v1, 0xd
    *(uint16_t*)((a0) + 0x546) = v1;                            // 0x00644b9c: sh $v1, 0x546($a0)
    func_0063b190();  // 63b190                                 // 0x00644ba0: jal 0x63b190
    *(uint8_t*)((a0) + 0x32) = v0;                              // 0x00644ba4: sb $v0, 0x32($a0)
    if (v0 == 0) goto label_0x644bb4;                           // 0x00644ba8: beqz $v0, 0x644bb4
    /* nop */                                                   // 0x00644bac: nop 
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x00644bb0: sb $zero, 0xa($s0)
label_0x644bb4:
    a0 = *(uint8_t*)((s0) + 0xa);                               // 0x00644bb4: lbu $a0, 0xa($s0)
    v1 = 0xff;                                                  // 0x00644bb8: addiu $v1, $zero, 0xff
    if (a0 == v1) goto label_0x644cdc;                          // 0x00644bbc: beq $a0, $v1, 0x644cdc
    /* nop */                                                   // 0x00644bc0: nop 
    v1 = 2;                                                     // 0x00644bc4: addiu $v1, $zero, 2
    if (a0 == v1) goto label_0x644cb4;                          // 0x00644bc8: beq $a0, $v1, 0x644cb4
    /* nop */                                                   // 0x00644bcc: nop 
    a1 = 1;                                                     // 0x00644bd0: addiu $a1, $zero, 1
    if (a0 == a1) goto label_0x644c1c;                          // 0x00644bd4: beq $a0, $a1, 0x644c1c
    /* nop */                                                   // 0x00644bd8: nop 
    if (a0 == 0) goto label_0x644bec;                           // 0x00644bdc: beqz $a0, 0x644bec
    /* nop */                                                   // 0x00644be0: nop 
    goto label_0x644d44;                                        // 0x00644be4: b 0x644d44
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00644be8: ld $ra, 0x10($sp)
label_0x644bec:
    v0 = a0 + 1;                                                // 0x00644bec: addiu $v0, $a0, 1
    v1 = 0x3f80 << 16;                                          // 0x00644bf0: lui $v1, 0x3f80
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x00644bf4: sb $v0, 0xa($s0)
    a0 = s0;                                                    // 0x00644bf8: move $a0, $s0
    v0 = 0xf;                                                   // 0x00644bfc: addiu $v0, $zero, 0xf
    *(uint32_t*)((s0) + 0xbc0) = v1;                            // 0x00644c00: sw $v1, 0xbc0($s0)
    *(uint8_t*)((s0) + 0x54b) = v0;                             // 0x00644c04: sb $v0, 0x54b($s0)
    func_0063b140();  // 63b140                                 // 0x00644c08: jal 0x63b140
    *(uint8_t*)((s0) + 0xd14) = a1;                             // 0x00644c0c: sb $a1, 0xd14($s0)
    v0 = 0x3f80 << 16;                                          // 0x00644c10: lui $v0, 0x3f80
    *(uint32_t*)((s0) + 0xbc0) = v0;                            // 0x00644c14: sw $v0, 0xbc0($s0)
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x00644c18: sb $zero, 0xb($s0)
label_0x644c1c:
    v1 = *(uint8_t*)((s0) + 0xa);                               // 0x00644c1c: lbu $v1, 0xa($s0)
    v0 = 0x3f80 << 16;                                          // 0x00644c20: lui $v0, 0x3f80
    a0 = s0;                                                    // 0x00644c24: move $a0, $s0
    v1 = v1 + 1;                                                // 0x00644c28: addiu $v1, $v1, 1
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x00644c2c: sb $v1, 0xa($s0)
    func_0055eff0();  // 55eff0                                 // 0x00644c30: jal 0x55eff0
    *(uint32_t*)((s0) + 0xbc0) = v0;                            // 0x00644c34: sw $v0, 0xbc0($s0)
    v1 = *(uint8_t*)((s0) + 0xb);                               // 0x00644c38: lbu $v1, 0xb($s0)
    v0 = 2;                                                     // 0x00644c3c: addiu $v0, $zero, 2
    if (v1 == v0) goto label_0x644c98;                          // 0x00644c40: beq $v1, $v0, 0x644c98
    v0 = 0x4040 << 16;                                          // 0x00644c44: lui $v0, 0x4040
    v0 = 1;                                                     // 0x00644c48: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x644c78;                          // 0x00644c4c: beq $v1, $v0, 0x644c78
    v0 = 0x4040 << 16;                                          // 0x00644c50: lui $v0, 0x4040
    v0 = 0x4040 << 16;                                          // 0x00644c54: lui $v0, 0x4040
    a0 = s0;                                                    // 0x00644c58: move $a0, $s0
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x00644c5c: mtc1 $v0, $f13
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00644c60: mtc1 $zero, $f12
    func_005a4bf0();  // 5a4bf0                                 // 0x00644c64: jal 0x5a4bf0
    a1 = 0x203c;                                                // 0x00644c68: addiu $a1, $zero, 0x203c
    goto label_0x644d40;                                        // 0x00644c6c: b 0x644d40
    /* nop */                                                   // 0x00644c70: nop 
    v0 = 0x4040 << 16;                                          // 0x00644c74: lui $v0, 0x4040
label_0x644c78:
    a0 = s0;                                                    // 0x00644c78: move $a0, $s0
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x00644c7c: mtc1 $v0, $f13
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00644c80: mtc1 $zero, $f12
    func_005a4bf0();  // 5a4bf0                                 // 0x00644c84: jal 0x5a4bf0
    a1 = 0x203f;                                                // 0x00644c88: addiu $a1, $zero, 0x203f
    goto label_0x644d40;                                        // 0x00644c8c: b 0x644d40
    /* nop */                                                   // 0x00644c90: nop 
    v0 = 0x4040 << 16;                                          // 0x00644c94: lui $v0, 0x4040
label_0x644c98:
    a0 = s0;                                                    // 0x00644c98: move $a0, $s0
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x00644c9c: mtc1 $v0, $f13
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00644ca0: mtc1 $zero, $f12
    func_005a4bf0();  // 5a4bf0                                 // 0x00644ca4: jal 0x5a4bf0
    a1 = 0x2042;                                                // 0x00644ca8: addiu $a1, $zero, 0x2042
    goto label_0x644d40;                                        // 0x00644cac: b 0x644d40
    /* nop */                                                   // 0x00644cb0: nop 
label_0x644cb4:
    FPU_F12 = *(float*)((s0) + 0xbc0);  // Load float           // 0x00644cb4: lwc1 $f12, 0xbc0($s0)
    func_0055eb00();  // 55eb00                                 // 0x00644cb8: jal 0x55eb00
    a0 = s0;                                                    // 0x00644cbc: move $a0, $s0
    v1 = (int64_t)v0 << 0x38;                                   // 0x00644cc0: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x00644cc4: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x644d40;                           // 0x00644cc8: blez $v1, 0x644d40
    /* nop */                                                   // 0x00644ccc: nop 
    v1 = 0xff;                                                  // 0x00644cd0: addiu $v1, $zero, 0xff
    goto label_0x644d40;                                        // 0x00644cd4: b 0x644d40
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x00644cd8: sb $v1, 0xa($s0)
label_0x644cdc:
    *(uint32_t*)((s0) + 0x4e4) = 0;                             // 0x00644cdc: sw $zero, 0x4e4($s0)
    a0 = s0;                                                    // 0x00644ce0: move $a0, $s0
    *(uint32_t*)((s0) + 0x4e8) = 0;                             // 0x00644ce4: sw $zero, 0x4e8($s0)
    func_0055eff0();  // 55eff0                                 // 0x00644ce8: jal 0x55eff0
    *(uint32_t*)((s0) + 0x4ec) = 0;                             // 0x00644cec: sw $zero, 0x4ec($s0)
    *(uint8_t*)((s0) + 0x54b) = 0;                              // 0x00644cf0: sb $zero, 0x54b($s0)
    v1 = -2;                                                    // 0x00644cf4: addiu $v1, $zero, -2
    a1 = *(int16_t*)((s0) + 0x544);                             // 0x00644cf8: lh $a1, 0x544($s0)
    v0 = 1;                                                     // 0x00644cfc: addiu $v0, $zero, 1
    a0 = s0;                                                    // 0x00644d00: move $a0, $s0
    v1 = a1 & v1;                                               // 0x00644d04: and $v1, $a1, $v1
    *(uint16_t*)((s0) + 0x544) = v1;                            // 0x00644d08: sh $v1, 0x544($s0)
    *(uint8_t*)((s0) + 8) = v0;                                 // 0x00644d0c: sb $v0, 8($s0)
    *(uint8_t*)((s0) + 9) = 0;                                  // 0x00644d10: sb $zero, 9($s0)
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x00644d14: sb $v0, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x00644d18: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x00644d1c: sb $zero, 0xb($s0)
    v0 = 0x4120 << 16;                                          // 0x00644d20: lui $v0, 0x4120
    a0 = s0;                                                    // 0x00644d24: move $a0, $s0
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00644d28: mtc1 $zero, $f12
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x00644d2c: mtc1 $v0, $f13
    func_005a4bf0();  // 5a4bf0                                 // 0x00644d30: jal 0x5a4bf0
    a1 = 0x2050;                                                // 0x00644d34: addiu $a1, $zero, 0x2050
    func_0055efb0();  // 55efb0                                 // 0x00644d38: jal 0x55efb0
    a0 = s0;                                                    // 0x00644d3c: move $a0, $s0
label_0x644d40:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00644d40: ld $ra, 0x10($sp)
label_0x644d44:
    s0 = *(vec128_t*)(sp);                                      // 0x00644d44: lq $s0, 0($sp)
    return;                                                     // 0x00644d48: jr $ra
    sp = sp + 0x20;                                             // 0x00644d4c: addiu $sp, $sp, 0x20
}