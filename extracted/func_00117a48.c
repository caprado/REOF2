void func_00117a48() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x00117a48: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x00117a4c: sd $s2, 0x20($sp)
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x00117a50: sd $s1, 0x10($sp)
    s2 = a1;                                                    // 0x00117a54: move $s2, $a1
    *(uint64_t*)(sp) = s0;                                      // 0x00117a58: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x00117a5c: sd $ra, 0x30($sp)
    func_0011d320();  // 11d320                                 // 0x00117a60: jal 0x11d320
    s1 = a0;                                                    // 0x00117a64: move $s1, $a0
    s0 = *(int32_t*)((s2) + 8);                                 // 0x00117a68: lw $s0, 8($s2)
    if (s0 != s1) goto label_0x117a80;                          // 0x00117a6c: bne $s0, $s1, 0x117a80
    /* nop */                                                   // 0x00117a70: nop 
    v0 = *(int32_t*)((s0) + 0x38);                              // 0x00117a74: lw $v0, 0x38($s0)
    goto label_0x117ab8;                                        // 0x00117a78: b 0x117ab8
    *(uint32_t*)((s2) + 8) = v0;                                // 0x00117a7c: sw $v0, 8($s2)
label_0x117a80:
    if (s0 == 0) goto label_0x117ab8;                           // 0x00117a80: beqz $s0, 0x117ab8
    /* nop */                                                   // 0x00117a84: nop 
    v1 = *(int32_t*)((s0) + 0x38);                              // 0x00117a88: lw $v1, 0x38($s0)
    if (v1 == s1) { v0 = *(int32_t*)((s1) + 0x38); goto label_0x117ab4; }  // 0x00117a8c: beql $v1, $s1, 0x117ab4
    /* (delay slot executed only when the branch above is taken) */  // 0x00117a90: lw $v0, 0x38($s1)
    /* nop */                                                   // 0x00117a94: nop 
label_0x117a98:
    s0 = v1;                                                    // 0x00117a98: move $s0, $v1
    if (s0 == 0) goto label_0x117ab8;                           // 0x00117a9c: beqz $s0, 0x117ab8
    /* nop */                                                   // 0x00117aa0: nop 
    v0 = *(int32_t*)((s0) + 0x38);                              // 0x00117aa4: lw $v0, 0x38($s0)
    if (v0 != s1) goto label_0x117a98;                          // 0x00117aa8: bne $v0, $s1, 0x117a98
    v1 = v0;                                                    // 0x00117aac: move $v1, $v0
    v0 = *(int32_t*)((s1) + 0x38);                              // 0x00117ab0: lw $v0, 0x38($s1)
label_0x117ab4:
    *(uint32_t*)((s0) + 0x38) = v0;                             // 0x00117ab4: sw $v0, 0x38($s0)
label_0x117ab8:
    func_0011d378();  // 11d378                                 // 0x00117ab8: jal 0x11d378
    /* nop */                                                   // 0x00117abc: nop 
    v0 = s0;                                                    // 0x00117ac0: move $v0, $s0
    ra = *(int64_t*)((sp) + 0x30);                              // 0x00117ac4: ld $ra, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x00117ac8: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x00117acc: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x00117ad0: ld $s0, 0($sp)
    return;                                                     // 0x00117ad4: jr $ra
    sp = sp + 0x40;                                             // 0x00117ad8: addiu $sp, $sp, 0x40
}