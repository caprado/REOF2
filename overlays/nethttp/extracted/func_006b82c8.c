void func_006b82c8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006b82c8: addiu $sp, $sp, -0x20
    v1 = a1;                                                    // 0x006b82cc: move $v1, $a1
    *(uint64_t*)(sp) = s0;                                      // 0x006b82d0: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x006b82d4: move $s0, $a0
    if (s0 == 0) goto label_0x6b82e8;                           // 0x006b82d8: beqz $s0, 0x6b82e8
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006b82dc: sd $ra, 0x10($sp)
    if (v1 != 0) { v0 = 3; goto label_0x6b82f8; }               // 0x006b82e0: bnezl $v1, 0x6b82f8
    /* (delay slot executed only when the branch above is taken) */  // 0x006b82e4: addiu $v0, $zero, 3
label_0x6b82e8:
    v0 = -0x3ec;                                                // 0x006b82e8: addiu $v0, $zero, -0x3ec
    *(uint32_t*)((s0) + 0x20) = v0;                             // 0x006b82ec: sw $v0, 0x20($s0)
    goto label_0x6b8324;                                        // 0x006b82f0: b 0x6b8324
    v0 = -1;                                                    // 0x006b82f4: addiu $v0, $zero, -1
label_0x6b82f8:
    a1 = 4;                                                     // 0x006b82f8: addiu $a1, $zero, 4
    if (a2 == 0) a1 = v0;                                       // 0x006b82fc: movz $a1, $v0, $a2
    a0 = s0;                                                    // 0x006b8300: move $a0, $s0
    func_006b3110();  // 6b3110                                 // 0x006b8304: jal 0x6b3110
    a2 = v1;                                                    // 0x006b8308: move $a2, $v1
    if (v0 >= 0) goto label_0x6b831c;                           // 0x006b830c: bgez $v0, 0x6b831c
    v1 = 1;                                                     // 0x006b8310: addiu $v1, $zero, 1
    goto label_0x6b8324;                                        // 0x006b8314: b 0x6b8324
    v0 = -1;                                                    // 0x006b8318: addiu $v0, $zero, -1
label_0x6b831c:
    v0 = 0;                                                     // 0x006b831c: move $v0, $zero
    *(uint32_t*)((s0) + 0x2c) = v1;                             // 0x006b8320: sw $v1, 0x2c($s0)
label_0x6b8324:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006b8324: ld $ra, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006b8328: ld $s0, 0($sp)
    return;                                                     // 0x006b832c: jr $ra
    sp = sp + 0x20;                                             // 0x006b8330: addiu $sp, $sp, 0x20
}