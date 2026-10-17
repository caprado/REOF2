void func_00175e58() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00175e58: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x00175e5c: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x00175e60: move $s0, $a0
    *(uint64_t*)((sp) + 8) = s1;                                // 0x00175e64: sd $s1, 8($sp)
    s1 = a2;                                                    // 0x00175e68: move $s1, $a2
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x00175e6c: sd $s2, 0x10($sp)
    *(uint64_t*)((sp) + 0x18) = ra;                             // 0x00175e70: sd $ra, 0x18($sp)
    func_00169af0();  // 169af0                                 // 0x00175e74: jal 0x169af0
    s2 = a1;                                                    // 0x00175e78: move $s2, $a1
    a1 = 0xff00 << 16;                                          // 0x00175e7c: lui $a1, 0xff00
    a0 = s0;                                                    // 0x00175e80: move $a0, $s0
    a2 = s1;                                                    // 0x00175e84: move $a2, $s1
    if (v0 == 0) goto label_0x175eb0;                           // 0x00175e88: beqz $v0, 0x175eb0
    a1 = 0xff000121;  // a1 | 0x121                             // 0x00175e8c: ori $a1, $a1, 0x121
    s0 = *(int64_t*)(sp);                                       // 0x00175e90: ld $s0, 0($sp)
    a0 = 0;                                                     // 0x00175e94: move $a0, $zero
    s1 = *(int64_t*)((sp) + 8);                                 // 0x00175e98: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x00175e9c: ld $s2, 0x10($sp)
    ra = *(int64_t*)((sp) + 0x18);                              // 0x00175ea0: ld $ra, 0x18($sp)
    return func_001698d0();  // Tail call                       // 0x00175ea4: j 0x1698d0
    sp = sp + 0x20;                                             // 0x00175ea8: addiu $sp, $sp, 0x20
    /* nop */                                                   // 0x00175eac: nop 
label_0x175eb0:
    a1 = s2;                                                    // 0x00175eb0: move $a1, $s2
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x00175eb4: ld $s2, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x00175eb8: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x00175ebc: ld $s1, 8($sp)
    ra = *(int64_t*)((sp) + 0x18);                              // 0x00175ec0: ld $ra, 0x18($sp)
    return func_00175ed0();  // Tail call                       // 0x00175ec4: j 0x175ed0
    sp = sp + 0x20;                                             // 0x00175ec8: addiu $sp, $sp, 0x20
}