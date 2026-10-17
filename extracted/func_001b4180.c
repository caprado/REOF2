void func_001b4180() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x90;                                            // 0x001b4180: addiu $sp, $sp, -0x90
    *(uint64_t*)((sp) + 0x80) = ra;                             // 0x001b4184: sd $ra, 0x80($sp)
    *(vec128_t*)((sp) + 0x70) = s7;                             // 0x001b4188: sq $s7, 0x70($sp)
    *(vec128_t*)((sp) + 0x60) = s6;                             // 0x001b418c: sq $s6, 0x60($sp)
    s7 = a3;                                                    // 0x001b4190: move $s7, $a3
    *(vec128_t*)((sp) + 0x50) = s5;                             // 0x001b4194: sq $s5, 0x50($sp)
    s6 = 0x30 << 16;                                            // 0x001b4198: lui $s6, 0x30
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x001b419c: sq $s4, 0x40($sp)
    s5 = a0;                                                    // 0x001b41a0: move $s5, $a0
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x001b41a4: sq $s3, 0x30($sp)
    s4 = a1;                                                    // 0x001b41a8: move $s4, $a1
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x001b41ac: sq $s2, 0x20($sp)
    s3 = a2;                                                    // 0x001b41b0: move $s3, $a2
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x001b41b4: sq $s1, 0x10($sp)
    s2 = t0;                                                    // 0x001b41b8: move $s2, $t0
    *(vec128_t*)(sp) = s0;                                      // 0x001b41bc: sq $s0, 0($sp)
    s1 = t1;                                                    // 0x001b41c0: move $s1, $t1
    a3 = s2;                                                    // 0x001b41c4: move $a3, $s2
    s0 = t2;                                                    // 0x001b41c8: move $s0, $t2
    func_001b4030();  // 1b4030                                 // 0x001b41cc: jal 0x1b4030
    s6 = 0x00306c00;  // s6 + 0x6c00                            // 0x001b41d0: addiu $s6, $s6, 0x6c00
    if (v0 != 0) goto label_0x1b41e4;                           // 0x001b41d4: bnez $v0, 0x1b41e4
    a0 = s4;                                                    // 0x001b41d8: move $a0, $s4
    goto label_0x1b4290;                                        // 0x001b41dc: b 0x1b4290
    v0 = 0;                                                     // 0x001b41e0: move $v0, $zero
label_0x1b41e4:
    a1 = s3;                                                    // 0x001b41e4: move $a1, $s3
    func_001b40f0();  // 1b40f0                                 // 0x001b41e8: jal 0x1b40f0
    a2 = s1;                                                    // 0x001b41ec: move $a2, $s1
    if (v0 != 0) goto label_0x1b4200;                           // 0x001b41f0: bnez $v0, 0x1b4200
    /* nop */                                                   // 0x001b41f4: nop 
    goto label_0x1b4290;                                        // 0x001b41f8: b 0x1b4290
    v0 = 0;                                                     // 0x001b41fc: move $v0, $zero
label_0x1b4200:
    s6 = 0x00306c10;  // s6 + 0x10                              // 0x001b4200: addiu $s6, $s6, 0x10
    goto label_0x1b4220;                                        // 0x001b4204: b 0x1b4220
    v1 = 0;                                                     // 0x001b4208: move $v1, $zero
label_0x1b420c:
    v0 = *(int16_t*)(s6);                                       // 0x001b420c: lh $v0, 0($s6)
    if (v0 == 0) goto label_0x1b4230;                           // 0x001b4210: beqz $v0, 0x1b4230
    v0 = 0x20;                                                  // 0x001b4214: addiu $v0, $zero, 0x20
    v1 = v1 + 1;                                                // 0x001b4218: addiu $v1, $v1, 1
    s6 = s6 + 0x8c;                                             // 0x001b421c: addiu $s6, $s6, 0x8c
