void func_007020d0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x007020d0: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x007020d4: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x007020d8: sq $s0, 0($sp)
    func_00701f00();  // 701f00                                 // 0x007020dc: jal 0x701f00
    s0 = a0;                                                    // 0x007020e0: move $s0, $a0
    if (v0 == 0) goto label_0x702168;                           // 0x007020e4: beqz $v0, 0x702168
    a0 = 1;                                                     // 0x007020e8: addiu $a0, $zero, 1
    func_007024a0();  // 7024a0                                 // 0x007020ec: jal 0x7024a0
    a0 = s0;                                                    // 0x007020f0: move $a0, $s0
    v1 = (int64_t)v0 << 0x38;                                   // 0x007020f4: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x007020f8: dsra32 $v1, $v1, 0x18
    v0 = -1;                                                    // 0x007020fc: addiu $v0, $zero, -1
    if (v1 == v0) goto label_0x702164;                          // 0x00702100: beq $v1, $v0, 0x702164
    a0 = 1;                                                     // 0x00702104: addiu $a0, $zero, 1
    func_001ae5c0();  // 1ae5c0                                 // 0x00702108: jal 0x1ae5c0
    /* nop */                                                   // 0x0070210c: nop 
    v1 = v0 & 0xffff;                                           // 0x00702110: andi $v1, $v0, 0xffff
    v1 = v1 & 0xf;                                              // 0x00702114: andi $v1, $v1, 0xf
    g_0024b2c8 = v1;  // Global at 0x0024b2c8 (gp-0x5e28)       // 0x00702118: sb $v1, -0x5e28($gp)
    v1 = g_0024b2c8;  // Global at 0x0024b2c8 (gp-0x5e28)       // 0x0070211c: lbu $v1, -0x5e28($gp)
    at = (v1 < 8) ? 1 : 0;                                      // 0x00702120: slti $at, $v1, 8
    if (at == 0) goto label_0x702148;                           // 0x00702124: beqz $at, 0x702148
    v1 = 2;                                                     // 0x00702128: addiu $v1, $zero, 2
    a0 = 1;                                                     // 0x0070212c: addiu $a0, $zero, 1
    v1 = 0xff;                                                  // 0x00702130: addiu $v1, $zero, 0xff
    *(uint8_t*)((s0) + 8) = a0;                                 // 0x00702134: sb $a0, 8($s0)
    *(uint8_t*)((s0) + 9) = a0;                                 // 0x00702138: sb $a0, 9($s0)
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x0070213c: sb $v1, 0xa($s0)
    goto label_0x702208;                                        // 0x00702140: b 0x702208
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x00702144: sb $zero, 0xb($s0)
label_0x702148:
    a0 = 3;                                                     // 0x00702148: addiu $a0, $zero, 3
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x0070214c: sb $v1, 8($s0)
    v1 = 0xff;                                                  // 0x00702150: addiu $v1, $zero, 0xff
    *(uint8_t*)((s0) + 9) = a0;                                 // 0x00702154: sb $a0, 9($s0)
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x00702158: sb $v1, 0xa($s0)
    goto label_0x702208;                                        // 0x0070215c: b 0x702208
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x00702160: sb $zero, 0xb($s0)
label_0x702164:
    a0 = 1;                                                     // 0x00702164: addiu $a0, $zero, 1
label_0x702168:
    func_001ae5c0();  // 1ae5c0                                 // 0x00702168: jal 0x1ae5c0
    /* nop */                                                   // 0x0070216c: nop 
    v0 = v0 & 0xffff;                                           // 0x00702170: andi $v0, $v0, 0xffff
    a0 = 0x75 << 16;                                            // 0x00702174: lui $a0, 0x75
    v0 = v0 & 0xf;                                              // 0x00702178: andi $v0, $v0, 0xf
    g_0024b2d0 = 0;  // Global at 0x0024b2d0 (gp-0x5e20)        // 0x0070217c: sh $zero, -0x5e20($gp)
    a0 = 0x00750010;  // a0 + 0x10                              // 0x00702180: addiu $a0, $a0, 0x10
    goto label_0x7021b4;                                        // 0x00702184: b 0x7021b4
    g_0024b2c8 = v0;  // Global at 0x0024b2c8 (gp-0x5e28)       // 0x00702188: sb $v0, -0x5e28($gp)
