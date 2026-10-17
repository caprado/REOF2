void func_005cfc90() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x005cfc90: addiu $sp, $sp, -0x30
    v0 = 1;                                                     // 0x005cfc94: addiu $v0, $zero, 1
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x005cfc98: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005cfc9c: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005cfca0: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x005cfca4: move $s1, $a0
    v1 = *(uint8_t*)((a1) + 1);                                 // 0x005cfca8: lbu $v1, 1($a1)
    if (v1 == v0) goto label_0x5cfdc0;                          // 0x005cfcac: beq $v1, $v0, 0x5cfdc0
    s0 = a1;                                                    // 0x005cfcb0: move $s0, $a1
    if (v1 == 0) goto label_0x5cfcc4;                           // 0x005cfcb4: beqz $v1, 0x5cfcc4
    a0 = s0 + 0xa;                                              // 0x005cfcb8: addiu $a0, $s0, 0xa
    goto label_0x5cfe68;                                        // 0x005cfcbc: b 0x5cfe68
    v0 = 0;                                                     // 0x005cfcc0: move $v0, $zero
label_0x5cfcc4:
    a1 = 3;                                                     // 0x005cfcc4: addiu $a1, $zero, 3
    func_005477b0();  // 5477b0                                 // 0x005cfcc8: jal 0x5477b0
    a2 = 2;                                                     // 0x005cfccc: addiu $a2, $zero, 2
    func_00548290();  // 548290                                 // 0x005cfcd0: jal 0x548290
    a0 = 0x20;                                                  // 0x005cfcd4: addiu $a0, $zero, 0x20
    if (v0 == 0) goto label_0x5cfd3c;                           // 0x005cfcd8: beqz $v0, 0x5cfd3c
    a0 = 0x10;                                                  // 0x005cfcdc: addiu $a0, $zero, 0x10
    v1 = *(int16_t*)((s0) + 0xa);                               // 0x005cfce0: lh $v1, 0xa($s0)
    v0 = 3;                                                     // 0x005cfce4: addiu $v0, $zero, 3
    if (v1 != v0) goto label_0x5cfd10;                          // 0x005cfce8: bne $v1, $v0, 0x5cfd10
    a0 = s1;                                                    // 0x005cfcec: move $a0, $s1
    func_005cfe80();  // 5cfe80                                 // 0x005cfcf0: jal 0x5cfe80
    /* nop */                                                   // 0x005cfcf4: nop 
    if (v0 != 0) goto label_0x5cfd10;                           // 0x005cfcf8: bnez $v0, 0x5cfd10
    a0 = 5;                                                     // 0x005cfcfc: addiu $a0, $zero, 5
    func_001b8010();  // 1b8010                                 // 0x005cfd00: jal 0x1b8010
    /* nop */                                                   // 0x005cfd04: nop 
    goto label_0x5cfe64;                                        // 0x005cfd08: b 0x5cfe64
    /* nop */                                                   // 0x005cfd0c: nop 
label_0x5cfd10:
    v1 = *(uint8_t*)((s0) + 1);                                 // 0x005cfd10: lbu $v1, 1($s0)
    a0 = 1;                                                     // 0x005cfd14: addiu $a0, $zero, 1
    v0 = 8;                                                     // 0x005cfd18: addiu $v0, $zero, 8
    v1 = v1 + 1;                                                // 0x005cfd1c: addiu $v1, $v1, 1
    *(uint8_t*)((s0) + 1) = v1;                                 // 0x005cfd20: sb $v1, 1($s0)
    *(uint8_t*)((s0) + 2) = 0;                                  // 0x005cfd24: sb $zero, 2($s0)
    *(uint8_t*)((s0) + 0x14) = a0;                              // 0x005cfd28: sb $a0, 0x14($s0)
    func_001b8010();  // 1b8010                                 // 0x005cfd2c: jal 0x1b8010
    *(uint16_t*)((s0) + 4) = v0;                                // 0x005cfd30: sh $v0, 4($s0)
    goto label_0x5cfe64;                                        // 0x005cfd34: b 0x5cfe64
    /* nop */                                                   // 0x005cfd38: nop 
