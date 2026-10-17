void func_00563080() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00563080: addiu $sp, $sp, -0x10
    v1 = 0xa;                                                   // 0x00563084: addiu $v1, $zero, 0xa
    *(uint64_t*)(sp) = ra;                                      // 0x00563088: sd $ra, 0($sp)
    a0 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x0056308c: lw $a0, -0x5d94($gp)
    a0 = *(uint8_t*)((a0) + 0x2e);                              // 0x00563090: lbu $a0, 0x2e($a0)
    if (a0 == v1) goto label_0x5630bc;                          // 0x00563094: beq $a0, $v1, 0x5630bc
    v1 = 8;                                                     // 0x00563098: addiu $v1, $zero, 8
    if (a0 == v1) goto label_0x5630ac;                          // 0x0056309c: beq $a0, $v1, 0x5630ac
    /* nop */                                                   // 0x005630a0: nop 
    goto label_0x5630e0;                                        // 0x005630a4: b 0x5630e0
    ra = *(int64_t*)(sp);                                       // 0x005630a8: ld $ra, 0($sp)
label_0x5630ac:
    func_00565640();  // 565640                                 // 0x005630ac: jal 0x565640
    /* nop */                                                   // 0x005630b0: nop 
    goto label_0x5630dc;                                        // 0x005630b4: b 0x5630dc
    /* nop */                                                   // 0x005630b8: nop 
label_0x5630bc:
    func_0056d9a0();  // 56d9a0                                 // 0x005630bc: jal 0x56d9a0
    a0 = 0;                                                     // 0x005630c0: move $a0, $zero
    v1 = g_0024b360;  // Global at 0x0024b360 (gp-0x5d90)       // 0x005630c4: lw $v1, -0x5d90($gp)
    a1 = 1;                                                     // 0x005630c8: addiu $a1, $zero, 1
    a0 = 5;                                                     // 0x005630cc: addiu $a0, $zero, 5
    *(uint8_t*)((v1) + 2) = a1;                                 // 0x005630d0: sb $a1, 2($v1)
    v1 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x005630d4: lw $v1, -0x5d94($gp)
    *(uint8_t*)((v1) + 2) = a0;                                 // 0x005630d8: sb $a0, 2($v1)
label_0x5630dc:
    ra = *(int64_t*)(sp);                                       // 0x005630dc: ld $ra, 0($sp)
label_0x5630e0:
    return;                                                     // 0x005630e0: jr $ra
    sp = sp + 0x10;                                             // 0x005630e4: addiu $sp, $sp, 0x10
}