void func_005fbec0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005fbec0: addiu $sp, $sp, -0x20
    t0 = 1;                                                     // 0x005fbec4: addiu $t0, $zero, 1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005fbec8: sd $ra, 0x10($sp)
    v1 = 3;                                                     // 0x005fbecc: addiu $v1, $zero, 3
    *(vec128_t*)(sp) = s0;                                      // 0x005fbed0: sq $s0, 0($sp)
    a1 = *(uint16_t*)((a0) + 0x546);                            // 0x005fbed4: lhu $a1, 0x546($a0)
    a1 = a1 | 5;                                                // 0x005fbed8: ori $a1, $a1, 5
    *(uint16_t*)((a0) + 0x546) = a1;                            // 0x005fbedc: sh $a1, 0x546($a0)
    *(uint8_t*)((a0) + 0xbbd) = t0;                             // 0x005fbee0: sb $t0, 0xbbd($a0)
    a3 = *(uint8_t*)((a0) + 0xa);                               // 0x005fbee4: lbu $a3, 0xa($a0)
    if (a3 == v1) goto label_0x5fc008;                          // 0x005fbee8: beq $a3, $v1, 0x5fc008
    s0 = a0;                                                    // 0x005fbeec: move $s0, $a0
    v1 = 2;                                                     // 0x005fbef0: addiu $v1, $zero, 2
    if (a3 == v1) goto label_0x5fbf98;                          // 0x005fbef4: beq $a3, $v1, 0x5fbf98
    /* nop */                                                   // 0x005fbef8: nop 
    if (a3 == t0) goto label_0x5fbf24;                          // 0x005fbefc: beq $a3, $t0, 0x5fbf24
    /* nop */                                                   // 0x005fbf00: nop 
    if (a3 == 0) goto label_0x5fbf14;                           // 0x005fbf04: beqz $a3, 0x5fbf14
    v1 = a3 + 1;                                                // 0x005fbf08: addiu $v1, $a3, 1
    goto label_0x5fc010;                                        // 0x005fbf0c: b 0x5fc010
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005fbf10: ld $ra, 0x10($sp)
label_0x5fbf14:
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x005fbf14: sb $v1, 0xa($s0)
    *(uint8_t*)((s0) + 1) = 0;                                  // 0x005fbf18: sb $zero, 1($s0)
    goto label_0x5fc00c;                                        // 0x005fbf1c: b 0x5fc00c
    *(uint8_t*)((s0) + 0xbbb) = 0;                              // 0x005fbf20: sb $zero, 0xbbb($s0)
label_0x5fbf24:
    a2 = *(uint8_t*)((s0) + 0xbb0);                             // 0x005fbf24: lbu $a2, 0xbb0($s0)
    v1 = 0x76 << 16;                                            // 0x005fbf28: lui $v1, 0x76
    v1 = 0x0076065e;  // v1 + 0x65e                             // 0x005fbf2c: addiu $v1, $v1, 0x65e
    a1 = a2 << 1;                                               // 0x005fbf30: sll $a1, $a2, 1
    a1 = a1 + a2;                                               // 0x005fbf34: addu $a1, $a1, $a2
    a1 = a1 << 5;                                               // 0x005fbf38: sll $a1, $a1, 5
    v1 = v1 + a1;                                               // 0x005fbf3c: addu $v1, $v1, $a1
    v1 = *(uint8_t*)(v1);                                       // 0x005fbf40: lbu $v1, 0($v1)
    if (v1 == 0) goto label_0x5fc00c;                           // 0x005fbf44: beqz $v1, 0x5fc00c
    /* nop */                                                   // 0x005fbf48: nop 
    v0 = a3 + 1;                                                // 0x005fbf4c: addiu $v0, $a3, 1
    a1 = 6;                                                     // 0x005fbf50: addiu $a1, $zero, 6
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x005fbf54: sb $v0, 0xa($s0)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x005fbf58: mtc1 $zero, $f12
    func_005fea40();  // 5fea40                                 // 0x005fbf5c: jal 0x5fea40
    *(uint8_t*)((s0) + 1) = t0;                                 // 0x005fbf60: sb $t0, 1($s0)
    func_0055efb0();  // 55efb0                                 // 0x005fbf64: jal 0x55efb0
    a0 = s0;                                                    // 0x005fbf68: move $a0, $s0
    a1 = *(uint8_t*)((s0) + 0xbc9);                             // 0x005fbf6c: lbu $a1, 0xbc9($s0)
    v1 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x005fbf70: lbu $v1, -0x5f20($gp)
    a0 = a1 << 4;                                               // 0x005fbf74: sll $a0, $a1, 4
    a0 = a0 - a1;                                               // 0x005fbf78: subu $a0, $a0, $a1
    a0 = a0 << 2;                                               // 0x005fbf7c: sll $a0, $a0, 2
    lo = a0 / v1; hi = a0 % v1;                                 // 0x005fbf80: div $zero, $a0, $v1
    /* nop */                                                   // 0x005fbf84: nop 
    /* nop */                                                   // 0x005fbf88: nop 
    v1 = lo;                                                    // 0x005fbf8c: mflo $v1
    goto label_0x5fc00c;                                        // 0x005fbf90: b 0x5fc00c
    *(uint16_t*)((s0) + 0xe) = v1;                              // 0x005fbf94: sh $v1, 0xe($s0)
