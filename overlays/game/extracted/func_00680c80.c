void func_00680c80() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00680c80: addiu $sp, $sp, -0x20
    a1 = 5;                                                     // 0x00680c84: addiu $a1, $zero, 5
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00680c88: sd $ra, 0x10($sp)
    v1 = 0xff;                                                  // 0x00680c8c: addiu $v1, $zero, 0xff
    *(vec128_t*)(sp) = s0;                                      // 0x00680c90: sq $s0, 0($sp)
    a2 = 1;                                                     // 0x00680c94: addiu $a2, $zero, 1
    *(uint16_t*)((a0) + 0x546) = a1;                            // 0x00680c98: sh $a1, 0x546($a0)
    *(uint8_t*)((a0) + 0x32) = v1;                              // 0x00680c9c: sb $v1, 0x32($a0)
    a1 = *(int32_t*)((a0) + 0xcb0);                             // 0x00680ca0: lw $a1, 0xcb0($a0)
    v1 = 2;                                                     // 0x00680ca4: addiu $v1, $zero, 2
    a1 = a1 | 0x201;                                            // 0x00680ca8: ori $a1, $a1, 0x201
    *(uint32_t*)((a0) + 0xcb0) = a1;                            // 0x00680cac: sw $a1, 0xcb0($a0)
    *(uint8_t*)((a0) + 0xbbd) = a2;                             // 0x00680cb0: sb $a2, 0xbbd($a0)
    a1 = *(int32_t*)((a0) + 0xcb0);                             // 0x00680cb4: lw $a1, 0xcb0($a0)
    a1 = a1 | 8;                                                // 0x00680cb8: ori $a1, $a1, 8
    *(uint32_t*)((a0) + 0xcb0) = a1;                            // 0x00680cbc: sw $a1, 0xcb0($a0)
    a1 = *(uint8_t*)((a0) + 0xa);                               // 0x00680cc0: lbu $a1, 0xa($a0)
    if (a1 == v1) goto label_0x680dbc;                          // 0x00680cc4: beq $a1, $v1, 0x680dbc
    s0 = a0;                                                    // 0x00680cc8: move $s0, $a0
    if (a1 == a2) goto label_0x680cf4;                          // 0x00680ccc: beq $a1, $a2, 0x680cf4
    /* nop */                                                   // 0x00680cd0: nop 
    if (a1 == 0) goto label_0x680ce4;                           // 0x00680cd4: beqz $a1, 0x680ce4
    a0 = a1 + 1;                                                // 0x00680cd8: addiu $a0, $a1, 1
    goto label_0x680e0c;                                        // 0x00680cdc: b 0x680e0c
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00680ce0: ld $ra, 0x10($sp)
label_0x680ce4:
    v1 = 6;                                                     // 0x00680ce4: addiu $v1, $zero, 6
    *(uint8_t*)((s0) + 0xa) = a0;                               // 0x00680ce8: sb $a0, 0xa($s0)
    *(uint8_t*)((s0) + 0xbbb) = v1;                             // 0x00680cec: sb $v1, 0xbbb($s0)
    *(uint8_t*)((s0) + 1) = 0;                                  // 0x00680cf0: sb $zero, 1($s0)
