void func_006e4178() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xd0;                                            // 0x006e4178: addiu $sp, $sp, -0xd0
    t0 = a3;                                                    // 0x006e417c: move $t0, $a3
    *(uint64_t*)((sp) + 0x80) = s0;                             // 0x006e4180: sd $s0, 0x80($sp)
    *(uint64_t*)((sp) + 0xb0) = s3;                             // 0x006e4184: sd $s3, 0xb0($sp)
    s0 = a1;                                                    // 0x006e4188: move $s0, $a1
    *(uint64_t*)((sp) + 0xc0) = ra;                             // 0x006e418c: sd $ra, 0xc0($sp)
    s3 = a0;                                                    // 0x006e4190: move $s3, $a0
    *(uint64_t*)((sp) + 0xa0) = s2;                             // 0x006e4194: sd $s2, 0xa0($sp)
    a1 = a2;                                                    // 0x006e4198: move $a1, $a2
    if (s0 >= 0) goto label_0x6e41b4;                           // 0x006e419c: bgez $s0, 0x6e41b4
    *(uint64_t*)((sp) + 0x90) = s1;                             // 0x006e41a0: sd $s1, 0x90($sp)
    v0 = 0x71 << 16;                                            // 0x006e41a4: lui $v0, 0x71
    s0 = 1;                                                     // 0x006e41a8: addiu $s0, $zero, 1
    goto label_0x6e41c0;                                        // 0x006e41ac: b 0x6e41c0
    a1 = 0x0070f738;  // v0 + -0x8c8                            // 0x006e41b0: addiu $a1, $v0, -0x8c8
label_0x6e41b4:
    v1 = (s0 < 0x81) ? 1 : 0;                                   // 0x006e41b4: slti $v1, $s0, 0x81
    v0 = 0x80;                                                  // 0x006e41b8: addiu $v0, $zero, 0x80
    if (v1 == 0) s0 = v0;                                       // 0x006e41bc: movz $s0, $v0, $v1
label_0x6e41c0:
    v0 = 0x400;                                                 // 0x006e41c0: addiu $v0, $zero, 0x400
    v1 = -1;                                                    // 0x006e41c4: addiu $v1, $zero, -1
    if (t0 == 0) t0 = v0;                                       // 0x006e41c8: movz $t0, $v0, $t0
    a3 = 0xff;                                                  // 0x006e41cc: addiu $a3, $zero, 0xff
    a0 = t0 + 7;                                                // 0x006e41d0: addiu $a0, $t0, 7
    v0 = t0 + 0xe;                                              // 0x006e41d4: addiu $v0, $t0, 0xe
    v1 = (v1 < a0) ? 1 : 0;                                     // 0x006e41d8: slt $v1, $v1, $a0
    a2 = s0;                                                    // 0x006e41dc: move $a2, $s0
    if (v1 != 0) v0 = a0;                                       // 0x006e41e0: movn $v0, $a0, $v1
    s1 = v0 >> 3;                                               // 0x006e41e4: sra $s1, $v0, 3
    a0 = sp;                                                    // 0x006e41e8: move $a0, $sp
    v0 = s1 << 3;                                               // 0x006e41ec: sll $v0, $s1, 3
    v0 = v0 + -8;                                               // 0x006e41f0: addiu $v0, $v0, -8
    v0 = t0 - v0;                                               // 0x006e41f4: subu $v0, $t0, $v0
    a3 = a3 << v0;                                              // 0x006e41f8: sllv $a3, $a3, $v0
    func_00107ab8();  // 107ab8                                 // 0x006e41fc: jal 0x107ab8
    s2 = ~a3;                                                   // 0x006e4200: not $s2, $a3
    t0 = s0;                                                    // 0x006e4204: move $t0, $s0
    v0 = (t0 < 0x80) ? 1 : 0;                                   // 0x006e4208: slti $v0, $t0, 0x80
    if (v0 == 0) goto label_0x6e425c;                           // 0x006e420c: beqz $v0, 0x6e425c
    a3 = 0x71 << 16;                                            // 0x006e4210: lui $a3, 0x71
    /* nop */                                                   // 0x006e4214: nop 
label_0x6e4218:
    v0 = t0 - s0;                                               // 0x006e4218: subu $v0, $t0, $s0
    a0 = t0 + sp;                                               // 0x006e421c: addu $a0, $t0, $sp
    a1 = sp + v0;                                               // 0x006e4220: addu $a1, $sp, $v0
    v1 = *(uint8_t*)((a0) + -1);                                // 0x006e4224: lbu $v1, -1($a0)
    v0 = *(uint8_t*)(a1);                                       // 0x006e4228: lbu $v0, 0($a1)
    a2 = a3 + -0x3990;                                          // 0x006e422c: addiu $a2, $a3, -0x3990
    a1 = sp + t0;                                               // 0x006e4230: addu $a1, $sp, $t0
    v1 = v1 + v0;                                               // 0x006e4234: addu $v1, $v1, $v0
    t0 = t0 + 1;                                                // 0x006e4238: addiu $t0, $t0, 1
    v1 = v1 & 0xff;                                             // 0x006e423c: andi $v1, $v1, 0xff
    a0 = (t0 < 0x80) ? 1 : 0;                                   // 0x006e4240: slti $a0, $t0, 0x80
    v1 = v1 + a2;                                               // 0x006e4244: addu $v1, $v1, $a2
    v0 = *(uint8_t*)(v1);                                       // 0x006e4248: lbu $v0, 0($v1)
    if (a0 != 0) goto label_0x6e4218;                           // 0x006e424c: bnez $a0, 0x6e4218
    *(uint8_t*)(a1) = v0;                                       // 0x006e4250: sb $v0, 0($a1)
    goto label_0x6e4260;                                        // 0x006e4254: b 0x6e4260
    v0 = 0x80;                                                  // 0x006e4258: addiu $v0, $zero, 0x80
