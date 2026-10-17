void func_0061ee60() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x90;                                            // 0x0061ee60: addiu $sp, $sp, -0x90
    v0 = 0xff;                                                  // 0x0061ee64: addiu $v0, $zero, 0xff
    *(uint64_t*)((sp) + 0x60) = ra;                             // 0x0061ee68: sd $ra, 0x60($sp)
    *(vec128_t*)((sp) + 0x50) = s5;                             // 0x0061ee6c: sq $s5, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x0061ee70: sq $s4, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x0061ee74: sq $s3, 0x30($sp)
    s4 = a0;                                                    // 0x0061ee78: move $s4, $a0
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x0061ee7c: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0061ee80: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0061ee84: sq $s0, 0($sp)
    s1 = 0;                                                     // 0x0061ee88: move $s1, $zero
    v1 = *(uint16_t*)((a0) + 0x546);                            // 0x0061ee8c: lhu $v1, 0x546($a0)
    s0 = *(uint8_t*)((a0) + 0xa);                               // 0x0061ee90: lbu $s0, 0xa($a0)
    v1 = v1 | 0x1b;                                             // 0x0061ee94: ori $v1, $v1, 0x1b
    *(uint16_t*)((a0) + 0x546) = v1;                            // 0x0061ee98: sh $v1, 0x546($a0)
    func_0063b190();  // 63b190                                 // 0x0061ee9c: jal 0x63b190
    *(uint8_t*)((a0) + 0x32) = v0;                              // 0x0061eea0: sb $v0, 0x32($a0)
    if (v0 == 0) goto label_0x61ef04;                           // 0x0061eea4: beqz $v0, 0x61ef04
    /* nop */                                                   // 0x0061eea8: nop 
    *(uint8_t*)((s4) + 0x54b) = 0;                              // 0x0061eeac: sb $zero, 0x54b($s4)
    v1 = -2;                                                    // 0x0061eeb0: addiu $v1, $zero, -2
    a1 = *(int16_t*)((s4) + 0x544);                             // 0x0061eeb4: lh $a1, 0x544($s4)
    v0 = 1;                                                     // 0x0061eeb8: addiu $v0, $zero, 1
    a0 = s4;                                                    // 0x0061eebc: move $a0, $s4
    v1 = a1 & v1;                                               // 0x0061eec0: and $v1, $a1, $v1
    *(uint16_t*)((s4) + 0x544) = v1;                            // 0x0061eec4: sh $v1, 0x544($s4)
    *(uint8_t*)((s4) + 8) = v0;                                 // 0x0061eec8: sb $v0, 8($s4)
    *(uint8_t*)((s4) + 9) = 0;                                  // 0x0061eecc: sb $zero, 9($s4)
    *(uint8_t*)((s4) + 0xa) = v0;                               // 0x0061eed0: sb $v0, 0xa($s4)
    func_0063b140();  // 63b140                                 // 0x0061eed4: jal 0x63b140
    *(uint8_t*)((s4) + 0xb) = 0;                                // 0x0061eed8: sb $zero, 0xb($s4)
    v0 = 0x4120 << 16;                                          // 0x0061eedc: lui $v0, 0x4120
    a0 = s4;                                                    // 0x0061eee0: move $a0, $s4
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0061eee4: mtc1 $zero, $f12
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0061eee8: mtc1 $v0, $f13
    func_005a4bf0();  // 5a4bf0                                 // 0x0061eeec: jal 0x5a4bf0
    a1 = 0x2050;                                                // 0x0061eef0: addiu $a1, $zero, 0x2050
    func_0055efb0();  // 55efb0                                 // 0x0061eef4: jal 0x55efb0
    a0 = s4;                                                    // 0x0061eef8: move $a0, $s4
    goto label_0x61f890;                                        // 0x0061eefc: b 0x61f890
    ra = *(int64_t*)((sp) + 0x60);                              // 0x0061ef00: ld $ra, 0x60($sp)
label_0x61ef04:
    v1 = *(uint8_t*)((s4) + 0xa);                               // 0x0061ef04: lbu $v1, 0xa($s4)
    if (v1 == 0) goto label_0x61f018;                           // 0x0061ef08: beqz $v1, 0x61f018
    /* nop */                                                   // 0x0061ef0c: nop 
    a2 = *(uint8_t*)((s4) + 0xb35);                             // 0x0061ef10: lbu $a2, 0xb35($s4)
    a0 = 0x76 << 16;                                            // 0x0061ef14: lui $a0, 0x76
    v0 = 0x40 << 16;                                            // 0x0061ef18: lui $v0, 0x40
    a0 = 0x00760631;  // a0 + 0x631                             // 0x0061ef1c: addiu $a0, $a0, 0x631
    v1 = 0xdb0;                                                 // 0x0061ef20: addiu $v1, $zero, 0xdb0
    v0 = 0x00403db0;  // v0 + 0x3db0                            // 0x0061ef24: addiu $v0, $v0, 0x3db0
    a1 = a2 << 1;                                               // 0x0061ef28: sll $a1, $a2, 1
    a1 = a1 + a2;                                               // 0x0061ef2c: addu $a1, $a1, $a2
    a1 = a1 << 5;                                               // 0x0061ef30: sll $a1, $a1, 5
    a0 = a0 + a1;                                               // 0x0061ef34: addu $a0, $a0, $a1
    a0 = *(uint8_t*)(a0);                                       // 0x0061ef38: lbu $a0, 0($a0)
    v1 = lo = (uint64_t)a0 * v1; hi = high32;                   // 0x0061ef3c: mult $v1, $a0, $v1
    s1 = v0 + v1;                                               // 0x0061ef40: addu $s1, $v0, $v1
    if (s1 != 0) goto label_0x61ef58;                           // 0x0061ef44: bnez $s1, 0x61ef58
    a0 = s1;                                                    // 0x0061ef48: move $a0, $s1
    v0 = 0xff;                                                  // 0x0061ef4c: addiu $v0, $zero, 0xff
    *(uint8_t*)((s4) + 0xa) = v0;                               // 0x0061ef50: sb $v0, 0xa($s4)
    a0 = s1;                                                    // 0x0061ef54: move $a0, $s1
label_0x61ef58:
    func_00614dd0();  // 614dd0                                 // 0x0061ef58: jal 0x614dd0
    /* nop */                                                   // 0x0061ef5c: nop 
    if (v0 == 0) goto label_0x61ef78;                           // 0x0061ef60: beqz $v0, 0x61ef78
    /* nop */                                                   // 0x0061ef64: nop 
    a0 = *(uint8_t*)((s4) + 0xb36);                             // 0x0061ef68: lbu $a0, 0xb36($s4)
    v1 = 6;                                                     // 0x0061ef6c: addiu $v1, $zero, 6
    if (a0 != v1) goto label_0x61efd0;                          // 0x0061ef70: bne $a0, $v1, 0x61efd0
    /* nop */                                                   // 0x0061ef74: nop 
label_0x61ef78:
    a0 = *(uint8_t*)((s4) + 0xa);                               // 0x0061ef78: lbu $a0, 0xa($s4)
    v1 = 3;                                                     // 0x0061ef7c: addiu $v1, $zero, 3
    if (a0 == v1) goto label_0x61efcc;                          // 0x0061ef80: beq $a0, $v1, 0x61efcc
    v1 = 0xa;                                                   // 0x0061ef84: addiu $v1, $zero, 0xa
    v1 = 2;                                                     // 0x0061ef88: addiu $v1, $zero, 2
    if (a0 == v1) goto label_0x61efc8;                          // 0x0061ef8c: beq $a0, $v1, 0x61efc8
    /* nop */                                                   // 0x0061ef90: nop 
    v1 = 1;                                                     // 0x0061ef94: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x61efa8;                          // 0x0061ef98: beq $a0, $v1, 0x61efa8
    /* nop */                                                   // 0x0061ef9c: nop 
    goto label_0x61efd4;                                        // 0x0061efa0: b 0x61efd4
    v1 = *(uint8_t*)((s4) + 2);                                 // 0x0061efa4: lbu $v1, 2($s4)
