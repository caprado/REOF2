void func_006e4d28() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x006e4d28: addiu $sp, $sp, -0x40
    t1 = 0;                                                     // 0x006e4d2c: move $t1, $zero
    *(uint64_t*)((sp) + 0x20) = s1;                             // 0x006e4d30: sd $s1, 0x20($sp)
    t0 = sp;                                                    // 0x006e4d34: move $t0, $sp
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x006e4d38: sd $s0, 0x10($sp)
    s1 = a3;                                                    // 0x006e4d3c: move $s1, $a3
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x006e4d40: sd $ra, 0x30($sp)
    s0 = a2;                                                    // 0x006e4d44: move $s0, $a2
    a2 = a1;                                                    // 0x006e4d48: move $a2, $a1
    a3 = 0;                                                     // 0x006e4d4c: move $a3, $zero
    a0 = *(int32_t*)((a0) + 4);                                 // 0x006e4d50: lw $a0, 4($a0)
    func_006de5b0();  // 6de5b0                                 // 0x006e4d54: jal 0x6de5b0
    a1 = 0x10;                                                  // 0x006e4d58: addiu $a1, $zero, 0x10
    v1 = *(int32_t*)(sp);                                       // 0x006e4d5c: lw $v1, 0($sp)
    if (v1 == 0) goto label_0x6e4d8c;                           // 0x006e4d60: beqz $v1, 0x6e4d8c
    /* nop */                                                   // 0x006e4d64: nop 
    if (s0 == 0) goto label_0x6e4d78;                           // 0x006e4d68: beqz $s0, 0x6e4d78
    /* nop */                                                   // 0x006e4d6c: nop 
    v0 = *(int32_t*)((v1) + 0xc);                               // 0x006e4d70: lw $v0, 0xc($v1)
    *(uint32_t*)(s0) = v0;                                      // 0x006e4d74: sw $v0, 0($s0)
label_0x6e4d78:
    if (s1 == 0) goto label_0x6e4da0;                           // 0x006e4d78: beqz $s1, 0x6e4da0
    v0 = 0;                                                     // 0x006e4d7c: move $v0, $zero
    v0 = *(int32_t*)((v1) + 0x10);                              // 0x006e4d80: lw $v0, 0x10($v1)
    goto label_0x6e4d9c;                                        // 0x006e4d84: b 0x6e4d9c
    *(uint32_t*)(s1) = v0;                                      // 0x006e4d88: sw $v0, 0($s1)
label_0x6e4d8c:
    if (s0 != 0) { *(uint32_t*)(s0) = 0; goto label_0x6e4d94; } // 0x006e4d8c: bnezl $s0, 0x6e4d94
    /* (delay slot executed only when the branch above is taken) */  // 0x006e4d90: sw $zero, 0($s0)
label_0x6e4d94:
    if (s1 != 0) { *(uint32_t*)(s1) = 0; goto label_0x6e4d9c; } // 0x006e4d94: bnezl $s1, 0x6e4d9c
    /* (delay slot executed only when the branch above is taken) */  // 0x006e4d98: sw $zero, 0($s1)
label_0x6e4d9c:
    v0 = 0;                                                     // 0x006e4d9c: move $v0, $zero
label_0x6e4da0:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006e4da0: ld $ra, 0x30($sp)
    s1 = *(int64_t*)((sp) + 0x20);                              // 0x006e4da4: ld $s1, 0x20($sp)
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x006e4da8: ld $s0, 0x10($sp)
    return;                                                     // 0x006e4dac: jr $ra
    sp = sp + 0x40;                                             // 0x006e4db0: addiu $sp, $sp, 0x40
}