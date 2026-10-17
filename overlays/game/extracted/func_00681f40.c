void func_00681f40() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00681f40: addiu $sp, $sp, -0x20
    v1 = 0xd;                                                   // 0x00681f44: addiu $v1, $zero, 0xd
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00681f48: sd $ra, 0x10($sp)
    t0 = 1;                                                     // 0x00681f4c: addiu $t0, $zero, 1
    *(vec128_t*)(sp) = s0;                                      // 0x00681f50: sq $s0, 0($sp)
    a3 = 3;                                                     // 0x00681f54: addiu $a3, $zero, 3
    *(uint16_t*)((a0) + 0x546) = v1;                            // 0x00681f58: sh $v1, 0x546($a0)
    v1 = 0xff;                                                  // 0x00681f5c: addiu $v1, $zero, 0xff
    *(uint8_t*)((a0) + 0xbbd) = t0;                             // 0x00681f60: sb $t0, 0xbbd($a0)
    *(uint8_t*)((a0) + 0x32) = v1;                              // 0x00681f64: sb $v1, 0x32($a0)
    v1 = *(int32_t*)((a0) + 0xcb0);                             // 0x00681f68: lw $v1, 0xcb0($a0)
    v1 = v1 | 0x201;                                            // 0x00681f6c: ori $v1, $v1, 0x201
    *(uint32_t*)((a0) + 0xcb0) = v1;                            // 0x00681f70: sw $v1, 0xcb0($a0)
    v1 = *(int32_t*)((a0) + 0xcb0);                             // 0x00681f74: lw $v1, 0xcb0($a0)
    v1 = v1 | 8;                                                // 0x00681f78: ori $v1, $v1, 8
    *(uint32_t*)((a0) + 0xcb0) = v1;                            // 0x00681f7c: sw $v1, 0xcb0($a0)
    a1 = *(uint8_t*)((a0) + 0xa);                               // 0x00681f80: lbu $a1, 0xa($a0)
    if (a1 == a3) goto label_0x682198;                          // 0x00681f84: beq $a1, $a3, 0x682198
    s0 = a0;                                                    // 0x00681f88: move $s0, $a0
    v1 = 2;                                                     // 0x00681f8c: addiu $v1, $zero, 2
    if (a1 == v1) goto label_0x6820f4;                          // 0x00681f90: beq $a1, $v1, 0x6820f4
    /* nop */                                                   // 0x00681f94: nop 
    if (a1 == t0) goto label_0x682060;                          // 0x00681f98: beq $a1, $t0, 0x682060
    /* nop */                                                   // 0x00681f9c: nop 
    if (a1 == 0) goto label_0x681fb0;                           // 0x00681fa0: beqz $a1, 0x681fb0
    /* nop */                                                   // 0x00681fa4: nop 
    goto label_0x6821c8;                                        // 0x00681fa8: b 0x6821c8
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00681fac: ld $ra, 0x10($sp)
label_0x681fb0:
    v0 = a1 + 1;                                                // 0x00681fb0: addiu $v0, $a1, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x00681fb4: sb $v0, 0xa($s0)
    *(uint8_t*)((s0) + 1) = t0;                                 // 0x00681fb8: sb $t0, 1($s0)
    v0 = *(uint8_t*)((s0) + 0xbc9);                             // 0x00681fbc: lbu $v0, 0xbc9($s0)
    if (v0 == 0) goto label_0x68201c;                           // 0x00681fc0: beqz $v0, 0x68201c
    /* nop */                                                   // 0x00681fc4: nop 
    v0 = v0 & 0xff;                                             // 0x00681fc8: andi $v0, $v0, 0xff
    a1 = 0x49 << 16;                                            // 0x00681fcc: lui $a1, 0x49
    a2 = v0 >> 5;                                               // 0x00681fd0: sra $a2, $v0, 5
    a1 = 0x0048fff0;  // a1 + -0x10                             // 0x00681fd4: addiu $a1, $a1, -0x10
    v0 = v0 & 0x1f;                                             // 0x00681fd8: andi $v0, $v0, 0x1f
    v1 = t0 << v0;                                              // 0x00681fdc: sllv $v1, $t0, $v0
    v0 = a2 << 2;                                               // 0x00681fe0: sll $v0, $a2, 2
    v0 = a1 + v0;                                               // 0x00681fe4: addu $v0, $a1, $v0
    v0 = *(int32_t*)(v0);                                       // 0x00681fe8: lw $v0, 0($v0)
    v0 = v0 & v1;                                               // 0x00681fec: and $v0, $v0, $v1
    if (v0 == 0) goto label_0x68201c;                           // 0x00681ff0: beqz $v0, 0x68201c
    /* nop */                                                   // 0x00681ff4: nop 
    *(uint8_t*)((s0) + 0xa) = a3;                               // 0x00681ff8: sb $a3, 0xa($s0)
    a1 = 0;                                                     // 0x00681ffc: move $a1, $zero
    func_00686670();  // 686670                                 // 0x00682000: jal 0x686670
    a2 = 0;                                                     // 0x00682004: move $a2, $zero
    a0 = s0;                                                    // 0x00682008: move $a0, $s0
    func_00687ca0();  // 687ca0                                 // 0x0068200c: jal 0x687ca0
    a1 = 1;                                                     // 0x00682010: addiu $a1, $zero, 1
    goto label_0x6821c4;                                        // 0x00682014: b 0x6821c4
    /* nop */                                                   // 0x00682018: nop 
