void func_0058bf60() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0058bf60: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0058bf64: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0058bf68: sq $s0, 0($sp)
    a2 = *(uint8_t*)((a0) + 0xa);                               // 0x0058bf6c: lbu $a2, 0xa($a0)
    at = ((unsigned)a2 < (unsigned)6) ? 1 : 0;                  // 0x0058bf70: sltiu $at, $a2, 6
    if (at == 0) goto label_0x58c244;                           // 0x0058bf74: beqz $at, 0x58c244
    s0 = a0;                                                    // 0x0058bf78: move $s0, $a0
    a1 = 0x75 << 16;                                            // 0x0058bf7c: lui $a1, 0x75
    v1 = a2 << 2;                                               // 0x0058bf80: sll $v1, $a2, 2
    a1 = 0x007517d0;  // a1 + 0x17d0                            // 0x0058bf84: addiu $a1, $a1, 0x17d0
    v1 = v1 + a1;                                               // 0x0058bf88: addu $v1, $v1, $a1
    v1 = *(int32_t*)(v1);                                       // 0x0058bf8c: lw $v1, 0($v1)
    /* indirect jump via v1 (switch / jump table) */            // 0x0058bf90: jr $v1
    /* nop */                                                   // 0x0058bf94: nop 
    v0 = a2 + 1;                                                // 0x0058bf98: addiu $v0, $a2, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0058bf9c: sb $v0, 0xa($s0)
    v0 = *(int16_t*)((s0) + 0xbf4);                             // 0x0058bfa0: lh $v0, 0xbf4($s0)
    if (v0 >= 0) goto label_0x58bfcc;                           // 0x0058bfa4: bgez $v0, 0x58bfcc
    /* nop */                                                   // 0x0058bfa8: nop 
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0058bfac: mtc1 $zero, $f12
    func_0058d9d0();  // 58d9d0                                 // 0x0058bfb0: jal 0x58d9d0
    a1 = 3;                                                     // 0x0058bfb4: addiu $a1, $zero, 3
    v1 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x0058bfb8: lbu $v1, -0x5f20($gp)
    v0 = -0x59;                                                 // 0x0058bfbc: addiu $v0, $zero, -0x59
    v0 = lo = (uint64_t)v1 * v0; hi = high32;                   // 0x0058bfc0: mult $v0, $v1, $v0
    goto label_0x58bfe8;                                        // 0x0058bfc4: b 0x58bfe8
    *(uint16_t*)((s0) + 0x9a) = v0;                             // 0x0058bfc8: sh $v0, 0x9a($s0)
label_0x58bfcc:
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0058bfcc: mtc1 $zero, $f12
    func_0058d9d0();  // 58d9d0                                 // 0x0058bfd0: jal 0x58d9d0
    a1 = 4;                                                     // 0x0058bfd4: addiu $a1, $zero, 4
    v1 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x0058bfd8: lbu $v1, -0x5f20($gp)
    v0 = 0x59;                                                  // 0x0058bfdc: addiu $v0, $zero, 0x59
    v0 = lo = (uint64_t)v1 * v0; hi = high32;                   // 0x0058bfe0: mult $v0, $v1, $v0
    *(uint16_t*)((s0) + 0x9a) = v0;                             // 0x0058bfe4: sh $v0, 0x9a($s0)
label_0x58bfe8:
    v0 = *(uint8_t*)((s0) + 0xbbb);                             // 0x0058bfe8: lbu $v0, 0xbbb($s0)
    if (v0 == 0) goto label_0x58c024;                           // 0x0058bfec: beqz $v0, 0x58c024
    a0 = s0;                                                    // 0x0058bff0: move $a0, $s0
    v1 = *(int16_t*)((s0) + 0x9a);                              // 0x0058bff4: lh $v1, 0x9a($s0)
    v0 = 0x43c8 << 16;                                          // 0x0058bff8: lui $v0, 0x43c8
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0058bffc: mtc1 $v0, $f0
    v0 = v1 << 1;                                               // 0x0058c000: sll $v0, $v1, 1
    *(uint16_t*)((s0) + 0x9a) = v0;                             // 0x0058c004: sh $v0, 0x9a($s0)
    FPU_F1 = *(float*)((s0) + 0xbec);  // Load float            // 0x0058c008: lwc1 $f1, 0xbec($s0)
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x0058c00c: c.le.s $f1, $f0
    if (!FPU_cond) goto label_0x58c020;                         // 0x0058c010: bc1f 0x58c020
    a0 = s0;                                                    // 0x0058c014: move $a0, $s0
    func_0058dbf0();  // 58dbf0                                 // 0x0058c018: jal 0x58dbf0
    /* nop */                                                   // 0x0058c01c: nop 
