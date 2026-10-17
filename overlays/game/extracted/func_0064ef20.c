void func_0064ef20() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0064ef20: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0064ef24: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0064ef28: sq $s0, 0($sp)
    func_0063b190();  // 63b190                                 // 0x0064ef2c: jal 0x63b190
    s0 = a0;                                                    // 0x0064ef30: move $s0, $a0
    if (v0 == 0) goto label_0x64ef94;                           // 0x0064ef34: beqz $v0, 0x64ef94
    /* nop */                                                   // 0x0064ef38: nop 
    *(uint8_t*)((s0) + 0x54b) = 0;                              // 0x0064ef3c: sb $zero, 0x54b($s0)
    v1 = -2;                                                    // 0x0064ef40: addiu $v1, $zero, -2
    a1 = *(int16_t*)((s0) + 0x544);                             // 0x0064ef44: lh $a1, 0x544($s0)
    v0 = 1;                                                     // 0x0064ef48: addiu $v0, $zero, 1
    a0 = s0;                                                    // 0x0064ef4c: move $a0, $s0
    v1 = a1 & v1;                                               // 0x0064ef50: and $v1, $a1, $v1
    *(uint16_t*)((s0) + 0x544) = v1;                            // 0x0064ef54: sh $v1, 0x544($s0)
    *(uint8_t*)((s0) + 8) = v0;                                 // 0x0064ef58: sb $v0, 8($s0)
    *(uint8_t*)((s0) + 9) = 0;                                  // 0x0064ef5c: sb $zero, 9($s0)
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0064ef60: sb $v0, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x0064ef64: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x0064ef68: sb $zero, 0xb($s0)
    v0 = 0x4120 << 16;                                          // 0x0064ef6c: lui $v0, 0x4120
    a0 = s0;                                                    // 0x0064ef70: move $a0, $s0
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0064ef74: mtc1 $zero, $f12
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0064ef78: mtc1 $v0, $f13
    func_005a4bf0();  // 5a4bf0                                 // 0x0064ef7c: jal 0x5a4bf0
    a1 = 0x2050;                                                // 0x0064ef80: addiu $a1, $zero, 0x2050
    func_0055efb0();  // 55efb0                                 // 0x0064ef84: jal 0x55efb0
    a0 = s0;                                                    // 0x0064ef88: move $a0, $s0
    goto label_0x64f218;                                        // 0x0064ef8c: b 0x64f218
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0064ef90: ld $ra, 0x10($sp)
label_0x64ef94:
    a0 = *(int32_t*)((s0) + 0xbb8);                             // 0x0064ef94: lw $a0, 0xbb8($s0)
    v1 = 0x8000 << 16;                                          // 0x0064ef98: lui $v1, 0x8000
    v1 = a0 & v1;                                               // 0x0064ef9c: and $v1, $a0, $v1
    if (v1 != 0) goto label_0x64f214;                           // 0x0064efa0: bnez $v1, 0x64f214
    /* nop */                                                   // 0x0064efa4: nop 
    a0 = *(uint8_t*)((s0) + 0xa);                               // 0x0064efa8: lbu $a0, 0xa($s0)
    v1 = 0x17;                                                  // 0x0064efac: addiu $v1, $zero, 0x17
    if (a0 == v1) goto label_0x64f158;                          // 0x0064efb0: beq $a0, $v1, 0x64f158
    v1 = 0x16;                                                  // 0x0064efb4: addiu $v1, $zero, 0x16
    if (a0 == v1) goto label_0x64f12c;                          // 0x0064efb8: beq $a0, $v1, 0x64f12c
    /* nop */                                                   // 0x0064efbc: nop 
    v1 = 0x15;                                                  // 0x0064efc0: addiu $v1, $zero, 0x15
    if (a0 == v1) goto label_0x64f07c;                          // 0x0064efc4: beq $a0, $v1, 0x64f07c
    v1 = 0x14;                                                  // 0x0064efc8: addiu $v1, $zero, 0x14
    if (a0 == v1) goto label_0x64f014;                          // 0x0064efcc: beq $a0, $v1, 0x64f014
    /* nop */                                                   // 0x0064efd0: nop 
    if (a0 == 0) goto label_0x64efe4;                           // 0x0064efd4: beqz $a0, 0x64efe4
    /* nop */                                                   // 0x0064efd8: nop 
    goto label_0x64f214;                                        // 0x0064efdc: b 0x64f214
    /* nop */                                                   // 0x0064efe0: nop 
