void func_006c7160() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = *(int32_t*)(a3);                                       // 0x006c7160: lw $v0, 0($a3)
    v1 = 0x14;                                                  // 0x006c7164: addiu $v1, $zero, 0x14
    sp = sp + -0x70;                                            // 0x006c7168: addiu $sp, $sp, -0x70
    v0 = lo = (uint64_t)v0 * v1; hi = high32;                   // 0x006c716c: mult $v0, $v0, $v1
    *(uint64_t*)((sp) + 0x50) = s5;                             // 0x006c7170: sd $s5, 0x50($sp)
    *(uint64_t*)((sp) + 0x40) = s4;                             // 0x006c7174: sd $s4, 0x40($sp)
    s5 = a1;                                                    // 0x006c7178: move $s5, $a1
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006c717c: sd $s2, 0x20($sp)
    s4 = a0;                                                    // 0x006c7180: move $s4, $a0
    *(uint64_t*)(sp) = s0;                                      // 0x006c7184: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x60) = ra;                             // 0x006c7188: sd $ra, 0x60($sp)
    v0 = v0 + 4;                                                // 0x006c718c: addiu $v0, $v0, 4
    *(uint64_t*)((sp) + 0x30) = s3;                             // 0x006c7190: sd $s3, 0x30($sp)
    s0 = 0;                                                     // 0x006c7194: move $s0, $zero
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006c7198: sd $s1, 0x10($sp)
    s2 = a3 + v0;                                               // 0x006c719c: addu $s2, $a3, $v0
    a2 = *(int32_t*)((s4) + 4);                                 // 0x006c71a0: lw $a2, 4($s4)
    v1 = a2 << 6;                                               // 0x006c71a4: sll $v1, $a2, 6
    if (a2 == 0) goto label_0x6c72c0;                           // 0x006c71a8: beqz $a2, 0x6c72c0
    v0 = 0;                                                     // 0x006c71ac: move $v0, $zero
    v0 = 1;                                                     // 0x006c71b0: addiu $v0, $zero, 1
    if (a2 != v0) goto label_0x6c7214;                          // 0x006c71b4: bne $a2, $v0, 0x6c7214
    v0 = (v1 < 0x100) ? 1 : 0;                                  // 0x006c71b8: slti $v0, $v1, 0x100
    v0 = *(int32_t*)(s4);                                       // 0x006c71bc: lw $v0, 0($s4)
    v1 = 1 << 16;                                               // 0x006c71c0: lui $v1, 1
    v1 = 0x00010001;  // v1 | 1                                 // 0x006c71c4: ori $v1, $v1, 1
    a0 = *(int64_t*)(v0);                                       // 0x006c71c8: ld $a0, 0($v0)
    if (a0 != v1) goto label_0x6c71e0;                          // 0x006c71cc: bne $a0, $v1, 0x6c71e0
    v0 = 0x11;                                                  // 0x006c71d0: addiu $v0, $zero, 0x11
    v0 = 0x71 << 16;                                            // 0x006c71d4: lui $v0, 0x71
    goto label_0x6c7204;                                        // 0x006c71d8: b 0x6c7204
    s0 = 0x0070a480;  // v0 + -0x5b80                           // 0x006c71dc: addiu $s0, $v0, -0x5b80
label_0x6c71e0:
    if (a0 != v0) goto label_0x6c71f4;                          // 0x006c71e0: bne $a0, $v0, 0x6c71f4
    v0 = 3;                                                     // 0x006c71e4: addiu $v0, $zero, 3
    v0 = 0x71 << 16;                                            // 0x006c71e8: lui $v0, 0x71
    goto label_0x6c7204;                                        // 0x006c71ec: b 0x6c7204
    s0 = 0x0070a470;  // v0 + -0x5b90                           // 0x006c71f0: addiu $s0, $v0, -0x5b90
label_0x6c71f4:
    if (a0 != v0) goto label_0x6c7208;                          // 0x006c71f4: bne $a0, $v0, 0x6c7208
    s1 = 1;                                                     // 0x006c71f8: addiu $s1, $zero, 1
    v0 = 0x71 << 16;                                            // 0x006c71fc: lui $v0, 0x71
    s0 = 0x0070a460;  // v0 + -0x5ba0                           // 0x006c7200: addiu $s0, $v0, -0x5ba0
label_0x6c7204:
    s1 = 1;                                                     // 0x006c7204: addiu $s1, $zero, 1
label_0x6c7208:
    s3 = 1;                                                     // 0x006c7208: addiu $s3, $zero, 1
    goto label_0x6c724c;                                        // 0x006c720c: b 0x6c724c
    v1 = 0x40;                                                  // 0x006c7210: addiu $v1, $zero, 0x40
