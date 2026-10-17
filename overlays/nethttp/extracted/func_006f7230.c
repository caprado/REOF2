void func_006f7230() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x006f7230: addiu $sp, $sp, -0x60
    a2 = 0xe;                                                   // 0x006f7234: addiu $a2, $zero, 0xe
    *(uint64_t*)((sp) + 0x40) = s4;                             // 0x006f7238: sd $s4, 0x40($sp)
    t0 = 0x119;                                                 // 0x006f723c: addiu $t0, $zero, 0x119
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006f7240: sd $s2, 0x20($sp)
    s4 = 0x71 << 16;                                            // 0x006f7244: lui $s4, 0x71
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006f7248: sd $s1, 0x10($sp)
    s2 = a1;                                                    // 0x006f724c: move $s2, $a1
    *(uint64_t*)(sp) = s0;                                      // 0x006f7250: sd $s0, 0($sp)
    s1 = a0;                                                    // 0x006f7254: move $s1, $a0
    s0 = 0x0070e558;  // s4 + -0x1aa8                           // 0x006f7258: addiu $s0, $s4, -0x1aa8
    *(uint64_t*)((sp) + 0x30) = s3;                             // 0x006f725c: sd $s3, 0x30($sp)
    a0 = s2 + 0x98;                                             // 0x006f7260: addiu $a0, $s2, 0x98
    a1 = 1;                                                     // 0x006f7264: addiu $a1, $zero, 1
    *(uint64_t*)((sp) + 0x50) = ra;                             // 0x006f7268: sd $ra, 0x50($sp)
    func_006dec98();  // 6dec98                                 // 0x006f726c: jal 0x6dec98
    a3 = s0;                                                    // 0x006f7270: move $a3, $s0
    s3 = 0;                                                     // 0x006f7274: move $s3, $zero
    a2 = s0;                                                    // 0x006f7278: move $a2, $s0
    a0 = 9;                                                     // 0x006f727c: addiu $a0, $zero, 9
    a1 = 0xc;                                                   // 0x006f7280: addiu $a1, $zero, 0xc
    func_006dec68();  // 6dec68                                 // 0x006f7284: jal 0x6dec68
    a3 = 0x11b;                                                 // 0x006f7288: addiu $a3, $zero, 0x11b
    a0 = *(int32_t*)((s1) + 0x1c);                              // 0x006f728c: lw $a0, 0x1c($s1)
    func_006d6080();  // 6d6080                                 // 0x006f7290: jal 0x6d6080
    a1 = s2;                                                    // 0x006f7294: move $a1, $s2
    if (v0 == 0) goto label_0x6f72b0;                           // 0x006f7298: beqz $v0, 0x6f72b0
    a1 = s2;                                                    // 0x006f729c: move $a1, $s2
    func_006f7498();  // 6f7498                                 // 0x006f72a0: jal 0x6f7498
    a0 = v0;                                                    // 0x006f72a4: move $a0, $v0
    goto label_0x6f7340;                                        // 0x006f72a8: b 0x6f7340
    a2 = 0x0070e558;  // s4 + -0x1aa8                           // 0x006f72ac: addiu $a2, $s4, -0x1aa8
label_0x6f72b0:
    func_006f7ab0();  // 6f7ab0                                 // 0x006f72b0: jal 0x6f7ab0
    a0 = s1;                                                    // 0x006f72b4: move $a0, $s1
    s3 = 1;                                                     // 0x006f72b8: addiu $s3, $zero, 1
    a0 = s1;                                                    // 0x006f72bc: move $a0, $s1
    a1 = 0x2b;                                                  // 0x006f72c0: addiu $a1, $zero, 0x2b
    a2 = 0;                                                     // 0x006f72c4: move $a2, $zero
    func_006ec468();  // 6ec468                                 // 0x006f72c8: jal 0x6ec468
    a3 = 0;                                                     // 0x006f72cc: move $a3, $zero
    if (v0 <= 0) goto label_0x6f733c;                           // 0x006f72d0: blez $v0, 0x6f733c
    a0 = s1;                                                    // 0x006f72d4: move $a0, $s1
    goto label_0x6f72f0;                                        // 0x006f72d8: b 0x6f72f0
    a1 = 0x14;                                                  // 0x006f72dc: addiu $a1, $zero, 0x14