label_0x58c020:
    a0 = s0;                                                    // 0x0058c020: move $a0, $s0
label_0x58c024:
    func_0055efb0();  // 55efb0                                 // 0x0058c024: jal 0x55efb0
    /* nop */                                                   // 0x0058c028: nop 
    goto label_0x58c248;                                        // 0x0058c02c: b 0x58c248
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0058c030: ld $ra, 0x10($sp)
    v1 = *(int16_t*)((s0) + 0x92);                              // 0x0058c034: lh $v1, 0x92($s0)
    v0 = *(int16_t*)((s0) + 0x9a);                              // 0x0058c038: lh $v0, 0x9a($s0)
    v0 = v1 + v0;                                               // 0x0058c03c: addu $v0, $v1, $v0
    *(uint16_t*)((s0) + 0x92) = v0;                             // 0x0058c040: sh $v0, 0x92($s0)
    v0 = *(int16_t*)((s0) + 0xe);                               // 0x0058c044: lh $v0, 0xe($s0)
    v0 = v0 + -1;                                               // 0x0058c048: addiu $v0, $v0, -1
    *(uint16_t*)((s0) + 0xe) = v0;                              // 0x0058c04c: sh $v0, 0xe($s0)
    v0 = (int64_t)v0 << 0x30;                                   // 0x0058c050: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x0058c054: dsra32 $v0, $v0, 0x10
    if (v0 >= 0) goto label_0x58c07c;                           // 0x0058c058: bgez $v0, 0x58c07c
    v0 = 2;                                                     // 0x0058c05c: addiu $v0, $zero, 2
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0058c060: sb $v0, 0xa($s0)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0058c064: mtc1 $zero, $f12
    v0 = *(int16_t*)((s0) + 0x520);                             // 0x0058c068: lh $v0, 0x520($s0)
    func_0058d9d0();  // 58d9d0                                 // 0x0058c06c: jal 0x58d9d0
    a1 = v0 + 2;                                                // 0x0058c070: addiu $a1, $v0, 2
    goto label_0x58c0ac;                                        // 0x0058c074: b 0x58c0ac
    v0 = 0x3f80 << 16;                                          // 0x0058c078: lui $v0, 0x3f80
label_0x58c07c:
    v0 = *(int16_t*)((s0) + 0xbf4);                             // 0x0058c07c: lh $v0, 0xbf4($s0)
    at = (v0 < 0x2000) ? 1 : 0;                                 // 0x0058c080: slti $at, $v0, 0x2000
    if (at == 0) goto label_0x58c0a8;                           // 0x0058c084: beqz $at, 0x58c0a8
    at = (v0 < -0x1fff) ? 1 : 0;                                // 0x0058c088: slti $at, $v0, -0x1fff
    if (at != 0) goto label_0x58c0a8;                           // 0x0058c08c: bnez $at, 0x58c0a8
    v0 = 4;                                                     // 0x0058c090: addiu $v0, $zero, 4
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0058c094: sb $v0, 0xa($s0)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0058c098: mtc1 $zero, $f12
    v0 = *(int16_t*)((s0) + 0x520);                             // 0x0058c09c: lh $v0, 0x520($s0)
    func_0058d9d0();  // 58d9d0                                 // 0x0058c0a0: jal 0x58d9d0
    a1 = v0 + 2;                                                // 0x0058c0a4: addiu $a1, $v0, 2
label_0x58c0a8:
    v0 = 0x3f80 << 16;                                          // 0x0058c0a8: lui $v0, 0x3f80
