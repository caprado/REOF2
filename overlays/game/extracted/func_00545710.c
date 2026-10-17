void func_00545710() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x00545710: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x00545714: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00545718: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0054571c: sq $s0, 0($sp)
    v0 = g_0024af98;  // Global at 0x0024af98 (gp-0x6158)       // 0x00545720: lh $v0, -0x6158($gp)
    if (v0 != 0) goto label_0x545734;                           // 0x00545724: bnez $v0, 0x545734
    s1 = a0;                                                    // 0x00545728: move $s1, $a0
    goto label_0x5457e4;                                        // 0x0054572c: b 0x5457e4
    v0 = 0;                                                     // 0x00545730: move $v0, $zero
label_0x545734:
    v1 = v0 + -1;                                               // 0x00545734: addiu $v1, $v0, -1
    a1 = 0;                                                     // 0x00545738: move $a1, $zero
    g_0024af98 = v1;  // Global at 0x0024af98 (gp-0x6158)       // 0x0054573c: sh $v1, -0x6158($gp)
    v0 = 0x39 << 16;                                            // 0x00545740: lui $v0, 0x39
    v1 = g_0024af98;  // Global at 0x0024af98 (gp-0x6158)       // 0x00545744: lh $v1, -0x6158($gp)
    v0 = 0x003881d0;  // v0 + -0x7e30                           // 0x00545748: addiu $v0, $v0, -0x7e30
    a2 = 0xc0;                                                  // 0x0054574c: addiu $a2, $zero, 0xc0
    v1 = v1 << 2;                                               // 0x00545750: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x00545754: addu $v0, $v0, $v1
    s0 = *(int32_t*)(v0);                                       // 0x00545758: lw $s0, 0($v0)
    func_00107c70();  // 107c70                                 // 0x0054575c: jal 0x107c70
    a0 = s0;                                                    // 0x00545760: move $a0, $s0
    v1 = 0x3f << 16;                                            // 0x00545764: lui $v1, 0x3f
    v0 = 0xc0;                                                  // 0x00545768: addiu $v0, $zero, 0xc0
    v1 = 0x003eaaa0;  // v1 + -0x5560                           // 0x0054576c: addiu $v1, $v1, -0x5560
    v1 = s0 - v1;                                               // 0x00545770: subu $v1, $s0, $v1
    lo = (unsigned)v1 / (unsigned)v0; hi = (unsigned)v1 % (unsigned)v0;  // 0x00545774: divu $zero, $v1, $v0
    /* nop */                                                   // 0x00545778: nop 
    /* nop */                                                   // 0x0054577c: nop 
    v0 = lo;                                                    // 0x00545780: mflo $v0
    *(uint8_t*)((s0) + 6) = v0;                                 // 0x00545784: sb $v0, 6($s0)
    v0 = g_0024afa0;  // Global at 0x0024afa0 (gp-0x6150)       // 0x00545788: lw $v0, -0x6150($gp)
    if (v0 != 0) goto label_0x5457a8;                           // 0x0054578c: bnez $v0, 0x5457a8
    /* nop */                                                   // 0x00545790: nop 
    g_0024af9c = s0;  // Global at 0x0024af9c (gp-0x6154)       // 0x00545794: sw $s0, -0x6154($gp)
    g_0024afa0 = s0;  // Global at 0x0024afa0 (gp-0x6150)       // 0x00545798: sw $s0, -0x6150($gp)
    *(uint32_t*)((s0) + 0x20) = 0;                              // 0x0054579c: sw $zero, 0x20($s0)
    goto label_0x5457e0;                                        // 0x005457a0: b 0x5457e0
    *(uint32_t*)((s0) + 0x1c) = 0;                              // 0x005457a4: sw $zero, 0x1c($s0)
label_0x5457a8:
    if (s1 != 0) goto label_0x5457c8;                           // 0x005457a8: bnez $s1, 0x5457c8
    /* nop */                                                   // 0x005457ac: nop 
    *(uint32_t*)((s0) + 0x1c) = v0;                             // 0x005457b0: sw $v0, 0x1c($s0)
    *(uint32_t*)((s0) + 0x20) = 0;                              // 0x005457b4: sw $zero, 0x20($s0)
    v0 = g_0024afa0;  // Global at 0x0024afa0 (gp-0x6150)       // 0x005457b8: lw $v0, -0x6150($gp)
    *(uint32_t*)((v0) + 0x20) = s0;                             // 0x005457bc: sw $s0, 0x20($v0)
    goto label_0x5457e0;                                        // 0x005457c0: b 0x5457e0
    g_0024afa0 = s0;  // Global at 0x0024afa0 (gp-0x6150)       // 0x005457c4: sw $s0, -0x6150($gp)
label_0x5457c8:
    *(uint32_t*)((s0) + 0x1c) = 0;                              // 0x005457c8: sw $zero, 0x1c($s0)
    v0 = g_0024af9c;  // Global at 0x0024af9c (gp-0x6154)       // 0x005457cc: lw $v0, -0x6154($gp)
    *(uint32_t*)((s0) + 0x20) = v0;                             // 0x005457d0: sw $v0, 0x20($s0)
    v0 = g_0024af9c;  // Global at 0x0024af9c (gp-0x6154)       // 0x005457d4: lw $v0, -0x6154($gp)
    *(uint32_t*)((v0) + 0x1c) = s0;                             // 0x005457d8: sw $s0, 0x1c($v0)
    g_0024af9c = s0;  // Global at 0x0024af9c (gp-0x6154)       // 0x005457dc: sw $s0, -0x6154($gp)
label_0x5457e0:
    v0 = s0;                                                    // 0x005457e0: move $v0, $s0
label_0x5457e4:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005457e4: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005457e8: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005457ec: lq $s0, 0($sp)
    return;                                                     // 0x005457f0: jr $ra
    sp = sp + 0x30;                                             // 0x005457f4: addiu $sp, $sp, 0x30
}