label_0x6e425c:
    v0 = 0x80;                                                  // 0x006e425c: addiu $v0, $zero, 0x80
label_0x6e4260:
    v1 = 0x7f;                                                  // 0x006e4260: addiu $v1, $zero, 0x7f
    v0 = v0 - s1;                                               // 0x006e4264: subu $v0, $v0, $s1
    a2 = a3 + -0x3990;                                          // 0x006e4268: addiu $a2, $a3, -0x3990
    a0 = sp + v0;                                               // 0x006e426c: addu $a0, $sp, $v0
    t0 = v1 - s1;                                               // 0x006e4270: subu $t0, $v1, $s1
    v0 = *(uint8_t*)(a0);                                       // 0x006e4274: lbu $v0, 0($a0)
    v0 = v0 & s2;                                               // 0x006e4278: and $v0, $v0, $s2
    v0 = v0 + a2;                                               // 0x006e427c: addu $v0, $v0, $a2
    v1 = *(uint8_t*)(v0);                                       // 0x006e4280: lbu $v1, 0($v0)
    if (t0 < 0) goto label_0x6e42c0;                            // 0x006e4284: bltz $t0, 0x6e42c0
    *(uint8_t*)(a0) = v1;                                       // 0x006e4288: sb $v1, 0($a0)
    v0 = s1 + sp;                                               // 0x006e428c: addu $v0, $s1, $sp
    a0 = t0 + sp;                                               // 0x006e4290: addu $a0, $t0, $sp
    a1 = t0 + v0;                                               // 0x006e4294: addu $a1, $t0, $v0
label_0x6e4298:
    v0 = *(uint8_t*)(a1);                                       // 0x006e4298: lbu $v0, 0($a1)
    t0 = t0 + -1;                                               // 0x006e429c: addiu $t0, $t0, -1
    v1 = *(uint8_t*)((a0) + 1);                                 // 0x006e42a0: lbu $v1, 1($a0)
    a1 = a1 + -1;                                               // 0x006e42a4: addiu $a1, $a1, -1
    v1 = v1 ^ v0;                                               // 0x006e42a8: xor $v1, $v1, $v0
    v1 = v1 + a2;                                               // 0x006e42ac: addu $v1, $v1, $a2
    v0 = *(uint8_t*)(v1);                                       // 0x006e42b0: lbu $v0, 0($v1)
    *(uint8_t*)(a0) = v0;                                       // 0x006e42b4: sb $v0, 0($a0)
    if (t0 >= 0) goto label_0x6e4298;                           // 0x006e42b8: bgez $t0, 0x6e4298
    a0 = a0 + -1;                                               // 0x006e42bc: addiu $a0, $a0, -1
label_0x6e42c0:
    t0 = 0;                                                     // 0x006e42c0: move $t0, $zero
    a1 = sp;                                                    // 0x006e42c4: move $a1, $sp
label_0x6e42c8:
    v0 = (unsigned)t0 >> 0x1f;                                  // 0x006e42c8: srl $v0, $t0, 0x1f
    v1 = *(uint8_t*)((a1) + 1);                                 // 0x006e42cc: lbu $v1, 1($a1)
    v0 = t0 + v0;                                               // 0x006e42d0: addu $v0, $t0, $v0
    a0 = *(uint8_t*)(a1);                                       // 0x006e42d4: lbu $a0, 0($a1)
    v0 = v0 >> 1;                                               // 0x006e42d8: sra $v0, $v0, 1
    v1 = v1 << 8;                                               // 0x006e42dc: sll $v1, $v1, 8
    v0 = v0 << 1;                                               // 0x006e42e0: sll $v0, $v0, 1
    a0 = a0 | v1;                                               // 0x006e42e4: or $a0, $a0, $v1
    v0 = s3 + v0;                                               // 0x006e42e8: addu $v0, $s3, $v0
    t0 = t0 + 2;                                                // 0x006e42ec: addiu $t0, $t0, 2
    *(uint16_t*)(v0) = a0;                                      // 0x006e42f0: sh $a0, 0($v0)
    v0 = (t0 < 0x80) ? 1 : 0;                                   // 0x006e42f4: slti $v0, $t0, 0x80
    if (v0 != 0) goto label_0x6e42c8;                           // 0x006e42f8: bnez $v0, 0x6e42c8
    a1 = a1 + 2;                                                // 0x006e42fc: addiu $a1, $a1, 2
    ra = *(int64_t*)((sp) + 0xc0);                              // 0x006e4300: ld $ra, 0xc0($sp)
    s3 = *(int64_t*)((sp) + 0xb0);                              // 0x006e4304: ld $s3, 0xb0($sp)
    s2 = *(int64_t*)((sp) + 0xa0);                              // 0x006e4308: ld $s2, 0xa0($sp)
    s1 = *(int64_t*)((sp) + 0x90);                              // 0x006e430c: ld $s1, 0x90($sp)
    s0 = *(int64_t*)((sp) + 0x80);                              // 0x006e4310: ld $s0, 0x80($sp)
    return;                                                     // 0x006e4314: jr $ra
    sp = sp + 0xd0;                                             // 0x006e4318: addiu $sp, $sp, 0xd0
}