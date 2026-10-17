void func_005982f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xa0;                                            // 0x005982f0: addiu $sp, $sp, -0xa0
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x005982f4: sd $ra, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x005982f8: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x005982fc: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00598300: sq $s1, 0x10($sp)
    s2 = a0;                                                    // 0x00598304: move $s2, $a0
    *(vec128_t*)(sp) = s0;                                      // 0x00598308: sq $s0, 0($sp)
    s1 = a1;                                                    // 0x0059830c: move $s1, $a1
    v0 = g_0024b3e0;  // Global at 0x0024b3e0 (gp-0x5d10)       // 0x00598310: lw $v0, -0x5d10($gp)
    if (v0 != 0) goto label_0x598324;                           // 0x00598314: bnez $v0, 0x598324
    s0 = a2;                                                    // 0x00598318: move $s0, $a2
    goto label_0x5983c0;                                        // 0x0059831c: b 0x5983c0
    v0 = 3;                                                     // 0x00598320: addiu $v0, $zero, 3
label_0x598324:
    v1 = g_0024a9c8;  // Global at 0x0024a9c8 (gp-0x6728)       // 0x00598324: lw $v1, -0x6728($gp)
    v0 = -1;                                                    // 0x00598328: addiu $v0, $zero, -1
    if (v1 != v0) goto label_0x59833c;                          // 0x0059832c: bne $v1, $v0, 0x59833c
    v0 = -3;                                                    // 0x00598330: addiu $v0, $zero, -3
    goto label_0x5983c4;                                        // 0x00598334: b 0x5983c4
    ra = *(int64_t*)((sp) + 0x40);                              // 0x00598338: ld $ra, 0x40($sp)
label_0x59833c:
    a2 = *(int16_t*)((s2) + 4);                                 // 0x0059833c: lh $a2, 4($s2)
    a1 = *(int32_t*)(s2);                                       // 0x00598340: lw $a1, 0($s2)
    func_0010b2a0();  // 10b2a0                                 // 0x00598344: jal 0x10b2a0
    a0 = sp + 0x50;                                             // 0x00598348: addiu $a0, $sp, 0x50
    v0 = *(int16_t*)((s2) + 4);                                 // 0x0059834c: lh $v0, 4($s2)
    a0 = sp + 0x50;                                             // 0x00598350: addiu $a0, $sp, 0x50
    v0 = v0 + sp;                                               // 0x00598354: addu $v0, $v0, $sp
    func_005983e0();  // 5983e0                                 // 0x00598358: jal 0x5983e0
    *(uint8_t*)((v0) + 0x50) = 0;                               // 0x0059835c: sb $zero, 0x50($v0)
    if (v0 == 0) goto label_0x598370;                           // 0x00598360: beqz $v0, 0x598370
    a0 = s1;                                                    // 0x00598364: move $a0, $s1
    v0 = 0x1f;                                                  // 0x00598368: addiu $v0, $zero, 0x1f
    *(uint8_t*)((s2) + 7) = v0;                                 // 0x0059836c: sb $v0, 7($s2)
label_0x598370:
    func_00599290();  // 599290                                 // 0x00598370: jal 0x599290
    a1 = s0;                                                    // 0x00598374: move $a1, $s0
    s3 = v0;                                                    // 0x00598378: move $s3, $v0
    v0 = 0xff;                                                  // 0x0059837c: addiu $v0, $zero, 0xff
    s3 = s3 + 1;                                                // 0x00598380: addiu $s3, $s3, 1
    if (s3 != v0) goto label_0x5983a0;                          // 0x00598384: bne $s3, $v0, 0x5983a0
    a1 = s2;                                                    // 0x00598388: move $a1, $s2
    a0 = s1;                                                    // 0x0059838c: move $a0, $s1
    func_00597ae0();  // 597ae0                                 // 0x00598390: jal 0x597ae0
    a1 = s0;                                                    // 0x00598394: move $a1, $s0
    s3 = 1;                                                     // 0x00598398: addiu $s3, $zero, 1
    a1 = s2;                                                    // 0x0059839c: move $a1, $s2
label_0x5983a0:
    a0 = sp + 0x50;                                             // 0x005983a0: addiu $a0, $sp, 0x50
    func_00599cc0();  // 599cc0                                 // 0x005983a4: jal 0x599cc0
    a2 = s3;                                                    // 0x005983a8: move $a2, $s3
    a0 = s1;                                                    // 0x005983ac: move $a0, $s1
    a1 = s0;                                                    // 0x005983b0: move $a1, $s0
    func_00599300();  // 599300                                 // 0x005983b4: jal 0x599300
    a2 = s3;                                                    // 0x005983b8: move $a2, $s3
    v0 = 3;                                                     // 0x005983bc: addiu $v0, $zero, 3
label_0x5983c0:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x005983c0: ld $ra, 0x40($sp)
label_0x5983c4:
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x005983c4: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x005983c8: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005983cc: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005983d0: lq $s0, 0($sp)
    return;                                                     // 0x005983d4: jr $ra
    sp = sp + 0xa0;                                             // 0x005983d8: addiu $sp, $sp, 0xa0
}