label_0x5fbf98:
    v0 = *(int16_t*)((s0) + 0xe);                               // 0x005fbf98: lh $v0, 0xe($s0)
    v0 = v0 + -1;                                               // 0x005fbf9c: addiu $v0, $v0, -1
    *(uint16_t*)((s0) + 0xe) = v0;                              // 0x005fbfa0: sh $v0, 0xe($s0)
    v0 = (int64_t)v0 << 0x30;                                   // 0x005fbfa4: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x005fbfa8: dsra32 $v0, $v0, 0x10
    if (v0 >= 0) goto label_0x5fbff4;                           // 0x005fbfac: bgez $v0, 0x5fbff4
    v0 = 0x3f80 << 16;                                          // 0x005fbfb0: lui $v0, 0x3f80
    v1 = *(uint8_t*)((s0) + 0xa);                               // 0x005fbfb4: lbu $v1, 0xa($s0)
    v0 = 0x76 << 16;                                            // 0x005fbfb8: lui $v0, 0x76
    a3 = 6;                                                     // 0x005fbfbc: addiu $a3, $zero, 6
    v0 = 0x0076065a;  // v0 + 0x65a                             // 0x005fbfc0: addiu $v0, $v0, 0x65a
    a1 = 0x32;                                                  // 0x005fbfc4: addiu $a1, $zero, 0x32
    v1 = v1 + 1;                                                // 0x005fbfc8: addiu $v1, $v1, 1
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x005fbfcc: sb $v1, 0xa($s0)
    *(uint8_t*)((s0) + 0xc48) = a3;                             // 0x005fbfd0: sb $a3, 0xc48($s0)
    a2 = *(uint8_t*)((s0) + 0xbb0);                             // 0x005fbfd4: lbu $a2, 0xbb0($s0)
    v1 = a2 << 1;                                               // 0x005fbfd8: sll $v1, $a2, 1
    v1 = v1 + a2;                                               // 0x005fbfdc: addu $v1, $v1, $a2
    v1 = v1 << 5;                                               // 0x005fbfe0: sll $v1, $v1, 5
    v0 = v0 + v1;                                               // 0x005fbfe4: addu $v0, $v0, $v1
    func_0057b350();  // 57b350                                 // 0x005fbfe8: jal 0x57b350
    *(uint8_t*)(v0) = a3;                                       // 0x005fbfec: sb $a3, 0($v0)
    v0 = 0x3f80 << 16;                                          // 0x005fbff0: lui $v0, 0x3f80
label_0x5fbff4:
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005fbff4: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x005fbff8: jal 0x55eb00
    a0 = s0;                                                    // 0x005fbffc: move $a0, $s0
    goto label_0x5fc00c;                                        // 0x005fc000: b 0x5fc00c
    /* nop */                                                   // 0x005fc004: nop 
label_0x5fc008:
    *(uint8_t*)((s0) + 1) = 0;                                  // 0x005fc008: sb $zero, 1($s0)
label_0x5fc00c:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005fc00c: ld $ra, 0x10($sp)
label_0x5fc010:
    s0 = *(vec128_t*)(sp);                                      // 0x005fc010: lq $s0, 0($sp)
    return;                                                     // 0x005fc014: jr $ra
    sp = sp + 0x20;                                             // 0x005fc018: addiu $sp, $sp, 0x20
}