void func_00581cf0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00581cf0: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00581cf4: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00581cf8: sq $s0, 0($sp)
    func_005864d0();  // 5864d0                                 // 0x00581cfc: jal 0x5864d0
    s0 = a1;                                                    // 0x00581d00: move $s0, $a1
    func_00586280();  // 586280                                 // 0x00581d04: jal 0x586280
    a0 = s0;                                                    // 0x00581d08: move $a0, $s0
    v1 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x00581d0c: lw $v1, -0x5d74($gp)
    v0 = *(int16_t*)((v1) + 0x124);                             // 0x00581d10: lh $v0, 0x124($v1)
    v0 = v0 + v1;                                               // 0x00581d14: addu $v0, $v0, $v1
    v0 = *(uint8_t*)((v0) + 0x168);                             // 0x00581d18: lbu $v0, 0x168($v0)
    at = (v0 < 7) ? 1 : 0;                                      // 0x00581d1c: slti $at, $v0, 7
    if (at == 0) goto label_0x581d30;                           // 0x00581d20: beqz $at, 0x581d30
    /* nop */                                                   // 0x00581d24: nop 
    v0 = v0 + 1;                                                // 0x00581d28: addiu $v0, $v0, 1
    v0 = v0 & 0xff;                                             // 0x00581d2c: andi $v0, $v0, 0xff
label_0x581d30:
    v0 = v0 & 0xff;                                             // 0x00581d30: andi $v0, $v0, 0xff
    v0 = v0 + 0x30;                                             // 0x00581d34: addiu $v0, $v0, 0x30
    *(uint8_t*)((v1) + 0x2d3) = v0;                             // 0x00581d38: sb $v0, 0x2d3($v1)
    v0 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x00581d3c: lw $v0, -0x5d74($gp)
    func_005864f0();  // 5864f0                                 // 0x00581d40: jal 0x5864f0
    *(uint8_t*)((v0) + 0x2d4) = 0;                              // 0x00581d44: sb $zero, 0x2d4($v0)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00581d48: ld $ra, 0x10($sp)
    v0 = 0;                                                     // 0x00581d4c: move $v0, $zero
    s0 = *(vec128_t*)(sp);                                      // 0x00581d50: lq $s0, 0($sp)
    return;                                                     // 0x00581d54: jr $ra
    sp = sp + 0x20;                                             // 0x00581d58: addiu $sp, $sp, 0x20
}