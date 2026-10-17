void func_005b4220() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x005b4220: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x005b4224: sd $ra, 0($sp)
    v0 = g_0024b4b2;  // Global at 0x0024b4b2 (gp-0x5c3e)       // 0x005b4228: lh $v0, -0x5c3e($gp)
    v0 = v0 + -1;                                               // 0x005b422c: addiu $v0, $v0, -1
    g_0024b4b2 = v0;  // Global at 0x0024b4b2 (gp-0x5c3e)       // 0x005b4230: sh $v0, -0x5c3e($gp)
    v0 = (int64_t)v0 << 0x30;                                   // 0x005b4234: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x005b4238: dsra32 $v0, $v0, 0x10
    if (v0 > 0) goto label_0x5b4278;                            // 0x005b423c: bgtz $v0, 0x5b4278
    at = 0x33 << 16;                                            // 0x005b4240: lui $at, 0x33
    v1 = g_0024b4b0;  // Global at 0x0024b4b0 (gp-0x5c40)       // 0x005b4244: lh $v1, -0x5c40($gp)
    at = 0x33 << 16;                                            // 0x005b4248: lui $at, 0x33
    v0 = 0xa;                                                   // 0x005b424c: addiu $v0, $zero, 0xa
    a0 = g_0032be54;  // Global at 0x0032be54                   // 0x005b4250: lw $a0, -0x41ac($at)
    g_0024b4b2 = v0;  // Global at 0x0024b4b2 (gp-0x5c3e)       // 0x005b4254: sh $v0, -0x5c3e($gp)
    v0 = v1 + -1;                                               // 0x005b4258: addiu $v0, $v1, -1
    func_001c92e0();  // 1c92e0                                 // 0x005b425c: jal 0x1c92e0
    g_0024b4b0 = v0;  // Global at 0x0024b4b0 (gp-0x5c40)       // 0x005b4260: sh $v0, -0x5c40($gp)
    a0 = 0x33 << 16;                                            // 0x005b4264: lui $a0, 0x33
    func_001c9310();  // 1c9310                                 // 0x005b4268: jal 0x1c9310
    a0 = 0x0032be54;  // a0 + -0x41ac                           // 0x005b426c: addiu $a0, $a0, -0x41ac
    goto label_0x5b42f0;                                        // 0x005b4270: b 0x5b42f0
    ra = *(int64_t*)(sp);                                       // 0x005b4274: ld $ra, 0($sp)
label_0x5b4278:
    a1 = 0x33 << 16;                                            // 0x005b4278: lui $a1, 0x33
    a0 = g_0032be54;  // Global at 0x0032be54                   // 0x005b427c: lw $a0, -0x41ac($at)
    func_001c90c0();  // 1c90c0                                 // 0x005b4280: jal 0x1c90c0
    a1 = 0x0032be74;  // a1 + -0x418c                           // 0x005b4284: addiu $a1, $a1, -0x418c
    if (v0 >= 0) goto label_0x5b42c8;                           // 0x005b4288: bgez $v0, 0x5b42c8
    at = 0x33 << 16;                                            // 0x005b428c: lui $at, 0x33
    v1 = g_0024b4b0;  // Global at 0x0024b4b0 (gp-0x5c40)       // 0x005b4290: lh $v1, -0x5c40($gp)
    at = 0x33 << 16;                                            // 0x005b4294: lui $at, 0x33
    v0 = g_0024b4b2;  // Global at 0x0024b4b2 (gp-0x5c3e)       // 0x005b4298: lh $v0, -0x5c3e($gp)
    a0 = g_0032be54;  // Global at 0x0032be54                   // 0x005b429c: lw $a0, -0x41ac($at)
    v1 = v1 + -1;                                               // 0x005b42a0: addiu $v1, $v1, -1
    v0 = v0 + 0xa;                                              // 0x005b42a4: addiu $v0, $v0, 0xa
    g_0024b4b0 = v1;  // Global at 0x0024b4b0 (gp-0x5c40)       // 0x005b42a8: sh $v1, -0x5c40($gp)
    func_001c92e0();  // 1c92e0                                 // 0x005b42ac: jal 0x1c92e0
    g_0024b4b2 = v0;  // Global at 0x0024b4b2 (gp-0x5c3e)       // 0x005b42b0: sh $v0, -0x5c3e($gp)
    a0 = 0x33 << 16;                                            // 0x005b42b4: lui $a0, 0x33
    func_001c9310();  // 1c9310                                 // 0x005b42b8: jal 0x1c9310
    a0 = 0x0032be54;  // a0 + -0x41ac                           // 0x005b42bc: addiu $a0, $a0, -0x41ac
    goto label_0x5b42ec;                                        // 0x005b42c0: b 0x5b42ec
    /* nop */                                                   // 0x005b42c4: nop 
label_0x5b42c8:
    v1 = 4;                                                     // 0x005b42c8: addiu $v1, $zero, 4
    a0 = g_0032be74;  // Global at 0x0032be74                   // 0x005b42cc: lh $a0, -0x418c($at)
    if (a0 != v1) goto label_0x5b42ec;                          // 0x005b42d0: bne $a0, $v1, 0x5b42ec
    /* nop */                                                   // 0x005b42d4: nop 
    v1 = g_0024b4b0;  // Global at 0x0024b4b0 (gp-0x5c40)       // 0x005b42d8: lh $v1, -0x5c40($gp)
    g_0024b4b2 = 0;  // Global at 0x0024b4b2 (gp-0x5c3e)        // 0x005b42dc: sh $zero, -0x5c3e($gp)
    g_0024b4b4 = 0;  // Global at 0x0024b4b4 (gp-0x5c3c)        // 0x005b42e0: sh $zero, -0x5c3c($gp)
    v1 = v1 + 1;                                                // 0x005b42e4: addiu $v1, $v1, 1
    g_0024b4b0 = v1;  // Global at 0x0024b4b0 (gp-0x5c40)       // 0x005b42e8: sh $v1, -0x5c40($gp)
label_0x5b42ec:
    ra = *(int64_t*)(sp);                                       // 0x005b42ec: ld $ra, 0($sp)
label_0x5b42f0:
    return;                                                     // 0x005b42f0: jr $ra
    sp = sp + 0x10;                                             // 0x005b42f4: addiu $sp, $sp, 0x10
}