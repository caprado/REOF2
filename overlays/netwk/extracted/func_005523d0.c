void func_005523d0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005523d0: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005523d4: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005523d8: sq $s0, 0($sp)
    goto label_0x552400;                                        // 0x005523dc: b 0x552400
    s0 = 0;                                                     // 0x005523e0: move $s0, $zero
label_0x5523e4:
    func_00552470();  // 552470                                 // 0x005523e4: jal 0x552470
    a0 = s0;                                                    // 0x005523e8: move $a0, $s0
    if (v0 == 0) goto label_0x5523fc;                           // 0x005523ec: beqz $v0, 0x5523fc
    /* nop */                                                   // 0x005523f0: nop 
    goto label_0x552458;                                        // 0x005523f4: b 0x552458
    v0 = 1;                                                     // 0x005523f8: addiu $v0, $zero, 1
label_0x5523fc:
    s0 = s0 + 1;                                                // 0x005523fc: addiu $s0, $s0, 1
label_0x552400:
    v0 = (s0 < 0xa) ? 1 : 0;                                    // 0x00552400: slti $v0, $s0, 0xa
    if (v0 != 0) goto label_0x5523e4;                           // 0x00552404: bnez $v0, 0x5523e4
    a0 = 0;                                                     // 0x00552408: move $a0, $zero
    func_00551fd0();  // 551fd0                                 // 0x0055240c: jal 0x551fd0
    /* nop */                                                   // 0x00552410: nop 
    s0 = v0;                                                    // 0x00552414: move $s0, $v0
    func_00551fd0();  // 551fd0                                 // 0x00552418: jal 0x551fd0
    a0 = 2;                                                     // 0x0055241c: addiu $a0, $zero, 2
    goto label_0x552448;                                        // 0x00552420: b 0x552448
    a1 = 0;                                                     // 0x00552424: move $a1, $zero
label_0x552428:
    v1 = v0 + a1;                                               // 0x00552428: addu $v1, $v0, $a1
    a0 = *(int8_t*)((a0) + 0x258);                              // 0x0055242c: lb $a0, 0x258($a0)
    v1 = *(int8_t*)((v1) + 0x258);                              // 0x00552430: lb $v1, 0x258($v1)
    if (a0 == v1) goto label_0x552444;                          // 0x00552434: beq $a0, $v1, 0x552444
    /* nop */                                                   // 0x00552438: nop 
    goto label_0x552458;                                        // 0x0055243c: b 0x552458
    v0 = 1;                                                     // 0x00552440: addiu $v0, $zero, 1
label_0x552444:
    a1 = a1 + 1;                                                // 0x00552444: addiu $a1, $a1, 1
label_0x552448:
    v1 = (a1 < 3) ? 1 : 0;                                      // 0x00552448: slti $v1, $a1, 3
    if (v1 != 0) goto label_0x552428;                           // 0x0055244c: bnez $v1, 0x552428
    a0 = s0 + a1;                                               // 0x00552450: addu $a0, $s0, $a1
    v0 = 0;                                                     // 0x00552454: move $v0, $zero
label_0x552458:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00552458: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0055245c: lq $s0, 0($sp)
    return;                                                     // 0x00552460: jr $ra
    sp = sp + 0x20;                                             // 0x00552464: addiu $sp, $sp, 0x20
}