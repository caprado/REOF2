void func_005b4950() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x005b4950: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x005b4954: sd $ra, 0($sp)
    a0 = g_0024b498;  // Global at 0x0024b498 (gp-0x5c58)       // 0x005b4958: lbu $a0, -0x5c58($gp)
    at = (a0 < 0xa) ? 1 : 0;                                    // 0x005b495c: slti $at, $a0, 0xa
    if (at == 0) goto label_0x5b4998;                           // 0x005b4960: beqz $at, 0x5b4998
    v1 = a0 << 2;                                               // 0x005b4964: sll $v1, $a0, 2
    v0 = 0x87 << 16;                                            // 0x005b4968: lui $v0, 0x87
    v1 = v1 + a0;                                               // 0x005b496c: addu $v1, $v1, $a0
    a1 = 0x87 << 16;                                            // 0x005b4970: lui $a1, 0x87
    v0 = 0x0086bbb0;  // v0 + -0x4450                           // 0x005b4974: addiu $v0, $v0, -0x4450
    v1 = v1 << 2;                                               // 0x005b4978: sll $v1, $v1, 2
    a1 = 0x0086bb90;  // a1 + -0x4470                           // 0x005b497c: addiu $a1, $a1, -0x4470
    a2 = 0x14;                                                  // 0x005b4980: addiu $a2, $zero, 0x14
    func_00107ab8();  // 107ab8                                 // 0x005b4984: jal 0x107ab8
    a0 = v0 + v1;                                               // 0x005b4988: addu $a0, $v0, $v1
    v1 = g_0024b498;  // Global at 0x0024b498 (gp-0x5c58)       // 0x005b498c: lbu $v1, -0x5c58($gp)
    v1 = v1 + 1;                                                // 0x005b4990: addiu $v1, $v1, 1
    g_0024b498 = v1;  // Global at 0x0024b498 (gp-0x5c58)       // 0x005b4994: sb $v1, -0x5c58($gp)
label_0x5b4998:
    ra = *(int64_t*)(sp);                                       // 0x005b4998: ld $ra, 0($sp)
    return;                                                     // 0x005b499c: jr $ra
    sp = sp + 0x10;                                             // 0x005b49a0: addiu $sp, $sp, 0x10
}