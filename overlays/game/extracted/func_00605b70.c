void func_00605b70() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00605b70: addiu $sp, $sp, -0x20
    v0 = 0xff;                                                  // 0x00605b74: addiu $v0, $zero, 0xff
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00605b78: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00605b7c: sq $s0, 0($sp)
    v1 = *(uint16_t*)((a0) + 0x546);                            // 0x00605b80: lhu $v1, 0x546($a0)
    s0 = a0;                                                    // 0x00605b84: move $s0, $a0
    v1 = v1 | 0x1f;                                             // 0x00605b88: ori $v1, $v1, 0x1f
    *(uint16_t*)((a0) + 0x546) = v1;                            // 0x00605b8c: sh $v1, 0x546($a0)
    v1 = *(int32_t*)((a0) + 0xbbc);                             // 0x00605b90: lw $v1, 0xbbc($a0)
    v1 = v1 | 0x40;                                             // 0x00605b94: ori $v1, $v1, 0x40
    *(uint32_t*)((a0) + 0xbbc) = v1;                            // 0x00605b98: sw $v1, 0xbbc($a0)
    func_0063b190();  // 63b190                                 // 0x00605b9c: jal 0x63b190
    *(uint8_t*)((a0) + 0x32) = v0;                              // 0x00605ba0: sb $v0, 0x32($a0)
    if (v0 == 0) goto label_0x605bb0;                           // 0x00605ba4: beqz $v0, 0x605bb0
    /* nop */                                                   // 0x00605ba8: nop 
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x00605bac: sb $zero, 0xa($s0)
label_0x605bb0:
    a0 = *(uint8_t*)((s0) + 0xa);                               // 0x00605bb0: lbu $a0, 0xa($s0)
    v1 = 3;                                                     // 0x00605bb4: addiu $v1, $zero, 3
    if (a0 == v1) goto label_0x605c94;                          // 0x00605bb8: beq $a0, $v1, 0x605c94
    v1 = 2;                                                     // 0x00605bbc: addiu $v1, $zero, 2
    if (a0 == v1) goto label_0x605c60;                          // 0x00605bc0: beq $a0, $v1, 0x605c60
    /* nop */                                                   // 0x00605bc4: nop 
    v1 = 1;                                                     // 0x00605bc8: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x605c10;                          // 0x00605bcc: beq $a0, $v1, 0x605c10
    /* nop */                                                   // 0x00605bd0: nop 
    if (a0 == 0) goto label_0x605be4;                           // 0x00605bd4: beqz $a0, 0x605be4
    /* nop */                                                   // 0x00605bd8: nop 
    goto label_0x605ce8;                                        // 0x00605bdc: b 0x605ce8
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00605be0: ld $ra, 0x10($sp)
label_0x605be4:
    v0 = 0x2b;                                                  // 0x00605be4: addiu $v0, $zero, 0x2b
    a0 = s0;                                                    // 0x00605be8: move $a0, $s0
    *(uint8_t*)((s0) + 0x54b) = v0;                             // 0x00605bec: sb $v0, 0x54b($s0)
    func_0063b140();  // 63b140                                 // 0x00605bf0: jal 0x63b140
    *(uint8_t*)((s0) + 0xd14) = v1;                             // 0x00605bf4: sb $v1, 0xd14($s0)
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x00605bf8: lbu $v0, 0xa($s0)
    v0 = v0 + 1;                                                // 0x00605bfc: addiu $v0, $v0, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x00605c00: sb $v0, 0xa($s0)
    *(uint32_t*)((s0) + 0x4e4) = 0;                             // 0x00605c04: sw $zero, 0x4e4($s0)
    *(uint32_t*)((s0) + 0x4e8) = 0;                             // 0x00605c08: sw $zero, 0x4e8($s0)
    *(uint32_t*)((s0) + 0x4ec) = 0;                             // 0x00605c0c: sw $zero, 0x4ec($s0)
