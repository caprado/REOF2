void func_006e4050() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xa0;                                            // 0x006e4050: addiu $sp, $sp, -0xa0
    a2 = 0x75 << 16;                                            // 0x006e4054: lui $a2, 0x75
    *(uint64_t*)((sp) + 0x50) = ra;                             // 0x006e4058: sd $ra, 0x50($sp)
    a3 = sp + 0x9c;                                             // 0x006e405c: addiu $a3, $sp, 0x9c
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x006e4060: sq $s4, 0x40($sp)
    a2 = 0x0074dff0;  // a2 + -0x2010                           // 0x006e4064: addiu $a2, $a2, -0x2010
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x006e4068: sq $s3, 0x30($sp)
    s4 = a0;                                                    // 0x006e406c: move $s4, $a0
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x006e4070: sq $s2, 0x20($sp)
    a1 = sp + 0x60;                                             // 0x006e4074: addiu $a1, $sp, 0x60
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x006e4078: sq $s1, 0x10($sp)
    a0 = 3;                                                     // 0x006e407c: addiu $a0, $zero, 3
    *(vec128_t*)(sp) = s0;                                      // 0x006e4080: sq $s0, 0($sp)
    v1 = g_0024a390;  // Global at 0x0024a390 (gp-0x6d60)       // 0x006e4084: lh $v1, -0x6d60($gp)
    *(uint16_t*)(a3) = v1;                                      // 0x006e4088: sh $v1, 0($a3)
label_0x6e408c:
    v1 = *(vec128_t*)(a2);                                      // 0x006e408c: lq $v1, 0($a2)
    a0 = a0 + -1;                                               // 0x006e4090: addiu $a0, $a0, -1
    *(vec128_t*)(a1) = v1;                                      // 0x006e4094: sq $v1, 0($a1)
    a2 = a2 + 0x10;                                             // 0x006e4098: addiu $a2, $a2, 0x10
    a1 = a1 + 0x10;                                             // 0x006e409c: addiu $a1, $a1, 0x10
    if (a0 > 0) goto label_0x6e408c;                            // 0x006e40a0: bgtz $a0, 0x6e408c
    /* nop */                                                   // 0x006e40a4: nop 
    a0 = *(int8_t*)((s4) + 4);                                  // 0x006e40a8: lb $a0, 4($s4)
    v1 = 2;                                                     // 0x006e40ac: addiu $v1, $zero, 2
    if (a0 == v1) goto label_0x6e424c;                          // 0x006e40b0: beq $a0, $v1, 0x6e424c
    s1 = s4 + 0x60;                                             // 0x006e40b4: addiu $s1, $s4, 0x60
    v1 = 1;                                                     // 0x006e40b8: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x6e41b4;                          // 0x006e40bc: beq $a0, $v1, 0x6e41b4
    at = 0x49 << 16;                                            // 0x006e40c0: lui $at, 0x49
    if (a0 == 0) goto label_0x6e40d4;                           // 0x006e40c4: beqz $a0, 0x6e40d4
    /* nop */                                                   // 0x006e40c8: nop 
    goto label_0x6e4270;                                        // 0x006e40cc: b 0x6e4270
    ra = *(int64_t*)((sp) + 0x50);                              // 0x006e40d0: ld $ra, 0x50($sp)
label_0x6e40d4:
    v0 = a0 + 1;                                                // 0x006e40d4: addiu $v0, $a0, 1
    a0 = 0;                                                     // 0x006e40d8: move $a0, $zero
    func_001ae5c0();  // 1ae5c0                                 // 0x006e40dc: jal 0x1ae5c0
    *(uint8_t*)((s4) + 4) = v0;                                 // 0x006e40e0: sb $v0, 4($s4)
    v1 = v0 & 0xffff;                                           // 0x006e40e4: andi $v1, $v0, 0xffff
    at = 0x49 << 16;                                            // 0x006e40e8: lui $at, 0x49
    v0 = 6;                                                     // 0x006e40ec: addiu $v0, $zero, 6
    a0 = g_0049135a;  // Global at 0x0049135a                   // 0x006e40f0: lbu $a0, 0x135a($at)
    lo = v1 / v0; hi = v1 % v0;                                 // 0x006e40f4: div $zero, $v1, $v0
    s3 = 0;                                                     // 0x006e40f8: move $s3, $zero
    v1 = a0 << 1;                                               // 0x006e40fc: sll $v1, $a0, 1
    v0 = 0xa;                                                   // 0x006e4100: addiu $v0, $zero, 0xa
    v1 = v1 + a0;                                               // 0x006e4104: addu $v1, $v1, $a0
    a0 = hi;                                                    // 0x006e4108: mfhi $a0
    v1 = v1 << 1;                                               // 0x006e410c: sll $v1, $v1, 1
    v1 = v1 + a0;                                               // 0x006e4110: addu $v1, $v1, $a0
    v1 = v1 << 1;                                               // 0x006e4114: sll $v1, $v1, 1
    v1 = v1 + sp;                                               // 0x006e4118: addu $v1, $v1, $sp
    v1 = *(uint16_t*)((v1) + 0x60);                             // 0x006e411c: lhu $v1, 0x60($v1)
    *(uint16_t*)((s1) + 0x26) = v1;                             // 0x006e4120: sh $v1, 0x26($s1)
    *(uint8_t*)((s1) + 0x24) = 0;                               // 0x006e4124: sb $zero, 0x24($s1)
    *(uint8_t*)((s1) + 0x25) = 0;                               // 0x006e4128: sb $zero, 0x25($s1)
    *(uint32_t*)((s1) + 0xc) = v0;                              // 0x006e412c: sw $v0, 0xc($s1)
    *(uint32_t*)((s1) + 0x10) = 0;                              // 0x006e4130: sw $zero, 0x10($s1)
