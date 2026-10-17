void func_006dd270() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x006dd270: addiu $sp, $sp, -0x60
    *(uint64_t*)((sp) + 0x30) = s3;                             // 0x006dd274: sd $s3, 0x30($sp)
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006dd278: sd $s2, 0x20($sp)
    s3 = a2;                                                    // 0x006dd27c: move $s3, $a2
    *(uint64_t*)((sp) + 0x50) = ra;                             // 0x006dd280: sd $ra, 0x50($sp)
    s2 = a3;                                                    // 0x006dd284: move $s2, $a3
    *(uint64_t*)((sp) + 0x40) = s4;                             // 0x006dd288: sd $s4, 0x40($sp)
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006dd28c: sd $s1, 0x10($sp)
    if (a0 == 0) goto label_0x6dd2b4;                           // 0x006dd290: beqz $a0, 0x6dd2b4
    *(uint64_t*)(sp) = s0;                                      // 0x006dd294: sd $s0, 0($sp)
    a0 = *(int32_t*)((a0) + 8);                                 // 0x006dd298: lw $a0, 8($a0)
    if (a0 == 0) goto label_0x6dd2b4;                           // 0x006dd29c: beqz $a0, 0x6dd2b4
    v0 = 0x101;                                                 // 0x006dd2a0: addiu $v0, $zero, 0x101
    if (a1 != v0) goto label_0x6dd388;                          // 0x006dd2a4: bne $a1, $v0, 0x6dd388
    v0 = 0x102;                                                 // 0x006dd2a8: addiu $v0, $zero, 0x102
    if (s2 != 0) goto label_0x6dd2bc;                           // 0x006dd2ac: bnez $s2, 0x6dd2bc
    v0 = 4;                                                     // 0x006dd2b0: addiu $v0, $zero, 4
label_0x6dd2b4:
    goto label_0x6dd3e4;                                        // 0x006dd2b4: b 0x6dd3e4
    v0 = 2;                                                     // 0x006dd2b8: addiu $v0, $zero, 2
label_0x6dd2bc:
    if (s3 != v0) goto label_0x6dd2cc;                          // 0x006dd2bc: bne $s3, $v0, 0x6dd2cc
    v0 = 3;                                                     // 0x006dd2c0: addiu $v0, $zero, 3
    goto label_0x6dd304;                                        // 0x006dd2c4: b 0x6dd304
    s1 = a0 + 0x48;                                             // 0x006dd2c8: addiu $s1, $a0, 0x48
label_0x6dd2cc:
    if (s3 != v0) goto label_0x6dd2e8;                          // 0x006dd2cc: bne $s3, $v0, 0x6dd2e8
    v0 = 1;                                                     // 0x006dd2d0: addiu $v0, $zero, 1
    v0 = *(int32_t*)((a0) + 4);                                 // 0x006dd2d4: lw $v0, 4($a0)
    v0 = v0 & 2;                                                // 0x006dd2d8: andi $v0, $v0, 2
    if (v0 != 0) goto label_0x6dd304;                           // 0x006dd2dc: bnez $v0, 0x6dd304
    s1 = a0 + 0x34;                                             // 0x006dd2e0: addiu $s1, $a0, 0x34
    v0 = 1;                                                     // 0x006dd2e4: addiu $v0, $zero, 1
label_0x6dd2e8:
    if (s3 != v0) goto label_0x6dd2f8;                          // 0x006dd2e8: bne $s3, $v0, 0x6dd2f8
    v0 = 2;                                                     // 0x006dd2ec: addiu $v0, $zero, 2
    goto label_0x6dd304;                                        // 0x006dd2f0: b 0x6dd304
    s1 = a0 + 0xc;                                              // 0x006dd2f4: addiu $s1, $a0, 0xc
label_0x6dd2f8:
    if (s3 != v0) goto label_0x6dd3e8;                          // 0x006dd2f8: bne $s3, $v0, 0x6dd3e8
    ra = *(int64_t*)((sp) + 0x50);                              // 0x006dd2fc: ld $ra, 0x50($sp)
    s1 = a0 + 0x20;                                             // 0x006dd300: addiu $s1, $a0, 0x20
label_0x6dd304:
    if (s1 == 0) goto label_0x6dd3e4;                           // 0x006dd304: beqz $s1, 0x6dd3e4
    v0 = 3;                                                     // 0x006dd308: addiu $v0, $zero, 3
    func_006c4338();  // 6c4338                                 // 0x006dd30c: jal 0x6c4338
    a0 = s1;                                                    // 0x006dd310: move $a0, $s1
    a0 = v0 + 7;                                                // 0x006dd314: addiu $a0, $v0, 7
    v1 = -1;                                                    // 0x006dd318: addiu $v1, $zero, -1
    v1 = (v1 < a0) ? 1 : 0;                                     // 0x006dd31c: slt $v1, $v1, $a0
    v0 = v0 + 0xe;                                              // 0x006dd320: addiu $v0, $v0, 0xe
    if (v1 != 0) v0 = a0;                                       // 0x006dd324: movn $v0, $a0, $v1
    s4 = v0 >> 3;                                               // 0x006dd328: sra $s4, $v0, 3
    func_006e0128();  // 6e0128                                 // 0x006dd32c: jal 0x6e0128
    a0 = s4;                                                    // 0x006dd330: move $a0, $s4
    s0 = v0;                                                    // 0x006dd334: move $s0, $v0
    if (s0 != 0) goto label_0x6dd348;                           // 0x006dd338: bnez $s0, 0x6dd348
    a0 = s1;                                                    // 0x006dd33c: move $a0, $s1
    goto label_0x6dd3e4;                                        // 0x006dd340: b 0x6dd3e4
    v0 = 1;                                                     // 0x006dd344: addiu $v0, $zero, 1
