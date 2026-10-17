void func_007013e8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x007013e8: addiu $sp, $sp, -0x60
    *(uint64_t*)((sp) + 0x30) = s2;                             // 0x007013ec: sd $s2, 0x30($sp)
    *(uint64_t*)((sp) + 0x20) = s1;                             // 0x007013f0: sd $s1, 0x20($sp)
    s2 = a1;                                                    // 0x007013f4: move $s2, $a1
    *(uint64_t*)((sp) + 0x50) = ra;                             // 0x007013f8: sd $ra, 0x50($sp)
    s1 = a0;                                                    // 0x007013fc: move $s1, $a0
    *(uint64_t*)((sp) + 0x40) = s3;                             // 0x00701400: sd $s3, 0x40($sp)
    if (s1 != 0) goto label_0x701414;                           // 0x00701404: bnez $s1, 0x701414
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x00701408: sd $s0, 0x10($sp)
    goto label_0x7014ac;                                        // 0x0070140c: b 0x7014ac
    v0 = 0;                                                     // 0x00701410: move $v0, $zero
label_0x701414:
    a0 = *(int32_t*)((s1) + 4);                                 // 0x00701414: lw $a0, 4($s1)
    func_006fe7e8();  // 6fe7e8                                 // 0x00701418: jal 0x6fe7e8
    a1 = 0;                                                     // 0x0070141c: move $a1, $zero
    a0 = *(int32_t*)((s1) + 8);                                 // 0x00701420: lw $a0, 8($s1)
    s0 = v0;                                                    // 0x00701424: move $s0, $v0
    func_006fe470();  // 6fe470                                 // 0x00701428: jal 0x6fe470
    a1 = 0;                                                     // 0x0070142c: move $a1, $zero
    a0 = *(int32_t*)((s1) + 0xc);                               // 0x00701430: lw $a0, 0xc($s1)
    s0 = s0 + v0;                                               // 0x00701434: addu $s0, $s0, $v0
    func_006bc9d8();  // 6bc9d8                                 // 0x00701438: jal 0x6bc9d8
    a1 = 0;                                                     // 0x0070143c: move $a1, $zero
    s0 = s0 + v0;                                               // 0x00701440: addu $s0, $s0, $v0
    a0 = 1;                                                     // 0x00701444: addiu $a0, $zero, 1
    a1 = s0;                                                    // 0x00701448: move $a1, $s0
    func_006bf1f8();  // 6bf1f8                                 // 0x0070144c: jal 0x6bf1f8
    a2 = 0x10;                                                  // 0x00701450: addiu $a2, $zero, 0x10
    if (s2 == 0) goto label_0x7014ac;                           // 0x00701454: beqz $s2, 0x7014ac
    s3 = v0;                                                    // 0x00701458: move $s3, $v0
    v0 = *(int32_t*)(s2);                                       // 0x0070145c: lw $v0, 0($s2)
    a2 = s0;                                                    // 0x00701460: move $a2, $s0
    a0 = sp;                                                    // 0x00701464: move $a0, $sp
    a1 = 1;                                                     // 0x00701468: addiu $a1, $zero, 1
    *(uint32_t*)(sp) = v0;                                      // 0x0070146c: sw $v0, 0($sp)
    a3 = 0x10;                                                  // 0x00701470: addiu $a3, $zero, 0x10
    func_006bf050();  // 6bf050                                 // 0x00701474: jal 0x6bf050
    t0 = 0;                                                     // 0x00701478: move $t0, $zero
    a0 = *(int32_t*)((s1) + 4);                                 // 0x0070147c: lw $a0, 4($s1)
    func_006fe7e8();  // 6fe7e8                                 // 0x00701480: jal 0x6fe7e8
    a1 = sp;                                                    // 0x00701484: move $a1, $sp
    a0 = *(int32_t*)((s1) + 8);                                 // 0x00701488: lw $a0, 8($s1)
    func_006fe470();  // 6fe470                                 // 0x0070148c: jal 0x6fe470
    a1 = sp;                                                    // 0x00701490: move $a1, $sp
    a0 = *(int32_t*)((s1) + 0xc);                               // 0x00701494: lw $a0, 0xc($s1)
    func_006bc9d8();  // 6bc9d8                                 // 0x00701498: jal 0x6bc9d8
    a1 = sp;                                                    // 0x0070149c: move $a1, $sp
    v1 = *(int32_t*)(sp);                                       // 0x007014a0: lw $v1, 0($sp)
    v0 = s3;                                                    // 0x007014a4: move $v0, $s3
    *(uint32_t*)(s2) = v1;                                      // 0x007014a8: sw $v1, 0($s2)
label_0x7014ac:
    ra = *(int64_t*)((sp) + 0x50);                              // 0x007014ac: ld $ra, 0x50($sp)
    s3 = *(int64_t*)((sp) + 0x40);                              // 0x007014b0: ld $s3, 0x40($sp)
    s2 = *(int64_t*)((sp) + 0x30);                              // 0x007014b4: ld $s2, 0x30($sp)
    s1 = *(int64_t*)((sp) + 0x20);                              // 0x007014b8: ld $s1, 0x20($sp)
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x007014bc: ld $s0, 0x10($sp)
    return;                                                     // 0x007014c0: jr $ra
    sp = sp + 0x60;                                             // 0x007014c4: addiu $sp, $sp, 0x60
}