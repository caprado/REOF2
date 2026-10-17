void func_0067efe0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0067efe0: addiu $sp, $sp, -0x20
    v1 = 5;                                                     // 0x0067efe4: addiu $v1, $zero, 5
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0067efe8: sd $ra, 0x10($sp)
    a3 = 1;                                                     // 0x0067efec: addiu $a3, $zero, 1
    *(vec128_t*)(sp) = s0;                                      // 0x0067eff0: sq $s0, 0($sp)
    a1 = 0xff;                                                  // 0x0067eff4: addiu $a1, $zero, 0xff
    *(uint16_t*)((a0) + 0x546) = v1;                            // 0x0067eff8: sh $v1, 0x546($a0)
    *(uint8_t*)((a0) + 0xbbd) = a3;                             // 0x0067effc: sb $a3, 0xbbd($a0)
    v1 = 2;                                                     // 0x0067f000: addiu $v1, $zero, 2
    *(uint8_t*)((a0) + 0x32) = a1;                              // 0x0067f004: sb $a1, 0x32($a0)
    a1 = *(int32_t*)((a0) + 0xcb0);                             // 0x0067f008: lw $a1, 0xcb0($a0)
    a1 = a1 | 0x201;                                            // 0x0067f00c: ori $a1, $a1, 0x201
    *(uint32_t*)((a0) + 0xcb0) = a1;                            // 0x0067f010: sw $a1, 0xcb0($a0)
    a1 = *(int32_t*)((a0) + 0xcb0);                             // 0x0067f014: lw $a1, 0xcb0($a0)
    a1 = a1 | 8;                                                // 0x0067f018: ori $a1, $a1, 8
    *(uint32_t*)((a0) + 0xcb0) = a1;                            // 0x0067f01c: sw $a1, 0xcb0($a0)
    a2 = *(uint8_t*)((a0) + 0xa);                               // 0x0067f020: lbu $a2, 0xa($a0)
    if (a2 == v1) goto label_0x67f120;                          // 0x0067f024: beq $a2, $v1, 0x67f120
    s0 = a0;                                                    // 0x0067f028: move $s0, $a0
    if (a2 == a3) goto label_0x67f08c;                          // 0x0067f02c: beq $a2, $a3, 0x67f08c
    /* nop */                                                   // 0x0067f030: nop 
    if (a2 == 0) goto label_0x67f044;                           // 0x0067f034: beqz $a2, 0x67f044
    /* nop */                                                   // 0x0067f038: nop 
    goto label_0x67f158;                                        // 0x0067f03c: b 0x67f158
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0067f040: ld $ra, 0x10($sp)
label_0x67f044:
    v0 = a2 + 1;                                                // 0x0067f044: addiu $v0, $a2, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0067f048: sb $v0, 0xa($s0)
    v0 = *(uint8_t*)((s0) + 0xbc9);                             // 0x0067f04c: lbu $v0, 0xbc9($s0)
    if (v0 != 0) goto label_0x67f074;                           // 0x0067f050: bnez $v0, 0x67f074
    v0 = 4;                                                     // 0x0067f054: addiu $v0, $zero, 4
    v0 = 3;                                                     // 0x0067f058: addiu $v0, $zero, 3
    a1 = 0x17;                                                  // 0x0067f05c: addiu $a1, $zero, 0x17
    *(uint8_t*)((s0) + 0xbbb) = v0;                             // 0x0067f060: sb $v0, 0xbbb($s0)
    func_00686670();  // 686670                                 // 0x0067f064: jal 0x686670
    a2 = 0;                                                     // 0x0067f068: move $a2, $zero
    goto label_0x67f154;                                        // 0x0067f06c: b 0x67f154
    /* nop */                                                   // 0x0067f070: nop 
label_0x67f074:
    a1 = 0x18;                                                  // 0x0067f074: addiu $a1, $zero, 0x18
    *(uint8_t*)((s0) + 0xbbb) = v0;                             // 0x0067f078: sb $v0, 0xbbb($s0)
    func_00686670();  // 686670                                 // 0x0067f07c: jal 0x686670
    a2 = 0;                                                     // 0x0067f080: move $a2, $zero
    goto label_0x67f154;                                        // 0x0067f084: b 0x67f154
    /* nop */                                                   // 0x0067f088: nop 