label_0x61efa8:
    func_001afb10();  // 1afb10                                 // 0x0061efa8: jal 0x1afb10
    /* nop */                                                   // 0x0061efac: nop 
    v1 = 1;                                                     // 0x0061efb0: addiu $v1, $zero, 1
    if (v0 != v1) goto label_0x61efd0;                          // 0x0061efb4: bne $v0, $v1, 0x61efd0
    /* nop */                                                   // 0x0061efb8: nop 
    v1 = 0xff;                                                  // 0x0061efbc: addiu $v1, $zero, 0xff
    goto label_0x61efd0;                                        // 0x0061efc0: b 0x61efd0
    *(uint8_t*)((s4) + 0xa) = v1;                               // 0x0061efc4: sb $v1, 0xa($s4)
label_0x61efc8:
    v1 = 0xa;                                                   // 0x0061efc8: addiu $v1, $zero, 0xa
label_0x61efcc:
    *(uint8_t*)((s4) + 0xa) = v1;                               // 0x0061efcc: sb $v1, 0xa($s4)
label_0x61efd0:
    v1 = *(uint8_t*)((s4) + 2);                                 // 0x0061efd0: lbu $v1, 2($s4)
label_0x61efd4:
    if (v1 != 0) goto label_0x61f018;                           // 0x0061efd4: bnez $v1, 0x61f018
    /* nop */                                                   // 0x0061efd8: nop 
    a0 = *(uint8_t*)((s1) + 0xc43);                             // 0x0061efdc: lbu $a0, 0xc43($s1)
    v1 = *(uint8_t*)((s4) + 3);                                 // 0x0061efe0: lbu $v1, 3($s4)
    if (a0 == v1) goto label_0x61f018;                          // 0x0061efe4: beq $a0, $v1, 0x61f018
    /* nop */                                                   // 0x0061efe8: nop 
    a0 = *(uint8_t*)((s4) + 0xa);                               // 0x0061efec: lbu $a0, 0xa($s4)
    v1 = 3;                                                     // 0x0061eff0: addiu $v1, $zero, 3
    if (a0 == v1) goto label_0x61f014;                          // 0x0061eff4: beq $a0, $v1, 0x61f014
    v1 = 0xa;                                                   // 0x0061eff8: addiu $v1, $zero, 0xa
    v1 = 2;                                                     // 0x0061effc: addiu $v1, $zero, 2
    if (a0 == v1) goto label_0x61f010;                          // 0x0061f000: beq $a0, $v1, 0x61f010
    /* nop */                                                   // 0x0061f004: nop 
    goto label_0x61f01c;                                        // 0x0061f008: b 0x61f01c
    a0 = *(uint8_t*)((s4) + 0xa);                               // 0x0061f00c: lbu $a0, 0xa($s4)
label_0x61f010:
    v1 = 0xa;                                                   // 0x0061f010: addiu $v1, $zero, 0xa
label_0x61f014:
    *(uint8_t*)((s4) + 0xa) = v1;                               // 0x0061f014: sb $v1, 0xa($s4)
label_0x61f018:
    a0 = *(uint8_t*)((s4) + 0xa);                               // 0x0061f018: lbu $a0, 0xa($s4)
label_0x61f01c:
    v1 = s0 & 0xff;                                             // 0x0061f01c: andi $v1, $s0, 0xff
    if (a0 == v1) goto label_0x61f034;                          // 0x0061f020: beq $a0, $v1, 0x61f034
    /* nop */                                                   // 0x0061f024: nop 
    a0 = s4;                                                    // 0x0061f028: move $a0, $s4
    func_0065d140();  // 65d140                                 // 0x0061f02c: jal 0x65d140
    a1 = 1;                                                     // 0x0061f030: addiu $a1, $zero, 1
label_0x61f034:
    a3 = *(uint8_t*)((s4) + 0xa);                               // 0x0061f034: lbu $a3, 0xa($s4)
    a2 = 0xff;                                                  // 0x0061f038: addiu $a2, $zero, 0xff
    if (a3 == a2) goto label_0x61f824;                          // 0x0061f03c: beq $a3, $a2, 0x61f824
    /* nop */                                                   // 0x0061f040: nop 
    v1 = 0x1e;                                                  // 0x0061f044: addiu $v1, $zero, 0x1e
    if (a3 == v1) goto label_0x61f7e4;                          // 0x0061f048: beq $a3, $v1, 0x61f7e4
    /* nop */                                                   // 0x0061f04c: nop 
    v1 = 0x19;                                                  // 0x0061f050: addiu $v1, $zero, 0x19
    if (a3 == v1) goto label_0x61f7b8;                          // 0x0061f054: beq $a3, $v1, 0x61f7b8
    /* nop */                                                   // 0x0061f058: nop 
    v1 = 0x18;                                                  // 0x0061f05c: addiu $v1, $zero, 0x18
    if (a3 == v1) goto label_0x61f79c;                          // 0x0061f060: beq $a3, $v1, 0x61f79c
    v1 = a3 + 1;                                                // 0x0061f064: addiu $v1, $a3, 1
    v1 = 0x17;                                                  // 0x0061f068: addiu $v1, $zero, 0x17
    if (a3 == v1) goto label_0x61f6f0;                          // 0x0061f06c: beq $a3, $v1, 0x61f6f0
    a0 = 1;                                                     // 0x0061f070: addiu $a0, $zero, 1
    v1 = 0x16;                                                  // 0x0061f074: addiu $v1, $zero, 0x16
    if (a3 == v1) goto label_0x61f638;                          // 0x0061f078: beq $a3, $v1, 0x61f638
    /* nop */                                                   // 0x0061f07c: nop 
    v1 = 0x15;                                                  // 0x0061f080: addiu $v1, $zero, 0x15
    if (a3 == v1) goto label_0x61f5fc;                          // 0x0061f084: beq $a3, $v1, 0x61f5fc
    /* nop */                                                   // 0x0061f088: nop 
    v1 = 0x14;                                                  // 0x0061f08c: addiu $v1, $zero, 0x14
    if (a3 == v1) goto label_0x61f5cc;                          // 0x0061f090: beq $a3, $v1, 0x61f5cc
    /* nop */                                                   // 0x0061f094: nop 
    v1 = 0xd;                                                   // 0x0061f098: addiu $v1, $zero, 0xd
    if (a3 == v1) goto label_0x61f5a0;                          // 0x0061f09c: beq $a3, $v1, 0x61f5a0
    /* nop */                                                   // 0x0061f0a0: nop 
    v1 = 0xc;                                                   // 0x0061f0a4: addiu $v1, $zero, 0xc
    if (a3 == v1) goto label_0x61f558;                          // 0x0061f0a8: beq $a3, $v1, 0x61f558
    /* nop */                                                   // 0x0061f0ac: nop 
    v1 = 0xb;                                                   // 0x0061f0b0: addiu $v1, $zero, 0xb
    if (a3 == v1) goto label_0x61f51c;                          // 0x0061f0b4: beq $a3, $v1, 0x61f51c
    /* nop */                                                   // 0x0061f0b8: nop 
    v1 = 0xa;                                                   // 0x0061f0bc: addiu $v1, $zero, 0xa
    if (a3 == v1) goto label_0x61f4f8;                          // 0x0061f0c0: beq $a3, $v1, 0x61f4f8
    v1 = a3 + 1;                                                // 0x0061f0c4: addiu $v1, $a3, 1
    a0 = 3;                                                     // 0x0061f0c8: addiu $a0, $zero, 3
    if (a3 == a0) goto label_0x61f474;                          // 0x0061f0cc: beq $a3, $a0, 0x61f474
    /* nop */                                                   // 0x0061f0d0: nop 
    v1 = 2;                                                     // 0x0061f0d4: addiu $v1, $zero, 2
    if (a3 == v1) goto label_0x61f418;                          // 0x0061f0d8: beq $a3, $v1, 0x61f418
    /* nop */                                                   // 0x0061f0dc: nop 
    a1 = 1;                                                     // 0x0061f0e0: addiu $a1, $zero, 1
    if (a3 == a1) goto label_0x61f35c;                          // 0x0061f0e4: beq $a3, $a1, 0x61f35c
    /* nop */                                                   // 0x0061f0e8: nop 
    if (a3 == 0) goto label_0x61f100;                           // 0x0061f0ec: beqz $a3, 0x61f100
    v1 = a3 + 1;                                                // 0x0061f0f0: addiu $v1, $a3, 1
    goto label_0x61f88c;                                        // 0x0061f0f4: b 0x61f88c
    /* nop */                                                   // 0x0061f0f8: nop 
    v1 = a3 + 1;                                                // 0x0061f0fc: addiu $v1, $a3, 1