label_0x70218c:
    v1 = g_0024b2c8;  // Global at 0x0024b2c8 (gp-0x5e28)       // 0x0070218c: lbu $v1, -0x5e28($gp)
    v0 = s0 + a1;                                               // 0x00702190: addu $v0, $s0, $a1
    v1 = v1 << 2;                                               // 0x00702194: sll $v1, $v1, 2
    v1 = a0 + v1;                                               // 0x00702198: addu $v1, $a0, $v1
    v1 = a1 + v1;                                               // 0x0070219c: addu $v1, $a1, $v1
    v1 = *(uint8_t*)(v1);                                       // 0x007021a0: lbu $v1, 0($v1)
    *(uint8_t*)((v0) + 8) = v1;                                 // 0x007021a4: sb $v1, 8($v0)
    v0 = g_0024b2d0;  // Global at 0x0024b2d0 (gp-0x5e20)       // 0x007021a8: lh $v0, -0x5e20($gp)
    v0 = v0 + 1;                                                // 0x007021ac: addiu $v0, $v0, 1
    g_0024b2d0 = v0;  // Global at 0x0024b2d0 (gp-0x5e20)       // 0x007021b0: sh $v0, -0x5e20($gp)
label_0x7021b4:
    a1 = g_0024b2d0;  // Global at 0x0024b2d0 (gp-0x5e20)       // 0x007021b4: lh $a1, -0x5e20($gp)
    v0 = (a1 < 4) ? 1 : 0;                                      // 0x007021b8: slti $v0, $a1, 4
    if (v0 != 0) goto label_0x70218c;                           // 0x007021bc: bnez $v0, 0x70218c
    v0 = 0xff;                                                  // 0x007021c0: addiu $v0, $zero, 0xff
    a0 = 1;                                                     // 0x007021c4: addiu $a0, $zero, 1
    func_001ae5c0();  // 1ae5c0                                 // 0x007021c8: jal 0x1ae5c0
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x007021cc: sb $v0, 0xa($s0)
    a0 = v0 & 0xffff;                                           // 0x007021d0: andi $a0, $v0, 0xffff
    v1 = 0x0024a598;  // gp-0x6b58                              // 0x007021d4: addiu $v1, $gp, -0x6b58
    a0 = a0 & 3;                                                // 0x007021d8: andi $a0, $a0, 3
    a0 = a0 << 1;                                               // 0x007021dc: sll $a0, $a0, 1
    v1 = v1 + a0;                                               // 0x007021e0: addu $v1, $v1, $a0
    v1 = *(int16_t*)(v1);                                       // 0x007021e4: lh $v1, 0($v1)
    *(uint16_t*)((s0) + 0xe) = v1;                              // 0x007021e8: sh $v1, 0xe($s0)
    a0 = *(int16_t*)((s0) + 0xe);                               // 0x007021ec: lh $a0, 0xe($s0)
    v1 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x007021f0: lbu $v1, -0x5f20($gp)
    lo = a0 / v1; hi = a0 % v1;                                 // 0x007021f4: div $zero, $a0, $v1
    /* nop */                                                   // 0x007021f8: nop 
    /* nop */                                                   // 0x007021fc: nop 
    v1 = lo;                                                    // 0x00702200: mflo $v1
    *(uint16_t*)((s0) + 0xe) = v1;                              // 0x00702204: sh $v1, 0xe($s0)
label_0x702208:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00702208: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0070220c: lq $s0, 0($sp)
    return;                                                     // 0x00702210: jr $ra
    sp = sp + 0x20;                                             // 0x00702214: addiu $sp, $sp, 0x20
}