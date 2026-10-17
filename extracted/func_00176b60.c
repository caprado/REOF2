void func_00176b60() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00176b60: addiu $sp, $sp, -0x20
    v0 = -1;                                                    // 0x00176b64: addiu $v0, $zero, -1
    *(uint64_t*)((sp) + 8) = s1;                                // 0x00176b68: sd $s1, 8($sp)
    s1 = a1;                                                    // 0x00176b6c: move $s1, $a1
    *(uint64_t*)(sp) = s0;                                      // 0x00176b70: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x00176b74: move $s0, $a0
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00176b78: sd $ra, 0x10($sp)
    func_00169af0();  // 169af0                                 // 0x00176b7c: jal 0x169af0
    *(uint32_t*)(s1) = v0;                                      // 0x00176b80: sw $v0, 0($s1)
    a1 = 0xff00 << 16;                                          // 0x00176b84: lui $a1, 0xff00
    if (v0 == 0) goto label_0x176ba8;                           // 0x00176b88: beqz $v0, 0x176ba8
    a0 = 0;                                                     // 0x00176b8c: move $a0, $zero
    s0 = *(int64_t*)(sp);                                       // 0x00176b90: ld $s0, 0($sp)
    a1 = 0xff000118;  // a1 | 0x118                             // 0x00176b94: ori $a1, $a1, 0x118
    s1 = *(int64_t*)((sp) + 8);                                 // 0x00176b98: ld $s1, 8($sp)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00176b9c: ld $ra, 0x10($sp)
    return func_001698d0();  // Tail call                       // 0x00176ba0: j 0x1698d0
    sp = sp + 0x20;                                             // 0x00176ba4: addiu $sp, $sp, 0x20
label_0x176ba8:
    v1 = *(int32_t*)((s0) + 0x920);                             // 0x00176ba8: lw $v1, 0x920($s0)
    if (v1 == 0) goto label_0x176bd8;                           // 0x00176bac: beqz $v1, 0x176bd8
    a0 = s0 + 0xcc0;                                            // 0x00176bb0: addiu $a0, $s0, 0xcc0
    v0 = v1 << 2;                                               // 0x00176bb4: sll $v0, $v1, 2
    a1 = *(int32_t*)((a0) + 0x268);                             // 0x00176bb8: lw $a1, 0x268($a0)
    a0 = 0x23 << 16;                                            // 0x00176bbc: lui $a0, 0x23
    a0 = a0 + v0;                                               // 0x00176bc0: addu $a0, $a0, $v0
    a0 = *(int32_t*)((a0) + -0x6c90);                           // 0x00176bc4: lw $a0, -0x6c90($a0)
    func_0015b740();  // 15b740                                 // 0x00176bc8: jal 0x15b740
    a2 = 0x3e8;                                                 // 0x00176bcc: addiu $a2, $zero, 0x3e8
    *(uint32_t*)(s1) = v0;                                      // 0x00176bd0: sw $v0, 0($s1)
    v0 = 0;                                                     // 0x00176bd4: move $v0, $zero
label_0x176bd8:
    s0 = *(int64_t*)(sp);                                       // 0x00176bd8: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x00176bdc: ld $s1, 8($sp)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00176be0: ld $ra, 0x10($sp)
    return;                                                     // 0x00176be4: jr $ra
    sp = sp + 0x20;                                             // 0x00176be8: addiu $sp, $sp, 0x20
}