label_0x61f100:
    v0 = 0xb0;                                                  // 0x0061f100: addiu $v0, $zero, 0xb0
    *(uint8_t*)((s4) + 0xa) = v1;                               // 0x0061f104: sb $v1, 0xa($s4)
    a0 = s4;                                                    // 0x0061f108: move $a0, $s4
    *(uint8_t*)((s4) + 0x54b) = v0;                             // 0x0061f10c: sb $v0, 0x54b($s4)
    func_0063b140();  // 63b140                                 // 0x0061f110: jal 0x63b140
    *(uint8_t*)((s4) + 0xd14) = a1;                             // 0x0061f114: sb $a1, 0xd14($s4)
    *(uint16_t*)((s4) + 0xb3a) = 0;                             // 0x0061f118: sh $zero, 0xb3a($s4)
    *(uint8_t*)((s4) + 0xb36) = 0;                              // 0x0061f11c: sb $zero, 0xb36($s4)
    *(uint8_t*)((s4) + 0xbb7) = 0;                              // 0x0061f120: sb $zero, 0xbb7($s4)
    a1 = *(uint8_t*)((s4) + 0x149);                             // 0x0061f124: lbu $a1, 0x149($s4)
    func_006372c0();  // 6372c0                                 // 0x0061f128: jal 0x6372c0
    a0 = *(uint8_t*)((s4) + 0x148);                             // 0x0061f12c: lbu $a0, 0x148($s4)
    s0 = v0;                                                    // 0x0061f130: move $s0, $v0
    if (s0 != 0) goto label_0x61f194;                           // 0x0061f134: bnez $s0, 0x61f194
    /* nop */                                                   // 0x0061f138: nop 
    *(uint8_t*)((s4) + 0x54b) = 0;                              // 0x0061f13c: sb $zero, 0x54b($s4)
    v1 = -2;                                                    // 0x0061f140: addiu $v1, $zero, -2
    a1 = *(int16_t*)((s4) + 0x544);                             // 0x0061f144: lh $a1, 0x544($s4)
    v0 = 1;                                                     // 0x0061f148: addiu $v0, $zero, 1
    a0 = s4;                                                    // 0x0061f14c: move $a0, $s4
    v1 = a1 & v1;                                               // 0x0061f150: and $v1, $a1, $v1
    *(uint16_t*)((s4) + 0x544) = v1;                            // 0x0061f154: sh $v1, 0x544($s4)
    *(uint8_t*)((s4) + 8) = v0;                                 // 0x0061f158: sb $v0, 8($s4)
    *(uint8_t*)((s4) + 9) = 0;                                  // 0x0061f15c: sb $zero, 9($s4)
    *(uint8_t*)((s4) + 0xa) = v0;                               // 0x0061f160: sb $v0, 0xa($s4)
    func_0063b140();  // 63b140                                 // 0x0061f164: jal 0x63b140
    *(uint8_t*)((s4) + 0xb) = 0;                                // 0x0061f168: sb $zero, 0xb($s4)
    v0 = 0x4120 << 16;                                          // 0x0061f16c: lui $v0, 0x4120
    a0 = s4;                                                    // 0x0061f170: move $a0, $s4
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0061f174: mtc1 $zero, $f12
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0061f178: mtc1 $v0, $f13
    func_005a4bf0();  // 5a4bf0                                 // 0x0061f17c: jal 0x5a4bf0
    a1 = 0x2050;                                                // 0x0061f180: addiu $a1, $zero, 0x2050
    func_0055efb0();  // 55efb0                                 // 0x0061f184: jal 0x55efb0
    a0 = s4;                                                    // 0x0061f188: move $a0, $s4
    goto label_0x61f88c;                                        // 0x0061f18c: b 0x61f88c
    /* nop */                                                   // 0x0061f190: nop 
label_0x61f194:
    *(uint32_t*)((s4) + 0xb3c) = s0;                            // 0x0061f194: sw $s0, 0xb3c($s4)
    a1 = 1;                                                     // 0x0061f198: addiu $a1, $zero, 1
    a2 = *(uint8_t*)((s0) + 0xbb0);                             // 0x0061f19c: lbu $a2, 0xbb0($s0)
    at = 0x31 << 16;                                            // 0x0061f1a0: lui $at, 0x31
    v1 = 0x1e;                                                  // 0x0061f1a4: addiu $v1, $zero, 0x1e
    v0 = 0x3c;                                                  // 0x0061f1a8: addiu $v0, $zero, 0x3c
    a0 = s4;                                                    // 0x0061f1ac: move $a0, $s4
    *(uint8_t*)((s4) + 0xb35) = a2;                             // 0x0061f1b0: sb $a2, 0xb35($s4)
    *(uint8_t*)((s0) + 0xb34) = a1;                             // 0x0061f1b4: sb $a1, 0xb34($s0)
    *(uint8_t*)((s0) + 0xb36) = a1;                             // 0x0061f1b8: sb $a1, 0xb36($s0)
    a1 = *(uint8_t*)((s4) + 3);                                 // 0x0061f1bc: lbu $a1, 3($s4)
    *(uint8_t*)((s0) + 0xb35) = a1;                             // 0x0061f1c0: sb $a1, 0xb35($s0)
    *(uint32_t*)((s0) + 0xb3c) = s4;                            // 0x0061f1c4: sw $s4, 0xb3c($s0)
    a1 = *(int16_t*)((s0) + 0x92);                              // 0x0061f1c8: lh $a1, 0x92($s0)
    a1 = a1 + 0x7fff;                                           // 0x0061f1cc: addiu $a1, $a1, 0x7fff
    a1 = a1 + 1;                                                // 0x0061f1d0: addiu $a1, $a1, 1
    *(uint16_t*)((s4) + 0x92) = a1;                             // 0x0061f1d4: sh $a1, 0x92($s4)
    a1 = g_003137ac;  // Global at 0x003137ac                   // 0x0061f1d8: lbu $a1, 0x37ac($at)
    if (a1 == 0) v1 = v0;                                       // 0x0061f1dc: movz $v1, $v0, $a1
    *(uint16_t*)((s4) + 0xc) = v1;                              // 0x0061f1e0: sh $v1, 0xc($s4)
    *(uint32_t*)((s4) + 0x4e4) = 0;                             // 0x0061f1e4: sw $zero, 0x4e4($s4)
    *(uint32_t*)((s4) + 0x4e8) = 0;                             // 0x0061f1e8: sw $zero, 0x4e8($s4)
    func_0055eff0();  // 55eff0                                 // 0x0061f1ec: jal 0x55eff0
    *(uint32_t*)((s4) + 0x4ec) = 0;                             // 0x0061f1f0: sw $zero, 0x4ec($s4)
    v1 = *(uint8_t*)((s4) + 0xbb1);                             // 0x0061f1f4: lbu $v1, 0xbb1($s4)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0061f1f8: mtc1 $zero, $f12
    v0 = 0x72 << 16;                                            // 0x0061f1fc: lui $v0, 0x72
    a0 = s4;                                                    // 0x0061f200: move $a0, $s4
    v0 = 0x0071e9c0;  // v0 + -0x1640                           // 0x0061f204: addiu $v0, $v0, -0x1640
    FPU_F13 = FPU_F12;                                          // 0x0061f208: mov.s $f13, $f12
    v1 = v1 << 5;                                               // 0x0061f20c: sll $v1, $v1, 5
    func_005a4ff0();  // 5a4ff0                                 // 0x0061f210: jal 0x5a4ff0
    a1 = v0 + v1;                                               // 0x0061f214: addu $a1, $v0, $v1
    FPU_F2 = *(float*)((s4) + 0x38);  // Load float             // 0x0061f218: lwc1 $f2, 0x38($s4)
    v0 = 0x4780 << 16;                                          // 0x0061f21c: lui $v0, 0x4780
    FPU_F1 = *(float*)((s0) + 0x38);  // Load float             // 0x0061f220: lwc1 $f1, 0x38($s0)
    s3 = sp + 0x84;                                             // 0x0061f224: addiu $s3, $sp, 0x84
    s5 = sp + 0x88;                                             // 0x0061f228: addiu $s5, $sp, 0x88
    s2 = s4 + 0x3c;                                             // 0x0061f22c: addiu $s2, $s4, 0x3c
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0061f230: mtc1 $v0, $f0
    s1 = s4 + 0x40;                                             // 0x0061f234: addiu $s1, $s4, 0x40
    a0 = sp + 0x80;                                             // 0x0061f238: addiu $a0, $sp, 0x80
    FPU_F1 = FPU_F2 - FPU_F1;                                   // 0x0061f23c: sub.s $f1, $f2, $f1
    *(float*)((sp) + 0x80) = FPU_F1;  // Store float            // 0x0061f240: swc1 $f1, 0x80($sp)
    FPU_F2 = *(float*)((s0) + 0x3c);  // Load float             // 0x0061f244: lwc1 $f2, 0x3c($s0)
    FPU_F1 = *(float*)((s4) + 0x3c);  // Load float             // 0x0061f248: lwc1 $f1, 0x3c($s4)
    FPU_F1 = FPU_F1 - FPU_F2;                                   // 0x0061f24c: sub.s $f1, $f1, $f2
    *(float*)(s3) = FPU_F1;  // Store float                     // 0x0061f250: swc1 $f1, 0($s3)
    FPU_F2 = *(float*)((s0) + 0x40);  // Load float             // 0x0061f254: lwc1 $f2, 0x40($s0)
    FPU_F1 = *(float*)((s4) + 0x40);  // Load float             // 0x0061f258: lwc1 $f1, 0x40($s4)
    FPU_F1 = FPU_F1 - FPU_F2;                                   // 0x0061f25c: sub.s $f1, $f1, $f2
    *(float*)(s5) = FPU_F1;  // Store float                     // 0x0061f260: swc1 $f1, 0($s5)
    *(uint32_t*)(s3) = 0;                                       // 0x0061f264: sw $zero, 0($s3)
    v0 = *(uint16_t*)((s0) + 0x92);                             // 0x0061f268: lhu $v0, 0x92($s0)
    FPU_F1 = *(float*)((gp) + -0x7f3c);  // Load float          // 0x0061f26c: lwc1 $f1, -0x7f3c($gp)
    FPU_F2 = v0;  // move to FPU (bit copy)                     // 0x0061f270: mtc1 $v0, $f2
    /* nop */                                                   // 0x0061f274: nop 
    FPU_F2 = (float)(int32_t)FPU_F2;  // int -> float           // 0x0061f278: cvt.s.w $f2, $f2
    FPU_F1 = FPU_F1 * FPU_F2;                                   // 0x0061f27c: mul.s $f1, $f1, $f2
    FPU_F0 = FPU_F1 / FPU_F0;                                   // 0x0061f280: div.s $f0, $f1, $f0
    /* nop */                                                   // 0x0061f284: nop 
    /* nop */                                                   // 0x0061f288: nop 
    func_00191970();  // 191970                                 // 0x0061f28c: jal 0x191970
    FPU_F12 = -FPU_F0;                                          // 0x0061f290: neg.s $f12, $f0
    v0 = 0xc248 << 16;                                          // 0x0061f294: lui $v0, 0xc248
    v1 = s5;                                                    // 0x0061f298: move $v1, $s5
    *(uint32_t*)((sp) + 0x80) = v0;                             // 0x0061f29c: sw $v0, 0x80($sp)
    *(uint32_t*)(s3) = 0;                                       // 0x0061f2a0: sw $zero, 0($s3)
    v0 = 0x43dc << 16;                                          // 0x0061f2a4: lui $v0, 0x43dc
    FPU_F1 = *(float*)(v1);  // Load float                      // 0x0061f2a8: lwc1 $f1, 0($v1)
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0061f2ac: mtc1 $v0, $f0
    /* nop */                                                   // 0x0061f2b0: nop 
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x0061f2b4: c.le.s $f1, $f0
    if (FPU_cond) goto label_0x61f2c8;                          // 0x0061f2b8: bc1t 0x61f2c8
    /* nop */                                                   // 0x0061f2bc: nop 
    goto label_0x61f2dc;                                        // 0x0061f2c0: b 0x61f2dc
    FPU_F1 = FPU_F0;                                            // 0x0061f2c4: mov.s $f1, $f0
