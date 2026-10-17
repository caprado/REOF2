void func_006b4158() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x70;                                            // 0x006b4158: addiu $sp, $sp, -0x70
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x006b415c: sd $s0, 0x10($sp)
    *(uint64_t*)((sp) + 0x60) = ra;                             // 0x006b4160: sd $ra, 0x60($sp)
    s0 = a0;                                                    // 0x006b4164: move $s0, $a0
    *(uint64_t*)((sp) + 0x50) = s4;                             // 0x006b4168: sd $s4, 0x50($sp)
    *(uint64_t*)((sp) + 0x40) = s3;                             // 0x006b416c: sd $s3, 0x40($sp)
    *(uint64_t*)((sp) + 0x30) = s2;                             // 0x006b4170: sd $s2, 0x30($sp)
    if (s0 == 0) goto label_0x6b4188;                           // 0x006b4174: beqz $s0, 0x6b4188
    *(uint64_t*)((sp) + 0x20) = s1;                             // 0x006b4178: sd $s1, 0x20($sp)
    v0 = *(int32_t*)((s0) + 0xb8);                              // 0x006b417c: lw $v0, 0xb8($s0)
    if (v0 != 0) { s2 = *(int32_t*)((s0) + 0x90); goto label_0x6b4198; }  // 0x006b4180: bnezl $v0, 0x6b4198
    /* (delay slot executed only when the branch above is taken) */  // 0x006b4184: lw $s2, 0x90($s0)
label_0x6b4188:
    v0 = -0x3ec;                                                // 0x006b4188: addiu $v0, $zero, -0x3ec
    /* nop */                                                   // 0x006b418c: nop 
label_0x6b4190:
    goto label_0x6b43e4;                                        // 0x006b4190: b 0x6b43e4
    *(uint32_t*)((s0) + 0x20) = v0;                             // 0x006b4194: sw $v0, 0x20($s0)
label_0x6b4198:
    if (s2 == 0) s2 = v0;                                       // 0x006b4198: movz $s2, $v0, $s2
    /* nop */                                                   // 0x006b419c: nop 
    /* nop */                                                   // 0x006b41a0: nop 
    /* nop */                                                   // 0x006b41a4: nop 
    /* nop */                                                   // 0x006b41a8: nop 
    if (s2 == 0) goto label_0x6b4188;                           // 0x006b41ac: beqz $s2, 0x6b4188
    *(uint32_t*)((s0) + 0x160) = 0;                             // 0x006b41b0: sw $zero, 0x160($s0)
    s1 = *(int32_t*)((s2) + 0xc);                               // 0x006b41b4: lw $s1, 0xc($s2)
    if (s1 == 0) goto label_0x6b4190;                           // 0x006b41b8: beqz $s1, 0x6b4190
    v0 = -0x3ec;                                                // 0x006b41bc: addiu $v0, $zero, -0x3ec
    v0 = *(int32_t*)((s0) + 0x3c);                              // 0x006b41c0: lw $v0, 0x3c($s0)
    if (v0 != 0) goto label_0x6b4190;                           // 0x006b41c4: bnez $v0, 0x6b4190
    v0 = -0x3f3;                                                // 0x006b41c8: addiu $v0, $zero, -0x3f3
    func_001cb130();  // 1cb130                                 // 0x006b41cc: jal 0x1cb130
    a0 = 0;                                                     // 0x006b41d0: move $a0, $zero
    if (v0 != 0) goto label_0x6b4190;                           // 0x006b41d4: bnez $v0, 0x6b4190
    v0 = -0x3f8;                                                // 0x006b41d8: addiu $v0, $zero, -0x3f8
    func_001cab20();  // 1cab20                                 // 0x006b41dc: jal 0x1cab20
    a0 = s1;                                                    // 0x006b41e0: move $a0, $s1
    v1 = v0;                                                    // 0x006b41e4: move $v1, $v0
    v0 = 0xffff << 16;                                          // 0x006b41e8: lui $v0, 0xffff
    v0 = 0xffffffff;  // v0 | 0xffff                            // 0x006b41ec: ori $v0, $v0, 0xffff
    if (v1 == v0) goto label_0x6b4208;                          // 0x006b41f0: beq $v1, $v0, 0x6b4208
    v0 = 2;                                                     // 0x006b41f4: addiu $v0, $zero, 2
    *(uint32_t*)((sp) + 4) = v1;                                // 0x006b41f8: sw $v1, 4($sp)
    goto label_0x6b4278;                                        // 0x006b41fc: b 0x6b4278
    *(uint8_t*)((sp) + 1) = v0;                                 // 0x006b4200: sb $v0, 1($sp)
    /* nop */                                                   // 0x006b4204: nop 
