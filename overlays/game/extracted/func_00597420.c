void func_00597420() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x00597420: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x00597424: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00597428: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0059742c: sq $s0, 0($sp)
    v0 = g_0024af40;  // Global at 0x0024af40 (gp-0x61b0)       // 0x00597430: lh $v0, -0x61b0($gp)
    if (v0 != 0) goto label_0x597444;                           // 0x00597434: bnez $v0, 0x597444
    s0 = a0;                                                    // 0x00597438: move $s0, $a0
    goto label_0x5974d0;                                        // 0x0059743c: b 0x5974d0
    v0 = 0;                                                     // 0x00597440: move $v0, $zero
label_0x597444:
    v1 = v0 + -1;                                               // 0x00597444: addiu $v1, $v0, -1
    a1 = 0;                                                     // 0x00597448: move $a1, $zero
    g_0024af40 = v1;  // Global at 0x0024af40 (gp-0x61b0)       // 0x0059744c: sh $v1, -0x61b0($gp)
    v0 = 0x38 << 16;                                            // 0x00597450: lui $v0, 0x38
    v1 = g_0024af40;  // Global at 0x0024af40 (gp-0x61b0)       // 0x00597454: lh $v1, -0x61b0($gp)
    v0 = 0x00387b90;  // v0 + 0x7b90                            // 0x00597458: addiu $v0, $v0, 0x7b90
    a2 = 0xc0;                                                  // 0x0059745c: addiu $a2, $zero, 0xc0
    v1 = v1 << 2;                                               // 0x00597460: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x00597464: addu $v0, $v0, $v1
    s1 = *(int32_t*)(v0);                                       // 0x00597468: lw $s1, 0($v0)
    func_00107c70();  // 107c70                                 // 0x0059746c: jal 0x107c70
    a0 = s1;                                                    // 0x00597470: move $a0, $s1
    v0 = g_0024af48;  // Global at 0x0024af48 (gp-0x61a8)       // 0x00597474: lw $v0, -0x61a8($gp)
    if (v0 != 0) goto label_0x597494;                           // 0x00597478: bnez $v0, 0x597494
    /* nop */                                                   // 0x0059747c: nop 
    g_0024af44 = s1;  // Global at 0x0024af44 (gp-0x61ac)       // 0x00597480: sw $s1, -0x61ac($gp)
    g_0024af48 = s1;  // Global at 0x0024af48 (gp-0x61a8)       // 0x00597484: sw $s1, -0x61a8($gp)
    *(uint32_t*)((s1) + 0x2c) = 0;                              // 0x00597488: sw $zero, 0x2c($s1)
    goto label_0x5974cc;                                        // 0x0059748c: b 0x5974cc
    *(uint32_t*)((s1) + 0x28) = 0;                              // 0x00597490: sw $zero, 0x28($s1)
label_0x597494:
    if (s0 != 0) goto label_0x5974b4;                           // 0x00597494: bnez $s0, 0x5974b4
    /* nop */                                                   // 0x00597498: nop 
    *(uint32_t*)((s1) + 0x28) = v0;                             // 0x0059749c: sw $v0, 0x28($s1)
    *(uint32_t*)((s1) + 0x2c) = 0;                              // 0x005974a0: sw $zero, 0x2c($s1)
    v0 = g_0024af48;  // Global at 0x0024af48 (gp-0x61a8)       // 0x005974a4: lw $v0, -0x61a8($gp)
    *(uint32_t*)((v0) + 0x2c) = s1;                             // 0x005974a8: sw $s1, 0x2c($v0)
    goto label_0x5974cc;                                        // 0x005974ac: b 0x5974cc
    g_0024af48 = s1;  // Global at 0x0024af48 (gp-0x61a8)       // 0x005974b0: sw $s1, -0x61a8($gp)
label_0x5974b4:
    *(uint32_t*)((s1) + 0x28) = 0;                              // 0x005974b4: sw $zero, 0x28($s1)
    v0 = g_0024af44;  // Global at 0x0024af44 (gp-0x61ac)       // 0x005974b8: lw $v0, -0x61ac($gp)
    *(uint32_t*)((s1) + 0x2c) = v0;                             // 0x005974bc: sw $v0, 0x2c($s1)
    v0 = g_0024af44;  // Global at 0x0024af44 (gp-0x61ac)       // 0x005974c0: lw $v0, -0x61ac($gp)
    *(uint32_t*)((v0) + 0x28) = s1;                             // 0x005974c4: sw $s1, 0x28($v0)
    g_0024af44 = s1;  // Global at 0x0024af44 (gp-0x61ac)       // 0x005974c8: sw $s1, -0x61ac($gp)
label_0x5974cc:
    v0 = s1;                                                    // 0x005974cc: move $v0, $s1
label_0x5974d0:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005974d0: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005974d4: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005974d8: lq $s0, 0($sp)
    return;                                                     // 0x005974dc: jr $ra
    sp = sp + 0x30;                                             // 0x005974e0: addiu $sp, $sp, 0x30
}