label_0x61f2c8:
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x0061f2c8: c.lt.s $f1, $f0
    if (!FPU_cond) goto label_0x61f2dc;                         // 0x0061f2cc: bc1f 0x61f2dc
    /* nop */                                                   // 0x0061f2d0: nop 
    goto label_0x61f2dc;                                        // 0x0061f2d4: b 0x61f2dc
    FPU_F1 = FPU_F0;                                            // 0x0061f2d8: mov.s $f1, $f0
label_0x61f2dc:
    v0 = 0x4780 << 16;                                          // 0x0061f2dc: lui $v0, 0x4780
    a0 = sp + 0x80;                                             // 0x0061f2e0: addiu $a0, $sp, 0x80
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0061f2e4: mtc1 $v0, $f0
    /* nop */                                                   // 0x0061f2e8: nop 
    *(float*)(v1) = FPU_F1;  // Store float                     // 0x0061f2ec: swc1 $f1, 0($v1)
    v0 = *(uint16_t*)((s0) + 0x92);                             // 0x0061f2f0: lhu $v0, 0x92($s0)
    FPU_F1 = *(float*)((gp) + -0x7f3c);  // Load float          // 0x0061f2f4: lwc1 $f1, -0x7f3c($gp)
    FPU_F2 = v0;  // move to FPU (bit copy)                     // 0x0061f2f8: mtc1 $v0, $f2
    /* nop */                                                   // 0x0061f2fc: nop 
    FPU_F2 = (float)(int32_t)FPU_F2;  // int -> float           // 0x0061f300: cvt.s.w $f2, $f2
    FPU_F1 = FPU_F1 * FPU_F2;                                   // 0x0061f304: mul.s $f1, $f1, $f2
    FPU_F12 = FPU_F1 / FPU_F0;                                  // 0x0061f308: div.s $f12, $f1, $f0
    /* nop */                                                   // 0x0061f30c: nop 
    /* nop */                                                   // 0x0061f310: nop 
    func_00191970();  // 191970                                 // 0x0061f314: jal 0x191970
    /* nop */                                                   // 0x0061f318: nop 
    FPU_F1 = *(float*)((s0) + 0x80);  // Load float             // 0x0061f31c: lwc1 $f1, 0x80($s0)
    FPU_F0 = *(float*)((sp) + 0x80);  // Load float             // 0x0061f320: lwc1 $f0, 0x80($sp)
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x0061f324: add.s $f0, $f0, $f1
    *(float*)((s4) + 0x38) = FPU_F0;  // Store float            // 0x0061f328: swc1 $f0, 0x38($s4)
    FPU_F0 = *(float*)(s3);  // Load float                      // 0x0061f32c: lwc1 $f0, 0($s3)
    FPU_F1 = *(float*)((s0) + 0x84);  // Load float             // 0x0061f330: lwc1 $f1, 0x84($s0)
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x0061f334: add.s $f0, $f0, $f1
    *(float*)(s2) = FPU_F0;  // Store float                     // 0x0061f338: swc1 $f0, 0($s2)
    FPU_F1 = *(float*)((s0) + 0x88);  // Load float             // 0x0061f33c: lwc1 $f1, 0x88($s0)
    FPU_F0 = *(float*)(s5);  // Load float                      // 0x0061f340: lwc1 $f0, 0($s5)
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x0061f344: add.s $f0, $f0, $f1
    *(float*)(s1) = FPU_F0;  // Store float                     // 0x0061f348: swc1 $f0, 0($s1)
    v1 = *(uint16_t*)((s4) + 0x546);                            // 0x0061f34c: lhu $v1, 0x546($s4)
    v1 = v1 & 0xfffe;                                           // 0x0061f350: andi $v1, $v1, 0xfffe
    goto label_0x61f88c;                                        // 0x0061f354: b 0x61f88c
    *(uint16_t*)((s4) + 0x546) = v1;                            // 0x0061f358: sh $v1, 0x546($s4)
label_0x61f35c:
    v1 = *(int16_t*)((s4) + 0xc);                               // 0x0061f35c: lh $v1, 0xc($s4)
    if (v1 != 0) goto label_0x61f370;                           // 0x0061f360: bnez $v1, 0x61f370
    /* nop */                                                   // 0x0061f364: nop 
    goto label_0x61f88c;                                        // 0x0061f368: b 0x61f88c
    *(uint8_t*)((s4) + 0xa) = a2;                               // 0x0061f36c: sb $a2, 0xa($s4)