label_0x68201c:
    func_001ae5c0();  // 1ae5c0                                 // 0x0068201c: jal 0x1ae5c0
    a0 = 1;                                                     // 0x00682020: addiu $a0, $zero, 1
    v1 = v0 & 0xffff;                                           // 0x00682024: andi $v1, $v0, 0xffff
    a0 = s0;                                                    // 0x00682028: move $a0, $s0
    v0 = 0x50;                                                  // 0x0068202c: addiu $v0, $zero, 0x50
    a1 = 0x33;                                                  // 0x00682030: addiu $a1, $zero, 0x33
    lo = v1 / v0; hi = v1 % v0;                                 // 0x00682034: div $zero, $v1, $v0
    a2 = 0;                                                     // 0x00682038: move $a2, $zero
    /* nop */                                                   // 0x0068203c: nop 
    v0 = hi;                                                    // 0x00682040: mfhi $v0
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x00682044: mtc1 $v0, $f0
    func_00686a90();  // 686a90                                 // 0x00682048: jal 0x686a90
    FPU_F12 = (float)(int32_t)FPU_F0;  // int -> float          // 0x0068204c: cvt.s.w $f12, $f0
    func_0055efb0();  // 55efb0                                 // 0x00682050: jal 0x55efb0
    a0 = s0;                                                    // 0x00682054: move $a0, $s0
    goto label_0x6821c4;                                        // 0x00682058: b 0x6821c4
    /* nop */                                                   // 0x0068205c: nop 
label_0x682060:
    v0 = 0x3f80 << 16;                                          // 0x00682060: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x00682064: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x00682068: jal 0x55eb00
    /* nop */                                                   // 0x0068206c: nop 
    a1 = *(uint8_t*)((s0) + 0xbb0);                             // 0x00682070: lbu $a1, 0xbb0($s0)
    v1 = 0x76 << 16;                                            // 0x00682074: lui $v1, 0x76
    v1 = 0x0076065e;  // v1 + 0x65e                             // 0x00682078: addiu $v1, $v1, 0x65e
    a0 = a1 << 1;                                               // 0x0068207c: sll $a0, $a1, 1
    a0 = a0 + a1;                                               // 0x00682080: addu $a0, $a0, $a1
    a0 = a0 << 5;                                               // 0x00682084: sll $a0, $a0, 5
    v1 = v1 + a0;                                               // 0x00682088: addu $v1, $v1, $a0
    v1 = *(uint8_t*)(v1);                                       // 0x0068208c: lbu $v1, 0($v1)
    if (v1 == 0) goto label_0x6821c4;                           // 0x00682090: beqz $v1, 0x6821c4
    /* nop */                                                   // 0x00682094: nop 
    v1 = *(uint8_t*)((s0) + 0xa);                               // 0x00682098: lbu $v1, 0xa($s0)
    a0 = 0x76 << 16;                                            // 0x0068209c: lui $a0, 0x76
    a0 = 0x00760671;  // a0 + 0x671                             // 0x006820a0: addiu $a0, $a0, 0x671
    v1 = v1 + 1;                                                // 0x006820a4: addiu $v1, $v1, 1
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x006820a8: sb $v1, 0xa($s0)
    a2 = *(uint8_t*)((s0) + 0xbb0);                             // 0x006820ac: lbu $a2, 0xbb0($s0)
    v1 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x006820b0: lbu $v1, -0x5f20($gp)
    a1 = a2 << 1;                                               // 0x006820b4: sll $a1, $a2, 1
    a1 = a1 + a2;                                               // 0x006820b8: addu $a1, $a1, $a2
    a1 = a1 << 5;                                               // 0x006820bc: sll $a1, $a1, 5
    a0 = a0 + a1;                                               // 0x006820c0: addu $a0, $a0, $a1
    a0 = *(uint8_t*)(a0);                                       // 0x006820c4: lbu $a0, 0($a0)
    a1 = (int64_t)a0 << 0x30;                                   // 0x006820c8: dsll32 $a1, $a0, 0x10
    a1 = (int64_t)a1 >> 0x30;                                   // 0x006820cc: dsra32 $a1, $a1, 0x10
    a0 = a1 << 4;                                               // 0x006820d0: sll $a0, $a1, 4
    a0 = a0 - a1;                                               // 0x006820d4: subu $a0, $a0, $a1
    a0 = a0 << 2;                                               // 0x006820d8: sll $a0, $a0, 2
    lo = a0 / v1; hi = a0 % v1;                                 // 0x006820dc: div $zero, $a0, $v1
    /* nop */                                                   // 0x006820e0: nop 
    /* nop */                                                   // 0x006820e4: nop 
    v1 = lo;                                                    // 0x006820e8: mflo $v1
    goto label_0x6821c4;                                        // 0x006820ec: b 0x6821c4
    *(uint16_t*)((s0) + 0xe) = v1;                              // 0x006820f0: sh $v1, 0xe($s0)
