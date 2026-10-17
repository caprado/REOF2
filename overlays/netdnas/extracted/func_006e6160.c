void func_006e6160() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x90;                                            // 0x006e6160: addiu $sp, $sp, -0x90
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x006e6164: sd $s0, 0x10($sp)
    *(uint64_t*)((sp) + 0x70) = s6;                             // 0x006e6168: sd $s6, 0x70($sp)
    s0 = a0;                                                    // 0x006e616c: move $s0, $a0
    *(uint64_t*)((sp) + 0x60) = s5;                             // 0x006e6170: sd $s5, 0x60($sp)
    s6 = t0;                                                    // 0x006e6174: move $s6, $t0
    *(uint64_t*)((sp) + 0x50) = s4;                             // 0x006e6178: sd $s4, 0x50($sp)
    s5 = a2;                                                    // 0x006e617c: move $s5, $a2
    *(uint64_t*)((sp) + 0x40) = s3;                             // 0x006e6180: sd $s3, 0x40($sp)
    s4 = a1;                                                    // 0x006e6184: move $s4, $a1
    *(uint64_t*)((sp) + 0x30) = s2;                             // 0x006e6188: sd $s2, 0x30($sp)
    s3 = a3;                                                    // 0x006e618c: move $s3, $a3
    *(uint64_t*)((sp) + 0x20) = s1;                             // 0x006e6190: sd $s1, 0x20($sp)
    a0 = t1;                                                    // 0x006e6194: move $a0, $t1
    *(uint64_t*)((sp) + 0x80) = ra;                             // 0x006e6198: sd $ra, 0x80($sp)
    func_006e6770();  // 6e6770                                 // 0x006e619c: jal 0x6e6770
    s2 = -1;                                                    // 0x006e61a0: addiu $s2, $zero, -1
    s1 = v0;                                                    // 0x006e61a4: move $s1, $v0
    if (s1 == 0) goto label_0x6e6288;                           // 0x006e61a8: beqz $s1, 0x6e6288
    a0 = s1;                                                    // 0x006e61ac: move $a0, $s1
    a1 = 0x103;                                                 // 0x006e61b0: addiu $a1, $zero, 0x103
    a2 = 0;                                                     // 0x006e61b4: move $a2, $zero
    func_006dd768();  // 6dd768                                 // 0x006e61b8: jal 0x6dd768
    a3 = sp;                                                    // 0x006e61bc: move $a3, $sp
    if (v0 != 0) goto label_0x6e628c;                           // 0x006e61c0: bnez $v0, 0x6e628c
    v0 = s2;                                                    // 0x006e61c4: move $v0, $s2
    v0 = 0x29;                                                  // 0x006e61c8: addiu $v0, $zero, 0x29
    if (s0 == v0) goto label_0x6e621c;                          // 0x006e61cc: beq $s0, $v0, 0x6e621c
    v0 = (s0 < 0x2a) ? 1 : 0;                                   // 0x006e61d0: slti $v0, $s0, 0x2a
    if (v0 == 0) goto label_0x6e61f4;                           // 0x006e61d4: beqz $v0, 0x6e61f4
    v0 = 3;                                                     // 0x006e61d8: addiu $v0, $zero, 3
    if (s0 == v0) goto label_0x6e6234;                          // 0x006e61dc: beq $s0, $v0, 0x6e6234
    v0 = 4;                                                     // 0x006e61e0: addiu $v0, $zero, 4
    if (s0 == v0) goto label_0x6e6210;                          // 0x006e61e4: beq $s0, $v0, 0x6e6210
    v0 = s2;                                                    // 0x006e61e8: move $v0, $s2
    goto label_0x6e6290;                                        // 0x006e61ec: b 0x6e6290
    ra = *(int64_t*)((sp) + 0x80);                              // 0x006e61f0: ld $ra, 0x80($sp)
label_0x6e61f4:
    v0 = 0x40;                                                  // 0x006e61f4: addiu $v0, $zero, 0x40
    if (s0 == v0) goto label_0x6e6228;                          // 0x006e61f8: beq $s0, $v0, 0x6e6228
    v0 = 0x75;                                                  // 0x006e61fc: addiu $v0, $zero, 0x75
    if (s0 == v0) goto label_0x6e6240;                          // 0x006e6200: beq $s0, $v0, 0x6e6240
    v0 = s2;                                                    // 0x006e6204: move $v0, $s2
    goto label_0x6e6290;                                        // 0x006e6208: b 0x6e6290
    ra = *(int64_t*)((sp) + 0x80);                              // 0x006e620c: ld $ra, 0x80($sp)
