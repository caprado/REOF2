void func_006eea00() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x006eea00: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006eea04: sd $s2, 0x20($sp)
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006eea08: sd $s1, 0x10($sp)
    s2 = a1;                                                    // 0x006eea0c: move $s2, $a1
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x006eea10: sd $ra, 0x30($sp)
    s1 = a0;                                                    // 0x006eea14: move $s1, $a0
    if (s2 != 0) goto label_0x6eea30;                           // 0x006eea18: bnez $s2, 0x6eea30
    *(uint64_t*)(sp) = s0;                                      // 0x006eea1c: sd $s0, 0($sp)
    a0 = 0x14;                                                  // 0x006eea20: addiu $a0, $zero, 0x14
    a1 = 0xc7;                                                  // 0x006eea24: addiu $a1, $zero, 0xc7
    goto label_0x6eea6c;                                        // 0x006eea28: b 0x6eea6c
    a2 = 0x23;                                                  // 0x006eea2c: addiu $a2, $zero, 0x23
label_0x6eea30:
    a0 = *(int32_t*)((s1) + 0x84);                              // 0x006eea30: lw $a0, 0x84($s1)
    if (a0 == 0) goto label_0x6eea4c;                           // 0x006eea34: beqz $a0, 0x6eea4c
    /* nop */                                                   // 0x006eea38: nop 
    v0 = *(int32_t*)((s1) + 0xdc);                              // 0x006eea3c: lw $v0, 0xdc($s1)
    v1 = *(int32_t*)((v0) + 0xa0);                              // 0x006eea40: lw $v1, 0xa0($v0)
    if (a0 != v1) goto label_0x6eea98;                          // 0x006eea44: bne $a0, $v1, 0x6eea98
    /* nop */                                                   // 0x006eea48: nop 
label_0x6eea4c:
    func_006eca68();  // 6eca68                                 // 0x006eea4c: jal 0x6eca68
    /* nop */                                                   // 0x006eea50: nop 
    s0 = v0;                                                    // 0x006eea54: move $s0, $v0
    if (s0 != 0) { a0 = *(int32_t*)((s1) + 0x84); goto label_0x6eea80; }  // 0x006eea58: bnezl $s0, 0x6eea80
    /* (delay slot executed only when the branch above is taken) */  // 0x006eea5c: lw $a0, 0x84($s1)
    a0 = 0x14;                                                  // 0x006eea60: addiu $a0, $zero, 0x14
    a1 = 0xc7;                                                  // 0x006eea64: addiu $a1, $zero, 0xc7
    a2 = 0x21;                                                  // 0x006eea68: addiu $a2, $zero, 0x21
label_0x6eea6c:
    a3 = 0;                                                     // 0x006eea6c: move $a3, $zero
    func_006d2f80();  // 6d2f80                                 // 0x006eea70: jal 0x6d2f80
    t0 = 0;                                                     // 0x006eea74: move $t0, $zero
    goto label_0x6eeaa0;                                        // 0x006eea78: b 0x6eeaa0
    v0 = 0;                                                     // 0x006eea7c: move $v0, $zero
label_0x6eea80:
    if (a0 == 0) { *(uint32_t*)((s1) + 0x84) = s0; goto label_0x6eea94; }  // 0x006eea80: beqzl $a0, 0x6eea94
    /* (delay slot executed only when the branch above is taken) */  // 0x006eea84: sw $s0, 0x84($s1)
    func_006ecad8();  // 6ecad8                                 // 0x006eea88: jal 0x6ecad8
    /* nop */                                                   // 0x006eea8c: nop 
    *(uint32_t*)((s1) + 0x84) = s0;                             // 0x006eea90: sw $s0, 0x84($s1)
label_0x6eea94:
    a0 = s0;                                                    // 0x006eea94: move $a0, $s0
label_0x6eea98:
    func_006eed10();  // 6eed10                                 // 0x006eea98: jal 0x6eed10
    a1 = s2;                                                    // 0x006eea9c: move $a1, $s2
label_0x6eeaa0:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006eeaa0: ld $ra, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006eeaa4: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006eeaa8: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006eeaac: ld $s0, 0($sp)
    return;                                                     // 0x006eeab0: jr $ra
    sp = sp + 0x40;                                             // 0x006eeab4: addiu $sp, $sp, 0x40
}