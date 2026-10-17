void func_006eaaf0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006eaaf0: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006eaaf4: sd $s1, 0x10($sp)
    s1 = a0;                                                    // 0x006eaaf8: move $s1, $a0
    *(uint64_t*)(sp) = s0;                                      // 0x006eaafc: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006eab00: sd $ra, 0x20($sp)
    func_006d1c68();  // 6d1c68                                 // 0x006eab04: jal 0x6d1c68
    a0 = a1;                                                    // 0x006eab08: move $a0, $a1
    s0 = v0;                                                    // 0x006eab0c: move $s0, $v0
    if (s0 == 0) goto label_0x6eab2c;                           // 0x006eab10: beqz $s0, 0x6eab2c
    a0 = 0x14;                                                  // 0x006eab14: addiu $a0, $zero, 0x14
    func_006d1b48();  // 6d1b48                                 // 0x006eab18: jal 0x6d1b48
    a0 = s0;                                                    // 0x006eab1c: move $a0, $s0
    if (v0 != 0) { a0 = *(int32_t*)(s1); goto label_0x6eab48; } // 0x006eab20: bnezl $v0, 0x6eab48
    /* (delay slot executed only when the branch above is taken) */  // 0x006eab24: lw $a0, 0($s1)
    a0 = 0x14;                                                  // 0x006eab28: addiu $a0, $zero, 0x14
label_0x6eab2c:
    a1 = 0xd6;                                                  // 0x006eab2c: addiu $a1, $zero, 0xd6
    a2 = 0x805;                                                 // 0x006eab30: addiu $a2, $zero, 0x805
    a3 = 0;                                                     // 0x006eab34: move $a3, $zero
    func_006d3230();  // 6d3230                                 // 0x006eab38: jal 0x6d3230
    t0 = 0;                                                     // 0x006eab3c: move $t0, $zero
    goto label_0x6eab60;                                        // 0x006eab40: b 0x6eab60
    v0 = 0;                                                     // 0x006eab44: move $v0, $zero
label_0x6eab48:
    if (a0 == 0) { *(uint32_t*)(s1) = s0; goto label_0x6eab5c; }  // 0x006eab48: beqzl $a0, 0x6eab5c
    /* (delay slot executed only when the branch above is taken) */  // 0x006eab4c: sw $s0, 0($s1)
    func_006d18d8();  // 6d18d8                                 // 0x006eab50: jal 0x6d18d8
    /* nop */                                                   // 0x006eab54: nop 
    *(uint32_t*)(s1) = s0;                                      // 0x006eab58: sw $s0, 0($s1)
label_0x6eab5c:
    v0 = 1;                                                     // 0x006eab5c: addiu $v0, $zero, 1
label_0x6eab60:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006eab60: ld $ra, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006eab64: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006eab68: ld $s0, 0($sp)
    return;                                                     // 0x006eab6c: jr $ra
    sp = sp + 0x30;                                             // 0x006eab70: addiu $sp, $sp, 0x30
}