label_0x61f370:
    v1 = v1 + -1;                                               // 0x0061f370: addiu $v1, $v1, -1
    v0 = 0x62;                                                  // 0x0061f374: addiu $v0, $zero, 0x62
    *(uint16_t*)((s4) + 0xc) = v1;                              // 0x0061f378: sh $v1, 0xc($s4)
    v1 = *(uint8_t*)((s4) + 0xb36);                             // 0x0061f37c: lbu $v1, 0xb36($s4)
    if (v1 != v0) goto label_0x61f3fc;                          // 0x0061f380: bne $v1, $v0, 0x61f3fc
    v0 = 0x3f80 << 16;                                          // 0x0061f384: lui $v0, 0x3f80
    *(uint8_t*)((s4) + 0xa) = a0;                               // 0x0061f388: sb $a0, 0xa($s4)
    a0 = s4;                                                    // 0x0061f38c: move $a0, $s4
    func_0055eff0();  // 55eff0                                 // 0x0061f390: jal 0x55eff0
    *(uint8_t*)((s4) + 0xb36) = 0;                              // 0x0061f394: sb $zero, 0xb36($s4)
    func_001ae5c0();  // 1ae5c0                                 // 0x0061f398: jal 0x1ae5c0
    a0 = 1;                                                     // 0x0061f39c: addiu $a0, $zero, 1
    v0 = v0 & 0xffff;                                           // 0x0061f3a0: andi $v0, $v0, 0xffff
    a1 = *(uint8_t*)((s4) + 0xbb1);                             // 0x0061f3a4: lbu $a1, 0xbb1($s4)
    v0 = v0 & 1;                                                // 0x0061f3a8: andi $v0, $v0, 1
    v1 = 0x72 << 16;                                            // 0x0061f3ac: lui $v1, 0x72
    a2 = v0 + 1;                                                // 0x0061f3b0: addiu $a2, $v0, 1
    v1 = 0x0071e9c0;  // v1 + -0x1640                           // 0x0061f3b4: addiu $v1, $v1, -0x1640
    v0 = 0x4120 << 16;                                          // 0x0061f3b8: lui $v0, 0x4120
    a0 = s4;                                                    // 0x0061f3bc: move $a0, $s4
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0061f3c0: mtc1 $v0, $f13
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0061f3c4: mtc1 $zero, $f12
    v0 = a1 << 2;                                               // 0x0061f3c8: sll $v0, $a1, 2
    v0 = v0 + a2;                                               // 0x0061f3cc: addu $v0, $v0, $a2
    v0 = v0 << 3;                                               // 0x0061f3d0: sll $v0, $v0, 3
    func_005a4ff0();  // 5a4ff0                                 // 0x0061f3d4: jal 0x5a4ff0
    a1 = v1 + v0;                                               // 0x0061f3d8: addu $a1, $v1, $v0
    func_0055efb0();  // 55efb0                                 // 0x0061f3dc: jal 0x55efb0
    a0 = s4;                                                    // 0x0061f3e0: move $a0, $s4
    a0 = s4;                                                    // 0x0061f3e4: move $a0, $s4
    func_0063bef0();  // 63bef0                                 // 0x0061f3e8: jal 0x63bef0
    a1 = 0x30;                                                  // 0x0061f3ec: addiu $a1, $zero, 0x30
    goto label_0x61f88c;                                        // 0x0061f3f0: b 0x61f88c
    /* nop */                                                   // 0x0061f3f4: nop 
    v0 = 0x3f80 << 16;                                          // 0x0061f3f8: lui $v0, 0x3f80
label_0x61f3fc:
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0061f3fc: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x0061f400: jal 0x55eb00
    a0 = s4;                                                    // 0x0061f404: move $a0, $s4
    *(uint32_t*)((s4) + 0x4e4) = 0;                             // 0x0061f408: sw $zero, 0x4e4($s4)
    *(uint32_t*)((s4) + 0x4e8) = 0;                             // 0x0061f40c: sw $zero, 0x4e8($s4)
    goto label_0x61f88c;                                        // 0x0061f410: b 0x61f88c
    *(uint32_t*)((s4) + 0x4ec) = 0;                             // 0x0061f414: sw $zero, 0x4ec($s4)
label_0x61f418:
    v0 = a3 + 1;                                                // 0x0061f418: addiu $v0, $a3, 1
    a0 = s4;                                                    // 0x0061f41c: move $a0, $s4
    func_0055eff0();  // 55eff0                                 // 0x0061f420: jal 0x55eff0
    *(uint8_t*)((s4) + 0xa) = v0;                               // 0x0061f424: sb $v0, 0xa($s4)
    func_001ae5c0();  // 1ae5c0                                 // 0x0061f428: jal 0x1ae5c0
    a0 = 1;                                                     // 0x0061f42c: addiu $a0, $zero, 1
    v0 = v0 & 0xffff;                                           // 0x0061f430: andi $v0, $v0, 0xffff
    a1 = *(uint8_t*)((s4) + 0xbb1);                             // 0x0061f434: lbu $a1, 0xbb1($s4)
    v0 = v0 & 1;                                                // 0x0061f438: andi $v0, $v0, 1
    v1 = 0x72 << 16;                                            // 0x0061f43c: lui $v1, 0x72
    a2 = v0 + 1;                                                // 0x0061f440: addiu $a2, $v0, 1
    v1 = 0x0071e9c0;  // v1 + -0x1640                           // 0x0061f444: addiu $v1, $v1, -0x1640
    v0 = 0x4120 << 16;                                          // 0x0061f448: lui $v0, 0x4120
    a0 = s4;                                                    // 0x0061f44c: move $a0, $s4
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0061f450: mtc1 $v0, $f13
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0061f454: mtc1 $zero, $f12
    v0 = a1 << 2;                                               // 0x0061f458: sll $v0, $a1, 2
    v0 = v0 + a2;                                               // 0x0061f45c: addu $v0, $v0, $a2
    v0 = v0 << 3;                                               // 0x0061f460: sll $v0, $v0, 3
    func_005a4ff0();  // 5a4ff0                                 // 0x0061f464: jal 0x5a4ff0
    a1 = v1 + v0;                                               // 0x0061f468: addu $a1, $v1, $v0
    func_0055efb0();  // 55efb0                                 // 0x0061f46c: jal 0x55efb0
    a0 = s4;                                                    // 0x0061f470: move $a0, $s4
label_0x61f474:
    v0 = 0x3f80 << 16;                                          // 0x0061f474: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0061f478: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x0061f47c: jal 0x55eb00
    a0 = s4;                                                    // 0x0061f480: move $a0, $s4
    v1 = (int64_t)v0 << 0x38;                                   // 0x0061f484: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x0061f488: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x61f4b0;                           // 0x0061f48c: blez $v1, 0x61f4b0
    /* nop */                                                   // 0x0061f490: nop 
    a0 = s4;                                                    // 0x0061f494: move $a0, $s4
    func_0063bef0();  // 63bef0                                 // 0x0061f498: jal 0x63bef0
    a1 = 0x31;                                                  // 0x0061f49c: addiu $a1, $zero, 0x31
    func_001b8430();  // 1b8430                                 // 0x0061f4a0: jal 0x1b8430
    a0 = s4;                                                    // 0x0061f4a4: move $a0, $s4
    v1 = 2;                                                     // 0x0061f4a8: addiu $v1, $zero, 2
    *(uint8_t*)((s4) + 0xa) = v1;                               // 0x0061f4ac: sb $v1, 0xa($s4)
label_0x61f4b0:
    a0 = *(uint8_t*)((s4) + 0xb36);                             // 0x0061f4b0: lbu $a0, 0xb36($s4)
    v1 = 0x63;                                                  // 0x0061f4b4: addiu $v1, $zero, 0x63
    if (a0 != v1) goto label_0x61f88c;                          // 0x0061f4b8: bne $a0, $v1, 0x61f88c
    /* nop */                                                   // 0x0061f4bc: nop 
    *(uint8_t*)((s4) + 0xb36) = 0;                              // 0x0061f4c0: sb $zero, 0xb36($s4)
    at = 0x49 << 16;                                            // 0x0061f4c4: lui $at, 0x49
    a0 = *(uint8_t*)((s4) + 3);                                 // 0x0061f4c8: lbu $a0, 3($s4)
    v1 = g_004912bd;  // Global at 0x004912bd                   // 0x0061f4cc: lbu $v1, 0x12bd($at)
    if (a0 != v1) goto label_0x61f88c;                          // 0x0061f4d0: bne $a0, $v1, 0x61f88c
    /* nop */                                                   // 0x0061f4d4: nop 
    v0 = 0x14;                                                  // 0x0061f4d8: addiu $v0, $zero, 0x14
    a0 = s4;                                                    // 0x0061f4dc: move $a0, $s4
    *(uint8_t*)((s4) + 0xa) = v0;                               // 0x0061f4e0: sb $v0, 0xa($s4)
    func_0065d140();  // 65d140                                 // 0x0061f4e4: jal 0x65d140
    a1 = 1;                                                     // 0x0061f4e8: addiu $a1, $zero, 1
    goto label_0x61f88c;                                        // 0x0061f4ec: b 0x61f88c
    /* nop */                                                   // 0x0061f4f0: nop 
    v1 = a3 + 1;                                                // 0x0061f4f4: addiu $v1, $a3, 1
