void func_00595270() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00595270: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00595274: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00595278: sq $s0, 0($sp)
    func_00598440();  // 598440                                 // 0x0059527c: jal 0x598440
    s0 = a0;                                                    // 0x00595280: move $s0, $a0
    func_0059d750();  // 59d750                                 // 0x00595284: jal 0x59d750
    g_0024b3cc = v0;  // Global at 0x0024b3cc (gp-0x5d24)       // 0x00595288: sw $v0, -0x5d24($gp)
    func_0059a380();  // 59a380                                 // 0x0059528c: jal 0x59a380
    /* nop */                                                   // 0x00595290: nop 
    func_00594ef0();  // 594ef0                                 // 0x00595294: jal 0x594ef0
    /* nop */                                                   // 0x00595298: nop 
    v1 = 1;                                                     // 0x0059529c: addiu $v1, $zero, 1
    if (s0 != v1) goto label_0x5952d0;                          // 0x005952a0: bne $s0, $v1, 0x5952d0
    /* nop */                                                   // 0x005952a4: nop 
    func_00594ea0();  // 594ea0                                 // 0x005952a8: jal 0x594ea0
    /* nop */                                                   // 0x005952ac: nop 
    a0 = v0 + -1;                                               // 0x005952b0: addiu $a0, $v0, -1
    if (a0 >= 0) goto label_0x5952c4;                           // 0x005952b4: bgez $a0, 0x5952c4
    v1 = a0 >> 1;                                               // 0x005952b8: sra $v1, $a0, 1
    v1 = a0 + 1;                                                // 0x005952bc: addiu $v1, $a0, 1
    v1 = v1 >> 1;                                               // 0x005952c0: sra $v1, $v1, 1
label_0x5952c4:
    g_0024a9ec = v1;  // Global at 0x0024a9ec (gp-0x6704)       // 0x005952c4: sw $v1, -0x6704($gp)
    v1 = 1;                                                     // 0x005952c8: addiu $v1, $zero, 1
    g_0024b3a8 = v1;  // Global at 0x0024b3a8 (gp-0x5d48)       // 0x005952cc: sw $v1, -0x5d48($gp)
label_0x5952d0:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005952d0: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005952d4: lq $s0, 0($sp)
    return;                                                     // 0x005952d8: jr $ra
    sp = sp + 0x20;                                             // 0x005952dc: addiu $sp, $sp, 0x20
}