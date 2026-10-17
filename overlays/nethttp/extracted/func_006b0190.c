void func_006b0190() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x80;                                            // 0x006b0190: addiu $sp, $sp, -0x80
    *(uint64_t*)((sp) + 0x60) = s6;                             // 0x006b0194: sd $s6, 0x60($sp)
    *(uint64_t*)((sp) + 0x50) = s5;                             // 0x006b0198: sd $s5, 0x50($sp)
    s6 = a3;                                                    // 0x006b019c: move $s6, $a3
    *(uint64_t*)((sp) + 0x40) = s4;                             // 0x006b01a0: sd $s4, 0x40($sp)
    s5 = a0;                                                    // 0x006b01a4: move $s5, $a0
    *(uint64_t*)((sp) + 0x30) = s3;                             // 0x006b01a8: sd $s3, 0x30($sp)
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006b01ac: sd $s2, 0x20($sp)
    s3 = t0;                                                    // 0x006b01b0: move $s3, $t0
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006b01b4: sd $s1, 0x10($sp)
    s2 = a2;                                                    // 0x006b01b8: move $s2, $a2
    *(uint64_t*)((sp) + 0x70) = ra;                             // 0x006b01bc: sd $ra, 0x70($sp)
    s1 = a1;                                                    // 0x006b01c0: move $s1, $a1
    *(uint64_t*)(sp) = s0;                                      // 0x006b01c4: sd $s0, 0($sp)
    s4 = s1;                                                    // 0x006b01c8: move $s4, $s1
    t2 = *(int32_t*)(s5);                                       // 0x006b01cc: lw $t2, 0($s5)
    if (t2 == 0) goto label_0x6b01fc;                           // 0x006b01d0: beqz $t2, 0x6b01fc
    t3 = t2;                                                    // 0x006b01d4: move $t3, $t2
    if (t1 == 0) goto label_0x6b01fc;                           // 0x006b01d8: beqz $t1, 0x6b01fc
    v0 = 0x71 << 16;                                            // 0x006b01dc: lui $v0, 0x71
    a0 = *(int8_t*)(s2);                                        // 0x006b01e0: lb $a0, 0($s2)
    v1 = g_00709059;  // Global at 0x00709059                   // 0x006b01e4: lb $v1, -0x6fa7($v0)
    if (a0 != v1) goto label_0x6b0200;                          // 0x006b01e8: bne $a0, $v1, 0x6b0200
    a3 = s2 + s6;                                               // 0x006b01ec: addu $a3, $s2, $s6
    v0 = 1;                                                     // 0x006b01f0: addiu $v0, $zero, 1
    goto label_0x6b02b4;                                        // 0x006b01f4: b 0x6b02b4
    s1 = s1 + -1;                                               // 0x006b01f8: addiu $s1, $s1, -1
label_0x6b01fc:
    a3 = s2 + s6;                                               // 0x006b01fc: addu $a3, $s2, $s6
label_0x6b0200:
    v0 = ((unsigned)s2 < (unsigned)a3) ? 1 : 0;                 // 0x006b0200: sltu $v0, $s2, $a3
    if (v0 == 0) goto label_0x6b0264;                           // 0x006b0204: beqz $v0, 0x6b0264
    a1 = s2;                                                    // 0x006b0208: move $a1, $s2
    t0 = 0x71 << 16;                                            // 0x006b020c: lui $t0, 0x71
label_0x6b0210:
    v1 = *(int8_t*)(a1);                                        // 0x006b0210: lb $v1, 0($a1)
    v0 = *(int8_t*)((t0) + -0x6fa8);                            // 0x006b0214: lb $v0, -0x6fa8($t0)
    if (v1 != v0) goto label_0x6b0248;                          // 0x006b0218: bne $v1, $v0, 0x6b0248
    a2 = t0 + -0x6fa8;                                          // 0x006b021c: addiu $a2, $t0, -0x6fa8
    a0 = a1 + 1;                                                // 0x006b0220: addiu $a0, $a1, 1
    v0 = ((unsigned)a0 < (unsigned)a3) ? 1 : 0;                 // 0x006b0224: sltu $v0, $a0, $a3
    if (v0 == 0) { a1 = a0; goto label_0x6b0258; }              // 0x006b0228: beqzl $v0, 0x6b0258
    /* (delay slot executed only when the branch above is taken) */  // 0x006b022c: move $a1, $a0
    v1 = *(int8_t*)((a2) + 1);                                  // 0x006b0230: lb $v1, 1($a2)
    v0 = *(int8_t*)((a1) + 1);                                  // 0x006b0234: lb $v0, 1($a1)
    if (v0 != v1) { a1 = a0; goto label_0x6b0258; }             // 0x006b0238: bnel $v0, $v1, 0x6b0258
    /* (delay slot executed only when the branch above is taken) */  // 0x006b023c: move $a1, $a0
    goto label_0x6b02b0;                                        // 0x006b0240: b 0x6b02b0
    v0 = s2 + -2;                                               // 0x006b0244: addiu $v0, $s2, -2
label_0x6b0248:
    v0 = *(int8_t*)((a2) + 1);                                  // 0x006b0248: lb $v0, 1($a2)
    if (v1 == v0) goto label_0x6b02ac;                          // 0x006b024c: beq $v1, $v0, 0x6b02ac
    a0 = a1 + 1;                                                // 0x006b0250: addiu $a0, $a1, 1
    a1 = a0;                                                    // 0x006b0254: move $a1, $a0
