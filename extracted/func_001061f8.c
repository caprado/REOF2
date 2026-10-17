void func_001061f8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x001061f8: addiu $sp, $sp, -0x20
    v0 = 0x34 << 16;                                            // 0x001061fc: lui $v0, 0x34
    *(uint64_t*)(sp) = s0;                                      // 0x00106200: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x00106204: move $s0, $a0
    *(uint64_t*)((sp) + 8) = s1;                                // 0x00106208: sd $s1, 8($sp)
    s1 = 0x00341cc0;  // v0 + 0x1cc0                            // 0x0010620c: addiu $s1, $v0, 0x1cc0
    a0 = a1;                                                    // 0x00106210: move $a0, $a1
    a1 = a2;                                                    // 0x00106214: move $a1, $a2
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00106218: sd $ra, 0x10($sp)
    func_00114a98();  // 114a98                                 // 0x0010621c: jal 0x114a98
    g_00341cc0 = 0;  // Global at 0x00341cc0                    // 0x00106220: sw $zero, 0($s1)
    v1 = v0;                                                    // 0x00106224: move $v1, $v0
    a0 = -1;                                                    // 0x00106228: addiu $a0, $zero, -1
    if (v1 != a0) { s0 = *(int64_t*)(sp); goto label_0x106244; }  // 0x0010622c: bnel $v1, $a0, 0x106244
    /* (delay slot executed only when the branch above is taken) */  // 0x00106230: ld $s0, 0($sp)
    v1 = g_00341cc0;  // Global at 0x00341cc0                   // 0x00106234: lw $v1, 0($s1)
    if (v1 != 0) { *(uint32_t*)(s0) = v1; goto label_0x106240; }  // 0x00106238: bnezl $v1, 0x106240
    /* (delay slot executed only when the branch above is taken) */  // 0x0010623c: sw $v1, 0($s0)
label_0x106240:
    s0 = *(int64_t*)(sp);                                       // 0x00106240: ld $s0, 0($sp)
label_0x106244:
    s1 = *(int64_t*)((sp) + 8);                                 // 0x00106244: ld $s1, 8($sp)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00106248: ld $ra, 0x10($sp)
    return;                                                     // 0x0010624c: jr $ra
    sp = sp + 0x20;                                             // 0x00106250: addiu $sp, $sp, 0x20
}