label_0x6f72e0:
    v0 = v0 + 1;                                                // 0x006f72e0: addiu $v0, $v0, 1
    *(uint32_t*)((s1) + 0x6c) = v0;                             // 0x006f72e4: sw $v0, 0x6c($s1)
    a0 = s1;                                                    // 0x006f72e8: move $a0, $s1
label_0x6f72ec:
    a1 = 0x14;                                                  // 0x006f72ec: addiu $a1, $zero, 0x14
label_0x6f72f0:
    a2 = 0;                                                     // 0x006f72f0: move $a2, $zero
    func_006ec468();  // 6ec468                                 // 0x006f72f4: jal 0x6ec468
    a3 = 0;                                                     // 0x006f72f8: move $a3, $zero
    s0 = v0;                                                    // 0x006f72fc: move $s0, $v0
    a0 = s1;                                                    // 0x006f7300: move $a0, $s1
    a1 = 0x2b;                                                  // 0x006f7304: addiu $a1, $zero, 0x2b
    a2 = 0;                                                     // 0x006f7308: move $a2, $zero
    func_006ec468();  // 6ec468                                 // 0x006f730c: jal 0x6ec468
    a3 = 0;                                                     // 0x006f7310: move $a3, $zero
    v0 = (v0 < s0) ? 1 : 0;                                     // 0x006f7314: slt $v0, $v0, $s0
    if (v0 == 0) goto label_0x6f7340;                           // 0x006f7318: beqz $v0, 0x6f7340
    a2 = s4 + -0x1aa8;                                          // 0x006f731c: addiu $a2, $s4, -0x1aa8
    a1 = *(int32_t*)((s1) + 0x2c);                              // 0x006f7320: lw $a1, 0x2c($s1)
    if (a1 == 0) goto label_0x6f72ec;                           // 0x006f7324: beqz $a1, 0x6f72ec
    a0 = s1;                                                    // 0x006f7328: move $a0, $s1
    func_006f7408();  // 6f7408                                 // 0x006f732c: jal 0x6f7408
    a0 = s1;                                                    // 0x006f7330: move $a0, $s1
    if (v0 != 0) { v0 = *(int32_t*)((s1) + 0x6c); goto label_0x6f72e0; }  // 0x006f7334: bnezl $v0, 0x6f72e0
    /* (delay slot executed only when the branch above is taken) */  // 0x006f7338: lw $v0, 0x6c($s1)
label_0x6f733c:
    a2 = s4 + -0x1aa8;                                          // 0x006f733c: addiu $a2, $s4, -0x1aa8
label_0x6f7340:
    a0 = 0xa;                                                   // 0x006f7340: addiu $a0, $zero, 0xa
    a1 = 0xc;                                                   // 0x006f7344: addiu $a1, $zero, 0xc
    func_006dec68();  // 6dec68                                 // 0x006f7348: jal 0x6dec68
    a3 = 0x13f;                                                 // 0x006f734c: addiu $a3, $zero, 0x13f
    v0 = s3;                                                    // 0x006f7350: move $v0, $s3
    ra = *(int64_t*)((sp) + 0x50);                              // 0x006f7354: ld $ra, 0x50($sp)
    s4 = *(int64_t*)((sp) + 0x40);                              // 0x006f7358: ld $s4, 0x40($sp)
    s3 = *(int64_t*)((sp) + 0x30);                              // 0x006f735c: ld $s3, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006f7360: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006f7364: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006f7368: ld $s0, 0($sp)
    return;                                                     // 0x006f736c: jr $ra
    sp = sp + 0x60;                                             // 0x006f7370: addiu $sp, $sp, 0x60
}