label_0x6b4208:
    v0 = 2;                                                     // 0x006b4208: addiu $v0, $zero, 2
    a0 = s1;                                                    // 0x006b420c: move $a0, $s1
    func_001ca8b0();  // 1ca8b0                                 // 0x006b4210: jal 0x1ca8b0
    *(uint32_t*)((s0) + 0x1c) = v0;                             // 0x006b4214: sw $v0, 0x1c($s0)
    a1 = v0;                                                    // 0x006b4218: move $a1, $v0
    if (a1 != 0) goto label_0x6b4258;                           // 0x006b421c: bnez $a1, 0x6b4258
    v0 = 1;                                                     // 0x006b4220: addiu $v0, $zero, 1
    func_001ca4f0();  // 1ca4f0                                 // 0x006b4224: jal 0x1ca4f0
    *(uint32_t*)((s0) + 0x1c) = v0;                             // 0x006b4228: sw $v0, 0x1c($s0)
    v1 = *(int32_t*)(v0);                                       // 0x006b422c: lw $v1, 0($v0)
    func_001ca500();  // 1ca500                                 // 0x006b4230: jal 0x1ca500
    *(uint32_t*)((s0) + 0x24) = v1;                             // 0x006b4234: sw $v1, 0x24($s0)
    v1 = *(int32_t*)(v0);                                       // 0x006b4238: lw $v1, 0($v0)
    v0 = *(int32_t*)((s0) + 0x3c);                              // 0x006b423c: lw $v0, 0x3c($s0)
    if (v0 == 0) goto label_0x6b4250;                           // 0x006b4240: beqz $v0, 0x6b4250
    *(uint32_t*)((s0) + 0x28) = v1;                             // 0x006b4244: sw $v1, 0x28($s0)
    goto label_0x6b4190;                                        // 0x006b4248: b 0x6b4190
    v0 = -0x3f3;                                                // 0x006b424c: addiu $v0, $zero, -0x3f3
label_0x6b4250:
    goto label_0x6b4190;                                        // 0x006b4250: b 0x6b4190
    v0 = -0x3ee;                                                // 0x006b4254: addiu $v0, $zero, -0x3ee
label_0x6b4258:
    a0 = sp | 4;                                                // 0x006b4258: ori $a0, $sp, 4
    *(uint32_t*)((s0) + 0x1c) = v0;                             // 0x006b425c: sw $v0, 0x1c($s0)
    v1 = *(uint8_t*)((a1) + 8);                                 // 0x006b4260: lbu $v1, 8($a1)
    *(uint8_t*)((sp) + 1) = v1;                                 // 0x006b4264: sb $v1, 1($sp)
    v0 = *(int32_t*)((a1) + 0x10);                              // 0x006b4268: lw $v0, 0x10($a1)
    a2 = *(int32_t*)((a1) + 0xc);                               // 0x006b426c: lw $a2, 0xc($a1)
    func_00107ab8();  // 107ab8                                 // 0x006b4270: jal 0x107ab8
    a1 = *(int32_t*)(v0);                                       // 0x006b4274: lw $a1, 0($v0)
label_0x6b4278:
    v0 = *(int32_t*)((s0) + 0x3c);                              // 0x006b4278: lw $v0, 0x3c($s0)
    if (v0 != 0) goto label_0x6b4190;                           // 0x006b427c: bnez $v0, 0x6b4190
    v0 = -0x3f3;                                                // 0x006b4280: addiu $v0, $zero, -0x3f3
    a0 = *(uint16_t*)((s2) + 0x10);                             // 0x006b4284: lhu $a0, 0x10($s2)
    s3 = -0x3f3;                                                // 0x006b4288: addiu $s3, $zero, -0x3f3
    s2 = 0;                                                     // 0x006b428c: move $s2, $zero
    func_001ca4a0();  // 1ca4a0                                 // 0x006b4290: jal 0x1ca4a0
    s4 = 0x71 << 16;                                            // 0x006b4294: lui $s4, 0x71
    *(uint16_t*)((sp) + 2) = v0;                                // 0x006b4298: sh $v0, 2($sp)
    a0 = 2;                                                     // 0x006b429c: addiu $a0, $zero, 2
