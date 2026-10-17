void func_005aca60() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005aca60: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005aca64: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005aca68: sq $s0, 0($sp)
    v0 = *(int8_t*)((a0) + 0x975);                              // 0x005aca6c: lb $v0, 0x975($a0)
    if (v0 != 0) goto label_0x5aca84;                           // 0x005aca70: bnez $v0, 0x5aca84
    s0 = a0;                                                    // 0x005aca74: move $s0, $a0
    v0 = *(int8_t*)((s0) + 0x976);                              // 0x005aca78: lb $v0, 0x976($s0)
    if (v0 == 0) goto label_0x5aca94;                           // 0x005aca7c: beqz $v0, 0x5aca94
    /* nop */                                                   // 0x005aca80: nop 
label_0x5aca84:
    v0 = 4;                                                     // 0x005aca84: addiu $v0, $zero, 4
    *(uint8_t*)((s0) + 0xf) = v0;                               // 0x005aca88: sb $v0, 0xf($s0)
    goto label_0x5acaa4;                                        // 0x005aca8c: b 0x5acaa4
    *(uint8_t*)((s0) + 0x10) = 0;                               // 0x005aca90: sb $zero, 0x10($s0)
label_0x5aca94:
    v0 = *(int8_t*)((s0) + 0xf);                                // 0x005aca94: lb $v0, 0xf($s0)
    v0 = v0 + 1;                                                // 0x005aca98: addiu $v0, $v0, 1
    *(uint8_t*)((s0) + 0xf) = v0;                               // 0x005aca9c: sb $v0, 0xf($s0)
    *(uint8_t*)((s0) + 0x10) = 0;                               // 0x005acaa0: sb $zero, 0x10($s0)
label_0x5acaa4:
    func_00549240();  // 549240                                 // 0x005acaa4: jal 0x549240
    *(uint8_t*)((s0) + 0x563) = 0;                              // 0x005acaa8: sb $zero, 0x563($s0)
    at = 0x63 << 16;                                            // 0x005acaac: lui $at, 0x63
    v1 = g_0062e766;  // Global at 0x0062e766                   // 0x005acab0: lb $v1, -0x189a($at)
    if (v1 == 0) goto label_0x5acad4;                           // 0x005acab4: beqz $v1, 0x5acad4
    at = 0x63 << 16;                                            // 0x005acab8: lui $at, 0x63
    v1 = 1;                                                     // 0x005acabc: addiu $v1, $zero, 1
    at = 0x63 << 16;                                            // 0x005acac0: lui $at, 0x63
    g_0062e6ef = v1;  // Global at 0x0062e6ef                   // 0x005acac4: sb $v1, -0x1911($at)
    at = 0x63 << 16;                                            // 0x005acac8: lui $at, 0x63
    goto label_0x5acae0;                                        // 0x005acacc: b 0x5acae0
    g_0062e6f1 = v1;  // Global at 0x0062e6f1                   // 0x005acad0: sb $v1, -0x190f($at)
label_0x5acad4:
    g_0062e6ef = 0;  // Global at 0x0062e6ef                    // 0x005acad4: sb $zero, -0x1911($at)
    at = 0x63 << 16;                                            // 0x005acad8: lui $at, 0x63
    g_0062e6f1 = 0;  // Global at 0x0062e6f1                    // 0x005acadc: sb $zero, -0x190f($at)
label_0x5acae0:
    at = 0x63 << 16;                                            // 0x005acae0: lui $at, 0x63
    v1 = 0x3c;                                                  // 0x005acae4: addiu $v1, $zero, 0x3c
    g_0062e6f0 = 0;  // Global at 0x0062e6f0                    // 0x005acae8: sb $zero, -0x1910($at)
    *(uint32_t*)((s0) + 0x97c) = v1;                            // 0x005acaec: sw $v1, 0x97c($s0)
    v1 = 0x14;                                                  // 0x005acaf0: addiu $v1, $zero, 0x14
    *(uint32_t*)((s0) + 0x980) = v1;                            // 0x005acaf4: sw $v1, 0x980($s0)
    *(uint8_t*)((s0) + 0x977) = 0;                              // 0x005acaf8: sb $zero, 0x977($s0)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005acafc: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005acb00: lq $s0, 0($sp)
    return;                                                     // 0x005acb04: jr $ra
    sp = sp + 0x20;                                             // 0x005acb08: addiu $sp, $sp, 0x20
}