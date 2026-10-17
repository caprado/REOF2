void func_001b42c0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x70;                                            // 0x001b42c0: addiu $sp, $sp, -0x70
    *(uint64_t*)((sp) + 0x60) = ra;                             // 0x001b42c4: sd $ra, 0x60($sp)
    *(vec128_t*)((sp) + 0x50) = s5;                             // 0x001b42c8: sq $s5, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x001b42cc: sq $s4, 0x40($sp)
    s5 = a0;                                                    // 0x001b42d0: move $s5, $a0
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x001b42d4: sq $s3, 0x30($sp)
    s4 = a1;                                                    // 0x001b42d8: move $s4, $a1
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x001b42dc: sq $s2, 0x20($sp)
    s3 = a2;                                                    // 0x001b42e0: move $s3, $a2
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x001b42e4: sq $s1, 0x10($sp)
    s2 = a3;                                                    // 0x001b42e8: move $s2, $a3
    *(vec128_t*)(sp) = s0;                                      // 0x001b42ec: sq $s0, 0($sp)
    s1 = t0;                                                    // 0x001b42f0: move $s1, $t0
    s0 = t1;                                                    // 0x001b42f4: move $s0, $t1
    a0 = 2;                                                     // 0x001b42f8: addiu $a0, $zero, 2
    func_001a8fc0();  // 1a8fc0                                 // 0x001b42fc: jal 0x1a8fc0
    a1 = 0;                                                     // 0x001b4300: move $a1, $zero
    if (v0 == 0) goto label_0x1b4338;                           // 0x001b4304: beqz $v0, 0x1b4338
    a0 = s5;                                                    // 0x001b4308: move $a0, $s5
    at = 0x31 << 16;                                            // 0x001b430c: lui $at, 0x31
    v0 = g_003137a0;  // Global at 0x003137a0                   // 0x001b4310: lbu $v0, 0x37a0($at)
    if (v0 == 0) goto label_0x1b4334;                           // 0x001b4314: beqz $v0, 0x1b4334
    at = (s5 < 6) ? 1 : 0;                                      // 0x001b4318: slti $at, $s5, 6
    if (at == 0) goto label_0x1b4334;                           // 0x001b431c: beqz $at, 0x1b4334
    /* nop */                                                   // 0x001b4320: nop 
    func_006bbc50();  // 6bbc50                                 // 0x001b4324: jal 0x6bbc50
    /* nop */                                                   // 0x001b4328: nop 
    if (v0 != 0) goto label_0x1b4354;                           // 0x001b432c: bnez $v0, 0x1b4354
    /* nop */                                                   // 0x001b4330: nop 
label_0x1b4334:
    a0 = s5;                                                    // 0x001b4334: move $a0, $s5
label_0x1b4338:
    a1 = s4;                                                    // 0x001b4338: move $a1, $s4
    a2 = s3;                                                    // 0x001b433c: move $a2, $s3
    a3 = s2;                                                    // 0x001b4340: move $a3, $s2
    t0 = s1;                                                    // 0x001b4344: move $t0, $s1
    t1 = s0;                                                    // 0x001b4348: move $t1, $s0
    func_001b4180();  // 1b4180                                 // 0x001b434c: jal 0x1b4180
    t2 = 0;                                                     // 0x001b4350: move $t2, $zero
label_0x1b4354:
    ra = *(int64_t*)((sp) + 0x60);                              // 0x001b4354: ld $ra, 0x60($sp)
    s5 = *(vec128_t*)((sp) + 0x50);                             // 0x001b4358: lq $s5, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x001b435c: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x001b4360: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x001b4364: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x001b4368: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x001b436c: lq $s0, 0($sp)
    return;                                                     // 0x001b4370: jr $ra
    sp = sp + 0x70;                                             // 0x001b4374: addiu $sp, $sp, 0x70
}