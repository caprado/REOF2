void func_0067ebc0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0067ebc0: addiu $sp, $sp, -0x20
    v1 = 5;                                                     // 0x0067ebc4: addiu $v1, $zero, 5
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0067ebc8: sd $ra, 0x10($sp)
    a3 = 1;                                                     // 0x0067ebcc: addiu $a3, $zero, 1
    *(vec128_t*)(sp) = s0;                                      // 0x0067ebd0: sq $s0, 0($sp)
    a1 = 0xff;                                                  // 0x0067ebd4: addiu $a1, $zero, 0xff
    *(uint16_t*)((a0) + 0x546) = v1;                            // 0x0067ebd8: sh $v1, 0x546($a0)
    *(uint8_t*)((a0) + 0xbbd) = a3;                             // 0x0067ebdc: sb $a3, 0xbbd($a0)
    v1 = 2;                                                     // 0x0067ebe0: addiu $v1, $zero, 2
    *(uint8_t*)((a0) + 0x32) = a1;                              // 0x0067ebe4: sb $a1, 0x32($a0)
    a1 = *(int32_t*)((a0) + 0xcb0);                             // 0x0067ebe8: lw $a1, 0xcb0($a0)
    a1 = a1 | 0x201;                                            // 0x0067ebec: ori $a1, $a1, 0x201
    *(uint32_t*)((a0) + 0xcb0) = a1;                            // 0x0067ebf0: sw $a1, 0xcb0($a0)
    a1 = *(int32_t*)((a0) + 0xcb0);                             // 0x0067ebf4: lw $a1, 0xcb0($a0)
    a1 = a1 | 8;                                                // 0x0067ebf8: ori $a1, $a1, 8
    *(uint32_t*)((a0) + 0xcb0) = a1;                            // 0x0067ebfc: sw $a1, 0xcb0($a0)
    a2 = *(uint8_t*)((a0) + 0xa);                               // 0x0067ec00: lbu $a2, 0xa($a0)
    if (a2 == v1) goto label_0x67ecd8;                          // 0x0067ec04: beq $a2, $v1, 0x67ecd8
    s0 = a0;                                                    // 0x0067ec08: move $s0, $a0
    if (a2 == a3) goto label_0x67ec44;                          // 0x0067ec0c: beq $a2, $a3, 0x67ec44
    /* nop */                                                   // 0x0067ec10: nop 
    if (a2 == 0) goto label_0x67ec24;                           // 0x0067ec14: beqz $a2, 0x67ec24
    /* nop */                                                   // 0x0067ec18: nop 
    goto label_0x67ed10;                                        // 0x0067ec1c: b 0x67ed10
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0067ec20: ld $ra, 0x10($sp)
label_0x67ec24:
    v0 = a2 + 1;                                                // 0x0067ec24: addiu $v0, $a2, 1
    a1 = 0x13;                                                  // 0x0067ec28: addiu $a1, $zero, 0x13
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0067ec2c: sb $v0, 0xa($s0)
    a2 = 0;                                                     // 0x0067ec30: move $a2, $zero
    func_00686670();  // 686670                                 // 0x0067ec34: jal 0x686670
    *(uint8_t*)((s0) + 0xbbb) = a3;                             // 0x0067ec38: sb $a3, 0xbbb($s0)
    goto label_0x67ed0c;                                        // 0x0067ec3c: b 0x67ed0c
    /* nop */                                                   // 0x0067ec40: nop 
