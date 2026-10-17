void func_006d78f8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006d78f8: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006d78fc: sd $ra, 0x20($sp)
    *(uint64_t*)(sp) = s0;                                      // 0x006d7900: sd $s0, 0($sp)
    s0 = 0;                                                     // 0x006d7904: move $s0, $zero
    *(uint64_t*)((sp) + 8) = s1;                                // 0x006d7908: sd $s1, 8($sp)
    s1 = a0;                                                    // 0x006d790c: move $s1, $a0
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x006d7910: sd $s2, 0x10($sp)
    s2 = a2;                                                    // 0x006d7914: move $s2, $a2
    *(uint64_t*)((sp) + 0x18) = s3;                             // 0x006d7918: sd $s3, 0x18($sp)
    s3 = a1;                                                    // 0x006d791c: move $s3, $a1
    s0 = s0 + 1;                                                // 0x006d7920: addiu $s0, $s0, 1
    /* nop */                                                   // 0x006d7924: nop 
label_0x6d7928:
    v0 = (s0 < 0x3e9) ? 1 : 0;                                  // 0x006d7928: slti $v0, $s0, 0x3e9
    if (v0 == 0) goto label_0x6d7970;                           // 0x006d792c: beqz $v0, 0x6d7970
    v1 = -1;                                                    // 0x006d7930: addiu $v1, $zero, -1
    a0 = s1;                                                    // 0x006d7934: move $a0, $s1
    a1 = s3;                                                    // 0x006d7938: move $a1, $s3
    func_001174d8();  // 1174d8                                 // 0x006d793c: jal 0x1174d8
    a2 = s2;                                                    // 0x006d7940: move $a2, $s2
    a0 = 0x2710;                                                // 0x006d7944: addiu $a0, $zero, 0x2710
    if (v0 < 0) goto label_0x6d795c;                            // 0x006d7948: bltz $v0, 0x6d795c
    v1 = 0;                                                     // 0x006d794c: move $v1, $zero
    v0 = *(int32_t*)((s1) + 0x24);                              // 0x006d7950: lw $v0, 0x24($s1)
    if (v0 != 0) { s0 = *(int64_t*)(sp); goto label_0x6d7974; } // 0x006d7954: bnezl $v0, 0x6d7974
    /* (delay slot executed only when the branch above is taken) */  // 0x006d7958: ld $s0, 0($sp)
label_0x6d795c:
    func_00115340();  // 115340                                 // 0x006d795c: jal 0x115340
    /* nop */                                                   // 0x006d7960: nop 
    if (v0 >= 0) goto label_0x6d7928;                           // 0x006d7964: bgez $v0, 0x6d7928
    s0 = s0 + 1;                                                // 0x006d7968: addiu $s0, $s0, 1
    v1 = -1;                                                    // 0x006d796c: addiu $v1, $zero, -1
label_0x6d7970:
    s0 = *(int64_t*)(sp);                                       // 0x006d7970: ld $s0, 0($sp)
label_0x6d7974:
    v0 = v1;                                                    // 0x006d7974: move $v0, $v1
    s1 = *(int64_t*)((sp) + 8);                                 // 0x006d7978: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x006d797c: ld $s2, 0x10($sp)
    s3 = *(int64_t*)((sp) + 0x18);                              // 0x006d7980: ld $s3, 0x18($sp)
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006d7984: ld $ra, 0x20($sp)
    return;                                                     // 0x006d7988: jr $ra
    sp = sp + 0x30;                                             // 0x006d798c: addiu $sp, $sp, 0x30
}