void func_0067fcb0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0067fcb0: addiu $sp, $sp, -0x20
    a1 = 5;                                                     // 0x0067fcb4: addiu $a1, $zero, 5
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0067fcb8: sd $ra, 0x10($sp)
    v1 = 0xff;                                                  // 0x0067fcbc: addiu $v1, $zero, 0xff
    *(vec128_t*)(sp) = s0;                                      // 0x0067fcc0: sq $s0, 0($sp)
    t0 = 3;                                                     // 0x0067fcc4: addiu $t0, $zero, 3
    *(uint16_t*)((a0) + 0x546) = a1;                            // 0x0067fcc8: sh $a1, 0x546($a0)
    *(uint8_t*)((a0) + 0x32) = v1;                              // 0x0067fccc: sb $v1, 0x32($a0)
    a1 = 1;                                                     // 0x0067fcd0: addiu $a1, $zero, 1
    v1 = *(int32_t*)((a0) + 0xcb0);                             // 0x0067fcd4: lw $v1, 0xcb0($a0)
    v1 = v1 | 0x201;                                            // 0x0067fcd8: ori $v1, $v1, 0x201
    *(uint32_t*)((a0) + 0xcb0) = v1;                            // 0x0067fcdc: sw $v1, 0xcb0($a0)
    *(uint8_t*)((a0) + 0xbbd) = a1;                             // 0x0067fce0: sb $a1, 0xbbd($a0)
    v1 = *(int32_t*)((a0) + 0xcb0);                             // 0x0067fce4: lw $v1, 0xcb0($a0)
    v1 = v1 | 8;                                                // 0x0067fce8: ori $v1, $v1, 8
    *(uint32_t*)((a0) + 0xcb0) = v1;                            // 0x0067fcec: sw $v1, 0xcb0($a0)
    t1 = *(uint8_t*)((a0) + 0xa);                               // 0x0067fcf0: lbu $t1, 0xa($a0)
    if (t1 == t0) goto label_0x67fe30;                          // 0x0067fcf4: beq $t1, $t0, 0x67fe30
    s0 = a0;                                                    // 0x0067fcf8: move $s0, $a0
    v1 = 2;                                                     // 0x0067fcfc: addiu $v1, $zero, 2
    if (t1 == v1) goto label_0x67fdd8;                          // 0x0067fd00: beq $t1, $v1, 0x67fdd8
    /* nop */                                                   // 0x0067fd04: nop 
    if (t1 == a1) goto label_0x67fd3c;                          // 0x0067fd08: beq $t1, $a1, 0x67fd3c
    /* nop */                                                   // 0x0067fd0c: nop 
    if (t1 == 0) goto label_0x67fd20;                           // 0x0067fd10: beqz $t1, 0x67fd20
    /* nop */                                                   // 0x0067fd14: nop 
    goto label_0x67fe68;                                        // 0x0067fd18: b 0x67fe68
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0067fd1c: ld $ra, 0x10($sp)
label_0x67fd20:
    v0 = t1 + 1;                                                // 0x0067fd20: addiu $v0, $t1, 1
    a2 = 0;                                                     // 0x0067fd24: move $a2, $zero
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0067fd28: sb $v0, 0xa($s0)
    func_00686670();  // 686670                                 // 0x0067fd2c: jal 0x686670
    *(uint8_t*)((s0) + 1) = 0;                                  // 0x0067fd30: sb $zero, 1($s0)
    goto label_0x67fe64;                                        // 0x0067fd34: b 0x67fe64
    /* nop */                                                   // 0x0067fd38: nop 
