void func_006d71c8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x006d71c8: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 8) = s1;                                // 0x006d71cc: sd $s1, 8($sp)
    s1 = -1;                                                    // 0x006d71d0: addiu $s1, $zero, -1
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x006d71d4: sd $s2, 0x10($sp)
    s2 = a0;                                                    // 0x006d71d8: move $s2, $a0
    *(uint64_t*)((sp) + 0x18) = s3;                             // 0x006d71dc: sd $s3, 0x18($sp)
    s3 = a1;                                                    // 0x006d71e0: move $s3, $a1
    *(uint64_t*)((sp) + 0x20) = s4;                             // 0x006d71e4: sd $s4, 0x20($sp)
    s4 = a2;                                                    // 0x006d71e8: move $s4, $a2
    *(uint64_t*)((sp) + 0x28) = s5;                             // 0x006d71ec: sd $s5, 0x28($sp)
    s5 = -1;                                                    // 0x006d71f0: addiu $s5, $zero, -1
    *(uint64_t*)(sp) = s0;                                      // 0x006d71f4: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x006d71f8: sd $ra, 0x30($sp)
    v1 = 0x6d << 16;                                            // 0x006d71fc: lui $v1, 0x6d
    v1 = 0x006d7248;  // v1 + 0x7248                            // 0x006d7200: addiu $v1, $v1, 0x7248
    v0 = g_006d7248;  // Global at 0x006d7248                   // 0x006d7204: lw $v0, 0($v1)
    if (v0 != 0) goto label_0x6d7228;                           // 0x006d7208: bnez $v0, 0x6d7228
    /* nop */                                                   // 0x006d720c: nop 
    a0 = 0x6d << 16;                                            // 0x006d7210: lui $a0, 0x6d
    a0 = 0x006d725c;  // a0 + 0x725c                            // 0x006d7214: addiu $a0, $a0, 0x725c
    a3 = g_006d7250;  // Global at 0x006d7250                   // 0x006d7218: lw $a3, 8($v1)
    a1 = g_006d7254;  // Global at 0x006d7254                   // 0x006d721c: lw $a1, 0xc($v1)
    func_006cfda8();  // 6cfda8                                 // 0x006d7220: jal 0x6cfda8
    a2 = g_006d724c;  // Global at 0x006d724c                   // 0x006d7224: lw $a2, 4($v1)
label_0x6d7228:
    goto label_0x6d725c;                                        // 0x006d7228: b 0x6d725c
    /* nop */                                                   // 0x006d722c: nop 
    *(uint8_t*)((t1) + -0x6c1f) = s7;                           // 0x006d7230: sb $s7, -0x6c1f($t1)
    a2 = s5 + 0x51b0;                                           // 0x006d7234: addiu $a2, $s5, 0x51b0
    t8 = v0 + v1;                                               // 0x006d7238: add $t8, $v0, $v1
    *(uint8_t*)((k1) + 0x12c9) = s2;                            // 0x006d723c: sb $s2, 0x12c9($k1)
    *(uint64_t*)((fp) + 0x44a) = a0;                            // 0x006d7240: sd $a0, 0x44a($fp)
    s7 = *(int64_t*)((v1) + 0x171f);                            // 0x006d7244: ld $s7, 0x171f($v1)
    /* nop */                                                   // 0x006d7248: nop 
    return func_0184a7d0();  // Tail call                       // 0x006d724c: j 0x184a7d0
    t4 = ((unsigned)t0 < (unsigned)0x6260) ? 1 : 0;             // 0x006d7250: sltiu $t4, $t0, 0x6260
    return func_0184a560();  // Tail call                       // 0x006d7254: j 0x184a560
    /* nop */                                                   // 0x006d7258: nop 
