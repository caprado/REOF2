void func_006069f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006069f0: addiu $sp, $sp, -0x20
    v0 = 0xff;                                                  // 0x006069f4: addiu $v0, $zero, 0xff
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006069f8: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006069fc: sq $s0, 0($sp)
    v1 = *(uint16_t*)((a0) + 0x546);                            // 0x00606a00: lhu $v1, 0x546($a0)
    s0 = a0;                                                    // 0x00606a04: move $s0, $a0
    v1 = v1 | 0x14;                                             // 0x00606a08: ori $v1, $v1, 0x14
    *(uint16_t*)((a0) + 0x546) = v1;                            // 0x00606a0c: sh $v1, 0x546($a0)
    func_0063b190();  // 63b190                                 // 0x00606a10: jal 0x63b190
    *(uint8_t*)((a0) + 0x32) = v0;                              // 0x00606a14: sb $v0, 0x32($a0)
    if (v0 == 0) goto label_0x606a24;                           // 0x00606a18: beqz $v0, 0x606a24
    /* nop */                                                   // 0x00606a1c: nop 
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x00606a20: sb $zero, 0xa($s0)
label_0x606a24:
    a0 = *(uint8_t*)((s0) + 0xa);                               // 0x00606a24: lbu $a0, 0xa($s0)
    v1 = 0xff;                                                  // 0x00606a28: addiu $v1, $zero, 0xff
    if (a0 == v1) goto label_0x606af0;                          // 0x00606a2c: beq $a0, $v1, 0x606af0
    v1 = 2;                                                     // 0x00606a30: addiu $v1, $zero, 2
    if (a0 == v1) goto label_0x606ac4;                          // 0x00606a34: beq $a0, $v1, 0x606ac4
    /* nop */                                                   // 0x00606a38: nop 
    v1 = 1;                                                     // 0x00606a3c: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x606a84;                          // 0x00606a40: beq $a0, $v1, 0x606a84
    /* nop */                                                   // 0x00606a44: nop 
    if (a0 == 0) goto label_0x606a58;                           // 0x00606a48: beqz $a0, 0x606a58
    /* nop */                                                   // 0x00606a4c: nop 
    goto label_0x606b44;                                        // 0x00606a50: b 0x606b44
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00606a54: ld $ra, 0x10($sp)
label_0x606a58:
    v0 = 0x2d;                                                  // 0x00606a58: addiu $v0, $zero, 0x2d
    a0 = s0;                                                    // 0x00606a5c: move $a0, $s0
    *(uint8_t*)((s0) + 0x54b) = v0;                             // 0x00606a60: sb $v0, 0x54b($s0)
    func_0063b140();  // 63b140                                 // 0x00606a64: jal 0x63b140
    *(uint8_t*)((s0) + 0xd14) = v1;                             // 0x00606a68: sb $v1, 0xd14($s0)
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x00606a6c: lbu $v0, 0xa($s0)
    v0 = v0 + 1;                                                // 0x00606a70: addiu $v0, $v0, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x00606a74: sb $v0, 0xa($s0)
    *(uint32_t*)((s0) + 0x4e4) = 0;                             // 0x00606a78: sw $zero, 0x4e4($s0)
    *(uint32_t*)((s0) + 0x4e8) = 0;                             // 0x00606a7c: sw $zero, 0x4e8($s0)
    *(uint32_t*)((s0) + 0x4ec) = 0;                             // 0x00606a80: sw $zero, 0x4ec($s0)
