void func_00588960() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    t4 = *(uint16_t*)((a0) + 0x28);                             // 0x00588960: lhu $t4, 0x28($a0)
    t1 = 0x48 << 16;                                            // 0x00588964: lui $t1, 0x48
    t3 = 0x39 << 16;                                            // 0x00588968: lui $t3, 0x39
    t1 = 0x0047bd30;  // t1 + -0x42d0                           // 0x0058896c: addiu $t1, $t1, -0x42d0
    t0 = 0;                                                     // 0x00588970: move $t0, $zero
    v0 = 0;                                                     // 0x00588974: move $v0, $zero
    a3 = 0;                                                     // 0x00588978: move $a3, $zero
    t3 = 0x00397b40;  // t3 + 0x7b40                            // 0x0058897c: addiu $t3, $t3, 0x7b40
    t2 = 0x199;                                                 // 0x00588980: addiu $t2, $zero, 0x199
    t5 = t4 + -1;                                               // 0x00588984: addiu $t5, $t4, -1
    t4 = t5 << 4;                                               // 0x00588988: sll $t4, $t5, 4
    t4 = t4 + t5;                                               // 0x0058898c: addu $t4, $t4, $t5
    t4 = t4 << 8;                                               // 0x00588990: sll $t4, $t4, 8
    goto label_0x5889d8;                                        // 0x00588994: b 0x5889d8
    t5 = t1 + t4;                                               // 0x00588998: addu $t5, $t1, $t4
label_0x58899c:
    t4 = *(uint8_t*)((t1) + 0xc98);                             // 0x0058899c: lbu $t4, 0xc98($t1)
    if (t4 == 0) goto label_0x5889d4;                           // 0x005889a0: beqz $t4, 0x5889d4
    t1 = t4 << 4;                                               // 0x005889a4: sll $t1, $t4, 4
    t1 = t1 - t4;                                               // 0x005889a8: subu $t1, $t1, $t4
    t1 = t1 << 2;                                               // 0x005889ac: sll $t1, $t1, 2
    t4 = t3 + t1;                                               // 0x005889b0: addu $t4, $t3, $t1
    t1 = *(uint16_t*)((t4) + 6);                                // 0x005889b4: lhu $t1, 6($t4)
    if (t1 != t2) goto label_0x5889d4;                          // 0x005889b8: bne $t1, $t2, 0x5889d4
    /* nop */                                                   // 0x005889bc: nop 
    t1 = *(int16_t*)((t4) + 0x24);                              // 0x005889c0: lh $t1, 0x24($t4)
    if (t1 <= 0) goto label_0x5889d4;                           // 0x005889c4: blez $t1, 0x5889d4
    /* nop */                                                   // 0x005889c8: nop 
    goto label_0x5889e4;                                        // 0x005889cc: b 0x5889e4
    t0 = 1;                                                     // 0x005889d0: addiu $t0, $zero, 1
label_0x5889d4:
    a3 = a3 + 1;                                                // 0x005889d4: addiu $a3, $a3, 1
label_0x5889d8:
    t1 = (a3 < 0x20) ? 1 : 0;                                   // 0x005889d8: slti $t1, $a3, 0x20
    if (t1 != 0) goto label_0x58899c;                           // 0x005889dc: bnez $t1, 0x58899c
    t1 = t5 + a3;                                               // 0x005889e0: addu $t1, $t5, $a3
label_0x5889e4:
    a3 = (int64_t)t0 << 0x30;                                   // 0x005889e4: dsll32 $a3, $t0, 0x10
    a3 = (int64_t)a3 >> 0x30;                                   // 0x005889e8: dsra32 $a3, $a3, 0x10
    if (a3 != 0) goto label_0x5889fc;                           // 0x005889ec: bnez $a3, 0x5889fc
    /* nop */                                                   // 0x005889f0: nop 
    goto label_0x588b10;                                        // 0x005889f4: b 0x588b10
    v0 = 0;                                                     // 0x005889f8: move $v0, $zero
label_0x5889fc:
    a3 = *(uint16_t*)((a0) + 6);                                // 0x005889fc: lhu $a3, 6($a0)
    a0 = 0x1c7;                                                 // 0x00588a00: addiu $a0, $zero, 0x1c7
    if (a3 == a0) goto label_0x588ab0;                          // 0x00588a04: beq $a3, $a0, 0x588ab0
    /* nop */                                                   // 0x00588a08: nop 
    a0 = 0x1c2;                                                 // 0x00588a0c: addiu $a0, $zero, 0x1c2
    if (a3 == a0) goto label_0x588aa4;                          // 0x00588a10: beq $a3, $a0, 0x588aa4
    a0 = 0x76;                                                  // 0x00588a14: addiu $a0, $zero, 0x76
    if (a3 == a0) goto label_0x588a98;                          // 0x00588a18: beq $a3, $a0, 0x588a98
    /* nop */                                                   // 0x00588a1c: nop 
    a0 = 0x6f;                                                  // 0x00588a20: addiu $a0, $zero, 0x6f
    if (a3 == a0) goto label_0x588a8c;                          // 0x00588a24: beq $a3, $a0, 0x588a8c
    a0 = 0x6a;                                                  // 0x00588a28: addiu $a0, $zero, 0x6a
    if (a3 == a0) goto label_0x588a80;                          // 0x00588a2c: beq $a3, $a0, 0x588a80
    /* nop */                                                   // 0x00588a30: nop 
    a0 = 0x67;                                                  // 0x00588a34: addiu $a0, $zero, 0x67
    if (a3 == a0) goto label_0x588a74;                          // 0x00588a38: beq $a3, $a0, 0x588a74
    a0 = 0x66;                                                  // 0x00588a3c: addiu $a0, $zero, 0x66
    if (a3 == a0) goto label_0x588a68;                          // 0x00588a40: beq $a3, $a0, 0x588a68
    /* nop */                                                   // 0x00588a44: nop 
    a0 = 0x1c;                                                  // 0x00588a48: addiu $a0, $zero, 0x1c
    if (a3 == a0) goto label_0x588a5c;                          // 0x00588a4c: beq $a3, $a0, 0x588a5c
    /* nop */                                                   // 0x00588a50: nop 
    goto label_0x588ab8;                                        // 0x00588a54: b 0x588ab8
    t0 = 0;                                                     // 0x00588a58: move $t0, $zero
