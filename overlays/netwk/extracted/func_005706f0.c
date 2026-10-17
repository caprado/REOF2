void func_005706f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xc0;                                            // 0x005706f0: addiu $sp, $sp, -0xc0
    *(uint64_t*)((sp) + 0xb0) = ra;                             // 0x005706f4: sd $ra, 0xb0($sp)
    *(vec128_t*)((sp) + 0xa0) = s7;                             // 0x005706f8: sq $s7, 0xa0($sp)
    *(vec128_t*)((sp) + 0x90) = s6;                             // 0x005706fc: sq $s6, 0x90($sp)
    s7 = t3;                                                    // 0x00570700: move $s7, $t3
    *(vec128_t*)((sp) + 0x80) = s5;                             // 0x00570704: sq $s5, 0x80($sp)
    s6 = a3;                                                    // 0x00570708: move $s6, $a3
    *(vec128_t*)((sp) + 0x70) = s4;                             // 0x0057070c: sq $s4, 0x70($sp)
    s5 = a0;                                                    // 0x00570710: move $s5, $a0
    *(vec128_t*)((sp) + 0x60) = s3;                             // 0x00570714: sq $s3, 0x60($sp)
    s4 = a1;                                                    // 0x00570718: move $s4, $a1
    *(vec128_t*)((sp) + 0x50) = s2;                             // 0x0057071c: sq $s2, 0x50($sp)
    a1 = 0x5f << 16;                                            // 0x00570720: lui $a1, 0x5f
    *(vec128_t*)((sp) + 0x40) = s1;                             // 0x00570724: sq $s1, 0x40($sp)
    s3 = a2;                                                    // 0x00570728: move $s3, $a2
    *(vec128_t*)((sp) + 0x30) = s0;                             // 0x0057072c: sq $s0, 0x30($sp)
    s2 = t0;                                                    // 0x00570730: move $s2, $t0
    s0 = t2;                                                    // 0x00570734: move $s0, $t2
    s1 = t1;                                                    // 0x00570738: move $s1, $t1
    a0 = s0;                                                    // 0x0057073c: move $a0, $s0
    func_0010ab20();  // 10ab20                                 // 0x00570740: jal 0x10ab20
    a1 = 0x005f1da0;  // a1 + 0x1da0                            // 0x00570744: addiu $a1, $a1, 0x1da0
    if (v0 == 0) goto label_0x5707bc;                           // 0x00570748: beqz $v0, 0x5707bc
    /* nop */                                                   // 0x0057074c: nop 
    a1 = 0x5f << 16;                                            // 0x00570750: lui $a1, 0x5f
    a0 = s0;                                                    // 0x00570754: move $a0, $s0
    func_0010ab20();  // 10ab20                                 // 0x00570758: jal 0x10ab20
    a1 = 0x005f1da8;  // a1 + 0x1da8                            // 0x0057075c: addiu $a1, $a1, 0x1da8
    if (v0 != 0) goto label_0x570774;                           // 0x00570760: bnez $v0, 0x570774
    a0 = s2 & 0xffff;                                           // 0x00570764: andi $a0, $s2, 0xffff
    goto label_0x5707c0;                                        // 0x00570768: b 0x5707c0
    ra = *(int64_t*)((sp) + 0xb0);                              // 0x0057076c: ld $ra, 0xb0($sp)
    a0 = s2 & 0xffff;                                           // 0x00570770: andi $a0, $s2, 0xffff
label_0x570774:
    func_005720e0();  // 5720e0                                 // 0x00570774: jal 0x5720e0
    a1 = s1 & 0xffff;                                           // 0x00570778: andi $a1, $s1, 0xffff
    *(uint64_t*)(sp) = s7;                                      // 0x0057077c: sd $s7, 0($sp)
    v0 = 0x5f << 16;                                            // 0x00570780: lui $v0, 0x5f
    *(uint64_t*)((sp) + 8) = 0;                                 // 0x00570784: sd $zero, 8($sp)
    a0 = 1;                                                     // 0x00570788: addiu $a0, $zero, 1
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x0057078c: sd $s0, 0x10($sp)
    v0 = 0x005f1d98;  // v0 + 0x1d98                            // 0x00570790: addiu $v0, $v0, 0x1d98
    *(uint64_t*)((sp) + 0x18) = v0;                             // 0x00570794: sd $v0, 0x18($sp)
    a2 = s5;                                                    // 0x00570798: move $a2, $s5
    a3 = s4;                                                    // 0x0057079c: move $a3, $s4
    t0 = s2;                                                    // 0x005707a0: move $t0, $s2
    t1 = s1;                                                    // 0x005707a4: move $t1, $s1
    t2 = s3;                                                    // 0x005707a8: move $t2, $s3
    t3 = s6;                                                    // 0x005707ac: move $t3, $s6
    *(uint64_t*)((sp) + 0x20) = v0;                             // 0x005707b0: sd $v0, 0x20($sp)
    func_00563530();  // 563530                                 // 0x005707b4: jal 0x563530
    a1 = a0;                                                    // 0x005707b8: move $a1, $a0
label_0x5707bc:
    ra = *(int64_t*)((sp) + 0xb0);                              // 0x005707bc: ld $ra, 0xb0($sp)
label_0x5707c0:
    s7 = *(vec128_t*)((sp) + 0xa0);                             // 0x005707c0: lq $s7, 0xa0($sp)
    s6 = *(vec128_t*)((sp) + 0x90);                             // 0x005707c4: lq $s6, 0x90($sp)
    s5 = *(vec128_t*)((sp) + 0x80);                             // 0x005707c8: lq $s5, 0x80($sp)
    s4 = *(vec128_t*)((sp) + 0x70);                             // 0x005707cc: lq $s4, 0x70($sp)
    s3 = *(vec128_t*)((sp) + 0x60);                             // 0x005707d0: lq $s3, 0x60($sp)
    s2 = *(vec128_t*)((sp) + 0x50);                             // 0x005707d4: lq $s2, 0x50($sp)
    s1 = *(vec128_t*)((sp) + 0x40);                             // 0x005707d8: lq $s1, 0x40($sp)
    s0 = *(vec128_t*)((sp) + 0x30);                             // 0x005707dc: lq $s0, 0x30($sp)
    return;                                                     // 0x005707e0: jr $ra
    sp = sp + 0xc0;                                             // 0x005707e4: addiu $sp, $sp, 0xc0
}