label_0x6dd348:
    func_006c4aa0();  // 6c4aa0                                 // 0x006dd348: jal 0x6c4aa0
    a1 = s0;                                                    // 0x006dd34c: move $a1, $s0
    a2 = s3;                                                    // 0x006dd350: move $a2, $s3
    a3 = s0;                                                    // 0x006dd354: move $a3, $s0
    t0 = s4;                                                    // 0x006dd358: move $t0, $s4
    a0 = s2;                                                    // 0x006dd35c: move $a0, $s2
    a1 = 0x12;                                                  // 0x006dd360: addiu $a1, $zero, 0x12
    func_006df1a8();  // 6df1a8                                 // 0x006dd364: jal 0x6df1a8
    t1 = 0;                                                     // 0x006dd368: move $t1, $zero
    v1 = *(int32_t*)((s2) + 0x14);                              // 0x006dd36c: lw $v1, 0x14($s2)
    v0 = 2;                                                     // 0x006dd370: addiu $v0, $zero, 2
    *(uint32_t*)((s2) + 8) = v0;                                // 0x006dd374: sw $v0, 8($s2)
    v1 = v1 | 2;                                                // 0x006dd378: ori $v1, $v1, 2
    v0 = 0;                                                     // 0x006dd37c: move $v0, $zero
    goto label_0x6dd3e4;                                        // 0x006dd380: b 0x6dd3e4
    *(uint32_t*)((s2) + 0x14) = v1;                             // 0x006dd384: sw $v1, 0x14($s2)
label_0x6dd388:
    if (a1 != v0) { v0 = 0x103; goto label_0x6dd3b4; }          // 0x006dd388: bnel $a1, $v0, 0x6dd3b4
    /* (delay slot executed only when the branch above is taken) */  // 0x006dd38c: addiu $v0, $zero, 0x103
    a0 = *(int32_t*)((a0) + 0x64);                              // 0x006dd390: lw $a0, 0x64($a0)
    if (a0 == 0) { v0 = 0x75 << 16; goto label_0x6dd3ac; }      // 0x006dd394: beqzl $a0, 0x6dd3ac
    /* (delay slot executed only when the branch above is taken) */  // 0x006dd398: lui $v0, 0x75
    a0 = *(int32_t*)(a0);                                       // 0x006dd39c: lw $a0, 0($a0)
    if (a0 != 0) { v0 = *(int32_t*)((a0) + 4); goto label_0x6dd3dc; }  // 0x006dd3a0: bnezl $a0, 0x6dd3dc
    /* (delay slot executed only when the branch above is taken) */  // 0x006dd3a4: lw $v0, 4($a0)
    v0 = 0x75 << 16;                                            // 0x006dd3a8: lui $v0, 0x75
label_0x6dd3ac:
    goto label_0x6dd3dc;                                        // 0x006dd3ac: b 0x6dd3dc
    v0 = 0x0074d548;  // v0 + -0x2ab8                           // 0x006dd3b0: addiu $v0, $v0, -0x2ab8
label_0x6dd3b4:
    if (a1 != v0) goto label_0x6dd3e4;                          // 0x006dd3b4: bne $a1, $v0, 0x6dd3e4
    v0 = 0;                                                     // 0x006dd3b8: move $v0, $zero
    func_006c4338();  // 6c4338                                 // 0x006dd3bc: jal 0x6c4338
    a0 = a0 + 0xc;                                              // 0x006dd3c0: addiu $a0, $a0, 0xc
    a0 = v0 + 7;                                                // 0x006dd3c4: addiu $a0, $v0, 7
    v1 = -1;                                                    // 0x006dd3c8: addiu $v1, $zero, -1
    v0 = v0 + 0xe;                                              // 0x006dd3cc: addiu $v0, $v0, 0xe
    v1 = (v1 < a0) ? 1 : 0;                                     // 0x006dd3d0: slt $v1, $v1, $a0
    if (v1 != 0) v0 = a0;                                       // 0x006dd3d4: movn $v0, $a0, $v1
    v0 = v0 >> 3;                                               // 0x006dd3d8: sra $v0, $v0, 3
label_0x6dd3dc:
    *(uint32_t*)(s2) = v0;                                      // 0x006dd3dc: sw $v0, 0($s2)
    v0 = 0;                                                     // 0x006dd3e0: move $v0, $zero
label_0x6dd3e4:
    ra = *(int64_t*)((sp) + 0x50);                              // 0x006dd3e4: ld $ra, 0x50($sp)
label_0x6dd3e8:
    s4 = *(int64_t*)((sp) + 0x40);                              // 0x006dd3e8: ld $s4, 0x40($sp)
    s3 = *(int64_t*)((sp) + 0x30);                              // 0x006dd3ec: ld $s3, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006dd3f0: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006dd3f4: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006dd3f8: ld $s0, 0($sp)
    return;                                                     // 0x006dd3fc: jr $ra
    sp = sp + 0x60;                                             // 0x006dd400: addiu $sp, $sp, 0x60
}