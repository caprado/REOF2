void func_00561a70() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00561a70: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x00561a74: sd $ra, 0($sp)
    func_00575b30();  // 575b30                                 // 0x00561a78: jal 0x575b30
    a0 = 1;                                                     // 0x00561a7c: addiu $a0, $zero, 1
    if (v0 == 0) goto label_0x561ac0;                           // 0x00561a80: beqz $v0, 0x561ac0
    /* nop */                                                   // 0x00561a84: nop 
    a1 = *(uint16_t*)(v0);                                      // 0x00561a88: lhu $a1, 0($v0)
    a0 = 2;                                                     // 0x00561a8c: addiu $a0, $zero, 2
    if (a1 == a0) goto label_0x561ab0;                          // 0x00561a90: beq $a1, $a0, 0x561ab0
    v1 = 1;                                                     // 0x00561a94: addiu $v1, $zero, 1
    if (a1 == v1) goto label_0x561ac0;                          // 0x00561a98: beq $a1, $v1, 0x561ac0
    /* nop */                                                   // 0x00561a9c: nop 
    if (a1 == 0) goto label_0x561ac0;                           // 0x00561aa0: beqz $a1, 0x561ac0
    /* nop */                                                   // 0x00561aa4: nop 
    goto label_0x561ac4;                                        // 0x00561aa8: b 0x561ac4
    ra = *(int64_t*)(sp);                                       // 0x00561aac: ld $ra, 0($sp)
label_0x561ab0:
    v1 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x00561ab0: lw $v1, -0x5d94($gp)
    *(uint8_t*)((v1) + 1) = a0;                                 // 0x00561ab4: sb $a0, 1($v1)
    v1 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x00561ab8: lw $v1, -0x5d94($gp)
    *(uint8_t*)((v1) + 2) = 0;                                  // 0x00561abc: sb $zero, 2($v1)
label_0x561ac0:
    ra = *(int64_t*)(sp);                                       // 0x00561ac0: ld $ra, 0($sp)
label_0x561ac4:
    return;                                                     // 0x00561ac4: jr $ra
    sp = sp + 0x10;                                             // 0x00561ac8: addiu $sp, $sp, 0x10
}