void func_006d4960() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006d4960: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x006d4964: sd $s0, 0x10($sp)
    s0 = a0;                                                    // 0x006d4968: move $s0, $a0
    a0 = a1;                                                    // 0x006d496c: move $a0, $a1
    a1 = sp;                                                    // 0x006d4970: move $a1, $sp
    *(uint64_t*)((sp) + 0x18) = s1;                             // 0x006d4974: sd $s1, 0x18($sp)
    s1 = a2;                                                    // 0x006d4978: move $s1, $a2
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006d497c: sd $s2, 0x20($sp)
    *(uint64_t*)((sp) + 0x28) = ra;                             // 0x006d4980: sd $ra, 0x28($sp)
    func_006d42c0();  // 6d42c0                                 // 0x006d4984: jal 0x6d42c0
    s2 = a3;                                                    // 0x006d4988: move $s2, $a3
    a1 = s0;                                                    // 0x006d498c: move $a1, $s0
    a2 = s1;                                                    // 0x006d4990: move $a2, $s1
    if (v0 != 0) goto label_0x6d49ac;                           // 0x006d4994: bnez $v0, 0x6d49ac
    a3 = s2;                                                    // 0x006d4998: move $a3, $s2
    func_006d47c0();  // 6d47c0                                 // 0x006d499c: jal 0x6d47c0
    a0 = *(int32_t*)(sp);                                       // 0x006d49a0: lw $a0, 0($sp)
    if (v0 == 0) goto label_0x6d49b8;                           // 0x006d49a4: beqz $v0, 0x6d49b8
    /* nop */                                                   // 0x006d49a8: nop 
label_0x6d49ac:
    goto label_0x6d49cc;                                        // 0x006d49ac: b 0x6d49cc
    v0 = -1;                                                    // 0x006d49b0: addiu $v0, $zero, -1
    /* nop */                                                   // 0x006d49b4: nop 
label_0x6d49b8:
    func_006d4878();  // 6d4878                                 // 0x006d49b8: jal 0x6d4878
    a0 = *(int32_t*)(sp);                                       // 0x006d49bc: lw $a0, 0($sp)
    v1 = -1;                                                    // 0x006d49c0: addiu $v1, $zero, -1
    if (v0 == 0) v1 = 0;                                        // 0x006d49c4: movz $v1, $zero, $v0
    v0 = v1;                                                    // 0x006d49c8: move $v0, $v1
label_0x6d49cc:
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x006d49cc: ld $s0, 0x10($sp)
    s1 = *(int64_t*)((sp) + 0x18);                              // 0x006d49d0: ld $s1, 0x18($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006d49d4: ld $s2, 0x20($sp)
    ra = *(int64_t*)((sp) + 0x28);                              // 0x006d49d8: ld $ra, 0x28($sp)
    return;                                                     // 0x006d49dc: jr $ra
    sp = sp + 0x30;                                             // 0x006d49e0: addiu $sp, $sp, 0x30
}