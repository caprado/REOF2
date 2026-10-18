/** @category game/state @status complete @author caprado */
void func_005ced80() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x005ced80: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x005ced84: sd $ra, 0($sp)
    func_001afb40();  // 1afb40                                 // 0x005ced88: jal 0x1afb40
    /* nop */                                                   // 0x005ced8c: nop 
    a0 = 1;                                                     // 0x005ced90: addiu $a0, $zero, 1
    if (v0 == a0) goto label_0x5cee3c;                          // 0x005ced94: beq $v0, $a0, 0x5cee3c
    /* nop */                                                   // 0x005ced98: nop 
    v1 = g_0024ada8;  // Global at 0x0024ada8 (gp-0x6348)       // 0x005ced9c: lh $v1, -0x6348($gp)
    if (v1 != 0) goto label_0x5cee3c;                           // 0x005ceda0: bnez $v1, 0x5cee3c
    at = 0x49 << 16;                                            // 0x005ceda4: lui $at, 0x49
    v1 = g_00491367;  // Global at 0x00491367                   // 0x005ceda8: lbu $v1, 0x1367($at)
    if (v1 != a0) goto label_0x5cedc0;                          // 0x005cedac: bne $v1, $a0, 0x5cedc0
    /* nop */                                                   // 0x005cedb0: nop 
    at = 0x49 << 16;                                            // 0x005cedb4: lui $at, 0x49
    goto label_0x5cee3c;                                        // 0x005cedb8: b 0x5cee3c
    g_00491364 = a0;  // Global at 0x00491364                   // 0x005cedbc: sb $a0, 0x1364($at)
label_0x5cedc0:
    func_005cee50();  // 5cee50                                 // 0x005cedc0: jal 0x5cee50
    /* nop */                                                   // 0x005cedc4: nop 
    if (v0 != 0) goto label_0x5cee20;                           // 0x005cedc8: bnez $v0, 0x5cee20
    at = 0x49 << 16;                                            // 0x005cedcc: lui $at, 0x49
    at = 0x31 << 16;                                            // 0x005cedd0: lui $at, 0x31
    v1 = g_003136e0;  // Global at 0x003136e0                   // 0x005cedd4: lw $v1, 0x36e0($at)
    v1 = v1 & 0x4000;                                           // 0x005cedd8: andi $v1, $v1, 0x4000
    if (v1 == 0) goto label_0x5cee10;                           // 0x005ceddc: beqz $v1, 0x5cee10
    at = 0x49 << 16;                                            // 0x005cede0: lui $at, 0x49
    v1 = g_00491364;  // Global at 0x00491364                   // 0x005cede4: lbu $v1, 0x1364($at)
    if (v1 == 0) goto label_0x5cedf8;                           // 0x005cede8: beqz $v1, 0x5cedf8
    /* nop */                                                   // 0x005cedec: nop 
    func_006be350();  // 6be350                                 // 0x005cedf0: jal 0x6be350
    /* nop */                                                   // 0x005cedf4: nop 
label_0x5cedf8:
    at = 0x49 << 16;                                            // 0x005cedf8: lui $at, 0x49
    v1 = g_00491364;  // Global at 0x00491364                   // 0x005cedfc: lbu $v1, 0x1364($at)
    v1 = v1 ^ 1;                                                // 0x005cee00: xori $v1, $v1, 1
    at = 0x49 << 16;                                            // 0x005cee04: lui $at, 0x49
    goto label_0x5cee3c;                                        // 0x005cee08: b 0x5cee3c
    g_00491364 = v1;  // Global at 0x00491364                   // 0x005cee0c: sb $v1, 0x1364($at)
label_0x5cee10:
    func_005ced20();  // 5ced20                                 // 0x005cee10: jal 0x5ced20
    /* nop */                                                   // 0x005cee14: nop 
    goto label_0x5cee40;                                        // 0x005cee18: b 0x5cee40
    ra = *(int64_t*)(sp);                                       // 0x005cee1c: ld $ra, 0($sp)
label_0x5cee20:
    v1 = g_00491364;  // Global at 0x00491364                   // 0x005cee20: lbu $v1, 0x1364($at)
    if (v1 == 0) goto label_0x5cee34;                           // 0x005cee24: beqz $v1, 0x5cee34
    /* nop */                                                   // 0x005cee28: nop 
    func_006be350();  // 6be350                                 // 0x005cee2c: jal 0x6be350
    /* nop */                                                   // 0x005cee30: nop 
label_0x5cee34:
    at = 0x49 << 16;                                            // 0x005cee34: lui $at, 0x49
    g_00491364 = 0;  // Global at 0x00491364                    // 0x005cee38: sb $zero, 0x1364($at)
label_0x5cee3c:
    ra = *(int64_t*)(sp);                                       // 0x005cee3c: ld $ra, 0($sp)
label_0x5cee40:
    return;                                                     // 0x005cee40: jr $ra
    sp = sp + 0x10;                                             // 0x005cee44: addiu $sp, $sp, 0x10
}