label_0x61f4f8:
    v0 = 4;                                                     // 0x0061f4f8: addiu $v0, $zero, 4
    *(uint8_t*)((s4) + 0xa) = v1;                               // 0x0061f4fc: sb $v1, 0xa($s4)
    at = 0x31 << 16;                                            // 0x0061f500: lui $at, 0x31
    *(uint8_t*)((s1) + 0xb36) = v0;                             // 0x0061f504: sb $v0, 0xb36($s1)
    v1 = 8;                                                     // 0x0061f508: addiu $v1, $zero, 8
    a0 = g_003137ac;  // Global at 0x003137ac                   // 0x0061f50c: lbu $a0, 0x37ac($at)
    v0 = 0x10;                                                  // 0x0061f510: addiu $v0, $zero, 0x10
    if (a0 == 0) v1 = v0;                                       // 0x0061f514: movz $v1, $v0, $a0
    *(uint16_t*)((s4) + 0x12) = v1;                             // 0x0061f518: sh $v1, 0x12($s4)
label_0x61f51c:
    v0 = 0x3f80 << 16;                                          // 0x0061f51c: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0061f520: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x0061f524: jal 0x55eb00
    a0 = s4;                                                    // 0x0061f528: move $a0, $s4
    v1 = *(int16_t*)((s4) + 0x12);                              // 0x0061f52c: lh $v1, 0x12($s4)
    v1 = v1 + -1;                                               // 0x0061f530: addiu $v1, $v1, -1
    *(uint16_t*)((s4) + 0x12) = v1;                             // 0x0061f534: sh $v1, 0x12($s4)
    v1 = (int64_t)v1 << 0x30;                                   // 0x0061f538: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x0061f53c: dsra32 $v1, $v1, 0x10
    if (v1 > 0) goto label_0x61f88c;                            // 0x0061f540: bgtz $v1, 0x61f88c
    /* nop */                                                   // 0x0061f544: nop 
    v1 = *(uint8_t*)((s4) + 0xa);                               // 0x0061f548: lbu $v1, 0xa($s4)
    v1 = v1 + 1;                                                // 0x0061f54c: addiu $v1, $v1, 1
    goto label_0x61f88c;                                        // 0x0061f550: b 0x61f88c
    *(uint8_t*)((s4) + 0xa) = v1;                               // 0x0061f554: sb $v1, 0xa($s4)
label_0x61f558:
    v0 = a3 + 1;                                                // 0x0061f558: addiu $v0, $a3, 1
    a0 = s4;                                                    // 0x0061f55c: move $a0, $s4
    func_0055eff0();  // 55eff0                                 // 0x0061f560: jal 0x55eff0
    *(uint8_t*)((s4) + 0xa) = v0;                               // 0x0061f564: sb $v0, 0xa($s4)
    v1 = *(uint8_t*)((s4) + 0xbb1);                             // 0x0061f568: lbu $v1, 0xbb1($s4)
    v0 = 0x4120 << 16;                                          // 0x0061f56c: lui $v0, 0x4120
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0061f570: mtc1 $v0, $f13
    a0 = s4;                                                    // 0x0061f574: move $a0, $s4
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0061f578: mtc1 $zero, $f12
    v0 = 0x72 << 16;                                            // 0x0061f57c: lui $v0, 0x72
    v0 = 0x0071e9c0;  // v0 + -0x1640                           // 0x0061f580: addiu $v0, $v0, -0x1640
    v1 = v1 << 2;                                               // 0x0061f584: sll $v1, $v1, 2
    v1 = v1 + 3;                                                // 0x0061f588: addiu $v1, $v1, 3
    v1 = v1 << 3;                                               // 0x0061f58c: sll $v1, $v1, 3
    func_005a4ff0();  // 5a4ff0                                 // 0x0061f590: jal 0x5a4ff0
    a1 = v0 + v1;                                               // 0x0061f594: addu $a1, $v0, $v1
    goto label_0x61f88c;                                        // 0x0061f598: b 0x61f88c
    /* nop */                                                   // 0x0061f59c: nop 
label_0x61f5a0:
    v0 = 0x3f80 << 16;                                          // 0x0061f5a0: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0061f5a4: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x0061f5a8: jal 0x55eb00
    a0 = s4;                                                    // 0x0061f5ac: move $a0, $s4
    v1 = (int64_t)v0 << 0x38;                                   // 0x0061f5b0: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x0061f5b4: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x61f88c;                           // 0x0061f5b8: blez $v1, 0x61f88c
    /* nop */                                                   // 0x0061f5bc: nop 
    v1 = 0xff;                                                  // 0x0061f5c0: addiu $v1, $zero, 0xff
    goto label_0x61f88c;                                        // 0x0061f5c4: b 0x61f88c
    *(uint8_t*)((s4) + 0xa) = v1;                               // 0x0061f5c8: sb $v1, 0xa($s4)
label_0x61f5cc:
    v0 = a3 + 1;                                                // 0x0061f5cc: addiu $v0, $a3, 1
    at = 0x31 << 16;                                            // 0x0061f5d0: lui $at, 0x31
    *(uint8_t*)((s4) + 0xa) = v0;                               // 0x0061f5d4: sb $v0, 0xa($s4)
    a1 = 5;                                                     // 0x0061f5d8: addiu $a1, $zero, 5
    a2 = g_003137ac;  // Global at 0x003137ac                   // 0x0061f5dc: lbu $a2, 0x37ac($at)
    a0 = 0xa;                                                   // 0x0061f5e0: addiu $a0, $zero, 0xa
    v1 = 0x62;                                                  // 0x0061f5e4: addiu $v1, $zero, 0x62
    v0 = 1;                                                     // 0x0061f5e8: addiu $v0, $zero, 1
    if (a2 == 0) a1 = a0;                                       // 0x0061f5ec: movz $a1, $a0, $a2
    *(uint16_t*)((s4) + 0x12) = a1;                             // 0x0061f5f0: sh $a1, 0x12($s4)
    *(uint8_t*)((s1) + 0xb36) = v1;                             // 0x0061f5f4: sb $v1, 0xb36($s1)
    *(uint16_t*)((s4) + 0x540) = v0;                            // 0x0061f5f8: sh $v0, 0x540($s4)
label_0x61f5fc:
    v0 = 0x3f80 << 16;                                          // 0x0061f5fc: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0061f600: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x0061f604: jal 0x55eb00
    a0 = s4;                                                    // 0x0061f608: move $a0, $s4
    v1 = *(int16_t*)((s4) + 0x12);                              // 0x0061f60c: lh $v1, 0x12($s4)
    v1 = v1 + -1;                                               // 0x0061f610: addiu $v1, $v1, -1
    *(uint16_t*)((s4) + 0x12) = v1;                             // 0x0061f614: sh $v1, 0x12($s4)
    v1 = (int64_t)v1 << 0x30;                                   // 0x0061f618: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x0061f61c: dsra32 $v1, $v1, 0x10
    if (v1 > 0) goto label_0x61f88c;                            // 0x0061f620: bgtz $v1, 0x61f88c
    /* nop */                                                   // 0x0061f624: nop 
    v1 = *(uint8_t*)((s4) + 0xa);                               // 0x0061f628: lbu $v1, 0xa($s4)
    v1 = v1 + 1;                                                // 0x0061f62c: addiu $v1, $v1, 1
    goto label_0x61f88c;                                        // 0x0061f630: b 0x61f88c
    *(uint8_t*)((s4) + 0xa) = v1;                               // 0x0061f634: sb $v1, 0xa($s4)
