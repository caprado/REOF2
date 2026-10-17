void func_0060cf10() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0060cf10: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0060cf14: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0060cf18: sq $s0, 0($sp)
    func_0063b190();  // 63b190                                 // 0x0060cf1c: jal 0x63b190
    s0 = a0;                                                    // 0x0060cf20: move $s0, $a0
    if (v0 == 0) goto label_0x60cf84;                           // 0x0060cf24: beqz $v0, 0x60cf84
    /* nop */                                                   // 0x0060cf28: nop 
    *(uint8_t*)((s0) + 0x54b) = 0;                              // 0x0060cf2c: sb $zero, 0x54b($s0)
    v1 = -2;                                                    // 0x0060cf30: addiu $v1, $zero, -2
    a1 = *(int16_t*)((s0) + 0x544);                             // 0x0060cf34: lh $a1, 0x544($s0)
    v0 = 1;                                                     // 0x0060cf38: addiu $v0, $zero, 1
    a0 = s0;                                                    // 0x0060cf3c: move $a0, $s0
    v1 = a1 & v1;                                               // 0x0060cf40: and $v1, $a1, $v1
    *(uint16_t*)((s0) + 0x544) = v1;                            // 0x0060cf44: sh $v1, 0x544($s0)
    *(uint8_t*)((s0) + 8) = v0;                                 // 0x0060cf48: sb $v0, 8($s0)
    *(uint8_t*)((s0) + 9) = 0;                                  // 0x0060cf4c: sb $zero, 9($s0)
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0060cf50: sb $v0, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x0060cf54: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x0060cf58: sb $zero, 0xb($s0)
    v0 = 0x4120 << 16;                                          // 0x0060cf5c: lui $v0, 0x4120
    a0 = s0;                                                    // 0x0060cf60: move $a0, $s0
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0060cf64: mtc1 $zero, $f12
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0060cf68: mtc1 $v0, $f13
    func_005a4bf0();  // 5a4bf0                                 // 0x0060cf6c: jal 0x5a4bf0
    a1 = 0x2050;                                                // 0x0060cf70: addiu $a1, $zero, 0x2050
    func_0055efb0();  // 55efb0                                 // 0x0060cf74: jal 0x55efb0
    a0 = s0;                                                    // 0x0060cf78: move $a0, $s0
    goto label_0x60d198;                                        // 0x0060cf7c: b 0x60d198
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0060cf80: ld $ra, 0x10($sp)
label_0x60cf84:
    a0 = *(uint8_t*)((s0) + 0xa);                               // 0x0060cf84: lbu $a0, 0xa($s0)
    v1 = 4;                                                     // 0x0060cf88: addiu $v1, $zero, 4
    if (a0 == v1) goto label_0x60d118;                          // 0x0060cf8c: beq $a0, $v1, 0x60d118
    v1 = 3;                                                     // 0x0060cf90: addiu $v1, $zero, 3
    if (a0 == v1) goto label_0x60d0e4;                          // 0x0060cf94: beq $a0, $v1, 0x60d0e4
    /* nop */                                                   // 0x0060cf98: nop 
    v1 = 2;                                                     // 0x0060cf9c: addiu $v1, $zero, 2
    if (a0 == v1) goto label_0x60d04c;                          // 0x0060cfa0: beq $a0, $v1, 0x60d04c
    v1 = 1;                                                     // 0x0060cfa4: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x60d014;                          // 0x0060cfa8: beq $a0, $v1, 0x60d014
    /* nop */                                                   // 0x0060cfac: nop 
    if (a0 == 0) goto label_0x60cfc0;                           // 0x0060cfb0: beqz $a0, 0x60cfc0
    /* nop */                                                   // 0x0060cfb4: nop 
    goto label_0x60d194;                                        // 0x0060cfb8: b 0x60d194
    /* nop */                                                   // 0x0060cfbc: nop 
label_0x60cfc0:
    v0 = 0x41;                                                  // 0x0060cfc0: addiu $v0, $zero, 0x41
    a0 = s0;                                                    // 0x0060cfc4: move $a0, $s0
    *(uint8_t*)((s0) + 0x54b) = v0;                             // 0x0060cfc8: sb $v0, 0x54b($s0)
    func_0063b140();  // 63b140                                 // 0x0060cfcc: jal 0x63b140
    *(uint8_t*)((s0) + 0xd14) = v1;                             // 0x0060cfd0: sb $v1, 0xd14($s0)
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x0060cfd4: lbu $v0, 0xa($s0)
    a0 = s0;                                                    // 0x0060cfd8: move $a0, $s0
    v0 = v0 + 1;                                                // 0x0060cfdc: addiu $v0, $v0, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0060cfe0: sb $v0, 0xa($s0)
    *(uint32_t*)((s0) + 0x4e4) = 0;                             // 0x0060cfe4: sw $zero, 0x4e4($s0)
    *(uint32_t*)((s0) + 0x4e8) = 0;                             // 0x0060cfe8: sw $zero, 0x4e8($s0)
    *(uint32_t*)((s0) + 0x4ec) = 0;                             // 0x0060cfec: sw $zero, 0x4ec($s0)
    func_001afb80();  // 1afb80                                 // 0x0060cff0: jal 0x1afb80
    *(uint16_t*)((s0) + 0xbe0) = 0;                             // 0x0060cff4: sh $zero, 0xbe0($s0)
    v1 = 1;                                                     // 0x0060cff8: addiu $v1, $zero, 1
    if (v0 != v1) goto label_0x60d014;                          // 0x0060cffc: bne $v0, $v1, 0x60d014
    at = 0x39 << 16;                                            // 0x0060d000: lui $at, 0x39
    v0 = g_0038ade0;  // Global at 0x0038ade0                   // 0x0060d004: lw $v0, -0x5220($at)
    v0 = v0 + 1;                                                // 0x0060d008: addiu $v0, $v0, 1
    at = 0x39 << 16;                                            // 0x0060d00c: lui $at, 0x39
    g_0038ade0 = v0;  // Global at 0x0038ade0                   // 0x0060d010: sw $v0, -0x5220($at)