label_0x6e4134:
    a1 = 0x6e << 16;                                            // 0x006e4134: lui $a1, 0x6e
    a0 = s4;                                                    // 0x006e4138: move $a0, $s4
    func_00545910();  // 545910                                 // 0x006e413c: jal 0x545910
    a1 = 0x006e5e70;  // a1 + 0x5e70                            // 0x006e4140: addiu $a1, $a1, 0x5e70
    if (v0 == 0) goto label_0x6e4194;                           // 0x006e4144: beqz $v0, 0x6e4194
    s2 = v0;                                                    // 0x006e4148: move $s2, $v0
    v0 = *(int32_t*)((s1) + 8);                                 // 0x006e414c: lw $v0, 8($s1)
    s0 = (int64_t)s3 << 0x30;                                   // 0x006e4150: dsll32 $s0, $s3, 0x10
    s0 = (int64_t)s0 >> 0x30;                                   // 0x006e4154: dsra32 $s0, $s0, 0x10
    v1 = s0 << 1;                                               // 0x006e4158: sll $v1, $s0, 1
    v1 = v1 + s0;                                               // 0x006e415c: addu $v1, $v1, $s0
    v0 = v0 + v1;                                               // 0x006e4160: addu $v0, $v0, $v1
    func_00550790();  // 550790                                 // 0x006e4164: jal 0x550790
    a0 = v0 & 0xff;                                             // 0x006e4168: andi $a0, $v0, 0xff
    *(uint8_t*)((s2) + 6) = v0;                                 // 0x006e416c: sb $v0, 6($s2)
    v1 = s0 + sp;                                               // 0x006e4170: addu $v1, $s0, $sp
    a0 = *(uint8_t*)((v1) + 0x9c);                              // 0x006e4174: lbu $a0, 0x9c($v1)
    v1 = s0 << 2;                                               // 0x006e4178: sll $v1, $s0, 2
    *(uint8_t*)((s2) + 4) = a0;                                 // 0x006e417c: sb $a0, 4($s2)
    v1 = s1 + v1;                                               // 0x006e4180: addu $v1, $s1, $v1
    *(uint32_t*)((v1) + 0x1c) = s2;                             // 0x006e4184: sw $s2, 0x1c($v1)
    v1 = *(uint8_t*)((s1) + 0x24);                              // 0x006e4188: lbu $v1, 0x24($s1)
    v1 = v1 + 1;                                                // 0x006e418c: addiu $v1, $v1, 1
    *(uint8_t*)((s1) + 0x24) = v1;                              // 0x006e4190: sb $v1, 0x24($s1)
label_0x6e4194:
    v1 = s3 + 1;                                                // 0x006e4194: addiu $v1, $s3, 1
    s3 = (int64_t)v1 << 0x30;                                   // 0x006e4198: dsll32 $s3, $v1, 0x10
    s3 = (int64_t)s3 >> 0x30;                                   // 0x006e419c: dsra32 $s3, $s3, 0x10
    v1 = (s3 < 2) ? 1 : 0;                                      // 0x006e41a0: slti $v1, $s3, 2
    if (v1 != 0) goto label_0x6e4134;                           // 0x006e41a4: bnez $v1, 0x6e4134
    /* nop */                                                   // 0x006e41a8: nop 
    goto label_0x6e426c;                                        // 0x006e41ac: b 0x6e426c
    /* nop */                                                   // 0x006e41b0: nop 
