void func_006bf4d8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006bf4d8: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x006bf4dc: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x006bf4e0: move $s0, $a0
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006bf4e4: sd $ra, 0x10($sp)
    func_006def58();  // 6def58                                 // 0x006bf4e8: jal 0x6def58
    a0 = 0x18;                                                  // 0x006bf4ec: addiu $a0, $zero, 0x18
    v1 = v0;                                                    // 0x006bf4f0: move $v1, $v0
    if (v1 != 0) { *(uint32_t*)((v1) + 4) = s0; goto label_0x6bf51c; }  // 0x006bf4f4: bnezl $v1, 0x6bf51c
    /* (delay slot executed only when the branch above is taken) */  // 0x006bf4f8: sw $s0, 4($v1)
    a0 = 0xd;                                                   // 0x006bf4fc: addiu $a0, $zero, 0xd
    a1 = 0x74;                                                  // 0x006bf500: addiu $a1, $zero, 0x74
    a2 = 0x21;                                                  // 0x006bf504: addiu $a2, $zero, 0x21
    a3 = 0;                                                     // 0x006bf508: move $a3, $zero
    func_006d3230();  // 6d3230                                 // 0x006bf50c: jal 0x6d3230
    t0 = 0;                                                     // 0x006bf510: move $t0, $zero
    goto label_0x6bf52c;                                        // 0x006bf514: b 0x6bf52c
    v0 = 0;                                                     // 0x006bf518: move $v0, $zero
label_0x6bf51c:
    v0 = v1;                                                    // 0x006bf51c: move $v0, $v1
    *(uint32_t*)(v1) = 0;                                       // 0x006bf520: sw $zero, 0($v1)
    *(uint32_t*)((v1) + 8) = 0;                                 // 0x006bf524: sw $zero, 8($v1)
    *(uint64_t*)((v1) + 0x10) = 0;                              // 0x006bf528: sd $zero, 0x10($v1)
label_0x6bf52c:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006bf52c: ld $ra, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006bf530: ld $s0, 0($sp)
    return;                                                     // 0x006bf534: jr $ra
    sp = sp + 0x20;                                             // 0x006bf538: addiu $sp, $sp, 0x20
}