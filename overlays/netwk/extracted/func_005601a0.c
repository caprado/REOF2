void func_005601a0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005601a0: addiu $sp, $sp, -0x20
    v1 = -1;                                                    // 0x005601a4: addiu $v1, $zero, -1
    *(uint64_t*)(sp) = ra;                                      // 0x005601a8: sd $ra, 0($sp)
    *(uint64_t*)((sp) + 0x18) = a0;                             // 0x005601ac: sd $a0, 0x18($sp)
    a0 = *(int8_t*)((sp) + 0x18);                               // 0x005601b0: lb $a0, 0x18($sp)
    if (a0 != v1) goto label_0x5601c4;                          // 0x005601b4: bne $a0, $v1, 0x5601c4
    /* nop */                                                   // 0x005601b8: nop 
    func_00560430();  // 560430                                 // 0x005601bc: jal 0x560430
    /* nop */                                                   // 0x005601c0: nop 
label_0x5601c4:
    at = 0x64 << 16;                                            // 0x005601c4: lui $at, 0x64
    v1 = g_00638bd8;  // Global at 0x00638bd8                   // 0x005601c8: lw $v1, -0x7428($at)
    if (v1 == 0) goto label_0x5601f0;                           // 0x005601cc: beqz $v1, 0x5601f0
    /* nop */                                                   // 0x005601d0: nop 
    a0 = *(int64_t*)((sp) + 0x18);                              // 0x005601d4: ld $a0, 0x18($sp)
    at = 0x64 << 16;                                            // 0x005601d8: lui $at, 0x64
    g_00638bf4 = 0;  // Global at 0x00638bf4                    // 0x005601dc: sb $zero, -0x740c($at)
    a1 = sp + 0x18;                                             // 0x005601e0: addiu $a1, $sp, 0x18
    at = 0x64 << 16;                                            // 0x005601e4: lui $at, 0x64
    /* call function at address in v1 */                        // 0x005601e8: jalr $v1
    g_00638bf5 = 0;  // Global at 0x00638bf5                    // 0x005601ec: sb $zero, -0x740b($at)
label_0x5601f0:
    ra = *(int64_t*)(sp);                                       // 0x005601f0: ld $ra, 0($sp)
    return;                                                     // 0x005601f4: jr $ra
    sp = sp + 0x20;                                             // 0x005601f8: addiu $sp, $sp, 0x20
}