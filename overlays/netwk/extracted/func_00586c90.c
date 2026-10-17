void func_00586c90() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00586c90: addiu $sp, $sp, -0x10
    a1 = a0;                                                    // 0x00586c94: move $a1, $a0
    *(uint64_t*)(sp) = ra;                                      // 0x00586c98: sd $ra, 0($sp)
    a0 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x00586c9c: lw $a0, -0x5d74($gp)
    v1 = *(int8_t*)((a0) + 0x186);                              // 0x00586ca0: lb $v1, 0x186($a0)
    if (v1 != 0) goto label_0x586cf0;                           // 0x00586ca4: bnez $v1, 0x586cf0
    at = 1 << 16;                                               // 0x00586ca8: lui $at, 1
    a2 = 0x100;                                                 // 0x00586cac: addiu $a2, $zero, 0x100
    at = a0 + at;                                               // 0x00586cb0: addu $at, $a0, $at
    v0 = *(uint8_t*)((at) + -0x1696);                           // 0x00586cb4: lbu $v0, -0x1696($at)
    v0 = v0 << 8;                                               // 0x00586cb8: sll $v0, $v0, 8
    at = 0 | 0xd96a;                                            // 0x00586cbc: ori $at, $zero, 0xd96a
    v0 = a0 + v0;                                               // 0x00586cc0: addu $v0, $a0, $v0
    func_00107ab8();  // 107ab8                                 // 0x00586cc4: jal 0x107ab8
    a0 = v0 + at;                                               // 0x00586cc8: addu $a0, $v0, $at
    v1 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x00586ccc: lw $v1, -0x5d74($gp)
    at = 0 | 0xe96a;                                            // 0x00586cd0: ori $at, $zero, 0xe96a
    a0 = v1 + at;                                               // 0x00586cd4: addu $a0, $v1, $at
    v1 = *(uint8_t*)(a0);                                       // 0x00586cd8: lbu $v1, 0($a0)
    at = (v1 < 0xf) ? 1 : 0;                                    // 0x00586cdc: slti $at, $v1, 0xf
    if (at == 0) goto label_0x586cf0;                           // 0x00586ce0: beqz $at, 0x586cf0
    /* nop */                                                   // 0x00586ce4: nop 
    v1 = v1 + 1;                                                // 0x00586ce8: addiu $v1, $v1, 1
    *(uint8_t*)(a0) = v1;                                       // 0x00586cec: sb $v1, 0($a0)
label_0x586cf0:
    ra = *(int64_t*)(sp);                                       // 0x00586cf0: ld $ra, 0($sp)
    return;                                                     // 0x00586cf4: jr $ra
    sp = sp + 0x10;                                             // 0x00586cf8: addiu $sp, $sp, 0x10
}