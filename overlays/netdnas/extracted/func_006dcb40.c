void func_006dcb40() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006dcb40: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006dcb44: sd $ra, 0x10($sp)
    *(uint64_t*)(sp) = s0;                                      // 0x006dcb48: sd $s0, 0($sp)
    s0 = *(int32_t*)((a0) + 8);                                 // 0x006dcb4c: lw $s0, 8($a0)
    if (s0 == 0) goto label_0x6dcb98;                           // 0x006dcb50: beqz $s0, 0x6dcb98
    v0 = 0;                                                     // 0x006dcb54: move $v0, $zero
    func_006c4408();  // 6c4408                                 // 0x006dcb58: jal 0x6c4408
    a0 = s0 + 0xc;                                              // 0x006dcb5c: addiu $a0, $s0, 0xc
    func_006c4408();  // 6c4408                                 // 0x006dcb60: jal 0x6c4408
    a0 = s0 + 0x20;                                             // 0x006dcb64: addiu $a0, $s0, 0x20
    func_006c4408();  // 6c4408                                 // 0x006dcb68: jal 0x6c4408
    a0 = s0 + 0x34;                                             // 0x006dcb6c: addiu $a0, $s0, 0x34
    func_006c4408();  // 6c4408                                 // 0x006dcb70: jal 0x6c4408
    a0 = s0 + 0x48;                                             // 0x006dcb74: addiu $a0, $s0, 0x48
    a0 = *(int32_t*)((s0) + 0x64);                              // 0x006dcb78: lw $a0, 0x64($s0)
    if (a0 == 0) goto label_0x6dcb8c;                           // 0x006dcb7c: beqz $a0, 0x6dcb8c
    /* nop */                                                   // 0x006dcb80: nop 
    func_006c5088();  // 6c5088                                 // 0x006dcb84: jal 0x6c5088
    /* nop */                                                   // 0x006dcb88: nop 
label_0x6dcb8c:
    func_006e0178();  // 6e0178                                 // 0x006dcb8c: jal 0x6e0178
    a0 = s0;                                                    // 0x006dcb90: move $a0, $s0
    v0 = 0;                                                     // 0x006dcb94: move $v0, $zero
label_0x6dcb98:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006dcb98: ld $ra, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006dcb9c: ld $s0, 0($sp)
    return;                                                     // 0x006dcba0: jr $ra
    sp = sp + 0x20;                                             // 0x006dcba4: addiu $sp, $sp, 0x20
}