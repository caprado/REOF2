void func_006b6180() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    int64_t hi1, lo1;                                           // MMI pipeline 1 multiply/divide registers
    
    sp = sp + -0x40;                                            // 0x006b6180: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x20) = s1;                             // 0x006b6184: sd $s1, 0x20($sp)
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x006b6188: sd $ra, 0x30($sp)
    func_0011d320();  // 11d320                                 // 0x006b618c: jal 0x11d320
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x006b6190: sd $s0, 0x10($sp)
    v1 = 0x70 << 16;                                            // 0x006b6194: lui $v1, 0x70
    a0 = v0;                                                    // 0x006b6198: move $a0, $v0
    v0 = g_00704174;  // Global at 0x00704174                   // 0x006b619c: lw $v0, 0x4174($v1)
    if (v0 == 0) goto label_0x6b6224;                           // 0x006b61a0: beqz $v0, 0x6b6224
    s1 = 0x00704174;  // v1 + 0x4174                            // 0x006b61a4: addiu $s1, $v1, 0x4174
    if (a0 == 0) goto label_0x6b61b8;                           // 0x006b61a8: beqz $a0, 0x6b61b8
    g_00704174 = 0;  // Global at 0x00704174                    // 0x006b61ac: sw $zero, 0x4174($v1)
    func_0011d378();  // 11d378                                 // 0x006b61b0: jal 0x11d378
    /* nop */                                                   // 0x006b61b4: nop 
label_0x6b61b8:
    func_00101d28();  // 101d28                                 // 0x006b61b8: jal 0x101d28
    a0 = sp;                                                    // 0x006b61bc: move $a0, $sp
    if (v0 == 0) goto label_0x6b62bc;                           // 0x006b61c0: beqz $v0, 0x6b62bc
    v0 = -1;                                                    // 0x006b61c4: addiu $v0, $zero, -1
    func_0011d320();  // 11d320                                 // 0x006b61c8: jal 0x11d320
    s0 = 0x71 << 16;                                            // 0x006b61cc: lui $s0, 0x71
    v1 = *(int64_t*)(sp);                                       // 0x006b61d0: ld $v1, 0($sp)
    if (v0 == 0) goto label_0x6b61e4;                           // 0x006b61d4: beqz $v0, 0x6b61e4
    g_0070ec80 = v1;  // Global at 0x0070ec80                   // 0x006b61d8: sd $v1, -0x1380($s0)
    func_0011d378();  // 11d378                                 // 0x006b61dc: jal 0x11d378
    /* nop */                                                   // 0x006b61e0: nop 
label_0x6b61e4:
    a1 = 7 << 16;                                               // 0x006b61e4: lui $a1, 7
    a0 = 0;                                                     // 0x006b61e8: move $a0, $zero
    func_0011ede8();  // 11ede8                                 // 0x006b61ec: jal 0x11ede8
    a1 = 0x0007a120;  // a1 | 0xa120                            // 0x006b61f0: ori $a1, $a1, 0xa120
    a1 = 0x6b << 16;                                            // 0x006b61f4: lui $a1, 0x6b
    a0 = v0;                                                    // 0x006b61f8: move $a0, $v0
    a1 = 0x006b6160;  // a1 + 0x6160                            // 0x006b61fc: addiu $a1, $a1, 0x6160
    func_0011ef98();  // 11ef98                                 // 0x006b6200: jal 0x11ef98
    a2 = s1;                                                    // 0x006b6204: move $a2, $s1
    v1 = v0;                                                    // 0x006b6208: move $v1, $v0
    if (v1 >= 0) goto label_0x6b621c;                           // 0x006b620c: bgez $v1, 0x6b621c
    v0 = 0x70 << 16;                                            // 0x006b6210: lui $v0, 0x70
    goto label_0x6b62bc;                                        // 0x006b6214: b 0x6b62bc
    v0 = -1;                                                    // 0x006b6218: addiu $v0, $zero, -1
label_0x6b621c:
    goto label_0x6b6234;                                        // 0x006b621c: b 0x6b6234
    g_00704170 = v1;  // Global at 0x00704170                   // 0x006b6220: sw $v1, 0x4170($v0)
label_0x6b6224:
    if (a0 == 0) goto label_0x6b6234;                           // 0x006b6224: beqz $a0, 0x6b6234
    s0 = 0x71 << 16;                                            // 0x006b6228: lui $s0, 0x71
    func_0011d378();  // 11d378                                 // 0x006b622c: jal 0x11d378
    /* nop */                                                   // 0x006b6230: nop 
