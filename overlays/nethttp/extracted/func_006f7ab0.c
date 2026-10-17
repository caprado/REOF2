void func_006f7ab0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006f7ab0: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006f7ab4: sd $s1, 0x10($sp)
    *(uint64_t*)(sp) = s0;                                      // 0x006f7ab8: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006f7abc: sd $ra, 0x20($sp)
    s0 = a1;                                                    // 0x006f7ac0: move $s0, $a1
    v0 = *(int32_t*)((s0) + 0xc8);                              // 0x006f7ac4: lw $v0, 0xc8($s0)
    if (v0 == 0) goto label_0x6f7ae4;                           // 0x006f7ac8: beqz $v0, 0x6f7ae4
    s1 = a0;                                                    // 0x006f7acc: move $s1, $a0
    v0 = *(int32_t*)((s0) + 0xc4);                              // 0x006f7ad0: lw $v0, 0xc4($s0)
    if (v0 == 0) { v1 = *(int32_t*)((s1) + 0x28); goto label_0x6f7ae8; }  // 0x006f7ad4: beqzl $v0, 0x6f7ae8
    /* (delay slot executed only when the branch above is taken) */  // 0x006f7ad8: lw $v1, 0x28($s1)
    func_006f7a38();  // 6f7a38                                 // 0x006f7adc: jal 0x6f7a38
    /* nop */                                                   // 0x006f7ae0: nop 
label_0x6f7ae4:
    v1 = *(int32_t*)((s1) + 0x28);                              // 0x006f7ae4: lw $v1, 0x28($s1)
label_0x6f7ae8:
    if (v1 != 0) { *(uint32_t*)((s0) + 0xc8) = v1; goto label_0x6f7b0c; }  // 0x006f7ae8: bnezl $v1, 0x6f7b0c
    /* (delay slot executed only when the branch above is taken) */  // 0x006f7aec: sw $v1, 0xc8($s0)
    *(uint32_t*)((s1) + 0x28) = s0;                             // 0x006f7af0: sw $s0, 0x28($s1)
    v1 = s1 + 0x2c;                                             // 0x006f7af4: addiu $v1, $s1, 0x2c
    *(uint32_t*)((s1) + 0x2c) = s0;                             // 0x006f7af8: sw $s0, 0x2c($s1)
    v0 = s1 + 0x28;                                             // 0x006f7afc: addiu $v0, $s1, 0x28
    *(uint32_t*)((s0) + 0xc8) = v1;                             // 0x006f7b00: sw $v1, 0xc8($s0)
    goto label_0x6f7b1c;                                        // 0x006f7b04: b 0x6f7b1c
    *(uint32_t*)((s0) + 0xc4) = v0;                             // 0x006f7b08: sw $v0, 0xc4($s0)
label_0x6f7b0c:
    v0 = s1 + 0x28;                                             // 0x006f7b0c: addiu $v0, $s1, 0x28
    *(uint32_t*)((v1) + 0xc4) = s0;                             // 0x006f7b10: sw $s0, 0xc4($v1)
    *(uint32_t*)((s0) + 0xc4) = v0;                             // 0x006f7b14: sw $v0, 0xc4($s0)
    *(uint32_t*)((s1) + 0x28) = s0;                             // 0x006f7b18: sw $s0, 0x28($s1)
label_0x6f7b1c:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006f7b1c: ld $ra, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006f7b20: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006f7b24: ld $s0, 0($sp)
    return;                                                     // 0x006f7b28: jr $ra
    sp = sp + 0x30;                                             // 0x006f7b2c: addiu $sp, $sp, 0x30
}