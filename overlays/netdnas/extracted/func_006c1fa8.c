void func_006c1fa8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006c1fa8: addiu $sp, $sp, -0x30
    *(uint64_t*)(sp) = s0;                                      // 0x006c1fac: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006c1fb0: sd $ra, 0x20($sp)
    s0 = a0;                                                    // 0x006c1fb4: move $s0, $a0
    if (s0 != 0) goto label_0x6c1fc8;                           // 0x006c1fb8: bnez $s0, 0x6c1fc8
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006c1fbc: sd $s1, 0x10($sp)
    goto label_0x6c200c;                                        // 0x006c1fc0: b 0x6c200c
    v0 = 0;                                                     // 0x006c1fc4: move $v0, $zero
label_0x6c1fc8:
    s1 = *(int32_t*)((s0) + 0x20);                              // 0x006c1fc8: lw $s1, 0x20($s0)
    a0 = *(int32_t*)((s1) + 8);                                 // 0x006c1fcc: lw $a0, 8($s1)
    if (a0 == 0) { a0 = *(int32_t*)((s1) + 0x14); goto label_0x6c1fe4; }  // 0x006c1fd0: beqzl $a0, 0x6c1fe4
    /* (delay slot executed only when the branch above is taken) */  // 0x006c1fd4: lw $a0, 0x14($s1)
    func_006e0178();  // 6e0178                                 // 0x006c1fd8: jal 0x6e0178
    /* nop */                                                   // 0x006c1fdc: nop 
    a0 = *(int32_t*)((s1) + 0x14);                              // 0x006c1fe0: lw $a0, 0x14($s1)
label_0x6c1fe4:
    if (a0 == 0) goto label_0x6c1ff4;                           // 0x006c1fe4: beqz $a0, 0x6c1ff4
    /* nop */                                                   // 0x006c1fe8: nop 
    func_006e0178();  // 6e0178                                 // 0x006c1fec: jal 0x6e0178
    /* nop */                                                   // 0x006c1ff0: nop 
label_0x6c1ff4:
    func_006e0178();  // 6e0178                                 // 0x006c1ff4: jal 0x6e0178
    a0 = *(int32_t*)((s0) + 0x20);                              // 0x006c1ff8: lw $a0, 0x20($s0)
    *(uint32_t*)((s0) + 0x14) = 0;                              // 0x006c1ffc: sw $zero, 0x14($s0)
    v0 = 1;                                                     // 0x006c2000: addiu $v0, $zero, 1
    *(uint32_t*)((s0) + 0x20) = 0;                              // 0x006c2004: sw $zero, 0x20($s0)
    *(uint32_t*)((s0) + 0xc) = 0;                               // 0x006c2008: sw $zero, 0xc($s0)
label_0x6c200c:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006c200c: ld $ra, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006c2010: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006c2014: ld $s0, 0($sp)
    return;                                                     // 0x006c2018: jr $ra
    sp = sp + 0x30;                                             // 0x006c201c: addiu $sp, $sp, 0x30
}