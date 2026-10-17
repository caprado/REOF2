void func_006e5ef8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x006e5ef8: addiu $sp, $sp, -0x40
    t1 = 0;                                                     // 0x006e5efc: move $t1, $zero
    *(uint64_t*)((sp) + 0x20) = s1;                             // 0x006e5f00: sd $s1, 0x20($sp)
    t0 = sp;                                                    // 0x006e5f04: move $t0, $sp
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x006e5f08: sd $s0, 0x10($sp)
    s1 = a3;                                                    // 0x006e5f0c: move $s1, $a3
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x006e5f10: sd $ra, 0x30($sp)
    s0 = a2;                                                    // 0x006e5f14: move $s0, $a2
    a2 = a1;                                                    // 0x006e5f18: move $a2, $a1
    a3 = 0;                                                     // 0x006e5f1c: move $a3, $zero
    a0 = *(int32_t*)((a0) + 4);                                 // 0x006e5f20: lw $a0, 4($a0)
    func_006df780();  // 6df780                                 // 0x006e5f24: jal 0x6df780
    a1 = 0x10;                                                  // 0x006e5f28: addiu $a1, $zero, 0x10
    v1 = *(int32_t*)(sp);                                       // 0x006e5f2c: lw $v1, 0($sp)
    if (v1 == 0) goto label_0x6e5f5c;                           // 0x006e5f30: beqz $v1, 0x6e5f5c
    /* nop */                                                   // 0x006e5f34: nop 
    if (s0 == 0) goto label_0x6e5f48;                           // 0x006e5f38: beqz $s0, 0x6e5f48
    /* nop */                                                   // 0x006e5f3c: nop 
    v0 = *(int32_t*)((v1) + 0xc);                               // 0x006e5f40: lw $v0, 0xc($v1)
    *(uint32_t*)(s0) = v0;                                      // 0x006e5f44: sw $v0, 0($s0)
label_0x6e5f48:
    if (s1 == 0) goto label_0x6e5f70;                           // 0x006e5f48: beqz $s1, 0x6e5f70
    v0 = 0;                                                     // 0x006e5f4c: move $v0, $zero
    v0 = *(int32_t*)((v1) + 0x10);                              // 0x006e5f50: lw $v0, 0x10($v1)
    goto label_0x6e5f6c;                                        // 0x006e5f54: b 0x6e5f6c
    *(uint32_t*)(s1) = v0;                                      // 0x006e5f58: sw $v0, 0($s1)
label_0x6e5f5c:
    if (s0 != 0) { *(uint32_t*)(s0) = 0; goto label_0x6e5f64; } // 0x006e5f5c: bnezl $s0, 0x6e5f64
    /* (delay slot executed only when the branch above is taken) */  // 0x006e5f60: sw $zero, 0($s0)
label_0x6e5f64:
    if (s1 != 0) { *(uint32_t*)(s1) = 0; goto label_0x6e5f6c; } // 0x006e5f64: bnezl $s1, 0x6e5f6c
    /* (delay slot executed only when the branch above is taken) */  // 0x006e5f68: sw $zero, 0($s1)
label_0x6e5f6c:
    v0 = 0;                                                     // 0x006e5f6c: move $v0, $zero
label_0x6e5f70:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006e5f70: ld $ra, 0x30($sp)
    s1 = *(int64_t*)((sp) + 0x20);                              // 0x006e5f74: ld $s1, 0x20($sp)
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x006e5f78: ld $s0, 0x10($sp)
    return;                                                     // 0x006e5f7c: jr $ra
    sp = sp + 0x40;                                             // 0x006e5f80: addiu $sp, $sp, 0x40
}