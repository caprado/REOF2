void func_00549bb0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00549bb0: addiu $sp, $sp, -0x10
    v1 = 1;                                                     // 0x00549bb4: addiu $v1, $zero, 1
    *(uint64_t*)(sp) = ra;                                      // 0x00549bb8: sd $ra, 0($sp)
    a1 = g_0024b078;  // Global at 0x0024b078 (gp-0x6078)       // 0x00549bbc: lw $a1, -0x6078($gp)
    a0 = *(int32_t*)(a1);                                       // 0x00549bc0: lw $a0, 0($a1)
    if (a0 == v1) goto label_0x549c30;                          // 0x00549bc4: beq $a0, $v1, 0x549c30
    /* nop */                                                   // 0x00549bc8: nop 
    if (a0 == 0) goto label_0x549bdc;                           // 0x00549bcc: beqz $a0, 0x549bdc
    /* nop */                                                   // 0x00549bd0: nop 
    goto label_0x549c3c;                                        // 0x00549bd4: b 0x549c3c
    ra = *(int64_t*)(sp);                                       // 0x00549bd8: ld $ra, 0($sp)
label_0x549bdc:
    v0 = a0 + 1;                                                // 0x00549bdc: addiu $v0, $a0, 1
    v1 = 0x1e;                                                  // 0x00549be0: addiu $v1, $zero, 0x1e
    *(uint32_t*)(a1) = v0;                                      // 0x00549be4: sw $v0, 0($a1)
    at = 0x31 << 16;                                            // 0x00549be8: lui $at, 0x31
    v0 = g_0024b078;  // Global at 0x0024b078 (gp-0x6078)       // 0x00549bec: lw $v0, -0x6078($gp)
    *(uint32_t*)((v0) + 4) = 0;                                 // 0x00549bf0: sw $zero, 4($v0)
    v0 = g_0024b078;  // Global at 0x0024b078 (gp-0x6078)       // 0x00549bf4: lw $v0, -0x6078($gp)
    *(uint32_t*)((v0) + 0x1c) = v1;                             // 0x00549bf8: sw $v1, 0x1c($v0)
    v0 = g_0024b078;  // Global at 0x0024b078 (gp-0x6078)       // 0x00549bfc: lw $v0, -0x6078($gp)
    *(uint32_t*)((v0) + 0x94) = 0;                              // 0x00549c00: sw $zero, 0x94($v0)
    v0 = g_0024b078;  // Global at 0x0024b078 (gp-0x6078)       // 0x00549c04: lw $v0, -0x6078($gp)
    *(uint32_t*)((v0) + 0x10) = 0;                              // 0x00549c08: sw $zero, 0x10($v0)
    v1 = g_00311d34;  // Global at 0x00311d34                   // 0x00549c0c: lw $v1, 0x1d34($at)
    at = 0x3b9a << 16;                                          // 0x00549c10: lui $at, 0x3b9a
    at = 0x3b9aca00;  // at | 0xca00                            // 0x00549c14: ori $at, $at, 0xca00
    at = ((unsigned)v1 < (unsigned)at) ? 1 : 0;                 // 0x00549c18: sltu $at, $v1, $at
    if (at != 0) goto label_0x549c28;                           // 0x00549c1c: bnez $at, 0x549c28
    v0 = 0x3b9a << 16;                                          // 0x00549c20: lui $v0, 0x3b9a
    v1 = 0x3b9ac9ff;  // v0 | 0xc9ff                            // 0x00549c24: ori $v1, $v0, 0xc9ff
label_0x549c28:
    v0 = g_0024b078;  // Global at 0x0024b078 (gp-0x6078)       // 0x00549c28: lw $v0, -0x6078($gp)
    *(uint32_t*)((v0) + 0x24) = v1;                             // 0x00549c2c: sw $v1, 0x24($v0)
label_0x549c30:
    func_00549c50();  // 549c50                                 // 0x00549c30: jal 0x549c50
    a0 = g_0024b078;  // Global at 0x0024b078 (gp-0x6078)       // 0x00549c34: lw $a0, -0x6078($gp)
    ra = *(int64_t*)(sp);                                       // 0x00549c38: ld $ra, 0($sp)
label_0x549c3c:
    return;                                                     // 0x00549c3c: jr $ra
    sp = sp + 0x10;                                             // 0x00549c40: addiu $sp, $sp, 0x10
}