label_0x605c10:
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x00605c10: lbu $v0, 0xa($s0)
    a0 = s0;                                                    // 0x00605c14: move $a0, $s0
    v0 = v0 + 1;                                                // 0x00605c18: addiu $v0, $v0, 1
    func_0055eff0();  // 55eff0                                 // 0x00605c1c: jal 0x55eff0
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x00605c20: sb $v0, 0xa($s0)
    v0 = 0x41a0 << 16;                                          // 0x00605c24: lui $v0, 0x41a0
    a1 = 0x72 << 16;                                            // 0x00605c28: lui $a1, 0x72
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00605c2c: mtc1 $zero, $f12
    a0 = s0;                                                    // 0x00605c30: move $a0, $s0
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x00605c34: mtc1 $v0, $f13
    func_005a4ff0();  // 5a4ff0                                 // 0x00605c38: jal 0x5a4ff0
    a1 = 0x0071dc68;  // a1 + -0x2398                           // 0x00605c3c: addiu $a1, $a1, -0x2398
    func_0055efb0();  // 55efb0                                 // 0x00605c40: jal 0x55efb0
    a0 = s0;                                                    // 0x00605c44: move $a0, $s0
    a1 = *(uint8_t*)((s0) + 0xabb);                             // 0x00605c48: lbu $a1, 0xabb($s0)
    a0 = s0;                                                    // 0x00605c4c: move $a0, $s0
    func_00543270();  // 543270                                 // 0x00605c50: jal 0x543270
    a2 = 3;                                                     // 0x00605c54: addiu $a2, $zero, 3
    goto label_0x605ce4;                                        // 0x00605c58: b 0x605ce4
    /* nop */                                                   // 0x00605c5c: nop 
label_0x605c60:
    v0 = 0x3f80 << 16;                                          // 0x00605c60: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x00605c64: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x00605c68: jal 0x55eb00
    a0 = s0;                                                    // 0x00605c6c: move $a0, $s0
    a0 = (int64_t)v0 << 0x38;                                   // 0x00605c70: dsll32 $a0, $v0, 0x18
    v1 = 1;                                                     // 0x00605c74: addiu $v1, $zero, 1
    a0 = (int64_t)a0 >> 0x38;                                   // 0x00605c78: dsra32 $a0, $a0, 0x18
    if (a0 != v1) goto label_0x605ce4;                          // 0x00605c7c: bne $a0, $v1, 0x605ce4
    /* nop */                                                   // 0x00605c80: nop 
    v1 = *(uint8_t*)((s0) + 0xa);                               // 0x00605c84: lbu $v1, 0xa($s0)
    v1 = v1 + 1;                                                // 0x00605c88: addiu $v1, $v1, 1
    goto label_0x605ce4;                                        // 0x00605c8c: b 0x605ce4
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x00605c90: sb $v1, 0xa($s0)
label_0x605c94:
    *(uint8_t*)((s0) + 0x54b) = 0;                              // 0x00605c94: sb $zero, 0x54b($s0)
    v1 = -2;                                                    // 0x00605c98: addiu $v1, $zero, -2
    a1 = *(int16_t*)((s0) + 0x544);                             // 0x00605c9c: lh $a1, 0x544($s0)
    v0 = 1;                                                     // 0x00605ca0: addiu $v0, $zero, 1
    a0 = s0;                                                    // 0x00605ca4: move $a0, $s0
    v1 = a1 & v1;                                               // 0x00605ca8: and $v1, $a1, $v1
    *(uint16_t*)((s0) + 0x544) = v1;                            // 0x00605cac: sh $v1, 0x544($s0)
    *(uint8_t*)((s0) + 8) = v0;                                 // 0x00605cb0: sb $v0, 8($s0)
    *(uint8_t*)((s0) + 9) = 0;                                  // 0x00605cb4: sb $zero, 9($s0)
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x00605cb8: sb $v0, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x00605cbc: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x00605cc0: sb $zero, 0xb($s0)
    v0 = 0x4120 << 16;                                          // 0x00605cc4: lui $v0, 0x4120
    a0 = s0;                                                    // 0x00605cc8: move $a0, $s0
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00605ccc: mtc1 $zero, $f12
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x00605cd0: mtc1 $v0, $f13
    func_005a4bf0();  // 5a4bf0                                 // 0x00605cd4: jal 0x5a4bf0
    a1 = 0x2050;                                                // 0x00605cd8: addiu $a1, $zero, 0x2050
    func_0055efb0();  // 55efb0                                 // 0x00605cdc: jal 0x55efb0
    a0 = s0;                                                    // 0x00605ce0: move $a0, $s0
label_0x605ce4:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00605ce4: ld $ra, 0x10($sp)
label_0x605ce8:
    s0 = *(vec128_t*)(sp);                                      // 0x00605ce8: lq $s0, 0($sp)
    return;                                                     // 0x00605cec: jr $ra
    sp = sp + 0x20;                                             // 0x00605cf0: addiu $sp, $sp, 0x20
}