label_0x5cfd3c:
    func_00548290();  // 548290                                 // 0x005cfd3c: jal 0x548290
    /* nop */                                                   // 0x005cfd40: nop 
    if (v0 == 0) goto label_0x5cfd5c;                           // 0x005cfd44: beqz $v0, 0x5cfd5c
    a0 = 2;                                                     // 0x005cfd48: addiu $a0, $zero, 2
    func_001b8010();  // 1b8010                                 // 0x005cfd4c: jal 0x1b8010
    /* nop */                                                   // 0x005cfd50: nop 
    goto label_0x5cfe68;                                        // 0x005cfd54: b 0x5cfe68
    v0 = 1;                                                     // 0x005cfd58: addiu $v0, $zero, 1
label_0x5cfd5c:
    v0 = *(int16_t*)((s0) + 0xa);                               // 0x005cfd5c: lh $v0, 0xa($s0)
    at = (v0 < 3) ? 1 : 0;                                      // 0x005cfd60: slti $at, $v0, 3
    if (at == 0) goto label_0x5cfe64;                           // 0x005cfd64: beqz $at, 0x5cfe64
    a0 = 0x200;                                                 // 0x005cfd68: addiu $a0, $zero, 0x200
    func_00548290();  // 548290                                 // 0x005cfd6c: jal 0x548290
    /* nop */                                                   // 0x005cfd70: nop 
    if (v0 == 0) goto label_0x5cfe64;                           // 0x005cfd74: beqz $v0, 0x5cfe64
    /* nop */                                                   // 0x005cfd78: nop 
    v1 = *(int8_t*)(s1);                                        // 0x005cfd7c: lb $v1, 0($s1)
    v0 = 4;                                                     // 0x005cfd80: addiu $v0, $zero, 4
    if (v1 == v0) goto label_0x5cfe64;                          // 0x005cfd84: beq $v1, $v0, 0x5cfe64
    a0 = s1;                                                    // 0x005cfd88: move $a0, $s1
    func_005cfed0();  // 5cfed0                                 // 0x005cfd8c: jal 0x5cfed0
    a1 = s0;                                                    // 0x005cfd90: move $a1, $s0
    if (v0 != 0) goto label_0x5cfdac;                           // 0x005cfd94: bnez $v0, 0x5cfdac
    a0 = 5;                                                     // 0x005cfd98: addiu $a0, $zero, 5
    func_001b8010();  // 1b8010                                 // 0x005cfd9c: jal 0x1b8010
    /* nop */                                                   // 0x005cfda0: nop 
    goto label_0x5cfe64;                                        // 0x005cfda4: b 0x5cfe64
    /* nop */                                                   // 0x005cfda8: nop 
label_0x5cfdac:
    v0 = 4;                                                     // 0x005cfdac: addiu $v0, $zero, 4
    *(uint8_t*)(s0) = v0;                                       // 0x005cfdb0: sb $v0, 0($s0)
    *(uint8_t*)((s0) + 1) = 0;                                  // 0x005cfdb4: sb $zero, 1($s0)
    goto label_0x5cfe64;                                        // 0x005cfdb8: b 0x5cfe64
    *(uint8_t*)((s0) + 2) = 0;                                  // 0x005cfdbc: sb $zero, 2($s0)
