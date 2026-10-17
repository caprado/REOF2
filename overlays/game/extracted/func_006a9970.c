void func_006a9970() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006a9970: addiu $sp, $sp, -0x20
    a1 = 5;                                                     // 0x006a9974: addiu $a1, $zero, 5
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006a9978: sd $ra, 0x10($sp)
    v1 = 0xff;                                                  // 0x006a997c: addiu $v1, $zero, 0xff
    *(vec128_t*)(sp) = s0;                                      // 0x006a9980: sq $s0, 0($sp)
    a3 = 1;                                                     // 0x006a9984: addiu $a3, $zero, 1
    *(uint16_t*)((a0) + 0x546) = a1;                            // 0x006a9988: sh $a1, 0x546($a0)
    *(uint8_t*)((a0) + 0x32) = v1;                              // 0x006a998c: sb $v1, 0x32($a0)
    v1 = *(int32_t*)((a0) + 0xcb0);                             // 0x006a9990: lw $v1, 0xcb0($a0)
    v1 = v1 | 0x201;                                            // 0x006a9994: ori $v1, $v1, 0x201
    *(uint32_t*)((a0) + 0xcb0) = v1;                            // 0x006a9998: sw $v1, 0xcb0($a0)
    *(uint8_t*)((a0) + 0xbbd) = a3;                             // 0x006a999c: sb $a3, 0xbbd($a0)
    v1 = *(uint8_t*)((a0) + 0xa);                               // 0x006a99a0: lbu $v1, 0xa($a0)
    if (v1 == 0) goto label_0x6a99b4;                           // 0x006a99a4: beqz $v1, 0x6a99b4
    s0 = a0;                                                    // 0x006a99a8: move $s0, $a0
    goto label_0x6a9ab0;                                        // 0x006a99ac: b 0x6a9ab0
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006a99b0: ld $ra, 0x10($sp)
label_0x6a99b4:
    *(uint8_t*)((s0) + 1) = 0;                                  // 0x006a99b4: sb $zero, 1($s0)
    v1 = 0x76 << 16;                                            // 0x006a99b8: lui $v1, 0x76
    *(uint8_t*)((s0) + 0xbbb) = a3;                             // 0x006a99bc: sb $a3, 0xbbb($s0)
    v1 = 0x0076065e;  // v1 + 0x65e                             // 0x006a99c0: addiu $v1, $v1, 0x65e
    a2 = *(uint8_t*)((s0) + 0xbb0);                             // 0x006a99c4: lbu $a2, 0xbb0($s0)
    a1 = a2 << 1;                                               // 0x006a99c8: sll $a1, $a2, 1
    a1 = a1 + a2;                                               // 0x006a99cc: addu $a1, $a1, $a2
    a1 = a1 << 5;                                               // 0x006a99d0: sll $a1, $a1, 5
    v1 = v1 + a1;                                               // 0x006a99d4: addu $v1, $v1, $a1
    v1 = *(uint8_t*)(v1);                                       // 0x006a99d8: lbu $v1, 0($v1)
    if (v1 == 0) goto label_0x6a9aac;                           // 0x006a99dc: beqz $v1, 0x6a9aac
    /* nop */                                                   // 0x006a99e0: nop 
    *(uint8_t*)((s0) + 1) = a3;                                 // 0x006a99e4: sb $a3, 1($s0)
    v1 = 0x76 << 16;                                            // 0x006a99e8: lui $v1, 0x76
    t0 = *(uint8_t*)((s0) + 0xbb0);                             // 0x006a99ec: lbu $t0, 0xbb0($s0)
    v1 = 0x00760671;  // v1 + 0x671                             // 0x006a99f0: addiu $v1, $v1, 0x671
    v0 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x006a99f4: lbu $v0, -0x5f20($gp)
    a1 = s0 + 0xd18;                                            // 0x006a99f8: addiu $a1, $s0, 0xd18
    a2 = s0 + 0xd24;                                            // 0x006a99fc: addiu $a2, $s0, 0xd24
    a3 = t0 << 1;                                               // 0x006a9a00: sll $a3, $t0, 1
    a3 = a3 + t0;                                               // 0x006a9a04: addu $a3, $a3, $t0
    a3 = a3 << 5;                                               // 0x006a9a08: sll $a3, $a3, 5
    v1 = v1 + a3;                                               // 0x006a9a0c: addu $v1, $v1, $a3
    v1 = *(uint8_t*)(v1);                                       // 0x006a9a10: lbu $v1, 0($v1)
    a3 = (int64_t)v1 << 0x30;                                   // 0x006a9a14: dsll32 $a3, $v1, 0x10
    a3 = (int64_t)a3 >> 0x30;                                   // 0x006a9a18: dsra32 $a3, $a3, 0x10
    v1 = a3 << 4;                                               // 0x006a9a1c: sll $v1, $a3, 4
    v1 = v1 - a3;                                               // 0x006a9a20: subu $v1, $v1, $a3
    v1 = v1 << 2;                                               // 0x006a9a24: sll $v1, $v1, 2
    lo = v1 / v0; hi = v1 % v0;                                 // 0x006a9a28: div $zero, $v1, $v0
    /* nop */                                                   // 0x006a9a2c: nop 
    /* nop */                                                   // 0x006a9a30: nop 
    v0 = lo;                                                    // 0x006a9a34: mflo $v0
    func_006ab9e0();  // 6ab9e0                                 // 0x006a9a38: jal 0x6ab9e0
    *(uint16_t*)((s0) + 0xe) = v0;                              // 0x006a9a3c: sh $v0, 0xe($s0)
    if (v0 == 0) goto label_0x6a9a84;                           // 0x006a9a40: beqz $v0, 0x6a9a84
    v1 = 1;                                                     // 0x006a9a44: addiu $v1, $zero, 1
    v0 = 0xa;                                                   // 0x006a9a48: addiu $v0, $zero, 0xa
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x006a9a4c: sb $v1, 8($s0)
    a0 = s0 + 0xd30;                                            // 0x006a9a50: addiu $a0, $s0, 0xd30
    *(uint8_t*)((s0) + 9) = v0;                                 // 0x006a9a54: sb $v0, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x006a9a58: sb $zero, 0xa($s0)
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x006a9a5c: sb $zero, 0xb($s0)
    a2 = *(int8_t*)((s0) + 0xbbb);                              // 0x006a9a60: lb $a2, 0xbbb($s0)
    func_0057c820();  // 57c820                                 // 0x006a9a64: jal 0x57c820
    a1 = s0 + 0xd18;                                            // 0x006a9a68: addiu $a1, $s0, 0xd18
    a0 = s0 + 0x38;                                             // 0x006a9a6c: addiu $a0, $s0, 0x38
    a1 = s0 + 0xd24;                                            // 0x006a9a70: addiu $a1, $s0, 0xd24
    func_003434f0();  // 3434f0                                 // 0x006a9a74: jal 0x3434f0
    a2 = s0 + 0xd18;                                            // 0x006a9a78: addiu $a2, $s0, 0xd18
    goto label_0x6a9aa0;                                        // 0x006a9a7c: b 0x6a9aa0
    a0 = s0;                                                    // 0x006a9a80: move $a0, $s0
