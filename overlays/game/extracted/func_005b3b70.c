void func_005b3b70() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x005b3b70: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x005b3b74: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005b3b78: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005b3b7c: sq $s0, 0($sp)
    s0 = a1;                                                    // 0x005b3b80: move $s0, $a1
    if (s0 == 0) goto label_0x5b3bdc;                           // 0x005b3b84: beqz $s0, 0x5b3bdc
    s1 = a0;                                                    // 0x005b3b88: move $s1, $a0
    if (s1 == 0) goto label_0x5b3bdc;                           // 0x005b3b8c: beqz $s1, 0x5b3bdc
    a0 = 1;                                                     // 0x005b3b90: addiu $a0, $zero, 1
    func_001ae5c0();  // 1ae5c0                                 // 0x005b3b94: jal 0x1ae5c0
    /* nop */                                                   // 0x005b3b98: nop 
    v0 = v0 & 0xffff;                                           // 0x005b3b9c: andi $v0, $v0, 0xffff
    t2 = 0x63 << 16;                                            // 0x005b3ba0: lui $t2, 0x63
    v0 = v0 & 1;                                                // 0x005b3ba4: andi $v0, $v0, 1
    a0 = 0;                                                     // 0x005b3ba8: move $a0, $zero
    a3 = v0 + 0x24;                                             // 0x005b3bac: addiu $a3, $v0, 0x24
    a1 = s0 + 0x200;                                            // 0x005b3bb0: addiu $a1, $s0, 0x200
    v0 = 1 << 16;                                               // 0x005b3bb4: lui $v0, 1
    a2 = 0;                                                     // 0x005b3bb8: move $a2, $zero
    t0 = 0;                                                     // 0x005b3bbc: move $t0, $zero
    t1 = 0x0001a193;  // v0 | 0xa193                            // 0x005b3bc0: ori $t1, $v0, 0xa193
    func_00627180();  // 627180                                 // 0x005b3bc4: jal 0x627180
    t2 = 0x00629910;  // t2 + -0x66f0                           // 0x005b3bc8: addiu $t2, $t2, -0x66f0
    if (v0 == 0) goto label_0x5b3bdc;                           // 0x005b3bcc: beqz $v0, 0x5b3bdc
    /* nop */                                                   // 0x005b3bd0: nop 
    *(uint32_t*)((v0) + 0x28) = s1;                             // 0x005b3bd4: sw $s1, 0x28($v0)
    *(uint32_t*)((v0) + 0x24) = s0;                             // 0x005b3bd8: sw $s0, 0x24($v0)
label_0x5b3bdc:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005b3bdc: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005b3be0: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005b3be4: lq $s0, 0($sp)
    return;                                                     // 0x005b3be8: jr $ra
    sp = sp + 0x30;                                             // 0x005b3bec: addiu $sp, $sp, 0x30
}