label_0x60d014:
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x0060d014: lbu $v0, 0xa($s0)
    a0 = s0;                                                    // 0x0060d018: move $a0, $s0
    v0 = v0 + 1;                                                // 0x0060d01c: addiu $v0, $v0, 1
    func_0055eff0();  // 55eff0                                 // 0x0060d020: jal 0x55eff0
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0060d024: sb $v0, 0xa($s0)
    v0 = 0x4120 << 16;                                          // 0x0060d028: lui $v0, 0x4120
    a1 = 0x72 << 16;                                            // 0x0060d02c: lui $a1, 0x72
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0060d030: mtc1 $v0, $f13
    a0 = s0;                                                    // 0x0060d034: move $a0, $s0
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0060d038: mtc1 $zero, $f12
    func_005a4ff0();  // 5a4ff0                                 // 0x0060d03c: jal 0x5a4ff0
    a1 = 0x0071df68;  // a1 + -0x2098                           // 0x0060d040: addiu $a1, $a1, -0x2098
    goto label_0x60d194;                                        // 0x0060d044: b 0x60d194
    /* nop */                                                   // 0x0060d048: nop 
label_0x60d04c:
    v0 = 0x3f80 << 16;                                          // 0x0060d04c: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0060d050: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x0060d054: jal 0x55eb00
    a0 = s0;                                                    // 0x0060d058: move $a0, $s0
    v1 = (int64_t)v0 << 0x38;                                   // 0x0060d05c: dsll32 $v1, $v0, 0x18
    a1 = 1;                                                     // 0x0060d060: addiu $a1, $zero, 1
    v1 = (int64_t)v1 >> 0x38;                                   // 0x0060d064: dsra32 $v1, $v1, 0x18
    if (v1 != a1) goto label_0x60d0bc;                          // 0x0060d068: bne $v1, $a1, 0x60d0bc
    /* nop */                                                   // 0x0060d06c: nop 
    *(uint8_t*)((s0) + 0x54b) = 0;                              // 0x0060d070: sb $zero, 0x54b($s0)
    v0 = -2;                                                    // 0x0060d074: addiu $v0, $zero, -2
    v1 = *(int16_t*)((s0) + 0x544);                             // 0x0060d078: lh $v1, 0x544($s0)
    a0 = s0;                                                    // 0x0060d07c: move $a0, $s0
    v0 = v1 & v0;                                               // 0x0060d080: and $v0, $v1, $v0
    *(uint16_t*)((s0) + 0x544) = v0;                            // 0x0060d084: sh $v0, 0x544($s0)
    *(uint8_t*)((s0) + 8) = a1;                                 // 0x0060d088: sb $a1, 8($s0)
    *(uint8_t*)((s0) + 9) = 0;                                  // 0x0060d08c: sb $zero, 9($s0)
    *(uint8_t*)((s0) + 0xa) = a1;                               // 0x0060d090: sb $a1, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x0060d094: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x0060d098: sb $zero, 0xb($s0)
    v0 = 0x4120 << 16;                                          // 0x0060d09c: lui $v0, 0x4120
    a0 = s0;                                                    // 0x0060d0a0: move $a0, $s0
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0060d0a4: mtc1 $zero, $f12
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0060d0a8: mtc1 $v0, $f13
    func_005a4bf0();  // 5a4bf0                                 // 0x0060d0ac: jal 0x5a4bf0
    a1 = 0x2050;                                                // 0x0060d0b0: addiu $a1, $zero, 0x2050
    func_0055efb0();  // 55efb0                                 // 0x0060d0b4: jal 0x55efb0
    a0 = s0;                                                    // 0x0060d0b8: move $a0, $s0