label_0x64efe4:
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x0064efe4: sb $v1, 0xa($s0)
    v0 = 0x80;                                                  // 0x0064efe8: addiu $v0, $zero, 0x80
    *(uint8_t*)((s0) + 0x54b) = v0;                             // 0x0064efec: sb $v0, 0x54b($s0)
    a0 = s0;                                                    // 0x0064eff0: move $a0, $s0
    v0 = 1;                                                     // 0x0064eff4: addiu $v0, $zero, 1
    func_0063b140();  // 63b140                                 // 0x0064eff8: jal 0x63b140
    *(uint8_t*)((s0) + 0xd14) = v0;                             // 0x0064effc: sb $v0, 0xd14($s0)
    v1 = 0x3f80 << 16;                                          // 0x0064f000: lui $v1, 0x3f80
    v0 = 1;                                                     // 0x0064f004: addiu $v0, $zero, 1
    *(uint32_t*)((s0) + 0xbc0) = v1;                            // 0x0064f008: sw $v1, 0xbc0($s0)
    *(uint8_t*)((s0) + 0xbe5) = v0;                             // 0x0064f00c: sb $v0, 0xbe5($s0)
    *(uint8_t*)((s0) + 0xc8f) = 0;                              // 0x0064f010: sb $zero, 0xc8f($s0)
label_0x64f014:
    v0 = 0x3f80 << 16;                                          // 0x0064f014: lui $v0, 0x3f80
    a1 = 0x72 << 16;                                            // 0x0064f018: lui $a1, 0x72
    *(uint32_t*)((s0) + 0xbc0) = v0;                            // 0x0064f01c: sw $v0, 0xbc0($s0)
    v1 = 0x73 << 16;                                            // 0x0064f020: lui $v1, 0x73
    a2 = *(uint16_t*)((s0) + 0xcb8);                            // 0x0064f024: lhu $a2, 0xcb8($s0)
    v0 = 0x40c0 << 16;                                          // 0x0064f028: lui $v0, 0x40c0
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0064f02c: mtc1 $v0, $f13
    a1 = 0x00726f95;  // a1 + 0x6f95                            // 0x0064f030: addiu $a1, $a1, 0x6f95
    v1 = 0x0073286e;  // v1 + 0x286e                            // 0x0064f034: addiu $v1, $v1, 0x286e
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0064f038: mtc1 $zero, $f12
    v0 = a2 << 4;                                               // 0x0064f03c: sll $v0, $a2, 4
    v0 = v0 + a2;                                               // 0x0064f040: addu $v0, $v0, $a2
    v0 = v0 << 2;                                               // 0x0064f044: sll $v0, $v0, 2
    v0 = a1 + v0;                                               // 0x0064f048: addu $v0, $a1, $v0
    v0 = *(uint8_t*)(v0);                                       // 0x0064f04c: lbu $v0, 0($v0)
    v0 = v0 << 5;                                               // 0x0064f050: sll $v0, $v0, 5
    v0 = v1 + v0;                                               // 0x0064f054: addu $v0, $v1, $v0
    a1 = *(int16_t*)(v0);                                       // 0x0064f058: lh $a1, 0($v0)
    func_005a4bf0();  // 5a4bf0                                 // 0x0064f05c: jal 0x5a4bf0
    a0 = s0;                                                    // 0x0064f060: move $a0, $s0
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x0064f064: sb $zero, 0xb($s0)
    *(uint16_t*)((s0) + 0xc) = 0;                               // 0x0064f068: sh $zero, 0xc($s0)
    v1 = *(uint8_t*)((s0) + 0xa);                               // 0x0064f06c: lbu $v1, 0xa($s0)
    v1 = v1 + 1;                                                // 0x0064f070: addiu $v1, $v1, 1
    goto label_0x64f214;                                        // 0x0064f074: b 0x64f214
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x0064f078: sb $v1, 0xa($s0)
label_0x64f07c:
    a0 = *(uint16_t*)((s0) + 0xcb8);                            // 0x0064f07c: lhu $a0, 0xcb8($s0)
    v0 = 0x72 << 16;                                            // 0x0064f080: lui $v0, 0x72
    v0 = 0x00726f95;  // v0 + 0x6f95                            // 0x0064f084: addiu $v0, $v0, 0x6f95
    v1 = a0 << 4;                                               // 0x0064f088: sll $v1, $a0, 4
    v1 = v1 + a0;                                               // 0x0064f08c: addu $v1, $v1, $a0
    v1 = v1 << 2;                                               // 0x0064f090: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x0064f094: addu $v0, $v0, $v1
    v1 = *(uint8_t*)(v0);                                       // 0x0064f098: lbu $v1, 0($v0)
    if (v1 == 0) goto label_0x64f0c8;                           // 0x0064f09c: beqz $v1, 0x64f0c8
    v0 = 5;                                                     // 0x0064f0a0: addiu $v0, $zero, 5
    if (v1 == v0) goto label_0x64f0c8;                          // 0x0064f0a4: beq $v1, $v0, 0x64f0c8
    /* nop */                                                   // 0x0064f0a8: nop 
    v0 = 4;                                                     // 0x0064f0ac: addiu $v0, $zero, 4
    if (v1 == v0) goto label_0x64f0c8;                          // 0x0064f0b0: beq $v1, $v0, 0x64f0c8
    v0 = 1;                                                     // 0x0064f0b4: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x64f0c8;                          // 0x0064f0b8: beq $v1, $v0, 0x64f0c8
    /* nop */                                                   // 0x0064f0bc: nop 
    goto label_0x64f10c;                                        // 0x0064f0c0: b 0x64f10c
    FPU_F12 = *(float*)((s0) + 0xbc0);  // Load float           // 0x0064f0c4: lwc1 $f12, 0xbc0($s0)
