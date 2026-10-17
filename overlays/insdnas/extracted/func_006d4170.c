void func_006d4170() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x90;                                            // 0x006d4170: addiu $sp, $sp, -0x90
    v0 = 0x6e << 16;                                            // 0x006d4174: lui $v0, 0x6e
    *(uint64_t*)((sp) + 0x48) = s1;                             // 0x006d4178: sd $s1, 0x48($sp)
    s1 = t1;                                                    // 0x006d417c: move $s1, $t1
    *(uint64_t*)((sp) + 0x50) = s2;                             // 0x006d4180: sd $s2, 0x50($sp)
    s2 = a0;                                                    // 0x006d4184: move $s2, $a0
    *(uint64_t*)((sp) + 0x58) = s3;                             // 0x006d4188: sd $s3, 0x58($sp)
    s3 = a2;                                                    // 0x006d418c: move $s3, $a2
    *(uint64_t*)((sp) + 0x60) = s4;                             // 0x006d4190: sd $s4, 0x60($sp)
    s4 = a3;                                                    // 0x006d4194: move $s4, $a3
    *(uint64_t*)((sp) + 0x68) = s5;                             // 0x006d4198: sd $s5, 0x68($sp)
    s5 = t0;                                                    // 0x006d419c: move $s5, $t0
    *(uint64_t*)((sp) + 0x70) = s6;                             // 0x006d41a0: sd $s6, 0x70($sp)
    s6 = 0x6e << 16;                                            // 0x006d41a4: lui $s6, 0x6e
    *(uint64_t*)((sp) + 0x78) = s7;                             // 0x006d41a8: sd $s7, 0x78($sp)
    s7 = a1;                                                    // 0x006d41ac: move $s7, $a1
    *(uint64_t*)((sp) + 0x80) = fp;                             // 0x006d41b0: sd $fp, 0x80($sp)
    fp = t2;                                                    // 0x006d41b4: move $fp, $t2
    *(uint64_t*)((sp) + 0x40) = s0;                             // 0x006d41b8: sd $s0, 0x40($sp)
    *(uint64_t*)((sp) + 0x88) = ra;                             // 0x006d41bc: sd $ra, 0x88($sp)
    a2 = 0x006e08f0;  // v0 + 0x8f0                             // 0x006d41c0: addiu $a2, $v0, 0x8f0
    /* ldl $v1, 7($a2) */                                       // 0x006d41c4: ldl $v1, 7($a2)
    /* ldr $v1, 0($a2) */                                       // 0x006d41c8: ldr $v1, 0($a2)
    /* sdl $v1, 7($sp) */                                       // 0x006d41cc: sdl $v1, 7($sp)
    /* sdr $v1, 0($sp) */                                       // 0x006d41d0: sdr $v1, 0($sp)
    *(uint32_t*)((sp) + 0x30) = 0;                              // 0x006d41d4: sw $zero, 0x30($sp)
    goto label_0x6d4238;                                        // 0x006d41d8: b 0x6d4238
    *(uint32_t*)((sp) + 0x34) = 0;                              // 0x006d41dc: sw $zero, 0x34($sp)
label_0x6d41e0:
    *(uint32_t*)((sp) + 0x10) = s3;                             // 0x006d41e0: sw $s3, 0x10($sp)
    *(uint32_t*)((sp) + 0x18) = s4;                             // 0x006d41e4: sw $s4, 0x18($sp)
    *(uint32_t*)((sp) + 0x1c) = s5;                             // 0x006d41e8: sw $s5, 0x1c($sp)
    func_006d39c8();  // 6d39c8                                 // 0x006d41ec: jal 0x6d39c8
    *(uint32_t*)((sp) + 0x14) = 0;                              // 0x006d41f0: sw $zero, 0x14($sp)
    a0 = *(int32_t*)((sp) + 0x34);                              // 0x006d41f4: lw $a0, 0x34($sp)
    v1 = 0x6b << 16;                                            // 0x006d41f8: lui $v1, 0x6b
    a2 = sp + 0x10;                                             // 0x006d41fc: addiu $a2, $sp, 0x10
    a1 = 0x006b5148;  // v1 + 0x5148                            // 0x006d4200: addiu $a1, $v1, 0x5148
    *(uint32_t*)((sp) + 0x20) = v0;                             // 0x006d4204: sw $v0, 0x20($sp)
    func_006b5dc8();  // 6b5dc8                                 // 0x006d4208: jal 0x6b5dc8
    *(uint32_t*)((sp) + 0x24) = 0;                              // 0x006d420c: sw $zero, 0x24($sp)
    s0 = v0;                                                    // 0x006d4210: move $s0, $v0
    a2 = s7;                                                    // 0x006d4214: move $a2, $s7
    if (s0 != 0) goto label_0x6d427c;                           // 0x006d4218: bnez $s0, 0x6d427c
    a3 = 0;                                                     // 0x006d421c: move $a3, $zero
    a0 = *(int32_t*)((sp) + 0x34);                              // 0x006d4220: lw $a0, 0x34($sp)
    func_006c2c78();  // 6c2c78                                 // 0x006d4224: jal 0x6c2c78
    a1 = *(int32_t*)((sp) + 0x30);                              // 0x006d4228: lw $a1, 0x30($sp)
    goto label_0x6d427c;                                        // 0x006d422c: b 0x6d427c
    s0 = v0;                                                    // 0x006d4230: move $s0, $v0
    /* nop */                                                   // 0x006d4234: nop 
