void func_00560370() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00560370: addiu $sp, $sp, -0x20
    at = 0x31 << 16;                                            // 0x00560374: lui $at, 0x31
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00560378: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0056037c: sq $s0, 0($sp)
    v1 = g_003137ba;  // Global at 0x003137ba                   // 0x00560380: lhu $v1, 0x37ba($at)
    s0 = 1;                                                     // 0x00560384: addiu $s0, $zero, 1
    if (v1 != s0) goto label_0x5603d8;                          // 0x00560388: bne $v1, $s0, 0x5603d8
    at = 0x31 << 16;                                            // 0x0056038c: lui $at, 0x31
    v1 = 0x14;                                                  // 0x00560390: addiu $v1, $zero, 0x14
    a0 = g_003137bc;  // Global at 0x003137bc                   // 0x00560394: lhu $a0, 0x37bc($at)
    if (a0 != v1) goto label_0x5603d8;                          // 0x00560398: bne $a0, $v1, 0x5603d8
    /* nop */                                                   // 0x0056039c: nop 
    v1 = g_0024af78;  // Global at 0x0024af78 (gp-0x6178)       // 0x005603a0: lh $v1, -0x6178($gp)
    v1 = (v1 < 8) ? 1 : 0;                                      // 0x005603a4: slti $v1, $v1, 8
    if (v1 != 0) goto label_0x5603d8;                           // 0x005603a8: bnez $v1, 0x5603d8
    /* nop */                                                   // 0x005603ac: nop 
    goto label_0x5603d0;                                        // 0x005603b0: b 0x5603d0
    v1 = (s0 < 8) ? 1 : 0;                                      // 0x005603b4: slti $v1, $s0, 8
label_0x5603b8:
    func_005603f0();  // 5603f0                                 // 0x005603b8: jal 0x5603f0
    a1 = s0;                                                    // 0x005603bc: move $a1, $s0
    if (v0 == 0) goto label_0x5603d8;                           // 0x005603c0: beqz $v0, 0x5603d8
    /* nop */                                                   // 0x005603c4: nop 
    s0 = s0 + 1;                                                // 0x005603c8: addiu $s0, $s0, 1
    v1 = (s0 < 8) ? 1 : 0;                                      // 0x005603cc: slti $v1, $s0, 8
label_0x5603d0:
    if (v1 != 0) goto label_0x5603b8;                           // 0x005603d0: bnez $v1, 0x5603b8
    a0 = 0;                                                     // 0x005603d4: move $a0, $zero
label_0x5603d8:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005603d8: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005603dc: lq $s0, 0($sp)
    return;                                                     // 0x005603e0: jr $ra
    sp = sp + 0x20;                                             // 0x005603e4: addiu $sp, $sp, 0x20
}