label_0x6c7214:
    if (v0 != 0) goto label_0x6c722c;                           // 0x006c7214: bnez $v0, 0x6c722c
    v0 = (v1 < 0x80) ? 1 : 0;                                   // 0x006c7218: slti $v0, $v1, 0x80
    s1 = 5;                                                     // 0x006c721c: addiu $s1, $zero, 5
    s3 = 0x10;                                                  // 0x006c7220: addiu $s3, $zero, 0x10
    goto label_0x6c724c;                                        // 0x006c7224: b 0x6c724c
    v1 = 0xd;                                                   // 0x006c7228: addiu $v1, $zero, 0xd
label_0x6c722c:
    if (v0 != 0) goto label_0x6c7244;                           // 0x006c722c: bnez $v0, 0x6c7244
    s1 = 3;                                                     // 0x006c7230: addiu $s1, $zero, 3
    s1 = 4;                                                     // 0x006c7234: addiu $s1, $zero, 4
    s3 = 8;                                                     // 0x006c7238: addiu $s3, $zero, 8
    goto label_0x6c724c;                                        // 0x006c723c: b 0x6c724c
    v1 = 0x10;                                                  // 0x006c7240: addiu $v1, $zero, 0x10
label_0x6c7244:
    s3 = 4;                                                     // 0x006c7244: addiu $s3, $zero, 4
    v1 = 0x16;                                                  // 0x006c7248: addiu $v1, $zero, 0x16
label_0x6c724c:
    v0 = lo = (uint64_t)a2 * v1; hi = high32;                   // 0x006c724c: mult $v0, $a2, $v1
    v1 = -1;                                                    // 0x006c7250: addiu $v1, $zero, -1
    a0 = v0 + 5;                                                // 0x006c7254: addiu $a0, $v0, 5
    v0 = v0 + 8;                                                // 0x006c7258: addiu $v0, $v0, 8
    v1 = (v1 < a0) ? 1 : 0;                                     // 0x006c725c: slt $v1, $v1, $a0
    if (v1 != 0) v0 = a0;                                       // 0x006c7260: movn $v0, $a0, $v1
    if (s0 != 0) goto label_0x6c72b4;                           // 0x006c7264: bnez $s0, 0x6c72b4
    a1 = v0 >> 2;                                               // 0x006c7268: sra $a1, $v0, 2
    v0 = *(int32_t*)((s2) + 8);                                 // 0x006c726c: lw $v0, 8($s2)
    v0 = (v0 < a1) ? 1 : 0;                                     // 0x006c7270: slt $v0, $v0, $a1
    if (v0 == 0) { s0 = *(int32_t*)(s2); goto label_0x6c7288; } // 0x006c7274: beqzl $v0, 0x6c7288
    /* (delay slot executed only when the branch above is taken) */  // 0x006c7278: lw $s0, 0($s2)
    func_006c4478();  // 6c4478                                 // 0x006c727c: jal 0x6c4478
    a0 = s2;                                                    // 0x006c7280: move $a0, $s2
    s0 = *(int32_t*)(s2);                                       // 0x006c7284: lw $s0, 0($s2)
label_0x6c7288:
    a1 = s4;                                                    // 0x006c7288: move $a1, $s4
    a2 = s1;                                                    // 0x006c728c: move $a2, $s1
    func_006c72e8();  // 6c72e8                                 // 0x006c7290: jal 0x6c72e8
    a0 = s0 + 4;                                                // 0x006c7294: addiu $a0, $s0, 4
    v1 = v0 + 2;                                                // 0x006c7298: addiu $v1, $v0, 2
    *(uint8_t*)((s0) + 2) = s1;                                 // 0x006c729c: sb $s1, 2($s0)
    v0 = v1 >> 8;                                               // 0x006c72a0: sra $v0, $v1, 8
    *(uint8_t*)((s0) + 3) = s3;                                 // 0x006c72a4: sb $s3, 3($s0)
    *(uint8_t*)(s0) = v0;                                       // 0x006c72a8: sb $v0, 0($s0)
    goto label_0x6c72b8;                                        // 0x006c72ac: b 0x6c72b8
    *(uint8_t*)((s0) + 1) = v1;                                 // 0x006c72b0: sb $v1, 1($s0)
label_0x6c72b4:
    v1 = 8;                                                     // 0x006c72b4: addiu $v1, $zero, 8
label_0x6c72b8:
    *(uint32_t*)(s5) = s0;                                      // 0x006c72b8: sw $s0, 0($s5)
    v0 = v1 + 2;                                                // 0x006c72bc: addiu $v0, $v1, 2
label_0x6c72c0:
    ra = *(int64_t*)((sp) + 0x60);                              // 0x006c72c0: ld $ra, 0x60($sp)
    s5 = *(int64_t*)((sp) + 0x50);                              // 0x006c72c4: ld $s5, 0x50($sp)
    s4 = *(int64_t*)((sp) + 0x40);                              // 0x006c72c8: ld $s4, 0x40($sp)
    s3 = *(int64_t*)((sp) + 0x30);                              // 0x006c72cc: ld $s3, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006c72d0: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006c72d4: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006c72d8: ld $s0, 0($sp)
    return;                                                     // 0x006c72dc: jr $ra
    sp = sp + 0x70;                                             // 0x006c72e0: addiu $sp, $sp, 0x70
}