label_0x588a5c:
    v1 = 0;                                                     // 0x00588a5c: move $v1, $zero
    goto label_0x588ab8;                                        // 0x00588a60: b 0x588ab8
    t0 = 1;                                                     // 0x00588a64: addiu $t0, $zero, 1
label_0x588a68:
    v1 = 2;                                                     // 0x00588a68: addiu $v1, $zero, 2
    goto label_0x588ab8;                                        // 0x00588a6c: b 0x588ab8
    t0 = v1;                                                    // 0x00588a70: move $t0, $v1
label_0x588a74:
    v1 = 6;                                                     // 0x00588a74: addiu $v1, $zero, 6
    goto label_0x588ab8;                                        // 0x00588a78: b 0x588ab8
    t0 = 2;                                                     // 0x00588a7c: addiu $t0, $zero, 2
label_0x588a80:
    v1 = 0xa;                                                   // 0x00588a80: addiu $v1, $zero, 0xa
    goto label_0x588ab8;                                        // 0x00588a84: b 0x588ab8
    t0 = 1;                                                     // 0x00588a88: addiu $t0, $zero, 1
label_0x588a8c:
    v1 = 0xc;                                                   // 0x00588a8c: addiu $v1, $zero, 0xc
    goto label_0x588ab8;                                        // 0x00588a90: b 0x588ab8
    t0 = 2;                                                     // 0x00588a94: addiu $t0, $zero, 2
label_0x588a98:
    v1 = 0x10;                                                  // 0x00588a98: addiu $v1, $zero, 0x10
    goto label_0x588ab8;                                        // 0x00588a9c: b 0x588ab8
    t0 = 1;                                                     // 0x00588aa0: addiu $t0, $zero, 1
label_0x588aa4:
    v1 = 0x12;                                                  // 0x00588aa4: addiu $v1, $zero, 0x12
    goto label_0x588ab8;                                        // 0x00588aa8: b 0x588ab8
    t0 = 1;                                                     // 0x00588aac: addiu $t0, $zero, 1
label_0x588ab0:
    v1 = 0x14;                                                  // 0x00588ab0: addiu $v1, $zero, 0x14
    t0 = 1;                                                     // 0x00588ab4: addiu $t0, $zero, 1
label_0x588ab8:
    if (t0 > 0) goto label_0x588ac8;                            // 0x00588ab8: bgtz $t0, 0x588ac8
    a0 = v1 << 1;                                               // 0x00588abc: sll $a0, $v1, 1
    goto label_0x588b10;                                        // 0x00588ac0: b 0x588b10
    v0 = 0;                                                     // 0x00588ac4: move $v0, $zero
label_0x588ac8:
    a3 = 0;                                                     // 0x00588ac8: move $a3, $zero
    v1 = 0x72 << 16;                                            // 0x00588acc: lui $v1, 0x72
    v1 = 0x00718670;  // v1 + -0x7990                           // 0x00588ad0: addiu $v1, $v1, -0x7990
    goto label_0x588b04;                                        // 0x00588ad4: b 0x588b04
    t1 = v1 + a0;                                               // 0x00588ad8: addu $t1, $v1, $a0
label_0x588adc:
    a0 = *(uint16_t*)((a1) + 6);                                // 0x00588adc: lhu $a0, 6($a1)
    v1 = *(int16_t*)(t1);                                       // 0x00588ae0: lh $v1, 0($t1)
    if (a0 != v1) goto label_0x588afc;                          // 0x00588ae4: bne $a0, $v1, 0x588afc
    /* nop */                                                   // 0x00588ae8: nop 
    v1 = *(int16_t*)((t1) + 2);                                 // 0x00588aec: lh $v1, 2($t1)
    v0 = 0x11;                                                  // 0x00588af0: addiu $v0, $zero, 0x11
    goto label_0x588b10;                                        // 0x00588af4: b 0x588b10
    *(uint16_t*)(a2) = v1;                                      // 0x00588af8: sh $v1, 0($a2)
label_0x588afc:
    a3 = a3 + 1;                                                // 0x00588afc: addiu $a3, $a3, 1
    t1 = t1 + 4;                                                // 0x00588b00: addiu $t1, $t1, 4
label_0x588b04:
    v1 = (a3 < t0) ? 1 : 0;                                     // 0x00588b04: slt $v1, $a3, $t0
    if (v1 != 0) goto label_0x588adc;                           // 0x00588b08: bnez $v1, 0x588adc
    /* nop */                                                   // 0x00588b0c: nop 
label_0x588b10:
    return;                                                     // 0x00588b10: jr $ra
}