label_0x6b42a0:
    a1 = 1;                                                     // 0x006b42a0: addiu $a1, $zero, 1
    func_001ca600();  // 1ca600                                 // 0x006b42a4: jal 0x1ca600
    a2 = 0;                                                     // 0x006b42a8: move $a2, $zero
    s1 = v0;                                                    // 0x006b42ac: move $s1, $v0
    if (s1 >= 0) { v0 = *(int32_t*)((s0) + 0x3c); goto label_0x6b42d0; }  // 0x006b42b0: bgezl $s1, 0x6b42d0
    /* (delay slot executed only when the branch above is taken) */  // 0x006b42b4: lw $v0, 0x3c($s0)
    func_001ca4f0();  // 1ca4f0                                 // 0x006b42b8: jal 0x1ca4f0
    /* nop */                                                   // 0x006b42bc: nop 
    v1 = *(int32_t*)(v0);                                       // 0x006b42c0: lw $v1, 0($v0)
    *(uint32_t*)((s0) + 0x24) = v1;                             // 0x006b42c4: sw $v1, 0x24($s0)
    goto label_0x6b4190;                                        // 0x006b42c8: b 0x6b4190
    v0 = -0x3ef;                                                // 0x006b42cc: addiu $v0, $zero, -0x3ef
label_0x6b42d0:
    if (v0 == 0) goto label_0x6b42e0;                           // 0x006b42d0: beqz $v0, 0x6b42e0
    *(uint32_t*)((s0) + 0x13c) = s1;                            // 0x006b42d4: sw $s1, 0x13c($s0)
    goto label_0x6b43e4;                                        // 0x006b42d8: b 0x6b43e4
    *(uint32_t*)((s0) + 0x20) = s3;                             // 0x006b42dc: sw $s3, 0x20($s0)
label_0x6b42e0:
    a0 = s1;                                                    // 0x006b42e0: move $a0, $s1
    a1 = sp;                                                    // 0x006b42e4: move $a1, $sp
    func_001ca6b0();  // 1ca6b0                                 // 0x006b42e8: jal 0x1ca6b0
    a2 = 0x10;                                                  // 0x006b42ec: addiu $a2, $zero, 0x10
    if (v0 != 0) goto label_0x6b4350;                           // 0x006b42f0: bnez $v0, 0x6b4350
    v0 = 5;                                                     // 0x006b42f4: addiu $v0, $zero, 5
    v0 = *(int32_t*)((s0) + 0x3c);                              // 0x006b42f8: lw $v0, 0x3c($s0)
    if (v0 != 0) { *(uint32_t*)((s0) + 0x20) = s3; goto label_0x6b43e4; }  // 0x006b42fc: bnezl $v0, 0x6b43e4
    /* (delay slot executed only when the branch above is taken) */  // 0x006b4300: sw $s3, 0x20($s0)
    v0 = *(int32_t*)((s0) + 0xb8);                              // 0x006b4304: lw $v0, 0xb8($s0)
    a1 = s4 + -0x6b88;                                          // 0x006b4308: addiu $a1, $s4, -0x6b88
    func_006b3b90();  // 6b3b90                                 // 0x006b430c: jal 0x6b3b90
    a0 = *(int32_t*)(v0);                                       // 0x006b4310: lw $a0, 0($v0)
    if (v0 != 0) goto label_0x6b43e8;                           // 0x006b4314: bnez $v0, 0x6b43e8
    v0 = 0;                                                     // 0x006b4318: move $v0, $zero
    v0 = *(int32_t*)((s0) + 0x90);                              // 0x006b431c: lw $v0, 0x90($s0)
    if (v0 == 0) goto label_0x6b4338;                           // 0x006b4320: beqz $v0, 0x6b4338
    /* nop */                                                   // 0x006b4324: nop 
    func_006b3f90();  // 6b3f90                                 // 0x006b4328: jal 0x6b3f90
    a0 = s0;                                                    // 0x006b432c: move $a0, $s0
    if (v0 < 0) { v0 = *(int32_t*)((s0) + 0x3c); goto label_0x6b43ac; }  // 0x006b4330: bltzl $v0, 0x6b43ac
    /* (delay slot executed only when the branch above is taken) */  // 0x006b4334: lw $v0, 0x3c($s0)
label_0x6b4338:
    func_006bac60();  // 6bac60                                 // 0x006b4338: jal 0x6bac60
    a0 = s0;                                                    // 0x006b433c: move $a0, $s0
    if (v0 >= 0) goto label_0x6b43e8;                           // 0x006b4340: bgez $v0, 0x6b43e8
    v0 = 0;                                                     // 0x006b4344: move $v0, $zero
    goto label_0x6b43a4;                                        // 0x006b4348: b 0x6b43a4
    v0 = -0x3f1;                                                // 0x006b434c: addiu $v0, $zero, -0x3f1
