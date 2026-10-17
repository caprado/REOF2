void func_00680ab0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00680ab0: addiu $sp, $sp, -0x20
    a1 = 5;                                                     // 0x00680ab4: addiu $a1, $zero, 5
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00680ab8: sd $ra, 0x10($sp)
    v1 = 0xff;                                                  // 0x00680abc: addiu $v1, $zero, 0xff
    *(vec128_t*)(sp) = s0;                                      // 0x00680ac0: sq $s0, 0($sp)
    a2 = 3;                                                     // 0x00680ac4: addiu $a2, $zero, 3
    *(uint16_t*)((a0) + 0x546) = a1;                            // 0x00680ac8: sh $a1, 0x546($a0)
    *(uint8_t*)((a0) + 0x32) = v1;                              // 0x00680acc: sb $v1, 0x32($a0)
    a1 = 1;                                                     // 0x00680ad0: addiu $a1, $zero, 1
    v1 = *(int32_t*)((a0) + 0xcb0);                             // 0x00680ad4: lw $v1, 0xcb0($a0)
    v1 = v1 | 0x201;                                            // 0x00680ad8: ori $v1, $v1, 0x201
    *(uint32_t*)((a0) + 0xcb0) = v1;                            // 0x00680adc: sw $v1, 0xcb0($a0)
    *(uint8_t*)((a0) + 0xbbd) = a1;                             // 0x00680ae0: sb $a1, 0xbbd($a0)
    v1 = *(int32_t*)((a0) + 0xcb0);                             // 0x00680ae4: lw $v1, 0xcb0($a0)
    v1 = v1 | 8;                                                // 0x00680ae8: ori $v1, $v1, 8
    *(uint32_t*)((a0) + 0xcb0) = v1;                            // 0x00680aec: sw $v1, 0xcb0($a0)
    t0 = *(uint8_t*)((a0) + 0xa);                               // 0x00680af0: lbu $t0, 0xa($a0)
    if (t0 == a2) goto label_0x680c3c;                          // 0x00680af4: beq $t0, $a2, 0x680c3c
    s0 = a0;                                                    // 0x00680af8: move $s0, $a0
    v1 = 2;                                                     // 0x00680afc: addiu $v1, $zero, 2
    if (t0 == v1) goto label_0x680bd4;                          // 0x00680b00: beq $t0, $v1, 0x680bd4
    /* nop */                                                   // 0x00680b04: nop 
    if (t0 == a1) goto label_0x680b4c;                          // 0x00680b08: beq $t0, $a1, 0x680b4c
    /* nop */                                                   // 0x00680b0c: nop 
    if (t0 == 0) goto label_0x680b20;                           // 0x00680b10: beqz $t0, 0x680b20
    /* nop */                                                   // 0x00680b14: nop 
    goto label_0x680c74;                                        // 0x00680b18: b 0x680c74
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00680b1c: ld $ra, 0x10($sp)
label_0x680b20:
    v0 = t0 + 1;                                                // 0x00680b20: addiu $v0, $t0, 1
    a1 = 0;                                                     // 0x00680b24: move $a1, $zero
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x00680b28: sb $v0, 0xa($s0)
    a2 = 0;                                                     // 0x00680b2c: move $a2, $zero
    *(uint8_t*)((s0) + 1) = 0;                                  // 0x00680b30: sb $zero, 1($s0)
    func_00686670();  // 686670                                 // 0x00680b34: jal 0x686670
    *(uint8_t*)((s0) + 0xbbb) = 0;                              // 0x00680b38: sb $zero, 0xbbb($s0)
    func_0055efb0();  // 55efb0                                 // 0x00680b3c: jal 0x55efb0
    a0 = s0;                                                    // 0x00680b40: move $a0, $s0
    goto label_0x680c70;                                        // 0x00680b44: b 0x680c70
    /* nop */                                                   // 0x00680b48: nop 