label_0x6820f4:
    v0 = 0x3f80 << 16;                                          // 0x006820f4: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006820f8: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x006820fc: jal 0x55eb00
    /* nop */                                                   // 0x00682100: nop 
    v1 = *(int16_t*)((s0) + 0xe);                               // 0x00682104: lh $v1, 0xe($s0)
    v1 = v1 + -1;                                               // 0x00682108: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 0xe) = v1;                              // 0x0068210c: sh $v1, 0xe($s0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x00682110: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x00682114: dsra32 $v1, $v1, 0x10
    if (v1 > 0) goto label_0x6821c4;                            // 0x00682118: bgtz $v1, 0x6821c4
    /* nop */                                                   // 0x0068211c: nop 
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x00682120: lbu $v0, 0xa($s0)
    v0 = v0 + 1;                                                // 0x00682124: addiu $v0, $v0, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x00682128: sb $v0, 0xa($s0)
    v0 = *(uint8_t*)((s0) + 0xbc9);                             // 0x0068212c: lbu $v0, 0xbc9($s0)
    if (v0 == 0) goto label_0x682178;                           // 0x00682130: beqz $v0, 0x682178
    a0 = s0;                                                    // 0x00682134: move $a0, $s0
    a0 = v0 & 0xff;                                             // 0x00682138: andi $a0, $v0, 0xff
    v1 = 0x49 << 16;                                            // 0x0068213c: lui $v1, 0x49
    a1 = a0 >> 5;                                               // 0x00682140: sra $a1, $a0, 5
    v1 = 0x0048fff0;  // v1 + -0x10                             // 0x00682144: addiu $v1, $v1, -0x10
    a2 = a1 << 2;                                               // 0x00682148: sll $a2, $a1, 2
    v0 = a0 & 0x1f;                                             // 0x0068214c: andi $v0, $a0, 0x1f
    a1 = 1;                                                     // 0x00682150: addiu $a1, $zero, 1
    a2 = v1 + a2;                                               // 0x00682154: addu $a2, $v1, $a2
    v1 = a1 << v0;                                              // 0x00682158: sllv $v1, $a1, $v0
    v0 = *(int32_t*)(a2);                                       // 0x0068215c: lw $v0, 0($a2)
    v0 = v0 & v1;                                               // 0x00682160: and $v0, $v0, $v1
    if (v0 != 0) goto label_0x682174;                           // 0x00682164: bnez $v0, 0x682174
    /* nop */                                                   // 0x00682168: nop 
    func_005433f0();  // 5433f0                                 // 0x0068216c: jal 0x5433f0
    /* nop */                                                   // 0x00682170: nop 
label_0x682174:
    a0 = s0;                                                    // 0x00682174: move $a0, $s0
label_0x682178:
    func_00687ca0();  // 687ca0                                 // 0x00682178: jal 0x687ca0
    a1 = 1;                                                     // 0x0068217c: addiu $a1, $zero, 1
    a0 = s0;                                                    // 0x00682180: move $a0, $s0
    a1 = 0x34;                                                  // 0x00682184: addiu $a1, $zero, 0x34
    func_00686670();  // 686670                                 // 0x00682188: jal 0x686670
    a2 = 0;                                                     // 0x0068218c: move $a2, $zero
    goto label_0x6821c4;                                        // 0x00682190: b 0x6821c4
    /* nop */                                                   // 0x00682194: nop 
label_0x682198:
    v0 = 0x3f80 << 16;                                          // 0x00682198: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0068219c: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x006821a0: jal 0x55eb00
    /* nop */                                                   // 0x006821a4: nop 
    v1 = (int64_t)v0 << 0x38;                                   // 0x006821a8: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x006821ac: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x6821c4;                           // 0x006821b0: blez $v1, 0x6821c4
    a1 = 1;                                                     // 0x006821b4: addiu $a1, $zero, 1
    a0 = s0;                                                    // 0x006821b8: move $a0, $s0
    func_00685980();  // 685980                                 // 0x006821bc: jal 0x685980
    a2 = a1;                                                    // 0x006821c0: move $a2, $a1
label_0x6821c4:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006821c4: ld $ra, 0x10($sp)
label_0x6821c8:
    s0 = *(vec128_t*)(sp);                                      // 0x006821c8: lq $s0, 0($sp)
    return;                                                     // 0x006821cc: jr $ra
    sp = sp + 0x20;                                             // 0x006821d0: addiu $sp, $sp, 0x20
}