label_0x61f638:
    v0 = a3 + 1;                                                // 0x0061f638: addiu $v0, $a3, 1
    a0 = s4;                                                    // 0x0061f63c: move $a0, $s4
    *(uint8_t*)((s4) + 0xa) = v0;                               // 0x0061f640: sb $v0, 0xa($s4)
    func_001b83f0();  // 1b83f0                                 // 0x0061f644: jal 0x1b83f0
    a1 = 5;                                                     // 0x0061f648: addiu $a1, $zero, 5
    v1 = 0x72 << 16;                                            // 0x0061f64c: lui $v1, 0x72
    a0 = sp + 0x70;                                             // 0x0061f650: addiu $a0, $sp, 0x70
    v1 = 0x0071eb00;  // v1 + -0x1500                           // 0x0061f654: addiu $v1, $v1, -0x1500
    a1 = s1 + 0x50;                                             // 0x0061f658: addiu $a1, $s1, 0x50
    v0 = g_0071eb00;  // Global at 0x0071eb00                   // 0x0061f65c: ld $v0, 0($v1)
    FPU_F0 = *(float*)((v1) + 8);  // Load float                // 0x0061f660: lwc1 $f0, 8($v1)
    *(uint64_t*)(a0) = v0;                                      // 0x0061f664: sd $v0, 0($a0)
    func_001917f0();  // 1917f0                                 // 0x0061f668: jal 0x1917f0
    *(float*)((a0) + 8) = FPU_F0;  // Store float               // 0x0061f66c: swc1 $f0, 8($a0)
    FPU_F3 = *(float*)((s1) + 0x80);  // Load float             // 0x0061f670: lwc1 $f3, 0x80($s1)
    a0 = sp + 0x70;                                             // 0x0061f674: addiu $a0, $sp, 0x70
    FPU_F2 = *(float*)((sp) + 0x70);  // Load float             // 0x0061f678: lwc1 $f2, 0x70($sp)
    at = 0x31 << 16;                                            // 0x0061f67c: lui $at, 0x31
    FPU_F1 = *(float*)((sp) + 0x74);  // Load float             // 0x0061f680: lwc1 $f1, 0x74($sp)
    v1 = 0xf;                                                   // 0x0061f684: addiu $v1, $zero, 0xf
    FPU_F0 = *(float*)((sp) + 0x78);  // Load float             // 0x0061f688: lwc1 $f0, 0x78($sp)
    v0 = 0x1e;                                                  // 0x0061f68c: addiu $v0, $zero, 0x1e
    FPU_F2 = FPU_F2 + FPU_F3;                                   // 0x0061f690: add.s $f2, $f2, $f3
    *(float*)((sp) + 0x70) = FPU_F2;  // Store float            // 0x0061f694: swc1 $f2, 0x70($sp)
    FPU_F2 = *(float*)((s1) + 0x84);  // Load float             // 0x0061f698: lwc1 $f2, 0x84($s1)
    FPU_F1 = FPU_F1 + FPU_F2;                                   // 0x0061f69c: add.s $f1, $f1, $f2
    *(float*)((sp) + 0x74) = FPU_F1;  // Store float            // 0x0061f6a0: swc1 $f1, 0x74($sp)
    FPU_F1 = *(float*)((s1) + 0x88);  // Load float             // 0x0061f6a4: lwc1 $f1, 0x88($s1)
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x0061f6a8: add.s $f0, $f0, $f1
    *(float*)((sp) + 0x78) = FPU_F0;  // Store float            // 0x0061f6ac: swc1 $f0, 0x78($sp)
    FPU_F2 = *(float*)((s4) + 0x38);  // Load float             // 0x0061f6b0: lwc1 $f2, 0x38($s4)
    FPU_F1 = *(float*)((s4) + 0x3c);  // Load float             // 0x0061f6b4: lwc1 $f1, 0x3c($s4)
    FPU_F0 = *(float*)((s4) + 0x40);  // Load float             // 0x0061f6b8: lwc1 $f0, 0x40($s4)
    *(float*)((s4) + 0xc50) = FPU_F2;  // Store float           // 0x0061f6bc: swc1 $f2, 0xc50($s4)
    *(float*)((s4) + 0xc54) = FPU_F1;  // Store float           // 0x0061f6c0: swc1 $f1, 0xc54($s4)
    *(float*)((s4) + 0xc58) = FPU_F0;  // Store float           // 0x0061f6c4: swc1 $f0, 0xc58($s4)
    FPU_F2 = *(float*)(a0);  // Load float                      // 0x0061f6c8: lwc1 $f2, 0($a0)
    FPU_F1 = *(float*)((a0) + 4);  // Load float                // 0x0061f6cc: lwc1 $f1, 4($a0)
    FPU_F0 = *(float*)((a0) + 8);  // Load float                // 0x0061f6d0: lwc1 $f0, 8($a0)
    *(float*)((s4) + 0xc44) = FPU_F2;  // Store float           // 0x0061f6d4: swc1 $f2, 0xc44($s4)
    *(float*)((s4) + 0xc48) = FPU_F1;  // Store float           // 0x0061f6d8: swc1 $f1, 0xc48($s4)
    *(float*)((s4) + 0xc4c) = FPU_F0;  // Store float           // 0x0061f6dc: swc1 $f0, 0xc4c($s4)
    a0 = g_003137ac;  // Global at 0x003137ac                   // 0x0061f6e0: lbu $a0, 0x37ac($at)
    if (a0 == 0) v1 = v0;                                       // 0x0061f6e4: movz $v1, $v0, $a0
    *(uint16_t*)((s4) + 0x12) = v1;                             // 0x0061f6e8: sh $v1, 0x12($s4)
    a0 = 1;                                                     // 0x0061f6ec: addiu $a0, $zero, 1
label_0x61f6f0:
    func_001ae5c0();  // 1ae5c0                                 // 0x0061f6f0: jal 0x1ae5c0
    /* nop */                                                   // 0x0061f6f4: nop 
    v0 = v0 & 0xffff;                                           // 0x0061f6f8: andi $v0, $v0, 0xffff
    a1 = 0xc;                                                   // 0x0061f6fc: addiu $a1, $zero, 0xc
    v1 = v0 & 1;                                                // 0x0061f700: andi $v1, $v0, 1
    a0 = s4;                                                    // 0x0061f704: move $a0, $s4
    v0 = 0xd;                                                   // 0x0061f708: addiu $v0, $zero, 0xd
    func_001b83f0();  // 1b83f0                                 // 0x0061f70c: jal 0x1b83f0
    if (v1 == 0) a1 = v0;                                       // 0x0061f710: movz $a1, $v0, $v1
    v0 = 0x3f80 << 16;                                          // 0x0061f714: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0061f718: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x0061f71c: jal 0x55eb00
    a0 = s4;                                                    // 0x0061f720: move $a0, $s4
    at = 0x31 << 16;                                            // 0x0061f724: lui $at, 0x31
    t1 = 0xf;                                                   // 0x0061f728: addiu $t1, $zero, 0xf
    t0 = g_003137ac;  // Global at 0x003137ac                   // 0x0061f72c: lbu $t0, 0x37ac($at)
    a3 = 0x1e;                                                  // 0x0061f730: addiu $a3, $zero, 0x1e
    v0 = *(int16_t*)((s4) + 0x12);                              // 0x0061f734: lh $v0, 0x12($s4)
    v1 = t1;                                                    // 0x0061f738: move $v1, $t1
    a0 = s4 + 0x38;                                             // 0x0061f73c: addiu $a0, $s4, 0x38
    a1 = s4 + 0xc50;                                            // 0x0061f740: addiu $a1, $s4, 0xc50
    a2 = s4 + 0xc44;                                            // 0x0061f744: addiu $a2, $s4, 0xc44
    if (t0 == 0) v1 = a3;                                       // 0x0061f748: movz $v1, $a3, $t0
    if (t0 == 0) t1 = a3;                                       // 0x0061f74c: movz $t1, $a3, $t0
    v0 = v1 - v0;                                               // 0x0061f750: subu $v0, $v1, $v0
    FPU_F0 = t1;  // move to FPU (bit copy)                     // 0x0061f754: mtc1 $t1, $f0
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x0061f758: mtc1 $v0, $f1
    /* nop */                                                   // 0x0061f75c: nop 
    FPU_F13 = (float)(int32_t)FPU_F0;  // int -> float          // 0x0061f760: cvt.s.w $f13, $f0
    func_00639cf0();  // 639cf0                                 // 0x0061f764: jal 0x639cf0
    FPU_F12 = (float)(int32_t)FPU_F1;  // int -> float          // 0x0061f768: cvt.s.w $f12, $f1
    v1 = *(int16_t*)((s4) + 0x12);                              // 0x0061f76c: lh $v1, 0x12($s4)
    v1 = v1 + -1;                                               // 0x0061f770: addiu $v1, $v1, -1
    *(uint16_t*)((s4) + 0x12) = v1;                             // 0x0061f774: sh $v1, 0x12($s4)
    v1 = (int64_t)v1 << 0x30;                                   // 0x0061f778: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x0061f77c: dsra32 $v1, $v1, 0x10
    if (v1 > 0) goto label_0x61f88c;                            // 0x0061f780: bgtz $v1, 0x61f88c
    /* nop */                                                   // 0x0061f784: nop 
    v1 = *(uint8_t*)((s4) + 0xa);                               // 0x0061f788: lbu $v1, 0xa($s4)
    v1 = v1 + 1;                                                // 0x0061f78c: addiu $v1, $v1, 1
    goto label_0x61f88c;                                        // 0x0061f790: b 0x61f88c
    *(uint8_t*)((s4) + 0xa) = v1;                               // 0x0061f794: sb $v1, 0xa($s4)
    v1 = a3 + 1;                                                // 0x0061f798: addiu $v1, $a3, 1