label_0x60d0bc:
    v1 = *(uint8_t*)((s0) + 0x116);                             // 0x0060d0bc: lbu $v1, 0x116($s0)
    if (v1 == 0) goto label_0x60d194;                           // 0x0060d0c0: beqz $v1, 0x60d194
    /* nop */                                                   // 0x0060d0c4: nop 
    *(uint8_t*)((s0) + 0x116) = 0;                              // 0x0060d0c8: sb $zero, 0x116($s0)
    v1 = 3;                                                     // 0x0060d0cc: addiu $v1, $zero, 3
    a0 = *(uint8_t*)((s0) + 0x115);                             // 0x0060d0d0: lbu $a0, 0x115($s0)
    a0 = a0 | 1;                                                // 0x0060d0d4: ori $a0, $a0, 1
    *(uint8_t*)((s0) + 0x115) = a0;                             // 0x0060d0d8: sb $a0, 0x115($s0)
    goto label_0x60d194;                                        // 0x0060d0dc: b 0x60d194
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x0060d0e0: sb $v1, 0xa($s0)
label_0x60d0e4:
    v0 = a0 + 1;                                                // 0x0060d0e4: addiu $v0, $a0, 1
    a0 = s0;                                                    // 0x0060d0e8: move $a0, $s0
    func_0055eff0();  // 55eff0                                 // 0x0060d0ec: jal 0x55eff0
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0060d0f0: sb $v0, 0xa($s0)
    v0 = 0x4120 << 16;                                          // 0x0060d0f4: lui $v0, 0x4120
    a1 = 0x72 << 16;                                            // 0x0060d0f8: lui $a1, 0x72
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0060d0fc: mtc1 $v0, $f13
    a0 = s0;                                                    // 0x0060d100: move $a0, $s0
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0060d104: mtc1 $zero, $f12
    func_005a4ff0();  // 5a4ff0                                 // 0x0060d108: jal 0x5a4ff0
    a1 = 0x0071df70;  // a1 + -0x2090                           // 0x0060d10c: addiu $a1, $a1, -0x2090
    goto label_0x60d194;                                        // 0x0060d110: b 0x60d194
    /* nop */                                                   // 0x0060d114: nop 
label_0x60d118:
    v0 = 0x3f80 << 16;                                          // 0x0060d118: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0060d11c: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x0060d120: jal 0x55eb00
    a0 = s0;                                                    // 0x0060d124: move $a0, $s0
    a0 = (int64_t)v0 << 0x38;                                   // 0x0060d128: dsll32 $a0, $v0, 0x18
    v1 = 1;                                                     // 0x0060d12c: addiu $v1, $zero, 1
    a0 = (int64_t)a0 >> 0x38;                                   // 0x0060d130: dsra32 $a0, $a0, 0x18
    if (a0 != v1) goto label_0x60d194;                          // 0x0060d134: bne $a0, $v1, 0x60d194
    a0 = s0;                                                    // 0x0060d138: move $a0, $s0
    func_0055eff0();  // 55eff0                                 // 0x0060d13c: jal 0x55eff0
    /* nop */                                                   // 0x0060d140: nop 
    *(uint8_t*)((s0) + 0x54b) = 0;                              // 0x0060d144: sb $zero, 0x54b($s0)
    v1 = -2;                                                    // 0x0060d148: addiu $v1, $zero, -2
    a1 = *(int16_t*)((s0) + 0x544);                             // 0x0060d14c: lh $a1, 0x544($s0)
    v0 = 1;                                                     // 0x0060d150: addiu $v0, $zero, 1
    a0 = s0;                                                    // 0x0060d154: move $a0, $s0
    v1 = a1 & v1;                                               // 0x0060d158: and $v1, $a1, $v1
    *(uint16_t*)((s0) + 0x544) = v1;                            // 0x0060d15c: sh $v1, 0x544($s0)
    *(uint8_t*)((s0) + 8) = v0;                                 // 0x0060d160: sb $v0, 8($s0)
    *(uint8_t*)((s0) + 9) = 0;                                  // 0x0060d164: sb $zero, 9($s0)
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0060d168: sb $v0, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x0060d16c: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x0060d170: sb $zero, 0xb($s0)
    v0 = 0x4120 << 16;                                          // 0x0060d174: lui $v0, 0x4120
    a0 = s0;                                                    // 0x0060d178: move $a0, $s0
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0060d17c: mtc1 $zero, $f12
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0060d180: mtc1 $v0, $f13
    func_005a4bf0();  // 5a4bf0                                 // 0x0060d184: jal 0x5a4bf0
    a1 = 0x2050;                                                // 0x0060d188: addiu $a1, $zero, 0x2050
    func_0055efb0();  // 55efb0                                 // 0x0060d18c: jal 0x55efb0
    a0 = s0;                                                    // 0x0060d190: move $a0, $s0
label_0x60d194:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0060d194: ld $ra, 0x10($sp)
label_0x60d198:
    s0 = *(vec128_t*)(sp);                                      // 0x0060d198: lq $s0, 0($sp)
    return;                                                     // 0x0060d19c: jr $ra
    sp = sp + 0x20;                                             // 0x0060d1a0: addiu $sp, $sp, 0x20
}