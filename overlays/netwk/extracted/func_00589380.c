void func_00589380() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x00589380: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x00589384: sd $ra, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x00589388: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x0058938c: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00589390: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00589394: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x00589398: move $s1, $a0
    a0 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x0058939c: lw $a0, -0x5d74($gp)
    v1 = *(int8_t*)((a0) + 0x186);                              // 0x005893a0: lb $v1, 0x186($a0)
    if (v1 != 0) goto label_0x589498;                           // 0x005893a4: bnez $v1, 0x589498
    at = 1 << 16;                                               // 0x005893a8: lui $at, 1
    at = a0 + at;                                               // 0x005893ac: addu $at, $a0, $at
    v1 = *(uint8_t*)((at) + -0x1695);                           // 0x005893b0: lbu $v1, -0x1695($at)
    if (v1 != 0) goto label_0x589498;                           // 0x005893b4: bnez $v1, 0x589498
    /* nop */                                                   // 0x005893b8: nop 
    v1 = *(uint16_t*)((s1) + 0x1c);                             // 0x005893bc: lhu $v1, 0x1c($s1)
    if (v1 == 0) goto label_0x589490;                           // 0x005893c0: beqz $v1, 0x589490
    /* nop */                                                   // 0x005893c4: nop 
    a0 = *(uint16_t*)((s1) + 0x1e);                             // 0x005893c8: lhu $a0, 0x1e($s1)
    if (a0 == 0) goto label_0x589490;                           // 0x005893cc: beqz $a0, 0x589490
    /* nop */                                                   // 0x005893d0: nop 
    a1 = *(int32_t*)(s1);                                       // 0x005893d4: lw $a1, 0($s1)
    if (a1 == 0) goto label_0x589498;                           // 0x005893d8: beqz $a1, 0x589498
    /* nop */                                                   // 0x005893dc: nop 
    v1 = *(int32_t*)(a1);                                       // 0x005893e0: lw $v1, 0($a1)
    if (v1 == 0) goto label_0x589498;                           // 0x005893e4: beqz $v1, 0x589498
    /* nop */                                                   // 0x005893e8: nop 
    v1 = *(uint8_t*)((v1) + 0x45);                              // 0x005893ec: lbu $v1, 0x45($v1)
    v0 = *(uint8_t*)((s1) + 0x48);                              // 0x005893f0: lbu $v0, 0x48($s1)
    if (v0 != 0) goto label_0x589414;                           // 0x005893f4: bnez $v0, 0x589414
    s0 = ((unsigned)0 < (unsigned)v1) ? 1 : 0;                  // 0x005893f8: sltu $s0, $zero, $v1
    v0 = *(uint16_t*)((s1) + 0x2a);                             // 0x005893fc: lhu $v0, 0x2a($s1)
    v1 = *(uint16_t*)((s1) + 0x30);                             // 0x00589400: lhu $v1, 0x30($s1)
    v0 = v0 + a0;                                               // 0x00589404: addu $v0, $v0, $a0
    v0 = v1 + v0;                                               // 0x00589408: addu $v0, $v1, $v0
    goto label_0x58942c;                                        // 0x0058940c: b 0x58942c
    v0 = v0 & 0xffff;                                           // 0x00589410: andi $v0, $v0, 0xffff
label_0x589414:
    a0 = *(uint16_t*)((s1) + 0x2a);                             // 0x00589414: lhu $a0, 0x2a($s1)
    v1 = *(uint16_t*)((s1) + 0x40);                             // 0x00589418: lhu $v1, 0x40($s1)
    v0 = *(uint16_t*)((s1) + 0x30);                             // 0x0058941c: lhu $v0, 0x30($s1)
    v1 = a0 + v1;                                               // 0x00589420: addu $v1, $a0, $v1
    v0 = v0 + v1;                                               // 0x00589424: addu $v0, $v0, $v1
    v0 = v0 & 0xffff;                                           // 0x00589428: andi $v0, $v0, 0xffff
label_0x58942c:
    s2 = *(int32_t*)((s1) + 0x54);                              // 0x0058942c: lw $s2, 0x54($s1)
    if (s2 >= 0) goto label_0x58943c;                           // 0x00589430: bgez $s2, 0x58943c
    s3 = v0 & 0xffff;                                           // 0x00589434: andi $s3, $v0, 0xffff
    s2 = *(int32_t*)((a1) + 0x54);                              // 0x00589438: lw $s2, 0x54($a1)
label_0x58943c:
    func_00586d00();  // 586d00                                 // 0x0058943c: jal 0x586d00
    /* nop */                                                   // 0x00589440: nop 
    t3 = v0;                                                    // 0x00589444: move $t3, $v0
    a1 = *(uint16_t*)((s1) + 0x28);                             // 0x00589448: lhu $a1, 0x28($s1)
    v0 = *(uint16_t*)((s1) + 0x1c);                             // 0x0058944c: lhu $v0, 0x1c($s1)
    a3 = s3;                                                    // 0x00589450: move $a3, $s3
    a2 = *(uint16_t*)((s1) + 0x30);                             // 0x00589454: lhu $a2, 0x30($s1)
    t1 = s2;                                                    // 0x00589458: move $t1, $s2
    v1 = *(uint16_t*)((s1) + 0x2a);                             // 0x0058945c: lhu $v1, 0x2a($s1)
    t2 = s0;                                                    // 0x00589460: move $t2, $s0
    t0 = *(uint8_t*)((s1) + 0x1a);                              // 0x00589464: lbu $t0, 0x1a($s1)
    v0 = a1 + v0;                                               // 0x00589468: addu $v0, $a1, $v0
    a0 = a1 - a2;                                               // 0x0058946c: subu $a0, $a1, $a2
    v0 = a2 + v0;                                               // 0x00589470: addu $v0, $a2, $v0
    v1 = v1 - a2;                                               // 0x00589474: subu $v1, $v1, $a2
    a0 = a0 & 0xffff;                                           // 0x00589478: andi $a0, $a0, 0xffff
    a1 = v1 & 0xffff;                                           // 0x0058947c: andi $a1, $v1, 0xffff
    func_00571620();  // 571620                                 // 0x00589480: jal 0x571620
    a2 = v0 & 0xffff;                                           // 0x00589484: andi $a2, $v0, 0xffff
    goto label_0x58949c;                                        // 0x00589488: b 0x58949c
    ra = *(int64_t*)((sp) + 0x40);                              // 0x0058948c: ld $ra, 0x40($sp)
label_0x589490:
    func_00586d00();  // 586d00                                 // 0x00589490: jal 0x586d00
    /* nop */                                                   // 0x00589494: nop 
label_0x589498:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x00589498: ld $ra, 0x40($sp)
label_0x58949c:
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x0058949c: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x005894a0: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005894a4: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005894a8: lq $s0, 0($sp)
    return;                                                     // 0x005894ac: jr $ra
    sp = sp + 0x50;                                             // 0x005894b0: addiu $sp, $sp, 0x50
}