label_0x606a84:
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x00606a84: lbu $v0, 0xa($s0)
    a0 = s0;                                                    // 0x00606a88: move $a0, $s0
    v0 = v0 + 1;                                                // 0x00606a8c: addiu $v0, $v0, 1
    func_0055eff0();  // 55eff0                                 // 0x00606a90: jal 0x55eff0
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x00606a94: sb $v0, 0xa($s0)
    v0 = 0x41a0 << 16;                                          // 0x00606a98: lui $v0, 0x41a0
    a1 = 0x72 << 16;                                            // 0x00606a9c: lui $a1, 0x72
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00606aa0: mtc1 $zero, $f12
    a0 = s0;                                                    // 0x00606aa4: move $a0, $s0
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x00606aa8: mtc1 $v0, $f13
    func_005a4ff0();  // 5a4ff0                                 // 0x00606aac: jal 0x5a4ff0
    a1 = 0x0071dce0;  // a1 + -0x2320                           // 0x00606ab0: addiu $a1, $a1, -0x2320
    func_0055efb0();  // 55efb0                                 // 0x00606ab4: jal 0x55efb0
    a0 = s0;                                                    // 0x00606ab8: move $a0, $s0
    goto label_0x606b40;                                        // 0x00606abc: b 0x606b40
    /* nop */                                                   // 0x00606ac0: nop 
label_0x606ac4:
    v0 = 0x3f80 << 16;                                          // 0x00606ac4: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x00606ac8: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x00606acc: jal 0x55eb00
    a0 = s0;                                                    // 0x00606ad0: move $a0, $s0
    a0 = (int64_t)v0 << 0x38;                                   // 0x00606ad4: dsll32 $a0, $v0, 0x18
    v1 = 1;                                                     // 0x00606ad8: addiu $v1, $zero, 1
    a0 = (int64_t)a0 >> 0x38;                                   // 0x00606adc: dsra32 $a0, $a0, 0x18
    if (a0 != v1) goto label_0x606b40;                          // 0x00606ae0: bne $a0, $v1, 0x606b40
    v1 = 0xff;                                                  // 0x00606ae4: addiu $v1, $zero, 0xff
    goto label_0x606b40;                                        // 0x00606ae8: b 0x606b40
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x00606aec: sb $v1, 0xa($s0)
label_0x606af0:
    *(uint8_t*)((s0) + 0x54b) = 0;                              // 0x00606af0: sb $zero, 0x54b($s0)
    v1 = -2;                                                    // 0x00606af4: addiu $v1, $zero, -2
    a1 = *(int16_t*)((s0) + 0x544);                             // 0x00606af8: lh $a1, 0x544($s0)
    v0 = 1;                                                     // 0x00606afc: addiu $v0, $zero, 1
    a0 = s0;                                                    // 0x00606b00: move $a0, $s0
    v1 = a1 & v1;                                               // 0x00606b04: and $v1, $a1, $v1
    *(uint16_t*)((s0) + 0x544) = v1;                            // 0x00606b08: sh $v1, 0x544($s0)
    *(uint8_t*)((s0) + 8) = v0;                                 // 0x00606b0c: sb $v0, 8($s0)
    *(uint8_t*)((s0) + 9) = 0;                                  // 0x00606b10: sb $zero, 9($s0)
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x00606b14: sb $v0, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x00606b18: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x00606b1c: sb $zero, 0xb($s0)
    v0 = 0x4120 << 16;                                          // 0x00606b20: lui $v0, 0x4120
    a0 = s0;                                                    // 0x00606b24: move $a0, $s0
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00606b28: mtc1 $zero, $f12
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x00606b2c: mtc1 $v0, $f13
    func_005a4bf0();  // 5a4bf0                                 // 0x00606b30: jal 0x5a4bf0
    a1 = 0x2050;                                                // 0x00606b34: addiu $a1, $zero, 0x2050
    func_0055efb0();  // 55efb0                                 // 0x00606b38: jal 0x55efb0
    a0 = s0;                                                    // 0x00606b3c: move $a0, $s0
label_0x606b40:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00606b40: ld $ra, 0x10($sp)
label_0x606b44:
    s0 = *(vec128_t*)(sp);                                      // 0x00606b44: lq $s0, 0($sp)
    return;                                                     // 0x00606b48: jr $ra
    sp = sp + 0x20;                                             // 0x00606b4c: addiu $sp, $sp, 0x20
}