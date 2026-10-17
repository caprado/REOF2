void func_00159100() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00159100: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x00159104: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x00159108: move $s0, $a0
    *(uint64_t*)((sp) + 8) = s1;                                // 0x0015910c: sd $s1, 8($sp)
    s1 = a1;                                                    // 0x00159110: move $s1, $a1
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x00159114: sd $s2, 0x10($sp)
    *(uint64_t*)((sp) + 0x18) = ra;                             // 0x00159118: sd $ra, 0x18($sp)
    func_0015b470();  // 15b470                                 // 0x0015911c: jal 0x15b470
    s2 = a2;                                                    // 0x00159120: move $s2, $a2
    a1 = 0xff03 << 16;                                          // 0x00159124: lui $a1, 0xff03
    a0 = 0;                                                     // 0x00159128: move $a0, $zero
    if (v0 == 0) goto label_0x159150;                           // 0x0015912c: beqz $v0, 0x159150
    a1 = 0xff03020e;  // a1 | 0x20e                             // 0x00159130: ori $a1, $a1, 0x20e
    s0 = *(int64_t*)(sp);                                       // 0x00159134: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x00159138: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x0015913c: ld $s2, 0x10($sp)
    ra = *(int64_t*)((sp) + 0x18);                              // 0x00159140: ld $ra, 0x18($sp)
    return func_00158bf8();  // Tail call                       // 0x00159144: j 0x158bf8
    sp = sp + 0x20;                                             // 0x00159148: addiu $sp, $sp, 0x20
    /* nop */                                                   // 0x0015914c: nop 
label_0x159150:
    v1 = *(int32_t*)((s0) + 0x288);                             // 0x00159150: lw $v1, 0x288($s0)
    ra = *(int64_t*)((sp) + 0x18);                              // 0x00159154: ld $ra, 0x18($sp)
    *(uint32_t*)(s1) = v1;                                      // 0x00159158: sw $v1, 0($s1)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x0015915c: ld $s1, 8($sp)
    a0 = *(int32_t*)((s0) + 0x28c);                             // 0x00159160: lw $a0, 0x28c($s0)
    s0 = *(int64_t*)(sp);                                       // 0x00159164: ld $s0, 0($sp)
    *(uint32_t*)(s2) = a0;                                      // 0x00159168: sw $a0, 0($s2)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x0015916c: ld $s2, 0x10($sp)
    return;                                                     // 0x00159170: jr $ra
    sp = sp + 0x20;                                             // 0x00159174: addiu $sp, $sp, 0x20
}