label_0x5cfdc0:
    v0 = *(int16_t*)((s0) + 4);                                 // 0x005cfdc0: lh $v0, 4($s0)
    v0 = v0 + -1;                                               // 0x005cfdc4: addiu $v0, $v0, -1
    *(uint16_t*)((s0) + 4) = v0;                                // 0x005cfdc8: sh $v0, 4($s0)
    v0 = (int64_t)v0 << 0x30;                                   // 0x005cfdcc: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x005cfdd0: dsra32 $v0, $v0, 0x10
    if (v0 > 0) goto label_0x5cfe64;                            // 0x005cfdd4: bgtz $v0, 0x5cfe64
    /* nop */                                                   // 0x005cfdd8: nop 
    v1 = *(int16_t*)((s0) + 0xa);                               // 0x005cfddc: lh $v1, 0xa($s0)
    v0 = 3;                                                     // 0x005cfde0: addiu $v0, $zero, 3
    if (v1 != v0) goto label_0x5cfe04;                          // 0x005cfde4: bne $v1, $v0, 0x5cfe04
    /* nop */                                                   // 0x005cfde8: nop 
    v0 = *(uint8_t*)(s0);                                       // 0x005cfdec: lbu $v0, 0($s0)
    v0 = v0 + 1;                                                // 0x005cfdf0: addiu $v0, $v0, 1
    *(uint8_t*)(s0) = v0;                                       // 0x005cfdf4: sb $v0, 0($s0)
    *(uint8_t*)((s0) + 1) = 0;                                  // 0x005cfdf8: sb $zero, 1($s0)
    goto label_0x5cfe64;                                        // 0x005cfdfc: b 0x5cfe64
    *(uint8_t*)((s0) + 2) = 0;                                  // 0x005cfe00: sb $zero, 2($s0)
label_0x5cfe04:
    *(uint8_t*)(s0) = v0;                                       // 0x005cfe04: sb $v0, 0($s0)
    *(uint8_t*)((s0) + 1) = 0;                                  // 0x005cfe08: sb $zero, 1($s0)
    func_005d1190();  // 5d1190                                 // 0x005cfe0c: jal 0x5d1190
    *(uint8_t*)((s0) + 2) = 0;                                  // 0x005cfe10: sb $zero, 2($s0)
    v1 = *(int16_t*)((s0) + 0xa);                               // 0x005cfe14: lh $v1, 0xa($s0)
    a0 = 0x6b << 16;                                            // 0x005cfe18: lui $a0, 0x6b
    a0 = 0x006ae3e1;  // a0 + -0x1c1f                           // 0x005cfe1c: addiu $a0, $a0, -0x1c1f
    v0 = v1 << 3;                                               // 0x005cfe20: sll $v0, $v1, 3
    v0 = v0 - v1;                                               // 0x005cfe24: subu $v0, $v0, $v1
    v0 = v0 << 2;                                               // 0x005cfe28: sll $v0, $v0, 2
    v0 = v0 + v1;                                               // 0x005cfe2c: addu $v0, $v0, $v1
    v0 = s1 + v0;                                               // 0x005cfe30: addu $v0, $s1, $v0
    func_0010ac68();  // 10ac68                                 // 0x005cfe34: jal 0x10ac68
    a1 = v0 + 0xfed;                                            // 0x005cfe38: addiu $a1, $v0, 0xfed
    v1 = *(int16_t*)((s0) + 0xa);                               // 0x005cfe3c: lh $v1, 0xa($s0)
    a0 = 0x6b << 16;                                            // 0x005cfe40: lui $a0, 0x6b
    a0 = 0x006ae3e9;  // a0 + -0x1c17                           // 0x005cfe44: addiu $a0, $a0, -0x1c17
    v0 = v1 << 3;                                               // 0x005cfe48: sll $v0, $v1, 3
    v0 = v0 - v1;                                               // 0x005cfe4c: subu $v0, $v0, $v1
    v0 = v0 << 2;                                               // 0x005cfe50: sll $v0, $v0, 2
    v0 = v0 + v1;                                               // 0x005cfe54: addu $v0, $v0, $v1
    v0 = s1 + v0;                                               // 0x005cfe58: addu $v0, $s1, $v0
    func_0010ac68();  // 10ac68                                 // 0x005cfe5c: jal 0x10ac68
    a1 = v0 + 0xff5;                                            // 0x005cfe60: addiu $a1, $v0, 0xff5
label_0x5cfe64:
    v0 = 0;                                                     // 0x005cfe64: move $v0, $zero
label_0x5cfe68:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005cfe68: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005cfe6c: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005cfe70: lq $s0, 0($sp)
    return;                                                     // 0x005cfe74: jr $ra
    sp = sp + 0x30;                                             // 0x005cfe78: addiu $sp, $sp, 0x30
}