label_0x67f08c:
    a1 = *(uint8_t*)((s0) + 0xbb0);                             // 0x0067f08c: lbu $a1, 0xbb0($s0)
    v0 = 0x76 << 16;                                            // 0x0067f090: lui $v0, 0x76
    v0 = 0x0076065e;  // v0 + 0x65e                             // 0x0067f094: addiu $v0, $v0, 0x65e
    v1 = a1 << 1;                                               // 0x0067f098: sll $v1, $a1, 1
    v1 = v1 + a1;                                               // 0x0067f09c: addu $v1, $v1, $a1
    v1 = v1 << 5;                                               // 0x0067f0a0: sll $v1, $v1, 5
    v0 = v0 + v1;                                               // 0x0067f0a4: addu $v0, $v0, $v1
    v0 = *(uint8_t*)(v0);                                       // 0x0067f0a8: lbu $v0, 0($v0)
    if (v0 == 0) goto label_0x67f10c;                           // 0x0067f0ac: beqz $v0, 0x67f10c
    v0 = a2 + 1;                                                // 0x0067f0b0: addiu $v0, $a2, 1
    v1 = 0x76 << 16;                                            // 0x0067f0b4: lui $v1, 0x76
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0067f0b8: sb $v0, 0xa($s0)
    v1 = 0x00760671;  // v1 + 0x671                             // 0x0067f0bc: addiu $v1, $v1, 0x671
    a3 = *(uint8_t*)((s0) + 0xbb0);                             // 0x0067f0c0: lbu $a3, 0xbb0($s0)
    a1 = 0;                                                     // 0x0067f0c4: move $a1, $zero
    v0 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x0067f0c8: lbu $v0, -0x5f20($gp)
    a2 = a3 << 1;                                               // 0x0067f0cc: sll $a2, $a3, 1
    a2 = a2 + a3;                                               // 0x0067f0d0: addu $a2, $a2, $a3
    a2 = a2 << 5;                                               // 0x0067f0d4: sll $a2, $a2, 5
    v1 = v1 + a2;                                               // 0x0067f0d8: addu $v1, $v1, $a2
    v1 = *(uint8_t*)(v1);                                       // 0x0067f0dc: lbu $v1, 0($v1)
    a2 = (int64_t)v1 << 0x30;                                   // 0x0067f0e0: dsll32 $a2, $v1, 0x10
    a2 = (int64_t)a2 >> 0x30;                                   // 0x0067f0e4: dsra32 $a2, $a2, 0x10
    v1 = a2 << 4;                                               // 0x0067f0e8: sll $v1, $a2, 4
    v1 = v1 - a2;                                               // 0x0067f0ec: subu $v1, $v1, $a2
    v1 = v1 << 2;                                               // 0x0067f0f0: sll $v1, $v1, 2
    lo = v1 / v0; hi = v1 % v0;                                 // 0x0067f0f4: div $zero, $v1, $v0
    /* nop */                                                   // 0x0067f0f8: nop 
    /* nop */                                                   // 0x0067f0fc: nop 
    v0 = lo;                                                    // 0x0067f100: mflo $v0
    func_00687ca0();  // 687ca0                                 // 0x0067f104: jal 0x687ca0
    *(uint16_t*)((s0) + 0xe) = v0;                              // 0x0067f108: sh $v0, 0xe($s0)
label_0x67f10c:
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0067f10c: mtc1 $zero, $f12
    func_0055eb00();  // 55eb00                                 // 0x0067f110: jal 0x55eb00
    a0 = s0;                                                    // 0x0067f114: move $a0, $s0
    goto label_0x67f154;                                        // 0x0067f118: b 0x67f154
    /* nop */                                                   // 0x0067f11c: nop 
label_0x67f120:
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0067f120: mtc1 $zero, $f12
    func_0055eb00();  // 55eb00                                 // 0x0067f124: jal 0x55eb00
    /* nop */                                                   // 0x0067f128: nop 
    v1 = *(int16_t*)((s0) + 0xe);                               // 0x0067f12c: lh $v1, 0xe($s0)
    v1 = v1 + -1;                                               // 0x0067f130: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 0xe) = v1;                              // 0x0067f134: sh $v1, 0xe($s0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x0067f138: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x0067f13c: dsra32 $v1, $v1, 0x10
    if (v1 > 0) goto label_0x67f154;                            // 0x0067f140: bgtz $v1, 0x67f154
    a0 = s0;                                                    // 0x0067f144: move $a0, $s0
    a1 = 4;                                                     // 0x0067f148: addiu $a1, $zero, 4
    func_00685980();  // 685980                                 // 0x0067f14c: jal 0x685980
    a2 = 6;                                                     // 0x0067f150: addiu $a2, $zero, 6
label_0x67f154:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0067f154: ld $ra, 0x10($sp)
label_0x67f158:
    s0 = *(vec128_t*)(sp);                                      // 0x0067f158: lq $s0, 0($sp)
    return;                                                     // 0x0067f15c: jr $ra
    sp = sp + 0x20;                                             // 0x0067f160: addiu $sp, $sp, 0x20
}