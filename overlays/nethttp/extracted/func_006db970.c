void func_006db970() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006db970: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006db974: sd $ra, 0x10($sp)
    *(uint64_t*)(sp) = s0;                                      // 0x006db978: sd $s0, 0($sp)
    s0 = *(int32_t*)((a0) + 8);                                 // 0x006db97c: lw $s0, 8($a0)
    if (s0 == 0) goto label_0x6db9c8;                           // 0x006db980: beqz $s0, 0x6db9c8
    v0 = 0;                                                     // 0x006db984: move $v0, $zero
    func_006c41e8();  // 6c41e8                                 // 0x006db988: jal 0x6c41e8
    a0 = s0 + 0xc;                                              // 0x006db98c: addiu $a0, $s0, 0xc
    func_006c41e8();  // 6c41e8                                 // 0x006db990: jal 0x6c41e8
    a0 = s0 + 0x20;                                             // 0x006db994: addiu $a0, $s0, 0x20
    func_006c41e8();  // 6c41e8                                 // 0x006db998: jal 0x6c41e8
    a0 = s0 + 0x34;                                             // 0x006db99c: addiu $a0, $s0, 0x34
    func_006c41e8();  // 6c41e8                                 // 0x006db9a0: jal 0x6c41e8
    a0 = s0 + 0x48;                                             // 0x006db9a4: addiu $a0, $s0, 0x48
    a0 = *(int32_t*)((s0) + 0x64);                              // 0x006db9a8: lw $a0, 0x64($s0)
    if (a0 == 0) goto label_0x6db9bc;                           // 0x006db9ac: beqz $a0, 0x6db9bc
    /* nop */                                                   // 0x006db9b0: nop 
    func_006c4e68();  // 6c4e68                                 // 0x006db9b4: jal 0x6c4e68
    /* nop */                                                   // 0x006db9b8: nop 
label_0x6db9bc:
    func_006defa8();  // 6defa8                                 // 0x006db9bc: jal 0x6defa8
    a0 = s0;                                                    // 0x006db9c0: move $a0, $s0
    v0 = 0;                                                     // 0x006db9c4: move $v0, $zero
label_0x6db9c8:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006db9c8: ld $ra, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006db9cc: ld $s0, 0($sp)
    return;                                                     // 0x006db9d0: jr $ra
    sp = sp + 0x20;                                             // 0x006db9d4: addiu $sp, $sp, 0x20
}