label_0x680b4c:
    a3 = *(uint8_t*)((s0) + 0xbb0);                             // 0x00680b4c: lbu $a3, 0xbb0($s0)
    v1 = 0x76 << 16;                                            // 0x00680b50: lui $v1, 0x76
    v1 = 0x0076065e;  // v1 + 0x65e                             // 0x00680b54: addiu $v1, $v1, 0x65e
    a2 = a3 << 1;                                               // 0x00680b58: sll $a2, $a3, 1
    a2 = a2 + a3;                                               // 0x00680b5c: addu $a2, $a2, $a3
    a2 = a2 << 5;                                               // 0x00680b60: sll $a2, $a2, 5
    v1 = v1 + a2;                                               // 0x00680b64: addu $v1, $v1, $a2
    v1 = *(uint8_t*)(v1);                                       // 0x00680b68: lbu $v1, 0($v1)
    if (v1 == 0) goto label_0x680c70;                           // 0x00680b6c: beqz $v1, 0x680c70
    /* nop */                                                   // 0x00680b70: nop 
    v0 = t0 + 1;                                                // 0x00680b74: addiu $v0, $t0, 1
    v1 = 0x76 << 16;                                            // 0x00680b78: lui $v1, 0x76
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x00680b7c: sb $v0, 0xa($s0)
    v1 = 0x00760671;  // v1 + 0x671                             // 0x00680b80: addiu $v1, $v1, 0x671
    a3 = *(uint8_t*)((s0) + 0xbb0);                             // 0x00680b84: lbu $a3, 0xbb0($s0)
    v0 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x00680b88: lbu $v0, -0x5f20($gp)
    a2 = a3 << 1;                                               // 0x00680b8c: sll $a2, $a3, 1
    a2 = a2 + a3;                                               // 0x00680b90: addu $a2, $a2, $a3
    a2 = a2 << 5;                                               // 0x00680b94: sll $a2, $a2, 5
    v1 = v1 + a2;                                               // 0x00680b98: addu $v1, $v1, $a2
    v1 = *(uint8_t*)(v1);                                       // 0x00680b9c: lbu $v1, 0($v1)
    a2 = (int64_t)v1 << 0x30;                                   // 0x00680ba0: dsll32 $a2, $v1, 0x10
    a2 = (int64_t)a2 >> 0x30;                                   // 0x00680ba4: dsra32 $a2, $a2, 0x10
    v1 = a2 << 4;                                               // 0x00680ba8: sll $v1, $a2, 4
    v1 = v1 - a2;                                               // 0x00680bac: subu $v1, $v1, $a2
    v1 = v1 << 2;                                               // 0x00680bb0: sll $v1, $v1, 2
    lo = v1 / v0; hi = v1 % v0;                                 // 0x00680bb4: div $zero, $v1, $v0
    /* nop */                                                   // 0x00680bb8: nop 
    /* nop */                                                   // 0x00680bbc: nop 
    v0 = lo;                                                    // 0x00680bc0: mflo $v0
    func_00687ca0();  // 687ca0                                 // 0x00680bc4: jal 0x687ca0
    *(uint16_t*)((s0) + 0xe) = v0;                              // 0x00680bc8: sh $v0, 0xe($s0)
    goto label_0x680c70;                                        // 0x00680bcc: b 0x680c70
    /* nop */                                                   // 0x00680bd0: nop 
label_0x680bd4:
    v1 = *(int16_t*)((s0) + 0xe);                               // 0x00680bd4: lh $v1, 0xe($s0)
    v1 = v1 + -1;                                               // 0x00680bd8: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 0xe) = v1;                              // 0x00680bdc: sh $v1, 0xe($s0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x00680be0: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x00680be4: dsra32 $v1, $v1, 0x10
    if (v1 > 0) goto label_0x680c70;                            // 0x00680be8: bgtz $v1, 0x680c70
    /* nop */                                                   // 0x00680bec: nop 
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x00680bf0: lbu $v0, 0xa($s0)
    v0 = v0 + 1;                                                // 0x00680bf4: addiu $v0, $v0, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x00680bf8: sb $v0, 0xa($s0)
    *(uint8_t*)((s0) + 1) = a1;                                 // 0x00680bfc: sb $a1, 1($s0)
    func_005b1f90();  // 5b1f90                                 // 0x00680c00: jal 0x5b1f90
    a1 = a2;                                                    // 0x00680c04: move $a1, $a2
    v1 = *(uint8_t*)((s0) + 0xbc9);                             // 0x00680c08: lbu $v1, 0xbc9($s0)
    a0 = s0;                                                    // 0x00680c0c: move $a0, $s0
    a1 = 3;                                                     // 0x00680c10: addiu $a1, $zero, 3
    a2 = 0;                                                     // 0x00680c14: move $a2, $zero
    v0 = v1 << 2;                                               // 0x00680c18: sll $v0, $v1, 2
    v0 = v0 + v1;                                               // 0x00680c1c: addu $v0, $v0, $v1
    v0 = v0 << 1;                                               // 0x00680c20: sll $v0, $v0, 1
    func_00686670();  // 686670                                 // 0x00680c24: jal 0x686670
    *(uint16_t*)((s0) + 0xe) = v0;                              // 0x00680c28: sh $v0, 0xe($s0)
    func_0055efb0();  // 55efb0                                 // 0x00680c2c: jal 0x55efb0
    a0 = s0;                                                    // 0x00680c30: move $a0, $s0
    goto label_0x680c70;                                        // 0x00680c34: b 0x680c70
    /* nop */                                                   // 0x00680c38: nop 
label_0x680c3c:
    v0 = 0x3f80 << 16;                                          // 0x00680c3c: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x00680c40: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x00680c44: jal 0x55eb00
    /* nop */                                                   // 0x00680c48: nop 
    v1 = *(int16_t*)((s0) + 0xe);                               // 0x00680c4c: lh $v1, 0xe($s0)
    v1 = v1 + -1;                                               // 0x00680c50: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 0xe) = v1;                              // 0x00680c54: sh $v1, 0xe($s0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x00680c58: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x00680c5c: dsra32 $v1, $v1, 0x10
    if (v1 > 0) goto label_0x680c70;                            // 0x00680c60: bgtz $v1, 0x680c70
    a0 = s0;                                                    // 0x00680c64: move $a0, $s0
    func_00684c50();  // 684c50                                 // 0x00680c68: jal 0x684c50
    /* nop */                                                   // 0x00680c6c: nop 
label_0x680c70:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00680c70: ld $ra, 0x10($sp)
label_0x680c74:
    s0 = *(vec128_t*)(sp);                                      // 0x00680c74: lq $s0, 0($sp)
    return;                                                     // 0x00680c78: jr $ra
    sp = sp + 0x20;                                             // 0x00680c7c: addiu $sp, $sp, 0x20
}