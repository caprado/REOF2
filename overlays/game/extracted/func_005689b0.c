void func_005689b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005689b0: addiu $sp, $sp, -0x20
    v0 = 7;                                                     // 0x005689b4: addiu $v0, $zero, 7
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005689b8: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005689bc: sq $s0, 0($sp)
    v1 = *(uint8_t*)((a0) + 0xa);                               // 0x005689c0: lbu $v1, 0xa($a0)
    if (v1 == v0) goto label_0x568abc;                          // 0x005689c4: beq $v1, $v0, 0x568abc
    s0 = a0;                                                    // 0x005689c8: move $s0, $a0
    v0 = 4;                                                     // 0x005689cc: addiu $v0, $zero, 4
    if (v1 == v0) goto label_0x568a6c;                          // 0x005689d0: beq $v1, $v0, 0x568a6c
    v0 = 3;                                                     // 0x005689d4: addiu $v0, $zero, 3
    if (v1 == v0) goto label_0x568a5c;                          // 0x005689d8: beq $v1, $v0, 0x568a5c
    a0 = s0;                                                    // 0x005689dc: move $a0, $s0
    v0 = 2;                                                     // 0x005689e0: addiu $v0, $zero, 2
    if (v1 == v0) goto label_0x568a5c;                          // 0x005689e4: beq $v1, $v0, 0x568a5c
    /* nop */                                                   // 0x005689e8: nop 
    if (v1 == 0) goto label_0x5689fc;                           // 0x005689ec: beqz $v1, 0x5689fc
    /* nop */                                                   // 0x005689f0: nop 
    goto label_0x568b20;                                        // 0x005689f4: b 0x568b20
    v0 = 0;                                                     // 0x005689f8: move $v0, $zero
label_0x5689fc:
    a1 = *(int32_t*)((s0) + 0xbbc);                             // 0x005689fc: lw $a1, 0xbbc($s0)
    v0 = 0xff7f << 16;                                          // 0x00568a00: lui $v0, 0xff7f
    a0 = 0xff7fffff;  // v0 | 0xffff                            // 0x00568a04: ori $a0, $v0, 0xffff
    v1 = 0x73 << 16;                                            // 0x00568a08: lui $v1, 0x73
    v1 = 0x00729000;  // v1 + -0x7000                           // 0x00568a0c: addiu $v1, $v1, -0x7000
    v0 = 1;                                                     // 0x00568a10: addiu $v0, $zero, 1
    a0 = a1 & a0;                                               // 0x00568a14: and $a0, $a1, $a0
    *(uint32_t*)((s0) + 0xbbc) = a0;                            // 0x00568a18: sw $a0, 0xbbc($s0)
    a0 = *(uint8_t*)((s0) + 0xbb0);                             // 0x00568a1c: lbu $a0, 0xbb0($s0)
    v1 = v1 + a0;                                               // 0x00568a20: addu $v1, $v1, $a0
    v1 = *(int8_t*)(v1);                                        // 0x00568a24: lb $v1, 0($v1)
    *(uint8_t*)((s0) + 0xce5) = v1;                             // 0x00568a28: sb $v1, 0xce5($s0)
    v1 = *(int16_t*)((s0) + 0x540);                             // 0x00568a2c: lh $v1, 0x540($s0)
    if (v1 != v0) goto label_0x568a48;                          // 0x00568a30: bne $v1, $v0, 0x568a48
    /* nop */                                                   // 0x00568a34: nop 
    v0 = *(int32_t*)((s0) + 0xbbc);                             // 0x00568a38: lw $v0, 0xbbc($s0)
    v0 = v0 | 0x200;                                            // 0x00568a3c: ori $v0, $v0, 0x200
    goto label_0x568b1c;                                        // 0x00568a40: b 0x568b1c
    *(uint32_t*)((s0) + 0xbbc) = v0;                            // 0x00568a44: sw $v0, 0xbbc($s0)
label_0x568a48:
    v1 = *(int32_t*)((s0) + 0xbbc);                             // 0x00568a48: lw $v1, 0xbbc($s0)
    v0 = -0x201;                                                // 0x00568a4c: addiu $v0, $zero, -0x201
    v0 = v1 & v0;                                               // 0x00568a50: and $v0, $v1, $v0
    goto label_0x568b1c;                                        // 0x00568a54: b 0x568b1c
    *(uint32_t*)((s0) + 0xbbc) = v0;                            // 0x00568a58: sw $v0, 0xbbc($s0)
label_0x568a5c:
    func_00636960();  // 636960                                 // 0x00568a5c: jal 0x636960
    /* nop */                                                   // 0x00568a60: nop 
    goto label_0x568b1c;                                        // 0x00568a64: b 0x568b1c
    /* nop */                                                   // 0x00568a68: nop 