label_0x680cf4:
    a1 = *(uint8_t*)((s0) + 0xbb0);                             // 0x00680cf4: lbu $a1, 0xbb0($s0)
    v1 = 0x76 << 16;                                            // 0x00680cf8: lui $v1, 0x76
    v1 = 0x0076065e;  // v1 + 0x65e                             // 0x00680cfc: addiu $v1, $v1, 0x65e
    a0 = a1 << 1;                                               // 0x00680d00: sll $a0, $a1, 1
    a0 = a0 + a1;                                               // 0x00680d04: addu $a0, $a0, $a1
    a0 = a0 << 5;                                               // 0x00680d08: sll $a0, $a0, 5
    v1 = v1 + a0;                                               // 0x00680d0c: addu $v1, $v1, $a0
    v1 = *(uint8_t*)(v1);                                       // 0x00680d10: lbu $v1, 0($v1)
    if (v1 == 0) goto label_0x680e08;                           // 0x00680d14: beqz $v1, 0x680e08
    /* nop */                                                   // 0x00680d18: nop 
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x00680d1c: lbu $v0, 0xa($s0)
    v1 = 0x76 << 16;                                            // 0x00680d20: lui $v1, 0x76
    a0 = 1;                                                     // 0x00680d24: addiu $a0, $zero, 1
    v1 = 0x00760671;  // v1 + 0x671                             // 0x00680d28: addiu $v1, $v1, 0x671
    v0 = v0 + 1;                                                // 0x00680d2c: addiu $v0, $v0, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x00680d30: sb $v0, 0xa($s0)
    *(uint8_t*)((s0) + 1) = a0;                                 // 0x00680d34: sb $a0, 1($s0)
    a2 = *(uint8_t*)((s0) + 0xbb0);                             // 0x00680d38: lbu $a2, 0xbb0($s0)
    v0 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x00680d3c: lbu $v0, -0x5f20($gp)
    a1 = a2 << 1;                                               // 0x00680d40: sll $a1, $a2, 1
    a1 = a1 + a2;                                               // 0x00680d44: addu $a1, $a1, $a2
    a1 = a1 << 5;                                               // 0x00680d48: sll $a1, $a1, 5
    v1 = v1 + a1;                                               // 0x00680d4c: addu $v1, $v1, $a1
    v1 = *(uint8_t*)(v1);                                       // 0x00680d50: lbu $v1, 0($v1)
    a1 = (int64_t)v1 << 0x30;                                   // 0x00680d54: dsll32 $a1, $v1, 0x10
    a1 = (int64_t)a1 >> 0x30;                                   // 0x00680d58: dsra32 $a1, $a1, 0x10
    v1 = a1 << 4;                                               // 0x00680d5c: sll $v1, $a1, 4
    v1 = v1 - a1;                                               // 0x00680d60: subu $v1, $v1, $a1
    v1 = v1 << 2;                                               // 0x00680d64: sll $v1, $v1, 2
    lo = v1 / v0; hi = v1 % v0;                                 // 0x00680d68: div $zero, $v1, $v0
    /* nop */                                                   // 0x00680d6c: nop 
    /* nop */                                                   // 0x00680d70: nop 
    v0 = lo;                                                    // 0x00680d74: mflo $v0
    func_001ae5c0();  // 1ae5c0                                 // 0x00680d78: jal 0x1ae5c0
    *(uint16_t*)((s0) + 0xe) = v0;                              // 0x00680d7c: sh $v0, 0xe($s0)
    v1 = v0 & 0xffff;                                           // 0x00680d80: andi $v1, $v0, 0xffff
    a0 = s0;                                                    // 0x00680d84: move $a0, $s0
    v0 = 0x46;                                                  // 0x00680d88: addiu $v0, $zero, 0x46
    a1 = 0x2f;                                                  // 0x00680d8c: addiu $a1, $zero, 0x2f
    lo = v1 / v0; hi = v1 % v0;                                 // 0x00680d90: div $zero, $v1, $v0
    a2 = 0;                                                     // 0x00680d94: move $a2, $zero
    /* nop */                                                   // 0x00680d98: nop 
    v0 = hi;                                                    // 0x00680d9c: mfhi $v0
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x00680da0: mtc1 $v0, $f0
    func_00686a90();  // 686a90                                 // 0x00680da4: jal 0x686a90
    FPU_F12 = (float)(int32_t)FPU_F0;  // int -> float          // 0x00680da8: cvt.s.w $f12, $f0
    func_0055efb0();  // 55efb0                                 // 0x00680dac: jal 0x55efb0
    a0 = s0;                                                    // 0x00680db0: move $a0, $s0
    goto label_0x680e08;                                        // 0x00680db4: b 0x680e08
    /* nop */                                                   // 0x00680db8: nop 
label_0x680dbc:
    v0 = 0x3f80 << 16;                                          // 0x00680dbc: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x00680dc0: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x00680dc4: jal 0x55eb00
    /* nop */                                                   // 0x00680dc8: nop 
    v1 = *(int16_t*)((s0) + 0xe);                               // 0x00680dcc: lh $v1, 0xe($s0)
    v1 = v1 + -1;                                               // 0x00680dd0: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 0xe) = v1;                              // 0x00680dd4: sh $v1, 0xe($s0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x00680dd8: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x00680ddc: dsra32 $v1, $v1, 0x10
    if (v1 > 0) goto label_0x680e08;                            // 0x00680de0: bgtz $v1, 0x680e08
    a0 = s0;                                                    // 0x00680de4: move $a0, $s0
    func_00687ca0();  // 687ca0                                 // 0x00680de8: jal 0x687ca0
    a1 = 0;                                                     // 0x00680dec: move $a1, $zero
    a0 = 1;                                                     // 0x00680df0: addiu $a0, $zero, 1
    v1 = 0xc;                                                   // 0x00680df4: addiu $v1, $zero, 0xc
    *(uint8_t*)((s0) + 8) = a0;                                 // 0x00680df8: sb $a0, 8($s0)
    *(uint8_t*)((s0) + 9) = v1;                                 // 0x00680dfc: sb $v1, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x00680e00: sb $zero, 0xa($s0)
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x00680e04: sb $zero, 0xb($s0)
label_0x680e08:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00680e08: ld $ra, 0x10($sp)
label_0x680e0c:
    s0 = *(vec128_t*)(sp);                                      // 0x00680e0c: lq $s0, 0($sp)
    return;                                                     // 0x00680e10: jr $ra
    sp = sp + 0x20;                                             // 0x00680e14: addiu $sp, $sp, 0x20
}