label_0x6b4350:
    a0 = s1;                                                    // 0x006b4350: move $a0, $s1
    *(uint32_t*)((s0) + 0x1c) = v0;                             // 0x006b4354: sw $v0, 0x1c($s0)
    func_001cb020();  // 1cb020                                 // 0x006b4358: jal 0x1cb020
    a1 = 2;                                                     // 0x006b435c: addiu $a1, $zero, 2
    func_001cb140();  // 1cb140                                 // 0x006b4360: jal 0x1cb140
    a0 = 0;                                                     // 0x006b4364: move $a0, $zero
    func_001ca4f0();  // 1ca4f0                                 // 0x006b4368: jal 0x1ca4f0
    /* nop */                                                   // 0x006b436c: nop 
    a0 = *(int32_t*)(v0);                                       // 0x006b4370: lw $a0, 0($v0)
    v1 = -1;                                                    // 0x006b4374: addiu $v1, $zero, -1
    v0 = 1;                                                     // 0x006b4378: addiu $v0, $zero, 1
    *(uint32_t*)((s0) + 0x13c) = v1;                            // 0x006b437c: sw $v1, 0x13c($s0)
    *(uint32_t*)((s0) + 0x1c) = v0;                             // 0x006b4380: sw $v0, 0x1c($s0)
    v0 = 0x6f;                                                  // 0x006b4384: addiu $v0, $zero, 0x6f
    if (a0 != v0) goto label_0x6b43a0;                          // 0x006b4388: bne $a0, $v0, 0x6b43a0
    *(uint32_t*)((s0) + 0x24) = a0;                             // 0x006b438c: sw $a0, 0x24($s0)
    s2 = s2 + 1;                                                // 0x006b4390: addiu $s2, $s2, 1
    v0 = (s2 < 5) ? 1 : 0;                                      // 0x006b4394: slti $v0, $s2, 5
    if (v0 != 0) goto label_0x6b42a0;                           // 0x006b4398: bnez $v0, 0x6b42a0
    a0 = 2;                                                     // 0x006b439c: addiu $a0, $zero, 2
label_0x6b43a0:
    v0 = -0x3f0;                                                // 0x006b43a0: addiu $v0, $zero, -0x3f0
label_0x6b43a4:
    *(uint32_t*)((s0) + 0x20) = v0;                             // 0x006b43a4: sw $v0, 0x20($s0)
    v0 = *(int32_t*)((s0) + 0x3c);                              // 0x006b43a8: lw $v0, 0x3c($s0)
label_0x6b43ac:
    if (v0 == 0) goto label_0x6b43b8;                           // 0x006b43ac: beqz $v0, 0x6b43b8
    v0 = -0x3f3;                                                // 0x006b43b0: addiu $v0, $zero, -0x3f3
    *(uint32_t*)((s0) + 0x20) = v0;                             // 0x006b43b4: sw $v0, 0x20($s0)
label_0x6b43b8:
    s1 = *(int32_t*)((s0) + 0x13c);                             // 0x006b43b8: lw $s1, 0x13c($s0)
    s2 = -1;                                                    // 0x006b43bc: addiu $s2, $zero, -1
    if (s1 == s2) goto label_0x6b43e4;                          // 0x006b43c0: beq $s1, $s2, 0x6b43e4
    v0 = 5;                                                     // 0x006b43c4: addiu $v0, $zero, 5
    a0 = s1;                                                    // 0x006b43c8: move $a0, $s1
    *(uint32_t*)((s0) + 0x1c) = v0;                             // 0x006b43cc: sw $v0, 0x1c($s0)
    func_001cb020();  // 1cb020                                 // 0x006b43d0: jal 0x1cb020
    a1 = 2;                                                     // 0x006b43d4: addiu $a1, $zero, 2
    v1 = 1;                                                     // 0x006b43d8: addiu $v1, $zero, 1
    *(uint32_t*)((s0) + 0x13c) = s2;                            // 0x006b43dc: sw $s2, 0x13c($s0)
    *(uint32_t*)((s0) + 0x1c) = v1;                             // 0x006b43e0: sw $v1, 0x1c($s0)
label_0x6b43e4:
    v0 = -1;                                                    // 0x006b43e4: addiu $v0, $zero, -1
label_0x6b43e8:
    ra = *(int64_t*)((sp) + 0x60);                              // 0x006b43e8: ld $ra, 0x60($sp)
    s4 = *(int64_t*)((sp) + 0x50);                              // 0x006b43ec: ld $s4, 0x50($sp)
    s3 = *(int64_t*)((sp) + 0x40);                              // 0x006b43f0: ld $s3, 0x40($sp)
    s2 = *(int64_t*)((sp) + 0x30);                              // 0x006b43f4: ld $s2, 0x30($sp)
    s1 = *(int64_t*)((sp) + 0x20);                              // 0x006b43f8: ld $s1, 0x20($sp)
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x006b43fc: ld $s0, 0x10($sp)
    return;                                                     // 0x006b4400: jr $ra
    sp = sp + 0x70;                                             // 0x006b4404: addiu $sp, $sp, 0x70
}