label_0x64f0c8:
    v0 = *(uint8_t*)((s0) + 0xbb1);                             // 0x0064f0c8: lbu $v0, 0xbb1($s0)
    if (v0 != 0) goto label_0x64f0e4;                           // 0x0064f0cc: bnez $v0, 0x64f0e4
    v0 = 0x4210 << 16;                                          // 0x0064f0d0: lui $v0, 0x4210
    v0 = 0x4200 << 16;                                          // 0x0064f0d4: lui $v0, 0x4200
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0064f0d8: mtc1 $v0, $f12
    goto label_0x64f0ec;                                        // 0x0064f0dc: b 0x64f0ec
    FPU_F13 = *(float*)((s0) + 0xbc0);  // Load float           // 0x0064f0e0: lwc1 $f13, 0xbc0($s0)
label_0x64f0e4:
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0064f0e4: mtc1 $v0, $f12
    FPU_F13 = *(float*)((s0) + 0xbc0);  // Load float           // 0x0064f0e8: lwc1 $f13, 0xbc0($s0)
label_0x64f0ec:
    a0 = s0;                                                    // 0x0064f0ec: move $a0, $s0
    func_00545580();  // 545580                                 // 0x0064f0f0: jal 0x545580
    a1 = 0;                                                     // 0x0064f0f4: move $a1, $zero
    if (v0 == 0) goto label_0x64f108;                           // 0x0064f0f8: beqz $v0, 0x64f108
    a0 = s0;                                                    // 0x0064f0fc: move $a0, $s0
    func_005c9740();  // 5c9740                                 // 0x0064f100: jal 0x5c9740
    a1 = 0;                                                     // 0x0064f104: move $a1, $zero
label_0x64f108:
    FPU_F12 = *(float*)((s0) + 0xbc0);  // Load float           // 0x0064f108: lwc1 $f12, 0xbc0($s0)