label_0x67ec44:
    a1 = *(uint8_t*)((s0) + 0xbb0);                             // 0x0067ec44: lbu $a1, 0xbb0($s0)
    v0 = 0x76 << 16;                                            // 0x0067ec48: lui $v0, 0x76
    v0 = 0x0076065e;  // v0 + 0x65e                             // 0x0067ec4c: addiu $v0, $v0, 0x65e
    v1 = a1 << 1;                                               // 0x0067ec50: sll $v1, $a1, 1
    v1 = v1 + a1;                                               // 0x0067ec54: addu $v1, $v1, $a1
    v1 = v1 << 5;                                               // 0x0067ec58: sll $v1, $v1, 5
    v0 = v0 + v1;                                               // 0x0067ec5c: addu $v0, $v0, $v1
    v0 = *(uint8_t*)(v0);                                       // 0x0067ec60: lbu $v0, 0($v0)
    if (v0 == 0) goto label_0x67ecc4;                           // 0x0067ec64: beqz $v0, 0x67ecc4
    v0 = a2 + 1;                                                // 0x0067ec68: addiu $v0, $a2, 1
    v1 = 0x76 << 16;                                            // 0x0067ec6c: lui $v1, 0x76
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0067ec70: sb $v0, 0xa($s0)
    v1 = 0x00760671;  // v1 + 0x671                             // 0x0067ec74: addiu $v1, $v1, 0x671
    a3 = *(uint8_t*)((s0) + 0xbb0);                             // 0x0067ec78: lbu $a3, 0xbb0($s0)
    a1 = 0;                                                     // 0x0067ec7c: move $a1, $zero
    v0 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x0067ec80: lbu $v0, -0x5f20($gp)
    a2 = a3 << 1;                                               // 0x0067ec84: sll $a2, $a3, 1
    a2 = a2 + a3;                                               // 0x0067ec88: addu $a2, $a2, $a3
    a2 = a2 << 5;                                               // 0x0067ec8c: sll $a2, $a2, 5
    v1 = v1 + a2;                                               // 0x0067ec90: addu $v1, $v1, $a2
    v1 = *(uint8_t*)(v1);                                       // 0x0067ec94: lbu $v1, 0($v1)
    a2 = (int64_t)v1 << 0x30;                                   // 0x0067ec98: dsll32 $a2, $v1, 0x10
    a2 = (int64_t)a2 >> 0x30;                                   // 0x0067ec9c: dsra32 $a2, $a2, 0x10
    v1 = a2 << 4;                                               // 0x0067eca0: sll $v1, $a2, 4
    v1 = v1 - a2;                                               // 0x0067eca4: subu $v1, $v1, $a2
    v1 = v1 << 2;                                               // 0x0067eca8: sll $v1, $v1, 2
    lo = v1 / v0; hi = v1 % v0;                                 // 0x0067ecac: div $zero, $v1, $v0
    /* nop */                                                   // 0x0067ecb0: nop 
    /* nop */                                                   // 0x0067ecb4: nop 
    v0 = lo;                                                    // 0x0067ecb8: mflo $v0
    func_00687ca0();  // 687ca0                                 // 0x0067ecbc: jal 0x687ca0
    *(uint16_t*)((s0) + 0xe) = v0;                              // 0x0067ecc0: sh $v0, 0xe($s0)
label_0x67ecc4:
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0067ecc4: mtc1 $zero, $f12
    func_0055eb00();  // 55eb00                                 // 0x0067ecc8: jal 0x55eb00
    a0 = s0;                                                    // 0x0067eccc: move $a0, $s0
    goto label_0x67ed0c;                                        // 0x0067ecd0: b 0x67ed0c
    /* nop */                                                   // 0x0067ecd4: nop 
label_0x67ecd8:
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0067ecd8: mtc1 $zero, $f12
    func_0055eb00();  // 55eb00                                 // 0x0067ecdc: jal 0x55eb00
    /* nop */                                                   // 0x0067ece0: nop 
    v1 = *(int16_t*)((s0) + 0xe);                               // 0x0067ece4: lh $v1, 0xe($s0)
    v1 = v1 + -1;                                               // 0x0067ece8: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 0xe) = v1;                              // 0x0067ecec: sh $v1, 0xe($s0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x0067ecf0: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x0067ecf4: dsra32 $v1, $v1, 0x10
    if (v1 > 0) goto label_0x67ed0c;                            // 0x0067ecf8: bgtz $v1, 0x67ed0c
    a0 = s0;                                                    // 0x0067ecfc: move $a0, $s0
    a1 = 4;                                                     // 0x0067ed00: addiu $a1, $zero, 4
    func_00685980();  // 685980                                 // 0x0067ed04: jal 0x685980
    a2 = 0xc;                                                   // 0x0067ed08: addiu $a2, $zero, 0xc
label_0x67ed0c:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0067ed0c: ld $ra, 0x10($sp)
label_0x67ed10:
    s0 = *(vec128_t*)(sp);                                      // 0x0067ed10: lq $s0, 0($sp)
    return;                                                     // 0x0067ed14: jr $ra
    sp = sp + 0x20;                                             // 0x0067ed18: addiu $sp, $sp, 0x20
}