label_0x61f79c:
    at = 0x31 << 16;                                            // 0x0061f79c: lui $at, 0x31
    *(uint8_t*)((s4) + 0xa) = v1;                               // 0x0061f7a0: sb $v1, 0xa($s4)
    a0 = 0x17;                                                  // 0x0061f7a4: addiu $a0, $zero, 0x17
    a1 = g_003137ac;  // Global at 0x003137ac                   // 0x0061f7a8: lbu $a1, 0x37ac($at)
    v1 = 0x2e;                                                  // 0x0061f7ac: addiu $v1, $zero, 0x2e
    if (a1 == 0) a0 = v1;                                       // 0x0061f7b0: movz $a0, $v1, $a1
    *(uint16_t*)((s4) + 0x12) = a0;                             // 0x0061f7b4: sh $a0, 0x12($s4)
label_0x61f7b8:
    *(uint8_t*)((s4) + 1) = 0;                                  // 0x0061f7b8: sb $zero, 1($s4)
    v1 = *(int16_t*)((s4) + 0x12);                              // 0x0061f7bc: lh $v1, 0x12($s4)
    v1 = v1 + -1;                                               // 0x0061f7c0: addiu $v1, $v1, -1
    *(uint16_t*)((s4) + 0x12) = v1;                             // 0x0061f7c4: sh $v1, 0x12($s4)
    v1 = (int64_t)v1 << 0x30;                                   // 0x0061f7c8: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x0061f7cc: dsra32 $v1, $v1, 0x10
    if (v1 > 0) goto label_0x61f88c;                            // 0x0061f7d0: bgtz $v1, 0x61f88c
    /* nop */                                                   // 0x0061f7d4: nop 
    v1 = 0x1e;                                                  // 0x0061f7d8: addiu $v1, $zero, 0x1e
    goto label_0x61f88c;                                        // 0x0061f7dc: b 0x61f88c
    *(uint8_t*)((s4) + 0xa) = v1;                               // 0x0061f7e0: sb $v1, 0xa($s4)
label_0x61f7e4:
    *(uint8_t*)((s4) + 1) = 0;                                  // 0x0061f7e4: sb $zero, 1($s4)
    v0 = 1;                                                     // 0x0061f7e8: addiu $v0, $zero, 1
    *(uint8_t*)((s4) + 8) = v0;                                 // 0x0061f7ec: sb $v0, 8($s4)
    a0 = s4;                                                    // 0x0061f7f0: move $a0, $s4
    v0 = 0xba;                                                  // 0x0061f7f4: addiu $v0, $zero, 0xba
    *(uint8_t*)((s4) + 9) = v0;                                 // 0x0061f7f8: sb $v0, 9($s4)
    *(uint8_t*)((s4) + 0xa) = 0;                                // 0x0061f7fc: sb $zero, 0xa($s4)
    func_0063b140();  // 63b140                                 // 0x0061f800: jal 0x63b140
    *(uint8_t*)((s4) + 0xb) = 0;                                // 0x0061f804: sb $zero, 0xb($s4)
    a0 = s4;                                                    // 0x0061f808: move $a0, $s4
    func_0065d140();  // 65d140                                 // 0x0061f80c: jal 0x65d140
    a1 = 1;                                                     // 0x0061f810: addiu $a1, $zero, 1
    *(uint32_t*)((s4) + 0x4e4) = 0;                             // 0x0061f814: sw $zero, 0x4e4($s4)
    *(uint32_t*)((s4) + 0x4e8) = 0;                             // 0x0061f818: sw $zero, 0x4e8($s4)
    goto label_0x61f88c;                                        // 0x0061f81c: b 0x61f88c
    *(uint32_t*)((s4) + 0x4ec) = 0;                             // 0x0061f820: sw $zero, 0x4ec($s4)
label_0x61f824:
    at = 0x31 << 16;                                            // 0x0061f824: lui $at, 0x31
    a2 = 0x1e;                                                  // 0x0061f828: addiu $a2, $zero, 0x1e
    a3 = g_003137ac;  // Global at 0x003137ac                   // 0x0061f82c: lbu $a3, 0x37ac($at)
    a1 = 0x3c;                                                  // 0x0061f830: addiu $a1, $zero, 0x3c
    v1 = -2;                                                    // 0x0061f834: addiu $v1, $zero, -2
    v0 = 1;                                                     // 0x0061f838: addiu $v0, $zero, 1
    a0 = s4;                                                    // 0x0061f83c: move $a0, $s4
    if (a3 == 0) a2 = a1;                                       // 0x0061f840: movz $a2, $a1, $a3
    *(uint8_t*)((s4) + 0x32) = a2;                              // 0x0061f844: sb $a2, 0x32($s4)
    *(uint8_t*)((s4) + 0x54b) = 0;                              // 0x0061f848: sb $zero, 0x54b($s4)
    a1 = *(int16_t*)((s4) + 0x544);                             // 0x0061f84c: lh $a1, 0x544($s4)
    v1 = a1 & v1;                                               // 0x0061f850: and $v1, $a1, $v1
    *(uint16_t*)((s4) + 0x544) = v1;                            // 0x0061f854: sh $v1, 0x544($s4)
    *(uint8_t*)((s4) + 8) = v0;                                 // 0x0061f858: sb $v0, 8($s4)
    *(uint8_t*)((s4) + 9) = 0;                                  // 0x0061f85c: sb $zero, 9($s4)
    *(uint8_t*)((s4) + 0xa) = v0;                               // 0x0061f860: sb $v0, 0xa($s4)
    func_0063b140();  // 63b140                                 // 0x0061f864: jal 0x63b140
    *(uint8_t*)((s4) + 0xb) = 0;                                // 0x0061f868: sb $zero, 0xb($s4)
    v0 = 0x4170 << 16;                                          // 0x0061f86c: lui $v0, 0x4170
    a0 = s4;                                                    // 0x0061f870: move $a0, $s4
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0061f874: mtc1 $zero, $f12
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0061f878: mtc1 $v0, $f13
    func_005a4bf0();  // 5a4bf0                                 // 0x0061f87c: jal 0x5a4bf0
    a1 = 0x2050;                                                // 0x0061f880: addiu $a1, $zero, 0x2050
    func_0055efb0();  // 55efb0                                 // 0x0061f884: jal 0x55efb0
    a0 = s4;                                                    // 0x0061f888: move $a0, $s4
label_0x61f88c:
    ra = *(int64_t*)((sp) + 0x60);                              // 0x0061f88c: ld $ra, 0x60($sp)
label_0x61f890:
    s5 = *(vec128_t*)((sp) + 0x50);                             // 0x0061f890: lq $s5, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x0061f894: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x0061f898: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x0061f89c: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0061f8a0: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0061f8a4: lq $s0, 0($sp)
    return;                                                     // 0x0061f8a8: jr $ra
    sp = sp + 0x90;                                             // 0x0061f8ac: addiu $sp, $sp, 0x90
}