label_0x58c0ac:
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0058c0ac: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x0058c0b0: jal 0x55eb00
    a0 = s0;                                                    // 0x0058c0b4: move $a0, $s0
    goto label_0x58c244;                                        // 0x0058c0b8: b 0x58c244
    /* nop */                                                   // 0x0058c0bc: nop 
    v0 = 0x3f80 << 16;                                          // 0x0058c0c0: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0058c0c4: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x0058c0c8: jal 0x55eb00
    /* nop */                                                   // 0x0058c0cc: nop 
    v1 = (int64_t)v0 << 0x38;                                   // 0x0058c0d0: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x0058c0d4: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x58c244;                           // 0x0058c0d8: blez $v1, 0x58c244
    /* nop */                                                   // 0x0058c0dc: nop 
    v1 = *(uint8_t*)((s0) + 0xa);                               // 0x0058c0e0: lbu $v1, 0xa($s0)
    v0 = 5;                                                     // 0x0058c0e4: addiu $v0, $zero, 5
    v1 = v1 + 1;                                                // 0x0058c0e8: addiu $v1, $v1, 1
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x0058c0ec: sb $v1, 0xa($s0)
    v1 = *(int16_t*)((s0) + 0x520);                             // 0x0058c0f0: lh $v1, 0x520($s0)
    if (v1 != v0) goto label_0x58c10c;                          // 0x0058c0f4: bne $v1, $v0, 0x58c10c
    v0 = 6;                                                     // 0x0058c0f8: addiu $v0, $zero, 6
    v0 = *(int16_t*)((s0) + 0x92);                              // 0x0058c0fc: lh $v0, 0x92($s0)
    v0 = v0 + -0x2576;                                          // 0x0058c100: addiu $v0, $v0, -0x2576
    goto label_0x58c120;                                        // 0x0058c104: b 0x58c120
    *(uint16_t*)((s0) + 0x92) = v0;                             // 0x0058c108: sh $v0, 0x92($s0)
label_0x58c10c:
    if (v1 != v0) goto label_0x58c120;                          // 0x0058c10c: bne $v1, $v0, 0x58c120
    /* nop */                                                   // 0x0058c110: nop 
    v0 = *(int16_t*)((s0) + 0x92);                              // 0x0058c114: lh $v0, 0x92($s0)
    v0 = v0 + 0x2577;                                           // 0x0058c118: addiu $v0, $v0, 0x2577
    *(uint16_t*)((s0) + 0x92) = v0;                             // 0x0058c11c: sh $v0, 0x92($s0)
label_0x58c120:
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0058c120: mtc1 $zero, $f12
    a0 = s0;                                                    // 0x0058c124: move $a0, $s0
    func_0058d9d0();  // 58d9d0                                 // 0x0058c128: jal 0x58d9d0
    a1 = 0;                                                     // 0x0058c12c: move $a1, $zero
    func_0055efb0();  // 55efb0                                 // 0x0058c130: jal 0x55efb0
    a0 = s0;                                                    // 0x0058c134: move $a0, $s0
    v1 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x0058c138: lbu $v1, -0x5f20($gp)
    a0 = 0x14;                                                  // 0x0058c13c: addiu $a0, $zero, 0x14
    lo = a0 / v1; hi = a0 % v1;                                 // 0x0058c140: div $zero, $a0, $v1
    /* nop */                                                   // 0x0058c144: nop 
    /* nop */                                                   // 0x0058c148: nop 
    v1 = lo;                                                    // 0x0058c14c: mflo $v1
    goto label_0x58c244;                                        // 0x0058c150: b 0x58c244
    *(uint16_t*)((s0) + 0xe) = v1;                              // 0x0058c154: sh $v1, 0xe($s0)
    v1 = *(int16_t*)((s0) + 0xe);                               // 0x0058c158: lh $v1, 0xe($s0)
    v1 = v1 + -1;                                               // 0x0058c15c: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 0xe) = v1;                              // 0x0058c160: sh $v1, 0xe($s0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x0058c164: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x0058c168: dsra32 $v1, $v1, 0x10
    if (v1 >= 0) goto label_0x58c244;                           // 0x0058c16c: bgez $v1, 0x58c244
    /* nop */                                                   // 0x0058c170: nop 
    a2 = *(uint8_t*)((s0) + 0xb);                               // 0x0058c174: lbu $a2, 0xb($s0)
    func_0058d5f0();  // 58d5f0                                 // 0x0058c178: jal 0x58d5f0
    a1 = 1;                                                     // 0x0058c17c: addiu $a1, $zero, 1
    goto label_0x58c244;                                        // 0x0058c180: b 0x58c244
    /* nop */                                                   // 0x0058c184: nop 
    v0 = 0x3f80 << 16;                                          // 0x0058c188: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0058c18c: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x0058c190: jal 0x55eb00
    /* nop */                                                   // 0x0058c194: nop 
    v1 = (int64_t)v0 << 0x38;                                   // 0x0058c198: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x0058c19c: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x58c244;                           // 0x0058c1a0: blez $v1, 0x58c244
    /* nop */                                                   // 0x0058c1a4: nop 
    v1 = *(uint8_t*)((s0) + 0xa);                               // 0x0058c1a8: lbu $v1, 0xa($s0)
    v0 = 5;                                                     // 0x0058c1ac: addiu $v0, $zero, 5
    v1 = v1 + 1;                                                // 0x0058c1b0: addiu $v1, $v1, 1
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x0058c1b4: sb $v1, 0xa($s0)
    v1 = *(int16_t*)((s0) + 0x520);                             // 0x0058c1b8: lh $v1, 0x520($s0)
    if (v1 != v0) goto label_0x58c1d4;                          // 0x0058c1bc: bne $v1, $v0, 0x58c1d4
    v0 = 6;                                                     // 0x0058c1c0: addiu $v0, $zero, 6
    v0 = *(int16_t*)((s0) + 0x92);                              // 0x0058c1c4: lh $v0, 0x92($s0)
    v0 = v0 + -0x2576;                                          // 0x0058c1c8: addiu $v0, $v0, -0x2576
    goto label_0x58c1e8;                                        // 0x0058c1cc: b 0x58c1e8
    *(uint16_t*)((s0) + 0x92) = v0;                             // 0x0058c1d0: sh $v0, 0x92($s0)
