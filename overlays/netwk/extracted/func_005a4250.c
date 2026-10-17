void func_005a4250() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x005a4250: addiu $sp, $sp, -0x10
    a0 = 0x60 << 16;                                            // 0x005a4254: lui $a0, 0x60
    *(uint64_t*)(sp) = ra;                                      // 0x005a4258: sd $ra, 0($sp)
    at = 0x60 << 16;                                            // 0x005a425c: lui $at, 0x60
    v1 = g_005fe640;  // Global at 0x005fe640                   // 0x005a4260: lbu $v1, -0x19c0($at)
    v0 = 1;                                                     // 0x005a4264: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x5a4290;                          // 0x005a4268: beq $v1, $v0, 0x5a4290
    a0 = 0x005fe640;  // a0 + -0x19c0                           // 0x005a426c: addiu $a0, $a0, -0x19c0
    if (v1 == 0) goto label_0x5a4280;                           // 0x005a4270: beqz $v1, 0x5a4280
    /* nop */                                                   // 0x005a4274: nop 
    goto label_0x5a42a4;                                        // 0x005a4278: b 0x5a42a4
    v0 = 0;                                                     // 0x005a427c: move $v0, $zero
label_0x5a4280:
    func_005a42b0();  // 5a42b0                                 // 0x005a4280: jal 0x5a42b0
    /* nop */                                                   // 0x005a4284: nop 
    goto label_0x5a42a0;                                        // 0x005a4288: b 0x5a42a0
    /* nop */                                                   // 0x005a428c: nop 
label_0x5a4290:
    func_005a43a0();  // 5a43a0                                 // 0x005a4290: jal 0x5a43a0
    /* nop */                                                   // 0x005a4294: nop 
    goto label_0x5a42a8;                                        // 0x005a4298: b 0x5a42a8
    ra = *(int64_t*)(sp);                                       // 0x005a429c: ld $ra, 0($sp)
label_0x5a42a0:
    v0 = 0;                                                     // 0x005a42a0: move $v0, $zero
label_0x5a42a4:
    ra = *(int64_t*)(sp);                                       // 0x005a42a4: ld $ra, 0($sp)
label_0x5a42a8:
    return;                                                     // 0x005a42a8: jr $ra
    sp = sp + 0x10;                                             // 0x005a42ac: addiu $sp, $sp, 0x10
}