label_0x67fd3c:
    a3 = *(uint8_t*)((s0) + 0xbb0);                             // 0x0067fd3c: lbu $a3, 0xbb0($s0)
    v1 = 0x76 << 16;                                            // 0x0067fd40: lui $v1, 0x76
    v1 = 0x0076065e;  // v1 + 0x65e                             // 0x0067fd44: addiu $v1, $v1, 0x65e
    a2 = a3 << 1;                                               // 0x0067fd48: sll $a2, $a3, 1
    a2 = a2 + a3;                                               // 0x0067fd4c: addu $a2, $a2, $a3
    a2 = a2 << 5;                                               // 0x0067fd50: sll $a2, $a2, 5
    v1 = v1 + a2;                                               // 0x0067fd54: addu $v1, $v1, $a2
    v1 = *(uint8_t*)(v1);                                       // 0x0067fd58: lbu $v1, 0($v1)
    if (v1 == 0) goto label_0x67fe64;                           // 0x0067fd5c: beqz $v1, 0x67fe64
    /* nop */                                                   // 0x0067fd60: nop 
    v0 = t1 + 1;                                                // 0x0067fd64: addiu $v0, $t1, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0067fd68: sb $v0, 0xa($s0)
    *(uint8_t*)((s0) + 1) = a1;                                 // 0x0067fd6c: sb $a1, 1($s0)
    func_005b1f90();  // 5b1f90                                 // 0x0067fd70: jal 0x5b1f90
    a1 = t0;                                                    // 0x0067fd74: move $a1, $t0
    a3 = *(uint8_t*)((s0) + 0xbb0);                             // 0x0067fd78: lbu $a3, 0xbb0($s0)
    v1 = 0x76 << 16;                                            // 0x0067fd7c: lui $v1, 0x76
    v1 = 0x00760671;  // v1 + 0x671                             // 0x0067fd80: addiu $v1, $v1, 0x671
    v0 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x0067fd84: lbu $v0, -0x5f20($gp)
    a0 = s0;                                                    // 0x0067fd88: move $a0, $s0
    a1 = 1;                                                     // 0x0067fd8c: addiu $a1, $zero, 1
    a2 = a3 << 1;                                               // 0x0067fd90: sll $a2, $a3, 1
    a2 = a2 + a3;                                               // 0x0067fd94: addu $a2, $a2, $a3
    a2 = a2 << 5;                                               // 0x0067fd98: sll $a2, $a2, 5
    v1 = v1 + a2;                                               // 0x0067fd9c: addu $v1, $v1, $a2
    v1 = *(uint8_t*)(v1);                                       // 0x0067fda0: lbu $v1, 0($v1)
    a2 = (int64_t)v1 << 0x30;                                   // 0x0067fda4: dsll32 $a2, $v1, 0x10
    a2 = (int64_t)a2 >> 0x30;                                   // 0x0067fda8: dsra32 $a2, $a2, 0x10
    v1 = a2 << 4;                                               // 0x0067fdac: sll $v1, $a2, 4
    v1 = v1 - a2;                                               // 0x0067fdb0: subu $v1, $v1, $a2
    v1 = v1 << 2;                                               // 0x0067fdb4: sll $v1, $v1, 2
    lo = v1 / v0; hi = v1 % v0;                                 // 0x0067fdb8: div $zero, $v1, $v0
    /* nop */                                                   // 0x0067fdbc: nop 
    /* nop */                                                   // 0x0067fdc0: nop 
    v0 = lo;                                                    // 0x0067fdc4: mflo $v0
    func_00687ca0();  // 687ca0                                 // 0x0067fdc8: jal 0x687ca0
    *(uint16_t*)((s0) + 0xe) = v0;                              // 0x0067fdcc: sh $v0, 0xe($s0)
    goto label_0x67fe64;                                        // 0x0067fdd0: b 0x67fe64
    /* nop */                                                   // 0x0067fdd4: nop 
label_0x67fdd8:
    v1 = *(int16_t*)((s0) + 0xe);                               // 0x0067fdd8: lh $v1, 0xe($s0)
    v1 = v1 + -1;                                               // 0x0067fddc: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 0xe) = v1;                              // 0x0067fde0: sh $v1, 0xe($s0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x0067fde4: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x0067fde8: dsra32 $v1, $v1, 0x10
    if (v1 > 0) goto label_0x67fe64;                            // 0x0067fdec: bgtz $v1, 0x67fe64
    /* nop */                                                   // 0x0067fdf0: nop 
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x0067fdf4: lbu $v0, 0xa($s0)
    a1 = t0;                                                    // 0x0067fdf8: move $a1, $t0
    a2 = 0;                                                     // 0x0067fdfc: move $a2, $zero
    v0 = v0 + 1;                                                // 0x0067fe00: addiu $v0, $v0, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0067fe04: sb $v0, 0xa($s0)
    v1 = *(uint8_t*)((s0) + 0xbc9);                             // 0x0067fe08: lbu $v1, 0xbc9($s0)
    v0 = v1 << 2;                                               // 0x0067fe0c: sll $v0, $v1, 2
    v0 = v0 + v1;                                               // 0x0067fe10: addu $v0, $v0, $v1
    v0 = v0 << 1;                                               // 0x0067fe14: sll $v0, $v0, 1
    func_00686670();  // 686670                                 // 0x0067fe18: jal 0x686670
    *(uint16_t*)((s0) + 0xe) = v0;                              // 0x0067fe1c: sh $v0, 0xe($s0)
    func_0055efb0();  // 55efb0                                 // 0x0067fe20: jal 0x55efb0
    a0 = s0;                                                    // 0x0067fe24: move $a0, $s0
    goto label_0x67fe64;                                        // 0x0067fe28: b 0x67fe64
    /* nop */                                                   // 0x0067fe2c: nop 
label_0x67fe30:
    v0 = 0x3f80 << 16;                                          // 0x0067fe30: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0067fe34: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x0067fe38: jal 0x55eb00
    /* nop */                                                   // 0x0067fe3c: nop 
    v1 = *(int16_t*)((s0) + 0xe);                               // 0x0067fe40: lh $v1, 0xe($s0)
    v1 = v1 + -1;                                               // 0x0067fe44: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 0xe) = v1;                              // 0x0067fe48: sh $v1, 0xe($s0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x0067fe4c: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x0067fe50: dsra32 $v1, $v1, 0x10
    if (v1 > 0) goto label_0x67fe64;                            // 0x0067fe54: bgtz $v1, 0x67fe64
    a0 = s0;                                                    // 0x0067fe58: move $a0, $s0
    func_00685230();  // 685230                                 // 0x0067fe5c: jal 0x685230
    /* nop */                                                   // 0x0067fe60: nop 
label_0x67fe64:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0067fe64: ld $ra, 0x10($sp)
label_0x67fe68:
    s0 = *(vec128_t*)(sp);                                      // 0x0067fe68: lq $s0, 0($sp)
    return;                                                     // 0x0067fe6c: jr $ra
    sp = sp + 0x20;                                             // 0x0067fe70: addiu $sp, $sp, 0x20
}