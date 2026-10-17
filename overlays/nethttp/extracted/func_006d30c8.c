void func_006d30c8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006d30c8: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006d30cc: sd $s1, 0x10($sp)
    *(uint64_t*)(sp) = s0;                                      // 0x006d30d0: sd $s0, 0($sp)
    s1 = a2;                                                    // 0x006d30d4: move $s1, $a2
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006d30d8: sd $ra, 0x20($sp)
    s0 = a0;                                                    // 0x006d30dc: move $s0, $a0
    *(uint32_t*)(s1) = 0;                                       // 0x006d30e0: sw $zero, 0($s1)
    a2 = *(int32_t*)(s0);                                       // 0x006d30e4: lw $a2, 0($s0)
    if (a2 == 0) goto label_0x6d3118;                           // 0x006d30e8: beqz $a2, 0x6d3118
    a0 = a1;                                                    // 0x006d30ec: move $a0, $a1
    func_006d2f40();  // 6d2f40                                 // 0x006d30f0: jal 0x6d2f40
    a1 = s0 + 8;                                                // 0x006d30f4: addiu $a1, $s0, 8
    v1 = v0;                                                    // 0x006d30f8: move $v1, $v0
    if (v1 >= 0) { *(uint32_t*)(s0) = 0; goto label_0x6d310c; } // 0x006d30fc: bgezl $v1, 0x6d310c
    /* (delay slot executed only when the branch above is taken) */  // 0x006d3100: sw $zero, 0($s0)
    goto label_0x6d311c;                                        // 0x006d3104: b 0x6d311c
    v0 = -1;                                                    // 0x006d3108: addiu $v0, $zero, -1
label_0x6d310c:
    v0 = 1;                                                     // 0x006d310c: addiu $v0, $zero, 1
    goto label_0x6d311c;                                        // 0x006d3110: b 0x6d311c
    *(uint32_t*)(s1) = v1;                                      // 0x006d3114: sw $v1, 0($s1)
label_0x6d3118:
    v0 = 1;                                                     // 0x006d3118: addiu $v0, $zero, 1
label_0x6d311c:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006d311c: ld $ra, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006d3120: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006d3124: ld $s0, 0($sp)
    return;                                                     // 0x006d3128: jr $ra
    sp = sp + 0x30;                                             // 0x006d312c: addiu $sp, $sp, 0x30
}