label_0x6e6210:
    v0 = 0x75 << 16;                                            // 0x006e6210: lui $v0, 0x75
    goto label_0x6e6248;                                        // 0x006e6214: b 0x6e6248
    a3 = 0x0074d940;  // v0 + -0x26c0                           // 0x006e6218: addiu $a3, $v0, -0x26c0
label_0x6e621c:
    v0 = 0x75 << 16;                                            // 0x006e621c: lui $v0, 0x75
    goto label_0x6e6248;                                        // 0x006e6220: b 0x6e6248
    a3 = 0x0074d950;  // v0 + -0x26b0                           // 0x006e6224: addiu $a3, $v0, -0x26b0
label_0x6e6228:
    v0 = 0x75 << 16;                                            // 0x006e6228: lui $v0, 0x75
    goto label_0x6e6248;                                        // 0x006e622c: b 0x6e6248
    a3 = 0x0074d958;  // v0 + -0x26a8                           // 0x006e6230: addiu $a3, $v0, -0x26a8
label_0x6e6234:
    v0 = 0x75 << 16;                                            // 0x006e6234: lui $v0, 0x75
    goto label_0x6e6248;                                        // 0x006e6238: b 0x6e6248
    a3 = 0x0074d960;  // v0 + -0x26a0                           // 0x006e623c: addiu $a3, $v0, -0x26a0
label_0x6e6240:
    v0 = 0x75 << 16;                                            // 0x006e6240: lui $v0, 0x75
    a3 = 0x0074d970;  // v0 + -0x2690                           // 0x006e6244: addiu $a3, $v0, -0x2690
label_0x6e6248:
    t0 = s4;                                                    // 0x006e6248: move $t0, $s4
    t1 = s5;                                                    // 0x006e624c: move $t1, $s5
    a0 = s3;                                                    // 0x006e6250: move $a0, $s3
    a1 = sp | 4;                                                // 0x006e6254: ori $a1, $sp, 4
    func_006def18();  // 6def18                                 // 0x006e6258: jal 0x6def18
    a2 = 0x2710;                                                // 0x006e625c: addiu $a2, $zero, 0x2710
    a1 = s3;                                                    // 0x006e6260: move $a1, $s3
    t1 = *(int32_t*)((sp) + 4);                                 // 0x006e6264: lw $t1, 4($sp)
    a3 = *(int32_t*)(sp);                                       // 0x006e6268: lw $a3, 0($sp)
    a0 = s1;                                                    // 0x006e626c: move $a0, $s1
    a2 = s6;                                                    // 0x006e6270: move $a2, $s6
    t0 = a1;                                                    // 0x006e6274: move $t0, $a1
    func_006dd590();  // 6dd590                                 // 0x006e6278: jal 0x6dd590
    t2 = 0;                                                     // 0x006e627c: move $t2, $zero
    v1 = *(int32_t*)(sp);                                       // 0x006e6280: lw $v1, 0($sp)
    if (v0 == 0) s2 = v1;                                       // 0x006e6284: movz $s2, $v1, $v0
label_0x6e6288:
    v0 = s2;                                                    // 0x006e6288: move $v0, $s2
label_0x6e628c:
    ra = *(int64_t*)((sp) + 0x80);                              // 0x006e628c: ld $ra, 0x80($sp)
label_0x6e6290:
    s6 = *(int64_t*)((sp) + 0x70);                              // 0x006e6290: ld $s6, 0x70($sp)
    s5 = *(int64_t*)((sp) + 0x60);                              // 0x006e6294: ld $s5, 0x60($sp)
    s4 = *(int64_t*)((sp) + 0x50);                              // 0x006e6298: ld $s4, 0x50($sp)
    s3 = *(int64_t*)((sp) + 0x40);                              // 0x006e629c: ld $s3, 0x40($sp)
    s2 = *(int64_t*)((sp) + 0x30);                              // 0x006e62a0: ld $s2, 0x30($sp)
    s1 = *(int64_t*)((sp) + 0x20);                              // 0x006e62a4: ld $s1, 0x20($sp)
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x006e62a8: ld $s0, 0x10($sp)
    return;                                                     // 0x006e62ac: jr $ra
    sp = sp + 0x90;                                             // 0x006e62b0: addiu $sp, $sp, 0x90
}