label_0x6d725c:
    func_006d6ae0();  // 6d6ae0                                 // 0x006d725c: jal 0x6d6ae0
    if (t1 == a2) { if (t1 == a0) goto label_0x6bcc2c; goto label_0x6dcc48; }  // 0x006d7260: beql $t1, $a2, 0x6dcc48
    /* (delay slot executed only when the branch above is taken) */  // 0x006d7264: beql $t1, $a0, 0x6bcc2c
    if (t1 == a2) { if (t1 == a2) goto label_0x6b7db0; goto label_0x6bab8c; }  // 0x006d7268: beql $t1, $a2, 0x6bab8c
    /* (delay slot executed only when the branch above is taken) */  // 0x006d726c: beql $t1, $a2, 0x6b7db0
    if (t1 == a2) { func_00118730();  // 118730 goto label_0x6dcc58; }  // 0x006d7270: beql $t1, $a2, 0x6dcc58
    /* (delay slot executed only when the branch above is taken) */  // 0x006d7274: jal 0x118730
    /* .word 0xd13286c0 (not an instruction) */                 // 0x006d7278: .word 0xd13286c0
    if (t1 == a0) { if (t5 == a2) goto label_0x6b8ba4; goto label_0x6c4c44; }  // 0x006d727c: beql $t1, $a0, 0x6c4c44
    /* (delay slot executed only when the branch above is taken) */  // 0x006d7280: beql $t5, $a2, 0x6b8ba4
    if (t5 == a2) { /* pref 0x11, 0x6248($at) */ goto label_0x6dcc68; }  // 0x006d7284: beql $t5, $a2, 0x6dcc68
    /* (delay slot executed only when the branch above is taken) */  // 0x006d7288: pref 0x11, 0x6248($at)
    func_00118b38();  // 118b38                                 // 0x006d728c: jal 0x118b38
    if (t1 == a2) { if (t1 == a2) goto label_0x6b7d1c; goto label_0x6ecc54; }  // 0x006d7290: beql $t1, $a2, 0x6ecc54
    /* (delay slot executed only when the branch above is taken) */  // 0x006d7294: beql $t1, $a2, 0x6b7d1c
    if (t5 == a2) { if (t5 == a2) goto label_0x6dcc80; goto label_0x6e4c80; }  // 0x006d7298: beql $t5, $a2, 0x6e4c80
    /* (delay slot executed only when the branch above is taken) */  // 0x006d729c: beql $t5, $a2, 0x6dcc80
    func_00118d70();  // 118d70                                 // 0x006d72a0: jal 0x118d70
    /* .word 0xd13e8240 (not an instruction) */                 // 0x006d72a4: .word 0xd13e8240
    /* .word 0xd12a8240 (not an instruction) */                 // 0x006d72a8: .word 0xd12a8240
    if (t1 == t2) goto label_0x6b9cb4;                          // 0x006d72ac: beq $t1, $t2, 0x6b9cb4
    /* pref 0x11, 0x62c8($t9) */                                // 0x006d72b0: pref 0x11, 0x62c8($t9)
    if (t5 == a2) { func_00118b38();  // 118b38 goto label_0x6dcc98; }  // 0x006d72b4: beql $t5, $a2, 0x6dcc98
    /* (delay slot executed only when the branch above is taken) */  // 0x006d72b8: jal 0x118b38
    if (t1 == a2) { if (t1 == a2) goto label_0x6bce48; goto label_0x6ecc80; }  // 0x006d72bc: beql $t1, $a2, 0x6ecc80
    /* (delay slot executed only when the branch above is taken) */  // 0x006d72c0: beql $t1, $a2, 0x6bce48
    if (t1 == a2) { if (t5 == a2) goto label_0x6dccac; goto label_0x6e4cb0; }  // 0x006d72c4: beql $t1, $a2, 0x6e4cb0
    /* (delay slot executed only when the branch above is taken) */  // 0x006d72c8: beql $t5, $a2, 0x6dccac
    func_00118d70();  // 118d70                                 // 0x006d72cc: jal 0x118d70
    /* .word 0xd33e82c0 (not an instruction) */                 // 0x006d72d0: .word 0xd33e82c0
    /* .word 0xd32a82c0 (not an instruction) */                 // 0x006d72d4: .word 0xd32a82c0
    if (t1 == t2) goto label_0x6bede0;                          // 0x006d72d8: beq $t1, $t2, 0x6bede0
    if (t1 == a2) { func_001189b8();  // 1189b8 goto label_0x6b7e20; }  // 0x006d72dc: beql $t1, $a2, 0x6b7e20
    /* (delay slot executed only when the branch above is taken) */  // 0x006d72e0: jal 0x1189b8
    if (t5 == a2) { if (t1 == a2) goto label_0x6badf0; goto label_0x6dccc8; }  // 0x006d72e4: beql $t5, $a2, 0x6dccc8
    /* (delay slot executed only when the branch above is taken) */  // 0x006d72e8: beql $t1, $a2, 0x6badf0
    if (t1 == a2) { /* pref 1, 0x7e20($s3) */ goto label_0x6b7e30; }  // 0x006d72ec: beql $t1, $a2, 0x6b7e30
    /* (delay slot executed only when the branch above is taken) */  // 0x006d72f0: pref 1, 0x7e20($s3)
    if (t1 == a0) { if (t5 == a2) goto label_0x6bae1c; goto label_0x6e4cb8; }  // 0x006d72f4: beql $t1, $a0, 0x6e4cb8
    /* (delay slot executed only when the branch above is taken) */  // 0x006d72f8: beql $t5, $a2, 0x6bae1c
    if (t1 == a2) { func_001189b8();  // 1189b8 goto label_0x6b7e40; }  // 0x006d72fc: beql $t1, $a2, 0x6b7e40
    /* (delay slot executed only when the branch above is taken) */  // 0x006d7300: jal 0x1189b8
    if (t5 == a2) { goto label_0x6d7338; goto label_0x6dcce8; } // 0x006d7304: beql $t5, $a2, 0x6dcce8
    /* (delay slot executed only when the branch above is taken) */  // 0x006d7308: b 0x6d7338
    /* nop */                                                   // 0x006d730c: nop 
    func_00c121f8();  // c121f8                                 // 0x006d7310: jal 0xc121f8
    func_03fca21c();  // 3fca21c                                // 0x006d7314: jal 0x3fca21c
    s5 = s6 + -0xa68;                                           // 0x006d7318: addiu $s5, $s6, -0xa68
    *(uint8_t*)((t3) + 0x48b1) = s6;                            // 0x006d731c: sb $s6, 0x48b1($t3)
    s4 = *(int64_t*)((t6) + 0x7877);                            // 0x006d7320: ld $s4, 0x7877($t6)
    t7 = t7 + 0x41a8;                                           // 0x006d7324: addiu $t7, $t7, 0x41a8
    return func_0193e484();  // Tail call                       // 0x006d7328: j 0x193e484
    t4 = ((unsigned)t0 < (unsigned)0x6261) ? 1 : 0;             // 0x006d732c: sltiu $t4, $t0, 0x6261
    return func_0193e634();  // Tail call                       // 0x006d7330: j 0x193e634
    /* nop */                                                   // 0x006d7334: nop 
label_0x6d7338:
    v0 = 0x6d << 16;                                            // 0x006d7338: lui $v0, 0x6d
    v0 = 0x006d7328;  // v0 + 0x7328                            // 0x006d733c: addiu $v0, $v0, 0x7328
    a0 = 0x6d << 16;                                            // 0x006d7340: lui $a0, 0x6d
    a0 = 0x006d7308;  // a0 + 0x7308                            // 0x006d7344: addiu $a0, $a0, 0x7308
    a3 = g_006d732c;  // Global at 0x006d732c                   // 0x006d7348: lw $a3, 4($v0)
    a1 = g_006d7330;  // Global at 0x006d7330                   // 0x006d734c: lw $a1, 8($v0)
    func_006cfda8();  // 6cfda8                                 // 0x006d7350: jal 0x6cfda8
    a2 = g_006d7328;  // Global at 0x006d7328                   // 0x006d7354: lw $a2, 0($v0)
    v0 = s5;                                                    // 0x006d7358: move $v0, $s5
    s0 = *(int64_t*)(sp);                                       // 0x006d735c: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x006d7360: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x006d7364: ld $s2, 0x10($sp)
    s3 = *(int64_t*)((sp) + 0x18);                              // 0x006d7368: ld $s3, 0x18($sp)
    s4 = *(int64_t*)((sp) + 0x20);                              // 0x006d736c: ld $s4, 0x20($sp)
    s5 = *(int64_t*)((sp) + 0x28);                              // 0x006d7370: ld $s5, 0x28($sp)
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006d7374: ld $ra, 0x30($sp)
    return;                                                     // 0x006d7378: jr $ra
    sp = sp + 0x40;                                             // 0x006d737c: addiu $sp, $sp, 0x40
}