label_0x6d4238:
    func_006c3a20();  // 6c3a20                                 // 0x006d4238: jal 0x6c3a20
    a0 = sp + 0x30;                                             // 0x006d423c: addiu $a0, $sp, 0x30
    a1 = s1;                                                    // 0x006d4240: move $a1, $s1
    s0 = v0;                                                    // 0x006d4244: move $s0, $v0
    if (s0 != 0) goto label_0x6d427c;                           // 0x006d4248: bnez $s0, 0x6d427c
    a2 = s2;                                                    // 0x006d424c: move $a2, $s2
    func_006c3b10();  // 6c3b10                                 // 0x006d4250: jal 0x6c3b10
    a0 = *(int32_t*)((sp) + 0x30);                              // 0x006d4254: lw $a0, 0x30($sp)
    s0 = v0;                                                    // 0x006d4258: move $s0, $v0
    if (s0 != 0) goto label_0x6d427c;                           // 0x006d425c: bnez $s0, 0x6d427c
    a0 = sp + 0x34;                                             // 0x006d4260: addiu $a0, $sp, 0x34
    func_006b5c98();  // 6b5c98                                 // 0x006d4264: jal 0x6b5c98
    /* nop */                                                   // 0x006d4268: nop 
    a0 = s6 + -0x16a8;                                          // 0x006d426c: addiu $a0, $s6, -0x16a8
    s0 = v0;                                                    // 0x006d4270: move $s0, $v0
    if (s0 == 0) goto label_0x6d41e0;                           // 0x006d4274: beqz $s0, 0x6d41e0
    a1 = sp;                                                    // 0x006d4278: move $a1, $sp
label_0x6d427c:
    func_006c3aa8();  // 6c3aa8                                 // 0x006d427c: jal 0x6c3aa8
    a0 = sp + 0x30;                                             // 0x006d4280: addiu $a0, $sp, 0x30
    v0 = s0;                                                    // 0x006d4284: move $v0, $s0
    v1 = *(int32_t*)((sp) + 0x34);                              // 0x006d4288: lw $v1, 0x34($sp)
    s0 = *(int64_t*)((sp) + 0x40);                              // 0x006d428c: ld $s0, 0x40($sp)
    *(uint32_t*)(fp) = v1;                                      // 0x006d4290: sw $v1, 0($fp)
    s1 = *(int64_t*)((sp) + 0x48);                              // 0x006d4294: ld $s1, 0x48($sp)
    s2 = *(int64_t*)((sp) + 0x50);                              // 0x006d4298: ld $s2, 0x50($sp)
    s3 = *(int64_t*)((sp) + 0x58);                              // 0x006d429c: ld $s3, 0x58($sp)
    s4 = *(int64_t*)((sp) + 0x60);                              // 0x006d42a0: ld $s4, 0x60($sp)
    s5 = *(int64_t*)((sp) + 0x68);                              // 0x006d42a4: ld $s5, 0x68($sp)
    s6 = *(int64_t*)((sp) + 0x70);                              // 0x006d42a8: ld $s6, 0x70($sp)
    s7 = *(int64_t*)((sp) + 0x78);                              // 0x006d42ac: ld $s7, 0x78($sp)
    fp = *(int64_t*)((sp) + 0x80);                              // 0x006d42b0: ld $fp, 0x80($sp)
    ra = *(int64_t*)((sp) + 0x88);                              // 0x006d42b4: ld $ra, 0x88($sp)
    return;                                                     // 0x006d42b8: jr $ra
    sp = sp + 0x90;                                             // 0x006d42bc: addiu $sp, $sp, 0x90
}