label_0x1b4220:
    v0 = (v1 < 0x20) ? 1 : 0;                                   // 0x001b4220: slti $v0, $v1, 0x20
    if (v0 != 0) goto label_0x1b420c;                           // 0x001b4224: bnez $v0, 0x1b420c
    /* nop */                                                   // 0x001b4228: nop 
    v0 = 0x20;                                                  // 0x001b422c: addiu $v0, $zero, 0x20
label_0x1b4230:
    if (v1 != v0) goto label_0x1b4240;                          // 0x001b4230: bne $v1, $v0, 0x1b4240
    a0 = 1;                                                     // 0x001b4234: addiu $a0, $zero, 1
    goto label_0x1b4290;                                        // 0x001b4238: b 0x1b4290
    v0 = 0;                                                     // 0x001b423c: move $v0, $zero
label_0x1b4240:
    v1 = s4 & 0xfffe;                                           // 0x001b4240: andi $v1, $s4, 0xfffe
    *(uint16_t*)(s6) = a0;                                      // 0x001b4244: sh $a0, 0($s6)
    v0 = s3 & 0xfffe;                                           // 0x001b4248: andi $v0, $s3, 0xfffe
    *(uint8_t*)((s6) + 0xb) = s5;                               // 0x001b424c: sb $s5, 0xb($s6)
    a1 = s1;                                                    // 0x001b4250: move $a1, $s1
    *(uint16_t*)((s6) + 2) = v1;                                // 0x001b4254: sh $v1, 2($s6)
    a0 = s6 + 0xc;                                              // 0x001b4258: addiu $a0, $s6, 0xc
    func_0010ac68();  // 10ac68                                 // 0x001b425c: jal 0x10ac68
    *(uint16_t*)((s6) + 4) = v0;                                // 0x001b4260: sh $v0, 4($s6)
    *(uint16_t*)((s6) + 6) = s7;                                // 0x001b4264: sh $s7, 6($s6)
    if (s0 != 0) goto label_0x1b427c;                           // 0x001b4268: bnez $s0, 0x1b427c
    *(uint8_t*)((s6) + 8) = s2;                                 // 0x001b426c: sb $s2, 8($s6)
    v0 = 0x80;                                                  // 0x001b4270: addiu $v0, $zero, 0x80
    goto label_0x1b4280;                                        // 0x001b4274: b 0x1b4280
    *(uint8_t*)((s6) + 0xa) = v0;                               // 0x001b4278: sb $v0, 0xa($s6)
label_0x1b427c:
    *(uint8_t*)((s6) + 0xa) = 0;                                // 0x001b427c: sb $zero, 0xa($s6)
label_0x1b4280:
    v1 = (int64_t)s0 << 0x30;                                   // 0x001b4280: dsll32 $v1, $s0, 0x10
    v0 = s6 + 0xa;                                              // 0x001b4284: addiu $v0, $s6, 0xa
    v1 = (int64_t)v1 >> 0x30;                                   // 0x001b4288: dsra32 $v1, $v1, 0x10
    *(uint8_t*)((s6) + 9) = v1;                                 // 0x001b428c: sb $v1, 9($s6)
label_0x1b4290:
    ra = *(int64_t*)((sp) + 0x80);                              // 0x001b4290: ld $ra, 0x80($sp)
    s7 = *(vec128_t*)((sp) + 0x70);                             // 0x001b4294: lq $s7, 0x70($sp)
    s6 = *(vec128_t*)((sp) + 0x60);                             // 0x001b4298: lq $s6, 0x60($sp)
    s5 = *(vec128_t*)((sp) + 0x50);                             // 0x001b429c: lq $s5, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x001b42a0: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x001b42a4: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x001b42a8: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x001b42ac: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x001b42b0: lq $s0, 0($sp)
    return;                                                     // 0x001b42b4: jr $ra
    sp = sp + 0x90;                                             // 0x001b42b8: addiu $sp, $sp, 0x90
}