label_0x6b6234:
    v0 = 0x0070ec80;  // s0 + -0x1380                           // 0x006b6234: addiu $v0, $s0, -0x1380
    v1 = 0xa;                                                   // 0x006b6238: addiu $v1, $zero, 0xa
    t2 = g_0070ec87;  // Global at 0x0070ec87                   // 0x006b623c: lbu $t2, 7($v0)
    t6 = g_0070ec81;  // Global at 0x0070ec81                   // 0x006b6240: lbu $t6, 1($v0)
    t5 = g_0070ec86;  // Global at 0x0070ec86                   // 0x006b6244: lbu $t5, 6($v0)
    a0 = (unsigned)t2 >> 4;                                     // 0x006b6248: srl $a0, $t2, 4
    t4 = g_0070ec85;  // Global at 0x0070ec85                   // 0x006b624c: lbu $t4, 5($v0)
    t1 = (unsigned)t6 >> 4;                                     // 0x006b6250: srl $t1, $t6, 4
    t3 = g_0070ec82;  // Global at 0x0070ec82                   // 0x006b6254: lbu $t3, 2($v0)
    a1 = (unsigned)t5 >> 4;                                     // 0x006b6258: srl $a1, $t5, 4
    a3 = g_0070ec83;  // Global at 0x0070ec83                   // 0x006b625c: lbu $a3, 3($v0)
    a2 = (unsigned)t4 >> 4;                                     // 0x006b6260: srl $a2, $t4, 4
    t0 = (unsigned)t3 >> 4;                                     // 0x006b6264: srl $t0, $t3, 4
    a0 = lo = (uint64_t)a0 * v1; hi = high32;                   // 0x006b6268: mult $a0, $a0, $v1
    v0 = (unsigned)a3 >> 4;                                     // 0x006b626c: srl $v0, $a3, 4
    t1 = lo = (uint64_t)t1 * v1; hi = high32;                   // 0x006b6270: mult $t1, $t1, $v1
    a1 = lo1 = (uint64_t)a1 * v1; hi1 = high32;                 // 0x006b6274: mult1 $a1, $a1, $v1
    t2 = t2 & 0xf;                                              // 0x006b6278: andi $t2, $t2, 0xf
    a2 = lo = (uint64_t)a2 * v1; hi = high32;                   // 0x006b627c: mult $a2, $a2, $v1
    t5 = t5 & 0xf;                                              // 0x006b6280: andi $t5, $t5, 0xf
    v0 = lo1 = (uint64_t)v0 * v1; hi1 = high32;                 // 0x006b6284: mult1 $v0, $v0, $v1
    a0 = a0 + t2;                                               // 0x006b6288: addu $a0, $a0, $t2
    t0 = lo = (uint64_t)t0 * v1; hi = high32;                   // 0x006b628c: mult $t0, $t0, $v1
    t4 = t4 & 0xf;                                              // 0x006b6290: andi $t4, $t4, 0xf
    a3 = a3 & 0xf;                                              // 0x006b6294: andi $a3, $a3, 0xf
    t3 = t3 & 0xf;                                              // 0x006b6298: andi $t3, $t3, 0xf
    t6 = t6 & 0xf;                                              // 0x006b629c: andi $t6, $t6, 0xf
    a1 = a1 + t5;                                               // 0x006b62a0: addu $a1, $a1, $t5
    a2 = a2 + t4;                                               // 0x006b62a4: addu $a2, $a2, $t4
    a3 = v0 + a3;                                               // 0x006b62a8: addu $a3, $v0, $a3
    t0 = t0 + t3;                                               // 0x006b62ac: addu $t0, $t0, $t3
    t1 = t1 + t6;                                               // 0x006b62b0: addu $t1, $t1, $t6
    func_006b59a8();  // 6b59a8                                 // 0x006b62b4: jal 0x6b59a8
    a0 = a0 + 0x7d0;                                            // 0x006b62b8: addiu $a0, $a0, 0x7d0
label_0x6b62bc:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006b62bc: ld $ra, 0x30($sp)
    s1 = *(int64_t*)((sp) + 0x20);                              // 0x006b62c0: ld $s1, 0x20($sp)
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x006b62c4: ld $s0, 0x10($sp)
    return;                                                     // 0x006b62c8: jr $ra
    sp = sp + 0x40;                                             // 0x006b62cc: addiu $sp, $sp, 0x40
}