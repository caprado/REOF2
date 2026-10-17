void func_00136ca8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00136ca8: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x00136cac: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x00136cb0: move $s0, $a0
    *(uint64_t*)((sp) + 8) = s1;                                // 0x00136cb4: sd $s1, 8($sp)
    s1 = a1;                                                    // 0x00136cb8: move $s1, $a1
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x00136cbc: sd $s2, 0x10($sp)
    if (s0 != 0) goto label_0x136cd4;                           // 0x00136cc0: bnez $s0, 0x136cd4
    *(uint64_t*)((sp) + 0x18) = ra;                             // 0x00136cc4: sd $ra, 0x18($sp)
    func_00135538();  // 135538                                 // 0x00136cc8: jal 0x135538
    /* nop */                                                   // 0x00136ccc: nop 
    s0 = v0;                                                    // 0x00136cd0: move $s0, $v0
label_0x136cd4:
    func_00136c58();  // 136c58                                 // 0x00136cd4: jal 0x136c58
    a0 = s0;                                                    // 0x00136cd8: move $a0, $s0
    v1 = 0x25 << 16;                                            // 0x00136cdc: lui $v1, 0x25
    s2 = 0x002539f8;  // v1 + 0x39f8                            // 0x00136ce0: addiu $s2, $v1, 0x39f8
    v1 = 1;                                                     // 0x00136ce4: addiu $v1, $zero, 1
    a1 = s1;                                                    // 0x00136ce8: move $a1, $s1
    if (v0 != v1) goto label_0x136d28;                          // 0x00136cec: bne $v0, $v1, 0x136d28
    a0 = s2;                                                    // 0x00136cf0: move $a0, $s2
    func_0010ac68();  // 10ac68                                 // 0x00136cf4: jal 0x10ac68
    /* nop */                                                   // 0x00136cf8: nop 
    a1 = 0x22 << 16;                                            // 0x00136cfc: lui $a1, 0x22
    a2 = s0;                                                    // 0x00136d00: move $a2, $s0
    s0 = *(int64_t*)(sp);                                       // 0x00136d04: ld $s0, 0($sp)
    a0 = s1;                                                    // 0x00136d08: move $a0, $s1
    s1 = *(int64_t*)((sp) + 8);                                 // 0x00136d0c: ld $s1, 8($sp)
    a3 = s2;                                                    // 0x00136d10: move $a3, $s2
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x00136d14: ld $s2, 0x10($sp)
    ra = *(int64_t*)((sp) + 0x18);                              // 0x00136d18: ld $ra, 0x18($sp)
    a1 = 0x00224c58;  // a1 + 0x4c58                            // 0x00136d1c: addiu $a1, $a1, 0x4c58
    return func_0010a4d8();  // Tail call                       // 0x00136d20: j 0x10a4d8
    sp = sp + 0x20;                                             // 0x00136d24: addiu $sp, $sp, 0x20
label_0x136d28:
    s0 = *(int64_t*)(sp);                                       // 0x00136d28: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x00136d2c: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x00136d30: ld $s2, 0x10($sp)
    ra = *(int64_t*)((sp) + 0x18);                              // 0x00136d34: ld $ra, 0x18($sp)
    return;                                                     // 0x00136d38: jr $ra
    sp = sp + 0x20;                                             // 0x00136d3c: addiu $sp, $sp, 0x20
}