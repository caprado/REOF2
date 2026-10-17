void func_00554870() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00554870: addiu $sp, $sp, -0x10
    v1 = 9;                                                     // 0x00554874: addiu $v1, $zero, 9
    *(uint64_t*)(sp) = ra;                                      // 0x00554878: sd $ra, 0($sp)
    a1 = g_0024b080;  // Global at 0x0024b080 (gp-0x6070)       // 0x0055487c: lw $a1, -0x6070($gp)
    a2 = *(int8_t*)((a1) + 8);                                  // 0x00554880: lb $a2, 8($a1)
    if (a2 == v1) goto label_0x5548a0;                          // 0x00554884: beq $a2, $v1, 0x5548a0
    a0 = *(int32_t*)((a1) + 4);                                 // 0x00554888: lw $a0, 4($a1)
    v1 = 0xa;                                                   // 0x0055488c: addiu $v1, $zero, 0xa
    if (a2 == v1) goto label_0x5548a0;                          // 0x00554890: beq $a2, $v1, 0x5548a0
    v1 = 0xf;                                                   // 0x00554894: addiu $v1, $zero, 0xf
    if (a2 != v1) goto label_0x5548c8;                          // 0x00554898: bne $a2, $v1, 0x5548c8
    /* nop */                                                   // 0x0055489c: nop 
label_0x5548a0:
    v1 = *(int8_t*)((a1) + 8);                                  // 0x005548a0: lb $v1, 8($a1)
    v0 = 0xf;                                                   // 0x005548a4: addiu $v0, $zero, 0xf
    if (v1 != v0) goto label_0x5548c0;                          // 0x005548a8: bne $v1, $v0, 0x5548c0
    /* nop */                                                   // 0x005548ac: nop 
    func_00555450();  // 555450                                 // 0x005548b0: jal 0x555450
    /* nop */                                                   // 0x005548b4: nop 
    goto label_0x5548cc;                                        // 0x005548b8: b 0x5548cc
    ra = *(int64_t*)(sp);                                       // 0x005548bc: ld $ra, 0($sp)
label_0x5548c0:
    func_005548e0();  // 5548e0                                 // 0x005548c0: jal 0x5548e0
    /* nop */                                                   // 0x005548c4: nop 
label_0x5548c8:
    ra = *(int64_t*)(sp);                                       // 0x005548c8: ld $ra, 0($sp)
label_0x5548cc:
    return;                                                     // 0x005548cc: jr $ra
    sp = sp + 0x10;                                             // 0x005548d0: addiu $sp, $sp, 0x10
}