label_0x64f10c:
    func_0055eb00();  // 55eb00                                 // 0x0064f10c: jal 0x55eb00
    a0 = s0;                                                    // 0x0064f110: move $a0, $s0
    v1 = (int64_t)v0 << 0x38;                                   // 0x0064f114: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x0064f118: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x64f214;                           // 0x0064f11c: blez $v1, 0x64f214
    v1 = 0x17;                                                  // 0x0064f120: addiu $v1, $zero, 0x17
    goto label_0x64f214;                                        // 0x0064f124: b 0x64f214
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x0064f128: sb $v1, 0xa($s0)
label_0x64f12c:
    FPU_F12 = *(float*)((s0) + 0xbc0);  // Load float           // 0x0064f12c: lwc1 $f12, 0xbc0($s0)
    func_0055eb00();  // 55eb00                                 // 0x0064f130: jal 0x55eb00
    a0 = s0;                                                    // 0x0064f134: move $a0, $s0
    v1 = (int64_t)v0 << 0x38;                                   // 0x0064f138: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x0064f13c: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x64f214;                           // 0x0064f140: blez $v1, 0x64f214
    /* nop */                                                   // 0x0064f144: nop 
    v1 = *(uint8_t*)((s0) + 0xa);                               // 0x0064f148: lbu $v1, 0xa($s0)
    v1 = v1 + 1;                                                // 0x0064f14c: addiu $v1, $v1, 1
    goto label_0x64f214;                                        // 0x0064f150: b 0x64f214
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x0064f154: sb $v1, 0xa($s0)
label_0x64f158:
    func_001afb80();  // 1afb80                                 // 0x0064f158: jal 0x1afb80
    a0 = s0;                                                    // 0x0064f15c: move $a0, $s0
    a1 = 1;                                                     // 0x0064f160: addiu $a1, $zero, 1
    if (v0 != a1) goto label_0x64f1c4;                          // 0x0064f164: bne $v0, $a1, 0x64f1c4
    /* nop */                                                   // 0x0064f168: nop 
    a0 = *(uint8_t*)((s0) + 0xc8f);                             // 0x0064f16c: lbu $a0, 0xc8f($s0)
    v0 = 0x39 << 16;                                            // 0x0064f170: lui $v0, 0x39
    v0 = 0x00397b64;  // v0 + 0x7b64                            // 0x0064f174: addiu $v0, $v0, 0x7b64
    v1 = a0 << 4;                                               // 0x0064f178: sll $v1, $a0, 4
    v1 = v1 - a0;                                               // 0x0064f17c: subu $v1, $v1, $a0
    v1 = v1 << 2;                                               // 0x0064f180: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x0064f184: addu $v0, $v0, $v1
    v0 = *(int16_t*)(v0);                                       // 0x0064f188: lh $v0, 0($v0)
    if (v0 <= 0) goto label_0x64f1c4;                           // 0x0064f18c: blez $v0, 0x64f1c4
    /* nop */                                                   // 0x0064f190: nop 
    v1 = *(uint16_t*)((s0) + 0xd96);                            // 0x0064f194: lhu $v1, 0xd96($s0)
    v0 = 0x2f;                                                  // 0x0064f198: addiu $v0, $zero, 0x2f
    a0 = s0;                                                    // 0x0064f19c: move $a0, $s0
    v1 = v1 | 0x40;                                             // 0x0064f1a0: ori $v1, $v1, 0x40
    *(uint16_t*)((s0) + 0xd96) = v1;                            // 0x0064f1a4: sh $v1, 0xd96($s0)
    *(uint8_t*)((s0) + 8) = a1;                                 // 0x0064f1a8: sb $a1, 8($s0)
    *(uint8_t*)((s0) + 9) = v0;                                 // 0x0064f1ac: sb $v0, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x0064f1b0: sb $zero, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x0064f1b4: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x0064f1b8: sb $zero, 0xb($s0)
    goto label_0x64f214;                                        // 0x0064f1bc: b 0x64f214
    /* nop */                                                   // 0x0064f1c0: nop 
label_0x64f1c4:
    *(uint8_t*)((s0) + 0x54b) = 0;                              // 0x0064f1c4: sb $zero, 0x54b($s0)
    v1 = -2;                                                    // 0x0064f1c8: addiu $v1, $zero, -2
    a1 = *(int16_t*)((s0) + 0x544);                             // 0x0064f1cc: lh $a1, 0x544($s0)
    v0 = 1;                                                     // 0x0064f1d0: addiu $v0, $zero, 1
    a0 = s0;                                                    // 0x0064f1d4: move $a0, $s0
    v1 = a1 & v1;                                               // 0x0064f1d8: and $v1, $a1, $v1
    *(uint16_t*)((s0) + 0x544) = v1;                            // 0x0064f1dc: sh $v1, 0x544($s0)
    *(uint8_t*)((s0) + 8) = v0;                                 // 0x0064f1e0: sb $v0, 8($s0)
    *(uint8_t*)((s0) + 9) = 0;                                  // 0x0064f1e4: sb $zero, 9($s0)
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0064f1e8: sb $v0, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x0064f1ec: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x0064f1f0: sb $zero, 0xb($s0)
    v0 = 0x4180 << 16;                                          // 0x0064f1f4: lui $v0, 0x4180
    a0 = s0;                                                    // 0x0064f1f8: move $a0, $s0
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0064f1fc: mtc1 $zero, $f12
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0064f200: mtc1 $v0, $f13
    func_005a4bf0();  // 5a4bf0                                 // 0x0064f204: jal 0x5a4bf0
    a1 = 0x2050;                                                // 0x0064f208: addiu $a1, $zero, 0x2050
    func_0055efb0();  // 55efb0                                 // 0x0064f20c: jal 0x55efb0
    a0 = s0;                                                    // 0x0064f210: move $a0, $s0
label_0x64f214:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0064f214: ld $ra, 0x10($sp)
label_0x64f218:
    s0 = *(vec128_t*)(sp);                                      // 0x0064f218: lq $s0, 0($sp)
    return;                                                     // 0x0064f21c: jr $ra
    sp = sp + 0x20;                                             // 0x0064f220: addiu $sp, $sp, 0x20
}