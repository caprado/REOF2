void func_005503f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x005503f0: addiu $sp, $sp, -0x50
    at = 0x63 << 16;                                            // 0x005503f4: lui $at, 0x63
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x005503f8: sd $ra, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x005503fc: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x00550400: sq $s2, 0x20($sp)
    s3 = a0;                                                    // 0x00550404: move $s3, $a0
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00550408: sq $s1, 0x10($sp)
    s2 = a2;                                                    // 0x0055040c: move $s2, $a2
    *(vec128_t*)(sp) = s0;                                      // 0x00550410: sq $s0, 0($sp)
    s0 = a1;                                                    // 0x00550414: move $s0, $a1
    func_00549280();  // 549280                                 // 0x00550418: jal 0x549280
    g_0062e22f = 0;  // Global at 0x0062e22f                    // 0x0055041c: sb $zero, -0x1dd1($at)
    if (v0 == 0) goto label_0x5504d0;                           // 0x00550420: beqz $v0, 0x5504d0
    v1 = 1;                                                     // 0x00550424: addiu $v1, $zero, 1
    s1 = (int64_t)s3 << 0x38;                                   // 0x00550428: dsll32 $s1, $s3, 0x18
    *(uint8_t*)(v0) = v1;                                       // 0x0055042c: sb $v1, 0($v0)
    a0 = -0x1a;                                                 // 0x00550430: addiu $a0, $zero, -0x1a
    *(uint32_t*)((v0) + 0x30) = 0;                              // 0x00550434: sw $zero, 0x30($v0)
    s1 = (int64_t)s1 >> 0x38;                                   // 0x00550438: dsra32 $s1, $s1, 0x18
    v1 = 2;                                                     // 0x0055043c: addiu $v1, $zero, 2
    if (s1 != v1) goto label_0x550454;                          // 0x00550440: bne $s1, $v1, 0x550454
    *(uint32_t*)((v0) + 0x34) = a0;                             // 0x00550444: sw $a0, 0x34($v0)
    v1 = 0x7f;                                                  // 0x00550448: addiu $v1, $zero, 0x7f
    goto label_0x55045c;                                        // 0x0055044c: b 0x55045c
    *(uint16_t*)((v0) + 0x22) = v1;                             // 0x00550450: sh $v1, 0x22($v0)
label_0x550454:
    v1 = 0x7b;                                                  // 0x00550454: addiu $v1, $zero, 0x7b
    *(uint16_t*)((v0) + 0x22) = v1;                             // 0x00550458: sh $v1, 0x22($v0)
label_0x55045c:
    *(uint8_t*)((v0) + 2) = s0;                                 // 0x0055045c: sb $s0, 2($v0)
    v1 = 0x55 << 16;                                            // 0x00550460: lui $v1, 0x55
    *(uint8_t*)((v0) + 3) = s3;                                 // 0x00550464: sb $s3, 3($v0)
    v1 = 0x00551530;  // v1 + 0x1530                            // 0x00550468: addiu $v1, $v1, 0x1530
    *(uint32_t*)((v0) + 0x10) = s2;                             // 0x0055046c: sw $s2, 0x10($v0)
    s0 = s0 & 0xff;                                             // 0x00550470: andi $s0, $s0, 0xff
    func_00549280();  // 549280                                 // 0x00550474: jal 0x549280
    *(uint32_t*)((v0) + 0xc) = v1;                              // 0x00550478: sw $v1, 0xc($v0)
    if (v0 == 0) goto label_0x5504d0;                           // 0x0055047c: beqz $v0, 0x5504d0
    v1 = 1;                                                     // 0x00550480: addiu $v1, $zero, 1
    a0 = -0x1a;                                                 // 0x00550484: addiu $a0, $zero, -0x1a
    *(uint8_t*)(v0) = v1;                                       // 0x00550488: sb $v1, 0($v0)
    *(uint32_t*)((v0) + 0x30) = 0;                              // 0x0055048c: sw $zero, 0x30($v0)
    v1 = 2;                                                     // 0x00550490: addiu $v1, $zero, 2
    if (s1 != v1) goto label_0x5504a8;                          // 0x00550494: bne $s1, $v1, 0x5504a8
    *(uint32_t*)((v0) + 0x34) = a0;                             // 0x00550498: sw $a0, 0x34($v0)
    v1 = 0x80;                                                  // 0x0055049c: addiu $v1, $zero, 0x80
    goto label_0x5504b0;                                        // 0x005504a0: b 0x5504b0
    *(uint16_t*)((v0) + 0x22) = v1;                             // 0x005504a4: sh $v1, 0x22($v0)
label_0x5504a8:
    v1 = 0x7c;                                                  // 0x005504a8: addiu $v1, $zero, 0x7c
    *(uint16_t*)((v0) + 0x22) = v1;                             // 0x005504ac: sh $v1, 0x22($v0)
label_0x5504b0:
    *(uint8_t*)((v0) + 2) = s0;                                 // 0x005504b0: sb $s0, 2($v0)
    v1 = 0x55 << 16;                                            // 0x005504b4: lui $v1, 0x55
    a0 = 1;                                                     // 0x005504b8: addiu $a0, $zero, 1
    *(uint8_t*)((v0) + 3) = s3;                                 // 0x005504bc: sb $s3, 3($v0)
    *(uint8_t*)((v0) + 0x38) = a0;                              // 0x005504c0: sb $a0, 0x38($v0)
    v1 = 0x00551530;  // v1 + 0x1530                            // 0x005504c4: addiu $v1, $v1, 0x1530
    *(uint32_t*)((v0) + 0x10) = s2;                             // 0x005504c8: sw $s2, 0x10($v0)
    *(uint32_t*)((v0) + 0xc) = v1;                              // 0x005504cc: sw $v1, 0xc($v0)
label_0x5504d0:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x005504d0: ld $ra, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x005504d4: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x005504d8: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005504dc: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005504e0: lq $s0, 0($sp)
    return;                                                     // 0x005504e4: jr $ra
    sp = sp + 0x50;                                             // 0x005504e8: addiu $sp, $sp, 0x50
}