void func_006c2ae0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x006c2ae0: addiu $sp, $sp, -0x50
    *(uint64_t*)(sp) = s0;                                      // 0x006c2ae4: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x006c2ae8: move $s0, $a0
    *(uint64_t*)((sp) + 8) = s1;                                // 0x006c2aec: sd $s1, 8($sp)
    s1 = t2;                                                    // 0x006c2af0: move $s1, $t2
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x006c2af4: sd $s2, 0x10($sp)
    s2 = a1;                                                    // 0x006c2af8: move $s2, $a1
    *(uint64_t*)((sp) + 0x18) = s3;                             // 0x006c2afc: sd $s3, 0x18($sp)
    s3 = a2;                                                    // 0x006c2b00: move $s3, $a2
    *(uint64_t*)((sp) + 0x20) = s4;                             // 0x006c2b04: sd $s4, 0x20($sp)
    s4 = a3;                                                    // 0x006c2b08: move $s4, $a3
    *(uint64_t*)((sp) + 0x28) = s5;                             // 0x006c2b0c: sd $s5, 0x28($sp)
    s5 = t0;                                                    // 0x006c2b10: move $s5, $t0
    *(uint64_t*)((sp) + 0x30) = s6;                             // 0x006c2b14: sd $s6, 0x30($sp)
    s6 = t1;                                                    // 0x006c2b18: move $s6, $t1
    *(uint64_t*)((sp) + 0x38) = s7;                             // 0x006c2b1c: sd $s7, 0x38($sp)
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x006c2b20: sd $ra, 0x40($sp)
    func_006b5ea0();  // 6b5ea0                                 // 0x006c2b24: jal 0x6b5ea0
    s7 = t3;                                                    // 0x006c2b28: move $s7, $t3
    if (v0 != 0) goto label_0x6c2b90;                           // 0x006c2b2c: bnez $v0, 0x6c2b90
    a0 = s1;                                                    // 0x006c2b30: move $a0, $s1
    func_006b5ed8();  // 6b5ed8                                 // 0x006c2b34: jal 0x6b5ed8
    /* nop */                                                   // 0x006c2b38: nop 
    if (v0 != 0) { s0 = *(int64_t*)(sp); goto label_0x6c2b94; } // 0x006c2b3c: bnezl $v0, 0x6c2b94
    /* (delay slot executed only when the branch above is taken) */  // 0x006c2b40: ld $s0, 0($sp)
    a0 = s0;                                                    // 0x006c2b44: move $a0, $s0
    s0 = *(int64_t*)(sp);                                       // 0x006c2b48: ld $s0, 0($sp)
    a1 = s2;                                                    // 0x006c2b4c: move $a1, $s2
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x006c2b50: ld $s2, 0x10($sp)
    a2 = s3;                                                    // 0x006c2b54: move $a2, $s3
    s3 = *(int64_t*)((sp) + 0x18);                              // 0x006c2b58: ld $s3, 0x18($sp)
    a3 = s4;                                                    // 0x006c2b5c: move $a3, $s4
    s4 = *(int64_t*)((sp) + 0x20);                              // 0x006c2b60: ld $s4, 0x20($sp)
    t0 = s5;                                                    // 0x006c2b64: move $t0, $s5
    s5 = *(int64_t*)((sp) + 0x28);                              // 0x006c2b68: ld $s5, 0x28($sp)
    t1 = s6;                                                    // 0x006c2b6c: move $t1, $s6
    s6 = *(int64_t*)((sp) + 0x30);                              // 0x006c2b70: ld $s6, 0x30($sp)
    t2 = s1;                                                    // 0x006c2b74: move $t2, $s1
    s1 = *(int64_t*)((sp) + 8);                                 // 0x006c2b78: ld $s1, 8($sp)
    t3 = s7;                                                    // 0x006c2b7c: move $t3, $s7
    s7 = *(int64_t*)((sp) + 0x38);                              // 0x006c2b80: ld $s7, 0x38($sp)
    ra = *(int64_t*)((sp) + 0x40);                              // 0x006c2b84: ld $ra, 0x40($sp)
    return func_006b40d8();  // Tail call                       // 0x006c2b88: j 0x6b40d8
    sp = sp + 0x50;                                             // 0x006c2b8c: addiu $sp, $sp, 0x50
label_0x6c2b90:
    s0 = *(int64_t*)(sp);                                       // 0x006c2b90: ld $s0, 0($sp)
label_0x6c2b94:
    s1 = *(int64_t*)((sp) + 8);                                 // 0x006c2b94: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x006c2b98: ld $s2, 0x10($sp)
    s3 = *(int64_t*)((sp) + 0x18);                              // 0x006c2b9c: ld $s3, 0x18($sp)
    s4 = *(int64_t*)((sp) + 0x20);                              // 0x006c2ba0: ld $s4, 0x20($sp)
    s5 = *(int64_t*)((sp) + 0x28);                              // 0x006c2ba4: ld $s5, 0x28($sp)
    s6 = *(int64_t*)((sp) + 0x30);                              // 0x006c2ba8: ld $s6, 0x30($sp)
    s7 = *(int64_t*)((sp) + 0x38);                              // 0x006c2bac: ld $s7, 0x38($sp)
    ra = *(int64_t*)((sp) + 0x40);                              // 0x006c2bb0: ld $ra, 0x40($sp)
    return;                                                     // 0x006c2bb4: jr $ra
    sp = sp + 0x50;                                             // 0x006c2bb8: addiu $sp, $sp, 0x50
}