label_0x568a6c:
    v0 = *(int32_t*)((s0) + 0xbbc);                             // 0x00568a6c: lw $v0, 0xbbc($s0)
    v0 = v0 & 0x200;                                            // 0x00568a70: andi $v0, $v0, 0x200
    if (v0 != 0) goto label_0x568b1c;                           // 0x00568a74: bnez $v0, 0x568b1c
    /* nop */                                                   // 0x00568a78: nop 
    func_00636960();  // 636960                                 // 0x00568a7c: jal 0x636960
    /* nop */                                                   // 0x00568a80: nop 
    v0 = (int64_t)v0 << 0x38;                                   // 0x00568a84: dsll32 $v0, $v0, 0x18
    v0 = (int64_t)v0 >> 0x38;                                   // 0x00568a88: dsra32 $v0, $v0, 0x18
    if (v0 > 0) goto label_0x568b1c;                            // 0x00568a8c: bgtz $v0, 0x568b1c
    /* nop */                                                   // 0x00568a90: nop 
    v0 = *(int16_t*)((s0) + 0x540);                             // 0x00568a94: lh $v0, 0x540($s0)
    at = (v0 < 2) ? 1 : 0;                                      // 0x00568a98: slti $at, $v0, 2
    if (at != 0) goto label_0x568b1c;                           // 0x00568a9c: bnez $at, 0x568b1c
    v0 = 5;                                                     // 0x00568aa0: addiu $v0, $zero, 5
    a0 = s0;                                                    // 0x00568aa4: move $a0, $s0
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x00568aa8: sb $v0, 0xa($s0)
    func_0065d140();  // 65d140                                 // 0x00568aac: jal 0x65d140
    a1 = 1;                                                     // 0x00568ab0: addiu $a1, $zero, 1
    goto label_0x568b20;                                        // 0x00568ab4: b 0x568b20
    v0 = 1;                                                     // 0x00568ab8: addiu $v0, $zero, 1
label_0x568abc:
    v1 = *(uint8_t*)((s0) + 0xcea);                             // 0x00568abc: lbu $v1, 0xcea($s0)
    v0 = v1 & 0x80;                                             // 0x00568ac0: andi $v0, $v1, 0x80
    if (v0 == 0) goto label_0x568b1c;                           // 0x00568ac4: beqz $v0, 0x568b1c
    v0 = v1 & 0x40;                                             // 0x00568ac8: andi $v0, $v1, 0x40
    if (v0 == 0) goto label_0x568b1c;                           // 0x00568acc: beqz $v0, 0x568b1c
    at = 0x31 << 16;                                            // 0x00568ad0: lui $at, 0x31
    a1 = 0x1e;                                                  // 0x00568ad4: addiu $a1, $zero, 0x1e
    a2 = g_003137ac;  // Global at 0x003137ac                   // 0x00568ad8: lbu $a2, 0x37ac($at)
    v1 = 0x3c;                                                  // 0x00568adc: addiu $v1, $zero, 0x3c
    v0 = 1;                                                     // 0x00568ae0: addiu $v0, $zero, 1
    if (a2 == 0) a1 = v1;                                       // 0x00568ae4: movz $a1, $v1, $a2
    *(uint8_t*)((s0) + 0x32) = a1;                              // 0x00568ae8: sb $a1, 0x32($s0)
    v1 = *(uint8_t*)((s0) + 0xcea);                             // 0x00568aec: lbu $v1, 0xcea($s0)
    v1 = v1 | 0x20;                                             // 0x00568af0: ori $v1, $v1, 0x20
    *(uint8_t*)((s0) + 0xcea) = v1;                             // 0x00568af4: sb $v1, 0xcea($s0)
    *(uint8_t*)((s0) + 8) = v0;                                 // 0x00568af8: sb $v0, 8($s0)
    *(uint8_t*)((s0) + 9) = 0;                                  // 0x00568afc: sb $zero, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x00568b00: sb $zero, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x00568b04: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x00568b08: sb $zero, 0xb($s0)
    func_006407b0();  // 6407b0                                 // 0x00568b0c: jal 0x6407b0
    a0 = s0;                                                    // 0x00568b10: move $a0, $s0
    goto label_0x568b20;                                        // 0x00568b14: b 0x568b20
    v0 = 1;                                                     // 0x00568b18: addiu $v0, $zero, 1
label_0x568b1c:
    v0 = 0;                                                     // 0x00568b1c: move $v0, $zero
label_0x568b20:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00568b20: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00568b24: lq $s0, 0($sp)
    return;                                                     // 0x00568b28: jr $ra
    sp = sp + 0x20;                                             // 0x00568b2c: addiu $sp, $sp, 0x20
}