label_0x6e41b4:
    v1 = g_0048fe74;  // Global at 0x0048fe74                   // 0x006e41b4: lw $v1, -0x18c($at)
    v1 = v1 & 0x1000;                                           // 0x006e41b8: andi $v1, $v1, 0x1000
    if (v1 == 0) goto label_0x6e426c;                           // 0x006e41bc: beqz $v1, 0x6e426c
    /* nop */                                                   // 0x006e41c0: nop 
    v0 = *(uint16_t*)((s1) + 0x28);                             // 0x006e41c4: lhu $v0, 0x28($s1)
    a0 = 0x2c;                                                  // 0x006e41c8: addiu $a0, $zero, 0x2c
    a1 = 0;                                                     // 0x006e41cc: move $a1, $zero
    a2 = 0;                                                     // 0x006e41d0: move $a2, $zero
    v0 = v0 + 1;                                                // 0x006e41d4: addiu $v0, $v0, 1
    func_00543620();  // 543620                                 // 0x006e41d8: jal 0x543620
    *(uint16_t*)((s1) + 0x28) = v0;                             // 0x006e41dc: sh $v0, 0x28($s1)
    a0 = *(uint16_t*)((s1) + 0x26);                             // 0x006e41e0: lhu $a0, 0x26($s1)
    v1 = *(uint16_t*)((s1) + 0x28);                             // 0x006e41e4: lhu $v1, 0x28($s1)
    if (a0 != v1) goto label_0x6e4200;                          // 0x006e41e8: bne $a0, $v1, 0x6e4200
    s0 = 0;                                                     // 0x006e41ec: move $s0, $zero
    v1 = *(int8_t*)((s4) + 4);                                  // 0x006e41f0: lb $v1, 4($s4)
    v1 = v1 + 1;                                                // 0x006e41f4: addiu $v1, $v1, 1
    goto label_0x6e426c;                                        // 0x006e41f8: b 0x6e426c
    *(uint8_t*)((s4) + 4) = v1;                                 // 0x006e41fc: sb $v1, 4($s4)
label_0x6e4200:
    a1 = (int64_t)s0 << 0x30;                                   // 0x006e4200: dsll32 $a1, $s0, 0x10
label_0x6e4204:
    a0 = 1;                                                     // 0x006e4204: addiu $a0, $zero, 1
    a1 = (int64_t)a1 >> 0x30;                                   // 0x006e4208: dsra32 $a1, $a1, 0x10
    v1 = a1 << 2;                                               // 0x006e420c: sll $v1, $a1, 2
    v1 = s1 + v1;                                               // 0x006e4210: addu $v1, $s1, $v1
    v1 = *(int32_t*)((v1) + 0x1c);                              // 0x006e4214: lw $v1, 0x1c($v1)
    if (a1 != a0) goto label_0x6e422c;                          // 0x006e4218: bne $a1, $a0, 0x6e422c
    *(uint16_t*)((v1) + 0x10) = a0;                             // 0x006e421c: sh $a0, 0x10($v1)
    a0 = 0;                                                     // 0x006e4220: move $a0, $zero
    func_001b8170();  // 1b8170                                 // 0x006e4224: jal 0x1b8170
    a1 = 0x25;                                                  // 0x006e4228: addiu $a1, $zero, 0x25
label_0x6e422c:
    v1 = s0 + 1;                                                // 0x006e422c: addiu $v1, $s0, 1
    s0 = (int64_t)v1 << 0x30;                                   // 0x006e4230: dsll32 $s0, $v1, 0x10
    s0 = (int64_t)s0 >> 0x30;                                   // 0x006e4234: dsra32 $s0, $s0, 0x10
    v1 = (s0 < 2) ? 1 : 0;                                      // 0x006e4238: slti $v1, $s0, 2
    if (v1 != 0) goto label_0x6e4204;                           // 0x006e423c: bnez $v1, 0x6e4204
    a1 = (int64_t)s0 << 0x30;                                   // 0x006e4240: dsll32 $a1, $s0, 0x10
    goto label_0x6e426c;                                        // 0x006e4244: b 0x6e426c
    /* nop */                                                   // 0x006e4248: nop 
label_0x6e424c:
    v1 = *(int8_t*)((s4) + 6);                                  // 0x006e424c: lb $v1, 6($s4)
    if (v1 != 0) goto label_0x6e426c;                           // 0x006e4250: bnez $v1, 0x6e426c
    /* nop */                                                   // 0x006e4254: nop 
    a0 = *(int32_t*)(s1);                                       // 0x006e4258: lw $a0, 0($s1)
    func_005433f0();  // 5433f0                                 // 0x006e425c: jal 0x5433f0
    a1 = 1;                                                     // 0x006e4260: addiu $a1, $zero, 1
    func_0058e1a0();  // 58e1a0                                 // 0x006e4264: jal 0x58e1a0
    a0 = s4;                                                    // 0x006e4268: move $a0, $s4
label_0x6e426c:
    ra = *(int64_t*)((sp) + 0x50);                              // 0x006e426c: ld $ra, 0x50($sp)
label_0x6e4270:
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x006e4270: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x006e4274: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x006e4278: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x006e427c: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006e4280: lq $s0, 0($sp)
    return;                                                     // 0x006e4284: jr $ra
    sp = sp + 0xa0;                                             // 0x006e4288: addiu $sp, $sp, 0xa0
}