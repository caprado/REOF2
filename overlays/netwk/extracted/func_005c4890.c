void func_005c4890() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x005c4890: addiu $sp, $sp, -0x10
    at = 0x31 << 16;                                            // 0x005c4894: lui $at, 0x31
    *(uint64_t*)(sp) = ra;                                      // 0x005c4898: sd $ra, 0($sp)
    v0 = 0 | 0xffff;                                            // 0x005c489c: ori $v0, $zero, 0xffff
    a1 = g_003135f8;  // Global at 0x003135f8                   // 0x005c48a0: lh $a1, 0x35f8($at)
    a0 = g_0024b4d0;  // Global at 0x0024b4d0 (gp-0x5c20)       // 0x005c48a4: lw $a0, -0x5c20($gp)
    at = 0x31 << 16;                                            // 0x005c48a8: lui $at, 0x31
    v1 = g_003135f0;  // Global at 0x003135f0                   // 0x005c48ac: lw $v1, 0x35f0($at)
    a0 = a0 + 0x58;                                             // 0x005c48b0: addiu $a0, $a0, 0x58
    lo = (unsigned)v1 / (unsigned)v0; hi = (unsigned)v1 % (unsigned)v0;  // 0x005c48b4: divu $zero, $v1, $v0
    /* nop */                                                   // 0x005c48b8: nop 
    /* nop */                                                   // 0x005c48bc: nop 
    v0 = hi;                                                    // 0x005c48c0: mfhi $v0
    a2 = (int64_t)v0 << 0x30;                                   // 0x005c48c4: dsll32 $a2, $v0, 0x10
    func_00552f10();  // 552f10                                 // 0x005c48c8: jal 0x552f10
    a2 = (int64_t)a2 >> 0x30;                                   // 0x005c48cc: dsra32 $a2, $a2, 0x10
    v1 = (int64_t)v0 << 0x38;                                   // 0x005c48d0: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x005c48d4: dsra32 $v1, $v1, 0x18
    v0 = -1;                                                    // 0x005c48d8: addiu $v0, $zero, -1
    if (v1 == v0) goto label_0x5c4928;                          // 0x005c48dc: beq $v1, $v0, 0x5c4928
    /* nop */                                                   // 0x005c48e0: nop 
    v0 = 1;                                                     // 0x005c48e4: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x5c4908;                          // 0x005c48e8: beq $v1, $v0, 0x5c4908
    /* nop */                                                   // 0x005c48ec: nop 
    if (v1 == 0) goto label_0x5c4900;                           // 0x005c48f0: beqz $v1, 0x5c4900
    /* nop */                                                   // 0x005c48f4: nop 
    goto label_0x5c493c;                                        // 0x005c48f8: b 0x5c493c
    v0 = 0;                                                     // 0x005c48fc: move $v0, $zero
label_0x5c4900:
    goto label_0x5c4938;                                        // 0x005c4900: b 0x5c4938
    g_0024b4d4 = v0;  // Global at 0x0024b4d4 (gp-0x5c1c)       // 0x005c4904: sw $v0, -0x5c1c($gp)
label_0x5c4908:
    func_00554fa0();  // 554fa0                                 // 0x005c4908: jal 0x554fa0
    /* nop */                                                   // 0x005c490c: nop 
    v0 = g_0024b4d0;  // Global at 0x0024b4d0 (gp-0x5c20)       // 0x005c4910: lw $v0, -0x5c20($gp)
    a1 = *(int32_t*)((v0) + 0x54);                              // 0x005c4914: lw $a1, 0x54($v0)
    func_005c4960();  // 5c4960                                 // 0x005c4918: jal 0x5c4960
    a0 = v0 + 0x58;                                             // 0x005c491c: addiu $a0, $v0, 0x58
    goto label_0x5c493c;                                        // 0x005c4920: b 0x5c493c
    v0 = 1;                                                     // 0x005c4924: addiu $v0, $zero, 1
label_0x5c4928:
    func_00554fa0();  // 554fa0                                 // 0x005c4928: jal 0x554fa0
    /* nop */                                                   // 0x005c492c: nop 
    goto label_0x5c493c;                                        // 0x005c4930: b 0x5c493c
    v0 = 1;                                                     // 0x005c4934: addiu $v0, $zero, 1
label_0x5c4938:
    v0 = 0;                                                     // 0x005c4938: move $v0, $zero
label_0x5c493c:
    ra = *(int64_t*)(sp);                                       // 0x005c493c: ld $ra, 0($sp)
    return;                                                     // 0x005c4940: jr $ra
    sp = sp + 0x10;                                             // 0x005c4944: addiu $sp, $sp, 0x10
}