label_0x6b0258:
    v0 = ((unsigned)a1 < (unsigned)a3) ? 1 : 0;                 // 0x006b0258: sltu $v0, $a1, $a3
    if (v0 != 0) goto label_0x6b0210;                           // 0x006b025c: bnez $v0, 0x6b0210
    s1 = s1 + 1;                                                // 0x006b0260: addiu $s1, $s1, 1
label_0x6b0264:
    if (t3 == 0) goto label_0x6b027c;                           // 0x006b0264: beqz $t3, 0x6b027c
    a0 = t2;                                                    // 0x006b0268: move $a0, $t2
    func_006b9830();  // 6b9830                                 // 0x006b026c: jal 0x6b9830
    a1 = s1;                                                    // 0x006b0270: move $a1, $s1
    goto label_0x6b0288;                                        // 0x006b0274: b 0x6b0288
    s0 = v0;                                                    // 0x006b0278: move $s0, $v0
label_0x6b027c:
    func_006b97c0();  // 6b97c0                                 // 0x006b027c: jal 0x6b97c0
    a0 = s1;                                                    // 0x006b0280: move $a0, $s1
    s0 = v0;                                                    // 0x006b0284: move $s0, $v0
label_0x6b0288:
    if (s0 == 0) goto label_0x6b02e4;                           // 0x006b0288: beqz $s0, 0x6b02e4
    a2 = s1 - s4;                                               // 0x006b028c: subu $a2, $s1, $s4
    a1 = s2;                                                    // 0x006b0290: move $a1, $s2
    func_00107ab8();  // 107ab8                                 // 0x006b0294: jal 0x107ab8
    a0 = s0 + s4;                                               // 0x006b0298: addu $a0, $s0, $s4
    *(uint32_t*)(s5) = s0;                                      // 0x006b029c: sw $s0, 0($s5)
    v0 = 3;                                                     // 0x006b02a0: addiu $v0, $zero, 3
    goto label_0x6b0318;                                        // 0x006b02a4: b 0x6b0318
    *(uint32_t*)(s3) = s6;                                      // 0x006b02a8: sw $s6, 0($s3)
label_0x6b02ac:
    v0 = s2 + -1;                                               // 0x006b02ac: addiu $v0, $s2, -1
label_0x6b02b0:
    v0 = a1 - v0;                                               // 0x006b02b0: subu $v0, $a1, $v0
label_0x6b02b4:
    if (t3 == 0) goto label_0x6b02d0;                           // 0x006b02b4: beqz $t3, 0x6b02d0
    *(uint32_t*)(s3) = v0;                                      // 0x006b02b8: sw $v0, 0($s3)
    a0 = t2;                                                    // 0x006b02bc: move $a0, $t2
    func_006b9830();  // 6b9830                                 // 0x006b02c0: jal 0x6b9830
    a1 = s1 + 1;                                                // 0x006b02c4: addiu $a1, $s1, 1
    goto label_0x6b02dc;                                        // 0x006b02c8: b 0x6b02dc
    s0 = v0;                                                    // 0x006b02cc: move $s0, $v0
label_0x6b02d0:
    func_006b97c0();  // 6b97c0                                 // 0x006b02d0: jal 0x6b97c0
    a0 = s1 + 1;                                                // 0x006b02d4: addiu $a0, $s1, 1
    s0 = v0;                                                    // 0x006b02d8: move $s0, $v0
label_0x6b02dc:
    if (s0 != 0) goto label_0x6b02ec;                           // 0x006b02dc: bnez $s0, 0x6b02ec
    v0 = (s4 < s1) ? 1 : 0;                                     // 0x006b02e0: slt $v0, $s4, $s1
label_0x6b02e4:
    goto label_0x6b0318;                                        // 0x006b02e4: b 0x6b0318
    v0 = -1;                                                    // 0x006b02e8: addiu $v0, $zero, -1
label_0x6b02ec:
    if (v0 == 0) goto label_0x6b0300;                           // 0x006b02ec: beqz $v0, 0x6b0300
    a1 = s2;                                                    // 0x006b02f0: move $a1, $s2
    a2 = s1 - s4;                                               // 0x006b02f4: subu $a2, $s1, $s4
    func_00107ab8();  // 107ab8                                 // 0x006b02f8: jal 0x107ab8
    a0 = s0 + s4;                                               // 0x006b02fc: addu $a0, $s0, $s4
label_0x6b0300:
    v0 = s0 + s1;                                               // 0x006b0300: addu $v0, $s0, $s1
    v1 = 1;                                                     // 0x006b0304: addiu $v1, $zero, 1
    *(uint8_t*)(v0) = 0;                                        // 0x006b0308: sb $zero, 0($v0)
    v0 = 2;                                                     // 0x006b030c: addiu $v0, $zero, 2
    *(uint32_t*)(s5) = s0;                                      // 0x006b0310: sw $s0, 0($s5)
    if (s1 != 0) v0 = v1;                                       // 0x006b0314: movn $v0, $v1, $s1
label_0x6b0318:
    ra = *(int64_t*)((sp) + 0x70);                              // 0x006b0318: ld $ra, 0x70($sp)
    s6 = *(int64_t*)((sp) + 0x60);                              // 0x006b031c: ld $s6, 0x60($sp)
    s5 = *(int64_t*)((sp) + 0x50);                              // 0x006b0320: ld $s5, 0x50($sp)
    s4 = *(int64_t*)((sp) + 0x40);                              // 0x006b0324: ld $s4, 0x40($sp)
    s3 = *(int64_t*)((sp) + 0x30);                              // 0x006b0328: ld $s3, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006b032c: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006b0330: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006b0334: ld $s0, 0($sp)
    return;                                                     // 0x006b0338: jr $ra
    sp = sp + 0x80;                                             // 0x006b033c: addiu $sp, $sp, 0x80
}