label_0x6a9a84:
    v0 = 1;                                                     // 0x006a9a84: addiu $v0, $zero, 1
    *(uint8_t*)((s0) + 8) = v0;                                 // 0x006a9a88: sb $v0, 8($s0)
    *(uint8_t*)((s0) + 9) = 0;                                  // 0x006a9a8c: sb $zero, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x006a9a90: sb $zero, 0xa($s0)
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x006a9a94: sb $zero, 0xb($s0)
    *(uint8_t*)((s0) + 0xbbb) = 0;                              // 0x006a9a98: sb $zero, 0xbbb($s0)
    a0 = s0;                                                    // 0x006a9a9c: move $a0, $s0
label_0x6a9aa0:
    a1 = 0x32;                                                  // 0x006a9aa0: addiu $a1, $zero, 0x32
    func_0057b350();  // 57b350                                 // 0x006a9aa4: jal 0x57b350
    *(uint8_t*)((s0) + 0xc48) = 0;                              // 0x006a9aa8: sb $zero, 0xc48($s0)
label_0x6a9aac:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006a9aac: ld $ra, 0x10($sp)
label_0x6a9ab0:
    s0 = *(vec128_t*)(sp);                                      // 0x006a9ab0: lq $s0, 0($sp)
    return;                                                     // 0x006a9ab4: jr $ra
    sp = sp + 0x20;                                             // 0x006a9ab8: addiu $sp, $sp, 0x20
}