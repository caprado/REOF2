void func_006fb978() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006fb978: addiu $sp, $sp, -0x20
    v1 = 1;                                                     // 0x006fb97c: addiu $v1, $zero, 1
    *(uint64_t*)(sp) = s0;                                      // 0x006fb980: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006fb984: sd $ra, 0x10($sp)
    s0 = a0;                                                    // 0x006fb988: move $s0, $a0
    v0 = *(int32_t*)(s0);                                       // 0x006fb98c: lw $v0, 0($s0)
    if (v0 != v1) goto label_0x6fb9a4;                          // 0x006fb990: bne $v0, $v1, 0x6fb9a4
    a0 = s0;                                                    // 0x006fb994: move $a0, $s0
    func_007017a0();  // 7017a0                                 // 0x006fb998: jal 0x7017a0
    a0 = *(int32_t*)((s0) + 4);                                 // 0x006fb99c: lw $a0, 4($s0)
    a0 = s0;                                                    // 0x006fb9a0: move $a0, $s0
label_0x6fb9a4:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006fb9a4: ld $ra, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006fb9a8: ld $s0, 0($sp)
    return func_006defa8();  // Tail call                       // 0x006fb9ac: j 0x6defa8
    sp = sp + 0x20;                                             // 0x006fb9b0: addiu $sp, $sp, 0x20
}