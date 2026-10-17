void func_00174480() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00174480: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x00174484: sd $s0, 0($sp)
    s0 = a1;                                                    // 0x00174488: move $s0, $a1
    *(uint64_t*)((sp) + 8) = s1;                                // 0x0017448c: sd $s1, 8($sp)
    s1 = a0;                                                    // 0x00174490: move $s1, $a0
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00174494: sd $ra, 0x10($sp)
    func_00169af0();  // 169af0                                 // 0x00174498: jal 0x169af0
    *(uint32_t*)(s0) = 0;                                       // 0x0017449c: sw $zero, 0($s0)
    a1 = 0xff00 << 16;                                          // 0x001744a0: lui $a1, 0xff00
    if (v0 == 0) goto label_0x1744c8;                           // 0x001744a4: beqz $v0, 0x1744c8
    a0 = 0;                                                     // 0x001744a8: move $a0, $zero
    s0 = *(int64_t*)(sp);                                       // 0x001744ac: ld $s0, 0($sp)
    a1 = 0xff000154;  // a1 | 0x154                             // 0x001744b0: ori $a1, $a1, 0x154
    s1 = *(int64_t*)((sp) + 8);                                 // 0x001744b4: ld $s1, 8($sp)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x001744b8: ld $ra, 0x10($sp)
    return func_001698d0();  // Tail call                       // 0x001744bc: j 0x1698d0
    sp = sp + 0x20;                                             // 0x001744c0: addiu $sp, $sp, 0x20
    /* nop */                                                   // 0x001744c4: nop 
label_0x1744c8:
    a0 = *(int32_t*)((s1) + 0x2ab0);                            // 0x001744c8: lw $a0, 0x2ab0($s1)
    func_001744f0();  // 1744f0                                 // 0x001744cc: jal 0x1744f0
    a1 = s0;                                                    // 0x001744d0: move $a1, $s0
    v0 = 0;                                                     // 0x001744d4: move $v0, $zero
    s0 = *(int64_t*)(sp);                                       // 0x001744d8: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x001744dc: ld $s1, 8($sp)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x001744e0: ld $ra, 0x10($sp)
    return;                                                     // 0x001744e4: jr $ra
    sp = sp + 0x20;                                             // 0x001744e8: addiu $sp, $sp, 0x20
}