void func_00175a58() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00175a58: addiu $sp, $sp, -0x20
    v1 = 0x21 << 16;                                            // 0x00175a5c: lui $v1, 0x21
    *(uint64_t*)(sp) = s0;                                      // 0x00175a60: sd $s0, 0($sp)
    v1 = 0x00215738;  // v1 + 0x5738                            // 0x00175a64: addiu $v1, $v1, 0x5738
    *(uint64_t*)((sp) + 8) = s1;                                // 0x00175a68: sd $s1, 8($sp)
    s1 = 7;                                                     // 0x00175a6c: addiu $s1, $zero, 7
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00175a70: sd $ra, 0x10($sp)
    s0 = 0x0021578c;  // v1 + 0x54                              // 0x00175a74: addiu $s0, $v1, 0x54
    v0 = g_00215738;  // Global at 0x00215738                   // 0x00175a78: lw $v0, 0($v1)
    v0 = v0 + 1;                                                // 0x00175a7c: addiu $v0, $v0, 1
    g_00215738 = v0;  // Global at 0x00215738                   // 0x00175a80: sw $v0, 0($v1)
    v0 = g_0021578c;  // Global at 0x0021578c                   // 0x00175a84: lw $v0, 0($s0)
label_0x175a88:
    s0 = s0 + 4;                                                // 0x00175a88: addiu $s0, $s0, 4
    if (v0 == 0) goto label_0x175a9c;                           // 0x00175a8c: beqz $v0, 0x175a9c
    a0 = v0;                                                    // 0x00175a90: move $a0, $v0
    func_00175ac0();  // 175ac0                                 // 0x00175a94: jal 0x175ac0
    /* nop */                                                   // 0x00175a98: nop 
label_0x175a9c:
    s1 = s1 + -1;                                               // 0x00175a9c: addiu $s1, $s1, -1
    if (s1 >= 0) { v0 = *(int32_t*)(s0); goto label_0x175a88; } // 0x00175aa0: bgezl $s1, 0x175a88
    /* (delay slot executed only when the branch above is taken) */  // 0x00175aa4: lw $v0, 0($s0)
    s0 = *(int64_t*)(sp);                                       // 0x00175aa8: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x00175aac: ld $s1, 8($sp)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00175ab0: ld $ra, 0x10($sp)
    return;                                                     // 0x00175ab4: jr $ra
    sp = sp + 0x20;                                             // 0x00175ab8: addiu $sp, $sp, 0x20
}