label_0x58c1d4:
    if (v1 != v0) goto label_0x58c1e8;                          // 0x0058c1d4: bne $v1, $v0, 0x58c1e8
    /* nop */                                                   // 0x0058c1d8: nop 
    v0 = *(int16_t*)((s0) + 0x92);                              // 0x0058c1dc: lh $v0, 0x92($s0)
    v0 = v0 + 0x2577;                                           // 0x0058c1e0: addiu $v0, $v0, 0x2577
    *(uint16_t*)((s0) + 0x92) = v0;                             // 0x0058c1e4: sh $v0, 0x92($s0)
label_0x58c1e8:
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0058c1e8: mtc1 $zero, $f12
    a0 = s0;                                                    // 0x0058c1ec: move $a0, $s0
    func_0058d9d0();  // 58d9d0                                 // 0x0058c1f0: jal 0x58d9d0
    a1 = 0;                                                     // 0x0058c1f4: move $a1, $zero
    func_0055efb0();  // 55efb0                                 // 0x0058c1f8: jal 0x55efb0
    a0 = s0;                                                    // 0x0058c1fc: move $a0, $s0
    v1 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x0058c200: lbu $v1, -0x5f20($gp)
    a0 = 0x14;                                                  // 0x0058c204: addiu $a0, $zero, 0x14
    lo = a0 / v1; hi = a0 % v1;                                 // 0x0058c208: div $zero, $a0, $v1
    /* nop */                                                   // 0x0058c20c: nop 
    /* nop */                                                   // 0x0058c210: nop 
    v1 = lo;                                                    // 0x0058c214: mflo $v1
    goto label_0x58c244;                                        // 0x0058c218: b 0x58c244
    *(uint16_t*)((s0) + 0xe) = v1;                              // 0x0058c21c: sh $v1, 0xe($s0)
    v1 = *(int16_t*)((s0) + 0xe);                               // 0x0058c220: lh $v1, 0xe($s0)
    v1 = v1 + -1;                                               // 0x0058c224: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 0xe) = v1;                              // 0x0058c228: sh $v1, 0xe($s0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x0058c22c: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x0058c230: dsra32 $v1, $v1, 0x10
    if (v1 >= 0) goto label_0x58c244;                           // 0x0058c234: bgez $v1, 0x58c244
    /* nop */                                                   // 0x0058c238: nop 
    func_0058d2d0();  // 58d2d0                                 // 0x0058c23c: jal 0x58d2d0
    /* nop */                                                   // 0x0058c240: nop 
label_0x58c244:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0058c244: ld $ra, 0x10($sp)
label_0x58c248:
    s0 = *(vec128_t*)(sp);                                      // 0x0058c248: lq $s0, 0($sp)
    return;                                                     // 0x0058c24c: jr $ra
    sp = sp + 0x20;                                             // 0x0058c250: addiu $sp, $sp, 0x20
}